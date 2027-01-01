// wep19/pl_grenade.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x00513130 .. 0x005143A0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep19_r3_ready_tbl[4])(cPlayer *pEm) = { &wep19_r3_ready00, &wep19_r3_ready10, &wep19_r3_ready20, &wep19_r3_ready30 }; // EXE VA 0x00C26B1C (1.1.0: 0x00C2A384) LIKELY
void (__cdecl *wep19_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26B30 (1.1.0: 0x00C2A398) LIKELY
{
  &wep19_r3_set00,
  &wep19_r3_set10,
  &wep19_r3_set20,
  &wep19_r3_set30,
  &wep19_r3_set40
};
void (__cdecl *wep19_r3_fire_tbl[2])(cPlayer *pEm) = { &wep19_r3_fire00, &wep19_r3_fire10 }; // EXE VA 0x00C26B48 (1.1.0: 0x00C2A3B0) LIKELY
void (__cdecl *wep19_r2_move_tbl[6])(cPlayer *pEm) = // EXE VA 0x00C26B54 (1.1.0: 0x00C2A3BC) LIKELY
{
  &wep19_r2_ready,
  &wep19_r2_set,
  &wep19_r2_fire,
  &wep19_wepDown,
  NULL,
  &wep19_r2_next
};
Vec stru_87D438; // idb | EXE VA 0x00C79BB8 (1.1.0: 0x00C7D438) WEAK
Vec stru_87D444; // EXE VA 0x00C79BC4 (1.1.0: 0x00C7D444) VERIFIED

//======================================================================
// wep19_r3_set10
// FO: 0x00513130 | RVA: 0x00513D30 | VA: 0x00913D30 | address: VERIFIED
// 1.1.0 FO: 0x005143A0 | RVA: 0x00514FA0 | VA: 0x00914FA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// wep19_r3_set20
// FO: 0x00513140 | RVA: 0x00513D40 | VA: 0x00913D40 | address: VERIFIED
// 1.1.0 FO: 0x005143B0 | RVA: 0x00514FB0 | VA: 0x00914FB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_set20(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

  if ( (Key.btn_on_18.lo & 4) == 0 )
    pEm->r_no_3_FF = 0;
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
  {
    v2 = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &v2->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep19_r3_set30
// FO: 0x00513220 | RVA: 0x00513E20 | VA: 0x00913E20 | address: VERIFIED
// 1.1.0 FO: 0x00514490 | RVA: 0x00515090 | VA: 0x00915090 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_set30(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

  if ( (Key.btn_on_18.lo & 8) == 0 )
    pEm->r_no_3_FF = 0;
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
  {
    v2 = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &v2->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep19_r3_set40
// FO: 0x00513300 | RVA: 0x00513F00 | VA: 0x00913F00 | address: VERIFIED
// 1.1.0 FO: 0x00514570 | RVA: 0x00515170 | VA: 0x00915170 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_set40(cPlayer *pEm)
{
  if ( MotionMove(pEm, 0) )
    pEm->r_no_3_FF = 0;
}

//======================================================================
// wep19_wepDown
// FO: 0x00513330 | RVA: 0x00513F30 | VA: 0x00913F30 | address: VERIFIED
// 1.1.0 FO: 0x005145A0 | RVA: 0x005151A0 | VA: 0x009151A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_wepDown(cPlayer *pEm)
{
  double y; // [esp+10h] [ebp-8h]

  if ( dmMotCk() )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x10]),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
  }
  else
  {
    pEm->m_Frame_544 = 0.0;
    *(_DWORD *)&pEm->r_no_0_FC = 0x1000000;
    pEm->m_Hokan_549 = 0xF;
  }
  cModel::motionMove(pEm);
  y = pEm->ang_A0.y;
  pEm->ang_A0.y = y - cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// readyWeapon
// FO: 0x00513400 | RVA: 0x00514000 | VA: 0x00914000 | address: VERIFIED
// 1.1.0 FO: 0x00514670 | RVA: 0x00515270 | VA: 0x00915270 | code: same
// called by: wep19_r3_fire10
//======================================================================
void __usercall readyWeapon(int a1@<esi>)
{
  cObjWep *v1; // ecx

  v1 = *(cObjWep **)(*(_DWORD *)(a1 + 0x7D8) + 0x38);
  if ( v1 )
  {
    cObjWep::setDisp(v1, 1, 1);
    if ( cItemMgr::bulletNum(&ItemMgr) == 1 )
      cObjWep::setDisp(*(cObjWep **)(*(_DWORD *)(a1 + 0x7D8) + 0x34), 0, 0);
  }
}

//======================================================================
// wep19_r3_ready00
// FO: 0x00513450 | RVA: 0x00514050 | VA: 0x00914050 | address: VERIFIED
// 1.1.0 FO: 0x005146C0 | RVA: 0x005152C0 | VA: 0x009152C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_ready00(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  cPlNeck *Neck_7DC; // ecx
  char *v5; // [esp-1Ch] [ebp-24h]
  float a1a; // [esp+10h] [ebp+8h]
  float a1b; // [esp+10h] [ebp+8h]
  float a1c; // [esp+10h] [ebp+8h]

  Wep_7D8 = pEm->Wep_7D8;
  pEm->m_Work1_42C = 0;
  Wep_7D8->m_CenterY_2C = 0.0;
  pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  a1a = CameraControl::getCameraPitch(&CamCtrl);
  v3 = a1a;
  if ( a1a > 0.0 )
  {
    a1b = v3 + v3;
    v3 = a1b;
  }
  pEm->Wep_7D8->m_CenterX_28 = v3;
  a1c = v3 * 0.6366197546520227;
  m3r.m_Val1_4 = a1c;
  m3r.m_Val0_0 = a1c;
  m3r.m_Delay_8 = 0.0;
  if ( WPadMode == 1 )
  {
    wep_pitch.y = v3 * 0.6366197546520227;
    wep_pitch.x = v3 * 0.6366197546520227;
    wep_pitch.z = 0.0;
  }
  Neck_7DC = pEm->Neck_7DC;
  pEm->m_Fwork0_448 = 0.0;
  cPlNeck::init(Neck_7DC, 0, 0, 0);
  cPlWep::lockInit(pEm->Wep_7D8);
  v5 = (char *)pG->pWep_44 + pG->pWep_44[0xF];
  cMot3::set(&mot3, pEm, (uint32_t)v5, (uint32_t)v5, (uint32_t)v5, 0, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  m3r.m_Val1_4 = 0.0;
  m3r.m_Val0_0 = 0.0;
  m3r.m_Delay_8 = 0.0;
  SndCall(1u, 0x28u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
  lockCtr = 0;
  pEm->r_no_3_FF = 1;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep19_r3_ready10
// FO: 0x005135E0 | RVA: 0x005141E0 | VA: 0x009141E0 | address: VERIFIED
// 1.1.0 FO: 0x00514850 | RVA: 0x00515450 | VA: 0x00915450 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  float a1a; // [esp+14h] [ebp+8h]

  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    a1a = Wep_7D8->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = a1a + pEm->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - a1a;
  }
  cModel::motionMove(pEm);
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 4.0 )
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep19_r3_ready20
// FO: 0x005136E0 | RVA: 0x005142E0 | VA: 0x009142E0 | address: VERIFIED
// 1.1.0 FO: 0x00514950 | RVA: 0x00515550 | VA: 0x00915550 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_ready20(cPlayer *pEm)
{
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 4.0 )
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep19_r3_ready30
// FO: 0x00513790 | RVA: 0x00514390 | VA: 0x00914390 | address: VERIFIED
// 1.1.0 FO: 0x00514A00 | RVA: 0x00515600 | VA: 0x00915600 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_ready30(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  double m_Delay_8; // st7
  double m_Val1_4; // st5
  float Distance3; // [esp+10h] [ebp-4h]
  float pEmb; // [esp+1Ch] [ebp+8h]
  float pEmc; // [esp+1Ch] [ebp+8h]
  float pEma; // [esp+1Ch] [ebp+8h]

  if ( MotionMove(pEm, 0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
  pEm->ang_A0.y = Muku(&pEm->pos_94, &stru_87D438, pEm->ang_A0.y, 0.39269909) + pEm->ang_A0.y;
  pEm->pos_94.x = stru_87D444.x * 0.4000000059604645 + pEm->pos_94.x * 0.6000000238418579;
  pEm->pos_94.z = 0.4000000059604645 * stru_87D444.z + 0.6000000238418579 * pEm->pos_94.z;
  Distance3 = GetDistance3(&stru_87D444, &stru_87D438);
  pEmb = stru_87D438.y - stru_87D444.y;
  pEmc = atan2f(Distance3, pEmb);
  pEma = pEmc / 0.7853981852531433 - m3r.m_Val0_0;
  if ( pEma > 0.05000000074505806 )
    pEma = 0.050000001;
  if ( pEma < -0.05000000074505806 )
    pEma = -0.050000001;
  m3r.m_Val1_4 = m3r.m_Val1_4 + pEma;
  m_Delay_8 = m3r.m_Delay_8;
  m_Val1_4 = m3r.m_Val1_4;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = m3r.m_Val1_4;
  if ( m_Val1_4 >= -1.0 )
  {
    if ( m_Val1_4 > 1.0 )
    {
      m3r.m_Val1_4 = 1.0;
      m_Val1_4 = (float)1.0;
    }
  }
  else
  {
    m3r.m_Val1_4 = -1.0;
    m_Val1_4 = (float)-1.0;
  }
  if ( m_Delay_8 == 0.0 )
    m3r.m_Val0_0 = m_Val1_4;
  m3r.m_Val0_0 = m_Delay_8 * m3r.m_Val0_0 + m_Val1_4 * (1.0 - m_Delay_8);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep19_r3_set00
// FO: 0x00513A00 | RVA: 0x00514600 | VA: 0x00914600 | address: VERIFIED
// 1.1.0 FO: 0x00514C70 | RVA: 0x00515870 | VA: 0x00915870 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x11],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x14],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep19_r3_fire00
// FO: 0x00513A80 | RVA: 0x00514680 | VA: 0x00914680 | address: VERIFIED
// 1.1.0 FO: 0x00514CF0 | RVA: 0x005158F0 | VA: 0x009158F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_fire00(cPlayer *pEm)
{
  bool v1; // cc
  uint32_t *pWep_44; // eax

  v1 = cItemMgr::bulletNum(&ItemMgr) <= 1u;
  pWep_44 = pG->pWep_44;
  if ( v1 )
  {
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pWep_44 + pWep_44[0x13],
      (uint32_t)pWep_44 + pWep_44[0x16],
      (uint32_t)pWep_44 + pWep_44[0x19],
      0,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    pEm->m_Work4_mb_438 = 1;
  }
  else
  {
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pWep_44 + pWep_44[0x12],
      (uint32_t)pWep_44 + pWep_44[0x15],
      (uint32_t)pWep_44 + pWep_44[0x18],
      0,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    pEm->m_Work4_mb_438 = 0;
  }
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(pEm, 0);
  SndCall(1u, 1u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep19_r2_next
// FO: 0x00513BE0 | RVA: 0x005147E0 | VA: 0x009147E0 | address: VERIFIED
// 1.1.0 FO: 0x00514E50 | RVA: 0x00515A50 | VA: 0x00915A50 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r2_next(cPlayer *pEm)
{
  cEm *m_pEm_558; // edi
  Vec *p_pos_94; // edi
  cPlWaist *Waist_7E0; // ecx
  float a1a; // [esp+1Ch] [ebp+8h]

  m_pEm_558 = pEm->m_pEm_558;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_9;
  }
  else
  {
    pEm->m_Work0_408 = 0.0;
    pEm->m_Work1_42C = 0;
    pEm->r_no_3_FF = 1;
  }
  p_pos_94 = &m_pEm_558->pos_94;
  if ( GetDistance3(&pEm->pos_94, p_pos_94) > 200.0 )
  {
    a1a = Muku(&pEm->pos_94, p_pos_94, pEm->ang_A0.y, 0.31415927) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  Waist_7E0 = pEm->Waist_7E0;
  pEm->m_Fwork0_448 = 0.0;
  cPlWaist::set(Waist_7E0, 0.0, 0.40000001);
  cPlBody::waistMove(pEm->Body_7E4, 0);
  cModel::motionMove(pEm);
  pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
  if ( pEm->m_Work0_408 >= 10.0 )
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
LABEL_9:
  if ( (Key.btn_trg_20.lo & 0x20) != 0 )
  {
    if ( cPlWep::lockNext(pEm->Wep_7D8) )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x50600;
      return;
    }
  }
  else
  {
    if ( joyKamae() )
      return;
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
      return;
    }
  }
  *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
}

//======================================================================
// wep19_r2_ready
// FO: 0x00513DB0 | RVA: 0x005149B0 | VA: 0x009149B0 | address: VERIFIED
// 1.1.0 FO: 0x00515020 | RVA: 0x00515C20 | VA: 0x00915C20 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r2_ready(cPlayer *pEm)
{
  bool v1; // zf
  cPlWep *Wep_7D8; // eax
  cPlWep *v3; // eax
  cEm *m_pEm_558; // eax
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v1 = pEm->r_no_3_FF == 0x64;
  pEm->m_Work0_428 = 0;
  if ( v1 )
  {
    pEm->r_no_3_FF = 0;
    pEm->m_Work0_428 = 1;
  }
  if ( (Key.btn_on_18.lo & 1) != 0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    if ( Wep_7D8->m_WepUd_24 )
      Wep_7D8->m_WepUd_24 = 0;
  }
  else
  {
    v3 = pEm->Wep_7D8;
    if ( (Key.btn_on_18.lo & 2) != 0 )
    {
      if ( v3->m_WepUd_24 != 2 )
        v3->m_WepUd_24 = 2;
    }
    else if ( v3->m_WepUd_24 != 1 )
    {
      v3->m_WepUd_24 = 1;
    }
  }
  wep19_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( !joyKamae() && pEm->r_no_3_FF != 3 )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
  m_pEm_558 = pEm->m_pEm_558;
  if ( m_pEm_558 )
  {
    CamCtrlShoulderSetAim(&m_pEm_558->pos_94);
  }
  else
  {
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 10000.0;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
    CamCtrlShoulderSetAim(&pCross);
  }
}

//======================================================================
// wep19_r2_set
// FO: 0x00513F40 | RVA: 0x00514B40 | VA: 0x00914B40 | address: VERIFIED
// 1.1.0 FO: 0x005151B0 | RVA: 0x00515DB0 | VA: 0x00915DB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r2_set(cPlayer *pEm)
{
  wep19_r3_set_tbl[pEm->r_no_3_FF](pEm);
  PlWepLockCtrl(pEm, 0);
  if ( lockCtr )
    --lockCtr;
  if ( joyKamae() )
  {
    if ( joyFireTrg() || joyFireOn() )
    {
      if ( cItemMgr::bulletNum(&ItemMgr) )
        *(_DWORD *)&pEm->r_no_0_FC = 0x20600;
    }
  }
  else if ( (pEm->stat_468 & 0x40) != 0 )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
  }
}

//======================================================================
// itemThrow
// FO: 0x00514000 | RVA: 0x00514C00 | VA: 0x00914C00 | address: VERIFIED
// 1.1.0 FO: 0x00515270 | RVA: 0x00515E70 | VA: 0x00915E70 | code: same
// called by: wep19_r3_fire10
//======================================================================
void __usercall itemThrow(float *a1@<esi>)
{
  int v1; // eax
  cSubWep *Back; // eax
  float v3; // edx
  double v4; // st7
  float v5; // edx
  Vec a2; // [esp+8h] [ebp-10h] BYREF

  switch ( pG->weapon_no_4FC0 )
  {
    case 0x16u:
      v1 = 0x29;
      break;
    case 0x17u:
    case 0x2Au:
      v1 = 0x2A;
      break;
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
      v1 = 0x3A;
      break;
    default:
      v1 = 0x1A;
      break;
  }
  Back = (cSubWep *)cManager_cObj_::createBack(&ObjMgr, v1);
  if ( Back )
  {
    switch ( pG->weapon_no_4FC0 )
    {
      case 0x13u:
        Back->type_101 = 0;
        break;
      case 0x16u:
        Back->type_101 = 1;
        break;
      case 0x17u:
        Back->type_101 = 2;
        break;
      case 0x19u:
        Back->type_101 = 3;
        break;
      case 0x1Fu:
        Back->type_101 = 4;
        break;
      case 0x20u:
        Back->type_101 = 5;
        break;
      default:
        break;
    }
    v3 = a1[0x28];
    v4 = a1[0x112];
    a2.y = a1[0x29];
    a2.x = v3;
    v5 = a1[0x2A];
    a2.y = v4 + a2.y;
    a2.z = v5;
    if ( !cSubWep::init(Back, &a2, m3r.m_Val0_0) )
      cLog::err_nullsubver(0, 0, "itemThrow() init failed.");
    cItemMgr::trigger(&ItemMgr);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "itemThrow() grenade work alloc failed.");
  }
}

//======================================================================
// wep19_r3_fire10
// FO: 0x00514200 | RVA: 0x00514E00 | VA: 0x00914E00 | address: VERIFIED
// 1.1.0 FO: 0x00515470 | RVA: 0x00516070 | VA: 0x00916070 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r3_fire10(cPlayer *pEm)
{
  cObjWep *m_pWepHand_38; // ecx
  cObjWep *v2; // ecx

  cModel::motionMove(pEm);
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 5.0) )
  {
    itemThrow((float *)pEm);
    if ( cItemMgr::bulletNum(&ItemMgr) )
    {
      m_pWepHand_38 = pEm->Wep_7D8->m_pWepHand_38;
      if ( m_pWepHand_38 )
        cObjWep::setDisp(m_pWepHand_38, 1, 0);
    }
    else
    {
      v2 = pEm->Wep_7D8->m_pWepHand_38;
      if ( v2 )
        cObjWep::setDisp(v2, 0, 0);
    }
  }
  if ( pEm->m_Work4_mb_438 )
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 >= 15.0 )
    {
      pEm->setRightHand(pEm, 1);
      if ( (pEm->stat_468 & 0x40) != 0 )
        *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
      else
        *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
    }
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 24.700001 && pEm->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
    {
      readyWeapon((int)pEm);
      SndCall(1u, 0, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
    }
    if ( pEm->Motion_1D8.Seq_frame_B8 >= 30.0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  }
}

//======================================================================
// wep19_r2_fire
// FO: 0x00514360 | RVA: 0x00514F60 | VA: 0x00914F60 | address: VERIFIED
// 1.1.0 FO: 0x005155D0 | RVA: 0x005161D0 | VA: 0x009161D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep19_r2_fire(cPlayer *pEm)
{
  wep19_r3_fire_tbl[pEm->r_no_3_FF](pEm);
  if ( joyKamae() )
    PlWepLockCtrl(pEm, 0);
}

//======================================================================
// PlGrenadeMove
// FO: 0x005143A0 | RVA: 0x00514FA0 | VA: 0x00914FA0 | address: VERIFIED
// 1.1.0 FO: 0x00515610 | RVA: 0x00516210 | VA: 0x00916210 | code: same
// address taken by: prologPl_wep19, prologPl_wep30, prologPl_wep41, prologPl_wep42, prologPl_wep45
//======================================================================
void __cdecl PlGrenadeMove(cPlayer *pEm)
{
  cPlWep::lockMove(pEm->Wep_7D8);
  wep19_r2_move_tbl[pEm->r_no_2_FE](pEm);
}

