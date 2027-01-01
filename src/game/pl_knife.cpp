// game/pl_knife.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x00351210 .. 0x006FE150

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *func_tbl_1057[2])(cPlayer *a1) = { &knife_r3_ready00, &knife_r3_ready10 }; // weak | EXE VA 0x00C181CC (1.1.0: 0x00C1B9E4) VERIFIED
int (__cdecl *func_tbl_1079[5])(cPlayer *a1) = // EXE VA 0x00C181D8 (1.1.0: 0x00C1B9F0) VERIFIED
{
  &knife_r3_set00,
  &knife_r3_set10,
  &knife_r3_set20,
  &knife_r3_set30,
  &knife_r3_set40
}; // weak
int (__cdecl *func_tbl_1098[2])(cPlayer *a1) = { &knife_r3_fire00, &knife_r3_fire10 }; // weak | EXE VA 0x00C181F0 (1.1.0: 0x00C1BA08) VERIFIED
int (__cdecl *func_tbl_1115[2])(cPlayer *a1) = { &knife_r3_down00, &knife_r3_down10 }; // weak | EXE VA 0x00C181FC (1.1.0: 0x00C1BA14) VERIFIED
int (__cdecl *func_tbl_1053[4])(cPlayer *a1) = { &knife_r2_ready, &knife_r2_set, &knife_r2_fire, &knife_r2_down }; // weak | EXE VA 0x00C18208 (1.1.0: 0x00C1BA20) VERIFIED
float flt_81BA38 = 1.5707964; // weak | EXE VA 0x00C18220 (1.1.0: 0x00C1BA38) VERIFIED
Vec ohpos_1102; // idb | EXE VA 0x00C76EA0 (1.1.0: 0x00C7A720) LIKELY
float flt_87A730; // weak | EXE VA 0x00C76EB0 (1.1.0: 0x00C7A730) VERIFIED

//======================================================================
// knife_r3_set10
// FO: 0x00351210 | RVA: 0x00351E10 | VA: 0x00751E10 | address: VERIFIED
// 1.1.0 FO: 0x00352140 | RVA: 0x00352D40 | VA: 0x00752D40 | code: same
// called by: nobody found
//======================================================================
void knife_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// knife_r3_set20
// FO: 0x00351220 | RVA: 0x00351E20 | VA: 0x00751E20 | address: VERIFIED
// 1.1.0 FO: 0x00352150 | RVA: 0x00352D50 | VA: 0x00752D50 | code: same
// called by: nobody found
//======================================================================
void knife_r3_set20(cPlayer *pEm)
{
  cParts *PartsPtr;
  cParts *part;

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
    part = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &part->world_70, 0, 0, 0);
  }
}

//======================================================================
// knife_r3_set30
// FO: 0x00351300 | RVA: 0x00351F00 | VA: 0x00751F00 | address: VERIFIED
// 1.1.0 FO: 0x00352230 | RVA: 0x00352E30 | VA: 0x00752E30 | code: same
// called by: nobody found
//======================================================================
void knife_r3_set30(cPlayer *pEm)
{
  cParts *PartsPtr;
  cParts *part;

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
    part = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &part->world_70, 0, 0, 0);
  }
}

//======================================================================
// knife_r3_set40
// FO: 0x003513E0 | RVA: 0x00351FE0 | VA: 0x00751FE0 | address: VERIFIED
// 1.1.0 FO: 0x00352310 | RVA: 0x00352F10 | VA: 0x00752F10 | code: same
// called by: nobody found
//======================================================================
void knife_r3_set40(cPlayer *pEm)
{
  cPlWep *Wep;

  if ( MotionMove(pEm, 0) || (Key.btn_on_18.lo & 0x10F) != 0 || (Key.btn_on_18.lo & 0xF000000) != 0 )
  {
    Wep = pEm->Wep_7D8;
    pEm->r_no_3_FF = 0;
    if ( !Wep->field_43 )
      Wep->field_42 = 0;
  }
}

//======================================================================
// hitCheck
// FO: 0x00351450 | RVA: 0x00352050 | VA: 0x00752050 | address: VERIFIED
// 1.1.0 FO: 0x00352380 | RVA: 0x00352F80 | VA: 0x00752F80 | code: same
// called by: cDmgMgr::hitCheck, knife_r3_fire10
// call: void __usercall hitCheck(cPlayer *pEm@<esi>, uint32_t flag)
//======================================================================
void hitCheck(cPlayer *pEm, uint32_t flag)
{
  PlayerType curPlType;
  double v3;
  cParts *PartsPtr;
  cParts *part;
  float v6;
  float v7;
  Vec b;
  Vec src;
  Vec a;

  curPlType = pG->curPlType_4FC8;
  if ( curPlType == PlayerType_Ada )
  {
    v7 = 500.0;
    v3 = 900.0;
  }
  else
  {
    v7 = 0.0;
    if ( curPlType == PlayerType_Krauser )
      v3 = 1200.0;
    else
      v3 = 750.0;
  }
  if ( curPlType == PlayerType_Ada )
    PartsPtr = cModel::getPartsPtr(pEm, 9);
  else
    PartsPtr = cModel::getPartsPtr(pEm, 2);
  src.x = v7;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    part = cModel::getPartsPtr(pEm, 0xA);
  else
    part = cModel::getPartsPtr(pEm, 9);
  v6 = v3;
  a.x = -v6;
  a.y = 0.0;
  a.z = 0.0;
  PSMTXMultVec(part->mat_C, &a, &a);
  if ( (flag & 8) == 0 )
  {
    PSVECSubtract(&a, &ohpos_1102, &b);
    PSVECScale(&b, &b, 0.1);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, WEP_KNIFE, flag | 1, 6000.0);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, WEP_KNIFE, flag | 1, 6000.0);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, WEP_KNIFE, flag | 1, 6000.0);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, WEP_KNIFE, flag | 1, 6000.0);
  }
  ohpos_1102 = a;
  PlWepHitCheck2(pEm, &src, &a, WEP_KNIFE, flag & 0xFFFFFFF6 | 1, 6000.0);
  src.y = src.y + 200.0;
  a.y = a.y + 400.0;
  PlWepHitCheck2(pEm, &src, &a, WEP_KNIFE, flag & 0xFFFFFFF6 | 1, 6000.0);
  src.y = src.y - 300.0;
  a.y = a.y - 600.0;
  PlWepHitCheck2(pEm, &src, &a, WEP_KNIFE, flag & 0xFFFFFFF6 | 1, 6000.0);
}

//======================================================================
// knife_r3_fire10
// FO: 0x00351770 | RVA: 0x00352370 | VA: 0x00752370 | address: VERIFIED
// 1.1.0 FO: 0x003526A0 | RVA: 0x003532A0 | VA: 0x007532A0 | code: same
// called by: nobody found
//======================================================================
void knife_r3_fire10(cPlayer *pEm)
{
  double v1;
  cPlayer *player;
  MOTION_INFO *p_Motion;
  double Seq_frame;
  bool flag;
  bool flag2;
  double v7;
  uint32_t flag3;
  Vec *pos3;
  cParts *PartsPtr;
  double Seq_frame2;
  Vec *pos4;
  Vec *p_world;
  float frame;
  float v15;
  float v16;
  float v17;
  float v18;

  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    v18 = 7.0;
    v17 = 12.0;
    v16 = 8.0;
    v1 = 10.0;
  }
  else
  {
    v18 = 6.0;
    v17 = 10.0;
    v16 = 7.0;
    v1 = 8.0;
  }
  v15 = v1;
  player = pEm;
  p_Motion = &pEm->Motion_1D8;
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 3.0) )
  {
    if ( player->Wep_7D8->field_42 <= 0 )
    {
      p_world = &cModel::getPartsPtr(player, 4)->world_70;
      SndCall(1u, 3u, p_world, 0, 0, 0);
    }
    else
    {
      pos4 = &cModel::getPartsPtr(player, 4)->world_70;
      SndCall(1u, 0x55u, pos4, 0, 0, 0);
    }
  }
  cModel::motionMove(player);
  Seq_frame = player->Motion_1D8.Seq_frame_B8;
  flag = v18 < Seq_frame;
  flag2 = v18 == Seq_frame;
  v7 = v18;
  if ( (flag || flag2) && v17 >= (double)player->Motion_1D8.Seq_frame_B8 )
  {
    if ( v16 > (double)player->Motion_1D8.Seq_frame_B8 || v15 < (double)player->Motion_1D8.Seq_frame_B8 )
      flag3 = 4;
    else
      flag3 = 0;
    if ( player->Motion_1D8.Seq_frame_B8 > v7 - 0.300000011920929 && v18 + 0.300000011920929 > player->Motion_1D8.Seq_frame_B8 )
      flag3 |= 8u;
    if ( player->Wep_7D8->field_42 > 0 )
      flag3 |= 4u;
    hitCheck(player, flag3);
    v7 = v18;
  }
  frame = v7;
  if ( MotionCheckCrossFrame(p_Motion, frame) )
  {
    pos3 = &cModel::getPartsPtr(player, 0xA)->world_70;
    if ( GetWaterHeight(pos3, (float *)&pEm) )
    {
      if ( *(float *)&pEm + 100.0 > pos3->y )
      {
        if ( HIBYTE(pG->curRoomId_4FAC) == 1
          && (LOBYTE(pG->curRoomId_4FAC) == 0xA || LOBYTE(pG->curRoomId_4FAC) == 0x1A) )
        {
          EstSet_0(player, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NONE, 0, player, 0);
        }
        else
        {
          EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, 0, ESP_CORE_FLAG_NONE, 0, player, 0);
        }
        PartsPtr = cModel::getPartsPtr(player, 0xA);
        SndCall(1u, 0x51u, &PartsPtr->world_70, 0, 0, 0);
      }
    }
  }
  Seq_frame2 = player->Motion_1D8.Seq_frame_B8;
  pEm = (cPlayer *)(player->Motion_1D8.Seq_frame_num_BC - 2);
  if ( (double)(int)pEm <= Seq_frame2 )
    *(uint16_t *)&player->r_no_2_FE = 0x401;
  if ( v17 <= (double)player->Motion_1D8.Seq_frame_B8
    && player->Wep_7D8->field_42 > 0
    && (joyKnifeTrg() || joyKnifeOn() || joyAutoKnife()) )
  {
    player->Wep_7D8->field_43 = 1;
  }
}

//======================================================================
// setWepTrans
// FO: 0x00351AA0 | RVA: 0x003526A0 | VA: 0x007526A0 | address: VERIFIED
// 1.1.0 FO: 0x003529D0 | RVA: 0x003535D0 | VA: 0x007535D0 | code: same
// called by: knife_r2_ready, knife_r3_down10
// call: void __usercall setWepTrans(cPlayer *pEm@<edx>, bool onoff@<cl>)
//======================================================================
void setWepTrans(cPlayer *pEm, bool onoff)
{
  switch ( pG->weapon_no_4FC0 )
  {
    case WEP_ROCKET_LAUNCHER_SPECIAL:
      return;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      cObjWep::setDisp(pEm->Wep_7D8->m_pWepHand_38, 1, onoff);
      break;
    default:
      cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, onoff);
      break;
  }
}

//======================================================================
// knife_r3_ready00
// FO: 0x00351B30 | RVA: 0x00352730 | VA: 0x00752730 | address: VERIFIED
// 1.1.0 FO: 0x00352A60 | RVA: 0x00353660 | VA: 0x00753660 | code: same
// called by: nobody found
//======================================================================
void knife_r3_ready00(cPlayer *pEm)
{
  double v2;
  cPlNeck *Neck;
  cPlWep *Wep;
  uint32_t *MotTbl;
  uint32_t v6;
  uint32_t seq;
  uint32_t *MotTbl2;
  uint32_t *pOption;
  float a1a;
  float a1b;
  float a1c;

  pEm->Wep_7D8->m_CenterY_2C = 0.0;
  a1a = CameraControl::getCameraPitch(&CamCtrl);
  v2 = a1a;
  if ( a1a > 0.0 )
  {
    a1b = v2 + v2;
    v2 = a1b;
  }
  pEm->Wep_7D8->m_CenterX_28 = v2;
  a1c = v2 * 0.6366197546520227;
  m3r.m_Val1_4 = a1c;
  m3r.m_Val0_0 = a1c;
  m3r.m_Delay_8 = 0.0;
  if ( WPadMode == 1 )
  {
    wep_pitch.y = 0.0;
    wep_pitch.x = 0.0;
    wep_pitch.z = 0.0;
  }
  Neck = pEm->Neck_7DC;
  pEm->m_Fwork0_448 = 0.0;
  cPlNeck::init(Neck, 0, 0, 0);
  Wep = pEm->Wep_7D8;
  if ( Wep->field_42 > 0 )
  {
    cPlWep::lockInit_AutoKnife(Wep, 0);
    pEm->Wep_7D8->field_44 = cModel::getPartsPtr(pEm, 3)->world_70;
  }
  if ( pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL && pG->weapon_type_4FC1 == 2 )
  {
    MotTbl = pEm->m_MotTbl_46C;
    v6 = MotTbl[0x59];
    seq = MotTbl[0x5A];
  }
  else if ( cItemMgr::bulletNum(&ItemMgr) && (Key.btn_on_18.lo & 0x10) != 0 && pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL )
  {
    MotTbl2 = pEm->m_MotTbl_46C;
    v6 = MotTbl2[0x55];
    seq = MotTbl2[0x56];
  }
  else
  {
    pOption = pG->pOption_50;
    v6 = (uint32_t)pOption + pOption[0x23];
    seq = (uint32_t)pOption + pOption[0x24];
  }
  cMot3::set(&mot3, pEm, v6, v6, v6, seq, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  lockCtr = 0;
  cPlNeck::setY(pEm->Neck_7DC, 0.0);
  cPlNeck::setX(pEm->Neck_7DC, 0.0);
  if ( pEm->Wep_7D8->field_42 <= 0 )
    cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// knife_r3_ready10
// FO: 0x00351D80 | RVA: 0x00352980 | VA: 0x00752980 | address: VERIFIED
// 1.1.0 FO: 0x00352CB0 | RVA: 0x003538B0 | VA: 0x007538B0 | code: same
// called by: nobody found
//======================================================================
void knife_r3_ready10(cPlayer *pEm)
{
  cObjWep *pWepHand;
  cPlBody *Body;
  cPlWep *Wep;

  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 4.0) )
  {
    switch ( pG->weapon_no_4FC0 )
    {
      case WEP_ROCKET_LAUNCHER_SPECIAL:
        break;
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        pWepHand = pEm->Wep_7D8->m_pWepHand_38;
        goto LABEL_5;
      default:
        pWepHand = pEm->Wep_7D8->m_pWep_34;
LABEL_5:
        cObjWep::setDisp(pWepHand, 1, 0);
        break;
    }
    Body = pEm->Body_7E4;
    if ( Body->m_pKnife_2C )
      Body->m_pKnife_2C->be_flag_4 |= 8u;
    pEm->setRightHand(pEm, 0xB);
  }
  if ( pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL && pG->weapon_type_4FC1 == 2 )
  {
    if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 10.0) )
    {
      cObjLauncher::gripBack((cObjLauncher *)pEm->Wep_7D8->m_pWep_34);
      Wep = pEm->Wep_7D8;
      *(uint16_t *)&pEm->r_no_2_FE = 0x401;
      if ( Wep->field_42 > 0 )
        Wep->field_43 = 1;
    }
  }
  else if ( pEm->Motion_1D8.Seq_frame_B8 >= 10.0 )
  {
    if ( pEm->Wep_7D8->field_42 <= 0 )
    {
      *(uint16_t *)&pEm->r_no_2_FE = 0x401;
    }
    else
    {
      pEm->r_no_2_FE = 2;
      pEm->r_no_3_FF = 0;
    }
  }
  cPlNeck::setY(pEm->Neck_7DC, 0.0);
  cPlNeck::setX(pEm->Neck_7DC, 0.0);
  if ( pEm->Wep_7D8->field_42 <= 0 )
    cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
}

//======================================================================
// knife_r3_set00
// FO: 0x00351F90 | RVA: 0x00352B90 | VA: 0x00752B90 | address: VERIFIED
// 1.1.0 FO: 0x00352EC0 | RVA: 0x00353AC0 | VA: 0x00753AC0 | code: same
// called by: nobody found
//======================================================================
void knife_r3_set00(cPlayer *pEm)
{
  cObjWep *pWepHand;
  cPlBody *Body;

  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x81],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x83],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x85],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  switch ( pG->weapon_no_4FC0 )
  {
    case WEP_ROCKET_LAUNCHER_SPECIAL:
      break;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      pWepHand = pEm->Wep_7D8->m_pWepHand_38;
      goto LABEL_4;
    default:
      pWepHand = pEm->Wep_7D8->m_pWep_34;
LABEL_4:
      cObjWep::setDisp(pWepHand, 1, 0);
      break;
  }
  Body = pEm->Body_7E4;
  if ( Body->m_pKnife_2C )
    Body->m_pKnife_2C->be_flag_4 |= 8u;
  pEm->setRightHand(pEm, 0xB);
  cModel::motionMove(pEm);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// knife_r3_fire00
// FO: 0x003520C0 | RVA: 0x00352CC0 | VA: 0x00752CC0 | address: VERIFIED
// 1.1.0 FO: 0x00352FF0 | RVA: 0x00353BF0 | VA: 0x00753BF0 | code: same
// called by: nobody found
//======================================================================
void knife_r3_fire00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x82],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x84],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x86],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(pEm, 0);
  cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
  EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x2Bu, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
  cPlBody::waistMove(pEm->Body_7E4, 0);
  cModel::partsWorldCalc(pEm);
  pEm->r_no_3_FF = 1;
  lockCtr = 0;
}

//======================================================================
// knife_r3_down00
// FO: 0x003521E0 | RVA: 0x00352DE0 | VA: 0x00752DE0 | address: VERIFIED
// 1.1.0 FO: 0x00353110 | RVA: 0x00353D10 | VA: 0x00753D10 | code: same
// called by: nobody found
//======================================================================
void knife_r3_down00(cPlayer *pEm)
{
  int16_t v1;
  cPlayer *player;
  uint32_t *MotTbl;
  uint16_t *mot;
  uint16_t *seq;
  uint32_t *MotTbl2;
  cPlBody *Body;
  cObjWep *pWepHand;
  uint8_t weapon_no;

  v1 = 0;
  if ( !joyKamae() || pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL )
  {
    player = pEm;
    if ( dmMotCk() )
    {
      MotTbl2 = pEm->m_MotTbl_46C;
      mot = (uint16_t *)MotTbl2[0x5B];
      seq = (uint16_t *)MotTbl2[0x5C];
      if ( pG->curPlType_4FC8 == PlayerType_Ada && pG->weapon_no_4FC0 == WEP_RIFLE_SEMI_AUTO )
        v1 = 0x100;
    }
    else
    {
      mot = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x87]);
      seq = 0;
    }
    pEm->m_Work0_428 = 0;
  }
  else
  {
    player = pEm;
    *(uint16_t *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
    MotTbl = pEm->m_MotTbl_46C;
    mot = (uint16_t *)MotTbl[0x57];
    seq = (uint16_t *)MotTbl[0x58];
    pEm->m_Work0_428 = 1;
  }
  if ( mot )
  {
    weapon_no = pG->weapon_no_4FC0;
    if ( weapon_no == WEP_MINE_THROWER && !pG->weapon_type_4FC1 )
      v1 = 0x100;
    if ( weapon_no == WEP_NEW_WEAPON_SC )
      v1 = 0x100;
    cModel::motionSet(player, mot, 5u, 0, (MOTION_FLAGS_mb)(v1 | 4), seq);
    cModel::motionMove(player);
    player->r_no_3_FF = 1;
  }
  else
  {
    Body = player->Body_7E4;
    if ( Body->m_pKnife_2C )
      Body->m_pKnife_2C->be_flag_4 &= ~8u;
    player->setRightHand(player, 1);
    switch ( pG->weapon_no_4FC0 )
    {
      case WEP_ROCKET_LAUNCHER_SPECIAL:
        break;
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        pWepHand = player->Wep_7D8->m_pWepHand_38;
        goto LABEL_16;
      default:
        pWepHand = player->Wep_7D8->m_pWep_34;
LABEL_16:
        cObjWep::setDisp(pWepHand, 1, 1);
        break;
    }
    if ( pG->weapon_no_4FC0 == WEP_KRAUSER_S_BOW )
    {
      PlKnifeToWepReady = 1;
      *(uint32_t *)&player->r_no_0_FC = 0x600;
    }
    else
    {
      *(uint32_t *)&player->r_no_0_FC = 0;
    }
  }
}

//======================================================================
// knife_r3_down10
// FO: 0x00352400 | RVA: 0x00353000 | VA: 0x00753000 | address: VERIFIED
// 1.1.0 FO: 0x00353330 | RVA: 0x00353F30 | VA: 0x00753F30 | code: same
// called by: nobody found
//======================================================================
void knife_r3_down10(cPlayer *pEm)
{
  MOTION_INFO *p_Motion;
  cPlBody *Body;
  cObjWep *pWepHand;
  bool IsUsePointWep;
  cPlWep *Wep;
  cPlBody *Body2;
  cObjLauncher *pWep;
  cPlBody *Body3;

  p_Motion = &pEm->Motion_1D8;
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 4.0) )
  {
    Body = pEm->Body_7E4;
    if ( Body->m_pKnife_2C )
      Body->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    switch ( pG->weapon_no_4FC0 )
    {
      case WEP_ROCKET_LAUNCHER_SPECIAL:
        break;
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        pWepHand = pEm->Wep_7D8->m_pWepHand_38;
        goto LABEL_7;
      default:
        pWepHand = pEm->Wep_7D8->m_pWep_34;
LABEL_7:
        cObjWep::setDisp(pWepHand, 1, 1);
        break;
    }
  }
  if ( MotionCheckCrossFrame(p_Motion, 15.0) && pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL && pG->weapon_type_4FC1 == 2 )
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
  IsUsePointWep = IsUsePointWep();
  if ( MotionCheckCrossFrame(p_Motion, 8.1000004) && WPadMode == 1 && IsUsePointWep && pEm->m_Work0_428 )
  {
    PlKnifeToWepReady = 1;
    *(uint32_t *)&pEm->r_no_0_FC = 0x600;
  }
  if ( cModel::motionMove(pEm) )
  {
    if ( pEm->m_Work0_428 )
    {
      Wep = pEm->Wep_7D8;
      *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
      Wep->m_CenterX_28 = 0.0;
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
      pEm->m_Work1_42C = 0;
      return;
    }
    goto LABEL_36;
  }
  if ( (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    Body2 = pEm->Body_7E4;
    if ( Body2->m_pKnife_2C )
      Body2->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    setWepTrans(pEm, 1);
    if ( pG->weapon_no_4FC0 != WEP_ROCKET_LAUNCHER_SPECIAL || pG->weapon_type_4FC1 != 2 )
      goto LABEL_36;
    pWep = (cObjLauncher *)pEm->Wep_7D8->m_pWep_34;
LABEL_35:
    cObjLauncher::grip(pWep, 0);
LABEL_36:
    *(uint32_t *)&pEm->r_no_0_FC = 0;
    return;
  }
  if ( pEm->m_Work0_428 && !joyKamae() || !pEm->m_Work0_428 && joyKamae() )
  {
    Body3 = pEm->Body_7E4;
    if ( Body3->m_pKnife_2C )
      Body3->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    setWepTrans(pEm, 1);
    if ( pG->weapon_no_4FC0 != WEP_ROCKET_LAUNCHER_SPECIAL || pG->weapon_type_4FC1 != 2 )
      goto LABEL_36;
    pWep = (cObjLauncher *)pEm->Wep_7D8->m_pWep_34;
    goto LABEL_35;
  }
}

//======================================================================
// knife_r2_ready
// FO: 0x003526E0 | RVA: 0x003532E0 | VA: 0x007532E0 | address: VERIFIED
// 1.1.0 FO: 0x00353610 | RVA: 0x00354210 | VA: 0x00754210 | code: same
// called by: nobody found
//======================================================================
void knife_r2_ready(cPlayer *pEm)
{
  bool flag;
  cPlWep *Wep;
  cPlWep *Wep2;
  cPlBody *Body;
  cEm *pEm2;
  Vec *p_pos;
  cParts *PartsPtr;
  Vec pCross;
  Vec src;

  flag = pEm->r_no_3_FF == 0x64;
  pEm->m_Work0_428 = 0;
  if ( flag )
  {
    pEm->r_no_3_FF = 0;
    pEm->m_Work0_428 = 1;
  }
  if ( (Key.btn_on_18.lo & 1) != 0 )
  {
    Wep = pEm->Wep_7D8;
    if ( Wep->m_WepUd_24 )
      Wep->m_WepUd_24 = 0;
  }
  else
  {
    Wep2 = pEm->Wep_7D8;
    if ( (Key.btn_on_18.lo & 2) != 0 )
    {
      if ( Wep2->m_WepUd_24 != 2 )
        Wep2->m_WepUd_24 = 2;
    }
    else if ( Wep2->m_WepUd_24 != 1 )
    {
      Wep2->m_WepUd_24 = 1;
    }
  }
  pEm->Wep_7D8->field_43 = 0;
  func_tbl_1057[pEm->r_no_3_FF](pEm);
  if ( joyLKamae() || pEm->Wep_7D8->field_42 > 0 || pEm->r_no_2_FE || pEm->r_no_3_FF == 3 )
  {
    pEm2 = pEm->m_pEm_558;
    if ( pEm2 )
    {
      p_pos = &pEm2->pos_94;
    }
    else
    {
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 10000.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
      p_pos = &pCross;
    }
    CamCtrlShoulderSetAim(p_pos);
  }
  else
  {
    setWepTrans(pEm, 1);
    Body = pEm->Body_7E4;
    if ( Body->m_pKnife_2C )
      Body->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0;
  }
}

//======================================================================
// knife_r2_set
// FO: 0x003528E0 | RVA: 0x003534E0 | VA: 0x007534E0 | address: VERIFIED
// 1.1.0 FO: 0x00353810 | RVA: 0x00354410 | VA: 0x00754410 | code: same
// called by: nobody found
//======================================================================
void knife_r2_set(cPlayer *pEm)
{
  cPlWep *Wep;

  func_tbl_1079[pEm->r_no_3_FF](pEm);
  if ( pEm->r_no_3_FF != 4 )
  {
    if ( pEm->Wep_7D8->field_42 <= 0 )
      PlWepLockCtrl(pEm, 0);
    else
      PlWepLockCtrl_AutoKnife(pEm);
  }
  if ( joyLKamae() )
  {
    pEm->Wep_7D8->field_42 = 0;
    pEm->Wep_7D8->field_43 = 0;
  }
  if ( joyLKamae() || pEm->Wep_7D8->field_42 > 0 )
  {
    if ( pEm->Wep_7D8->field_42 > 0 && (joyKnifeTrg() || joyKnifeOn() || joyAutoKnife()) )
      pEm->Wep_7D8->field_43 = 1;
    if ( joyKnifeTrg() || joyKnifeOn() || joyFireTrg() || joyFireOn() || pEm->Wep_7D8->field_43 )
    {
      Wep = pEm->Wep_7D8;
      *(uint16_t *)&pEm->r_no_2_FE = 2;
      if ( Wep->field_42 > 0 )
      {
        Wep->field_43 = 0;
        cPlWep::lockInit_AutoKnife(pEm->Wep_7D8, 1);
      }
    }
  }
  else if ( (pEm->stat_468 & 0x40) != 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
  }
  else if ( pG->weapon_no_4FC0 == WEP_ROCKET_LAUNCHER_SPECIAL && joyKamae() )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x2000600;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x30B00;
  }
}

//======================================================================
// knife_r2_fire
// FO: 0x00352A80 | RVA: 0x00353680 | VA: 0x00753680 | address: VERIFIED
// 1.1.0 FO: 0x003539B0 | RVA: 0x003545B0 | VA: 0x007545B0 | code: same
// called by: nobody found
//======================================================================
void knife_r2_fire(cPlayer *pEm)
{
  func_tbl_1098[pEm->r_no_3_FF](pEm);
  if ( pEm->Wep_7D8->field_42 <= 0 )
    PlWepLockCtrl(pEm, 0);
  else
    PlWepLockCtrl_AutoKnife(pEm);
}

//======================================================================
// knife_r2_down
// FO: 0x00352AE0 | RVA: 0x003536E0 | VA: 0x007536E0 | address: VERIFIED
// 1.1.0 FO: 0x00353A10 | RVA: 0x00354610 | VA: 0x00754610 | code: same
// called by: nobody found
//======================================================================
void knife_r2_down(cPlayer *pEm)
{
  cPlWaist *Waist;
  double y;

  func_tbl_1115[pEm->r_no_3_FF](pEm);
  Waist = pEm->Waist_7E0;
  if ( WPadMode == 1 )
  {
    cPlWaist::set(Waist, 0.0, 0.40000001);
  }
  else
  {
    y = pEm->ang_A0.y;
    pEm->ang_A0.y = y - cPlWaist::set(Waist, 0.0, 0.40000001);
  }
  pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
  cPlayer::checkCtrl(pEm);
}

//======================================================================
// PlKnifeMove
// FO: 0x00352B90 | RVA: 0x00353790 | VA: 0x00753790 | address: VERIFIED
// 1.1.0 FO: 0x00353AC0 | RVA: 0x003546C0 | VA: 0x007546C0 | code: same
// address taken by: prologPl_wep16, prologPl_wep26
//======================================================================
void PlKnifeMove(cPlayer *pEm)
{
  cPlWep *Wep;
  cPlWep *Wep2;

  Wep = pEm->Wep_7D8;
  pEm->field_320 = 0;
  if ( Wep->field_42 > 0 )
    Wep->field_42 = 2;
  func_tbl_1053[pEm->r_no_2_FE](pEm);
  Wep2 = pEm->Wep_7D8;
  if ( Wep2->field_42 <= 0 )
    cPlWep::lockMove(Wep2);
  else
    cPlWep::lockMove_AutoKnife(Wep2);
  if ( pEm->Wep_7D8->field_42 > 0 )
    PlWepLockCtrl_AutoKnife(pEm);
  pEm->checkXbutton(pEm);
}

//======================================================================
// dynInit_flt_87A730_plusPi_6FED50
// FO: 0x006FE150 | RVA: 0x006FED50 | VA: 0x00AFED50 | address: VERIFIED
// 1.1.0 FO: 0x006FF4A0 | RVA: 0x007000A0 | VA: 0x00B000A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A730_plusPi_6FED50()
{
  flt_87A730 = flt_81BA38 + 3.141592741012573;
}

