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
void __cdecl knife_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// knife_r3_set20
// FO: 0x00351220 | RVA: 0x00351E20 | VA: 0x00751E20 | address: VERIFIED
// 1.1.0 FO: 0x00352150 | RVA: 0x00352D50 | VA: 0x00752D50 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r3_set20(cPlayer *pEm)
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
// knife_r3_set30
// FO: 0x00351300 | RVA: 0x00351F00 | VA: 0x00751F00 | address: VERIFIED
// 1.1.0 FO: 0x00352230 | RVA: 0x00352E30 | VA: 0x00752E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r3_set30(cPlayer *pEm)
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
// knife_r3_set40
// FO: 0x003513E0 | RVA: 0x00351FE0 | VA: 0x00751FE0 | address: VERIFIED
// 1.1.0 FO: 0x00352310 | RVA: 0x00352F10 | VA: 0x00752F10 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r3_set40(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax

  if ( MotionMove(pEm, 0) || (Key.btn_on_18.lo & 0x10F) != 0 || (Key.btn_on_18.lo & 0xF000000) != 0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    pEm->r_no_3_FF = 0;
    if ( !Wep_7D8->field_43 )
      Wep_7D8->field_42 = 0;
  }
}

//======================================================================
// hitCheck
// FO: 0x00351450 | RVA: 0x00352050 | VA: 0x00752050 | address: VERIFIED
// 1.1.0 FO: 0x00352380 | RVA: 0x00352F80 | VA: 0x00752F80 | code: same
// called by: cDmgMgr::hitCheck, knife_r3_fire10
//======================================================================
void __usercall hitCheck(cPlayer *pEm@<esi>, uint32_t flag)
{
  PlayerType curPlType_4FC8; // cl
  double v3; // st7
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  float v6; // [esp+Ch] [ebp-30h]
  float v7; // [esp+10h] [ebp-2Ch]
  Vec b; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-10h] BYREF

  curPlType_4FC8 = pG->curPlType_4FC8;
  if ( curPlType_4FC8 == PlayerType_Ada )
  {
    v7 = 500.0;
    v3 = 900.0;
  }
  else
  {
    v7 = 0.0;
    if ( curPlType_4FC8 == PlayerType_Krauser )
      v3 = 1200.0;
    else
      v3 = 750.0;
  }
  if ( curPlType_4FC8 == PlayerType_Ada )
    PartsPtr = cModel::getPartsPtr(pEm, 9);
  else
    PartsPtr = cModel::getPartsPtr(pEm, 2);
  src.x = v7;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    v5 = cModel::getPartsPtr(pEm, 0xA);
  else
    v5 = cModel::getPartsPtr(pEm, 9);
  v6 = v3;
  a.x = -v6;
  a.y = 0.0;
  a.z = 0.0;
  PSMTXMultVec(v5->mat_C, &a, &a);
  if ( (flag & 8) == 0 )
  {
    PSVECSubtract(&a, &ohpos_1102, &b);
    PSVECScale(&b, &b, 0.1);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, 0x10u, flag | 1, 6000.0);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, 0x10u, flag | 1, 6000.0);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, 0x10u, flag | 1, 6000.0);
    PSVECAdd(&ohpos_1102, &b, &ohpos_1102);
    PlWepHitCheck2(pEm, &src, &ohpos_1102, 0x10u, flag | 1, 6000.0);
  }
  ohpos_1102 = a;
  PlWepHitCheck2(pEm, &src, &a, 0x10u, flag & 0xFFFFFFF6 | 1, 6000.0);
  src.y = src.y + 200.0;
  a.y = a.y + 400.0;
  PlWepHitCheck2(pEm, &src, &a, 0x10u, flag & 0xFFFFFFF6 | 1, 6000.0);
  src.y = src.y - 300.0;
  a.y = a.y - 600.0;
  PlWepHitCheck2(pEm, &src, &a, 0x10u, flag & 0xFFFFFFF6 | 1, 6000.0);
}

//======================================================================
// knife_r3_fire10
// FO: 0x00351770 | RVA: 0x00352370 | VA: 0x00752370 | address: VERIFIED
// 1.1.0 FO: 0x003526A0 | RVA: 0x003532A0 | VA: 0x007532A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r3_fire10(cPlayer *pEm)
{
  double v1; // st7
  cPlayer *v2; // esi
  MOTION_INFO *p_Motion_1D8; // edi
  double Seq_frame_B8; // st7
  bool v5; // c0
  bool v6; // c3
  double v7; // st7
  uint32_t v8; // ecx
  Vec *v9; // edi
  cParts *PartsPtr; // eax
  double v11; // st7
  Vec *v12; // [esp-Ch] [ebp-28h]
  Vec *p_world_70; // [esp-Ch] [ebp-28h]
  float frame; // [esp+0h] [ebp-1Ch]
  float v15; // [esp+Ch] [ebp-10h]
  float v16; // [esp+10h] [ebp-Ch]
  float v17; // [esp+14h] [ebp-8h]
  float v18; // [esp+18h] [ebp-4h]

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
  v2 = pEm;
  p_Motion_1D8 = &pEm->Motion_1D8;
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 3.0) )
  {
    if ( v2->Wep_7D8->field_42 <= 0 )
    {
      p_world_70 = &cModel::getPartsPtr(v2, 4)->world_70;
      SndCall(1u, 3u, p_world_70, 0, 0, 0);
    }
    else
    {
      v12 = &cModel::getPartsPtr(v2, 4)->world_70;
      SndCall(1u, 0x55u, v12, 0, 0, 0);
    }
  }
  cModel::motionMove(v2);
  Seq_frame_B8 = v2->Motion_1D8.Seq_frame_B8;
  v5 = v18 < Seq_frame_B8;
  v6 = v18 == Seq_frame_B8;
  v7 = v18;
  if ( (v5 || v6) && v17 >= (double)v2->Motion_1D8.Seq_frame_B8 )
  {
    if ( v16 > (double)v2->Motion_1D8.Seq_frame_B8 || v15 < (double)v2->Motion_1D8.Seq_frame_B8 )
      v8 = 4;
    else
      v8 = 0;
    if ( v2->Motion_1D8.Seq_frame_B8 > v7 - 0.300000011920929 && v18 + 0.300000011920929 > v2->Motion_1D8.Seq_frame_B8 )
      v8 |= 8u;
    if ( v2->Wep_7D8->field_42 > 0 )
      v8 |= 4u;
    hitCheck(v2, v8);
    v7 = v18;
  }
  frame = v7;
  if ( MotionCheckCrossFrame(p_Motion_1D8, frame) )
  {
    v9 = &cModel::getPartsPtr(v2, 0xA)->world_70;
    if ( GetWaterHeight(v9, (float *)&pEm) )
    {
      if ( *(float *)&pEm + 100.0 > v9->y )
      {
        if ( HIBYTE(pG->curRoomId_4FAC) == 1
          && (LOBYTE(pG->curRoomId_4FAC) == 0xA || LOBYTE(pG->curRoomId_4FAC) == 0x1A) )
        {
          EstSet_0(v2, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NONE, 0, v2, 0);
        }
        else
        {
          EstSet_0(v2, 0xFFFFFFFF, 0, 0, 3u, 0, ESP_CORE_FLAG_NONE, 0, v2, 0);
        }
        PartsPtr = cModel::getPartsPtr(v2, 0xA);
        SndCall(1u, 0x51u, &PartsPtr->world_70, 0, 0, 0);
      }
    }
  }
  v11 = v2->Motion_1D8.Seq_frame_B8;
  pEm = (cPlayer *)(v2->Motion_1D8.Seq_frame_num_BC - 2);
  if ( (double)(int)pEm <= v11 )
    *(_WORD *)&v2->r_no_2_FE = 0x401;
  if ( v17 <= (double)v2->Motion_1D8.Seq_frame_B8
    && v2->Wep_7D8->field_42 > 0
    && (joyKnifeTrg() || joyKnifeOn() || joyAutoKnife()) )
  {
    v2->Wep_7D8->field_43 = 1;
  }
}

//======================================================================
// setWepTrans
// FO: 0x00351AA0 | RVA: 0x003526A0 | VA: 0x007526A0 | address: VERIFIED
// 1.1.0 FO: 0x003529D0 | RVA: 0x003535D0 | VA: 0x007535D0 | code: same
// called by: knife_r2_ready, knife_r3_down10
//======================================================================
void __usercall setWepTrans(cPlayer *pEm@<edx>, bool onoff@<cl>)
{
  switch ( pG->weapon_no_4FC0 )
  {
    case 0xDu:
      return;
    case 0x13u:
    case 0x16u:
    case 0x17u:
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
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
void __cdecl knife_r3_ready00(cPlayer *pEm)
{
  double v2; // st6
  cPlNeck *Neck_7DC; // ecx
  cPlWep *Wep_7D8; // ecx
  uint32_t *m_MotTbl_46C; // ecx
  uint32_t v6; // eax
  uint32_t v7; // ecx
  uint32_t *v8; // ecx
  uint32_t *pOption_50; // ecx
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]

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
  Neck_7DC = pEm->Neck_7DC;
  pEm->m_Fwork0_448 = 0.0;
  cPlNeck::init(Neck_7DC, 0, 0, 0);
  Wep_7D8 = pEm->Wep_7D8;
  if ( Wep_7D8->field_42 > 0 )
  {
    cPlWep::lockInit_AutoKnife(Wep_7D8, 0);
    pEm->Wep_7D8->field_44 = cModel::getPartsPtr(pEm, 3)->world_70;
  }
  if ( pG->weapon_no_4FC0 == 0xD && pG->weapon_type_4FC1 == 2 )
  {
    m_MotTbl_46C = pEm->m_MotTbl_46C;
    v6 = m_MotTbl_46C[0x59];
    v7 = m_MotTbl_46C[0x5A];
  }
  else if ( cItemMgr::bulletNum(&ItemMgr) && (Key.btn_on_18.lo & 0x10) != 0 && pG->weapon_no_4FC0 == 0xD )
  {
    v8 = pEm->m_MotTbl_46C;
    v6 = v8[0x55];
    v7 = v8[0x56];
  }
  else
  {
    pOption_50 = pG->pOption_50;
    v6 = (uint32_t)pOption_50 + pOption_50[0x23];
    v7 = (uint32_t)pOption_50 + pOption_50[0x24];
  }
  cMot3::set(&mot3, pEm, v6, v6, v6, v7, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  lockCtr = 0;
  cPlNeck::setY(pEm->Neck_7DC, 0.0);
  cPlNeck::setX(pEm->Neck_7DC, 0.0);
  if ( pEm->Wep_7D8->field_42 <= 0 )
    cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
  pEm->r_no_3_FF = 1;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// knife_r3_ready10
// FO: 0x00351D80 | RVA: 0x00352980 | VA: 0x00752980 | address: VERIFIED
// 1.1.0 FO: 0x00352CB0 | RVA: 0x003538B0 | VA: 0x007538B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r3_ready10(cPlayer *pEm)
{
  cObjWep *m_pWepHand_38; // ecx
  cPlBody *Body_7E4; // eax
  cPlWep *Wep_7D8; // eax

  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 4.0) )
  {
    switch ( pG->weapon_no_4FC0 )
    {
      case 0xDu:
        break;
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        m_pWepHand_38 = pEm->Wep_7D8->m_pWepHand_38;
        goto LABEL_5;
      default:
        m_pWepHand_38 = pEm->Wep_7D8->m_pWep_34;
LABEL_5:
        cObjWep::setDisp(m_pWepHand_38, 1, 0);
        break;
    }
    Body_7E4 = pEm->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 |= 8u;
    pEm->setRightHand(pEm, 0xB);
  }
  if ( pG->weapon_no_4FC0 == 0xD && pG->weapon_type_4FC1 == 2 )
  {
    if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 10.0) )
    {
      cObjLauncher::gripBack((cObjLauncher *)pEm->Wep_7D8->m_pWep_34);
      Wep_7D8 = pEm->Wep_7D8;
      *(_WORD *)&pEm->r_no_2_FE = 0x401;
      if ( Wep_7D8->field_42 > 0 )
        Wep_7D8->field_43 = 1;
    }
  }
  else if ( pEm->Motion_1D8.Seq_frame_B8 >= 10.0 )
  {
    if ( pEm->Wep_7D8->field_42 <= 0 )
    {
      *(_WORD *)&pEm->r_no_2_FE = 0x401;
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
void __cdecl knife_r3_set00(cPlayer *pEm)
{
  cObjWep *m_pWepHand_38; // ecx
  cPlBody *Body_7E4; // eax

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
    case 0xDu:
      break;
    case 0x13u:
    case 0x16u:
    case 0x17u:
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
      m_pWepHand_38 = pEm->Wep_7D8->m_pWepHand_38;
      goto LABEL_4;
    default:
      m_pWepHand_38 = pEm->Wep_7D8->m_pWep_34;
LABEL_4:
      cObjWep::setDisp(m_pWepHand_38, 1, 0);
      break;
  }
  Body_7E4 = pEm->Body_7E4;
  if ( Body_7E4->m_pKnife_2C )
    Body_7E4->m_pKnife_2C->be_flag_4 |= 8u;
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
void __cdecl knife_r3_fire00(cPlayer *pEm)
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
void __cdecl knife_r3_down00(cPlayer *pEm)
{
  __int16 v1; // di
  cPlayer *v2; // esi
  uint32_t *v3; // ecx
  uint16_t *v4; // eax
  uint16_t *v5; // ecx
  uint32_t *m_MotTbl_46C; // ecx
  cPlBody *Body_7E4; // eax
  cObjWep *m_pWepHand_38; // ecx
  uint8_t weapon_no_4FC0; // bl

  v1 = 0;
  if ( !joyKamae() || pG->weapon_no_4FC0 == 0xD )
  {
    v2 = pEm;
    if ( dmMotCk() )
    {
      m_MotTbl_46C = pEm->m_MotTbl_46C;
      v4 = (uint16_t *)m_MotTbl_46C[0x5B];
      v5 = (uint16_t *)m_MotTbl_46C[0x5C];
      if ( pG->curPlType_4FC8 == PlayerType_Ada && pG->weapon_no_4FC0 == 0xA )
        v1 = 0x100;
    }
    else
    {
      v4 = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x87]);
      v5 = 0;
    }
    pEm->m_Work0_428 = 0;
  }
  else
  {
    v2 = pEm;
    *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
    v3 = pEm->m_MotTbl_46C;
    v4 = (uint16_t *)v3[0x57];
    v5 = (uint16_t *)v3[0x58];
    pEm->m_Work0_428 = 1;
  }
  if ( v4 )
  {
    weapon_no_4FC0 = pG->weapon_no_4FC0;
    if ( weapon_no_4FC0 == 0xE && !pG->weapon_type_4FC1 )
      v1 = 0x100;
    if ( weapon_no_4FC0 == 0x2E )
      v1 = 0x100;
    cModel::motionSet(v2, v4, 5u, 0, (MOTION_FLAGS_mb)(v1 | 4), v5);
    cModel::motionMove(v2);
    v2->r_no_3_FF = 1;
  }
  else
  {
    Body_7E4 = v2->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
    v2->setRightHand(v2, 1);
    switch ( pG->weapon_no_4FC0 )
    {
      case 0xDu:
        break;
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        m_pWepHand_38 = v2->Wep_7D8->m_pWepHand_38;
        goto LABEL_16;
      default:
        m_pWepHand_38 = v2->Wep_7D8->m_pWep_34;
LABEL_16:
        cObjWep::setDisp(m_pWepHand_38, 1, 1);
        break;
    }
    if ( pG->weapon_no_4FC0 == 0x1C )
    {
      PlKnifeToWepReady = 1;
      *(_DWORD *)&v2->r_no_0_FC = 0x600;
    }
    else
    {
      *(_DWORD *)&v2->r_no_0_FC = 0;
    }
  }
}
// 8666DC: using guessed type char PlKnifeToWepReady;

//======================================================================
// knife_r3_down10
// FO: 0x00352400 | RVA: 0x00353000 | VA: 0x00753000 | address: VERIFIED
// 1.1.0 FO: 0x00353330 | RVA: 0x00353F30 | VA: 0x00753F30 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r3_down10(cPlayer *pEm)
{
  MOTION_INFO *p_Motion_1D8; // edi
  cPlBody *Body_7E4; // eax
  cObjWep *m_pWepHand_38; // ecx
  bool IsUsePointWep; // bl
  cPlWep *Wep_7D8; // edx
  cPlBody *v6; // eax
  cObjLauncher *m_pWep_34; // ecx
  cPlBody *v8; // eax

  p_Motion_1D8 = &pEm->Motion_1D8;
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 4.0) )
  {
    Body_7E4 = pEm->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    switch ( pG->weapon_no_4FC0 )
    {
      case 0xDu:
        break;
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        m_pWepHand_38 = pEm->Wep_7D8->m_pWepHand_38;
        goto LABEL_7;
      default:
        m_pWepHand_38 = pEm->Wep_7D8->m_pWep_34;
LABEL_7:
        cObjWep::setDisp(m_pWepHand_38, 1, 1);
        break;
    }
  }
  if ( MotionCheckCrossFrame(p_Motion_1D8, 15.0) && pG->weapon_no_4FC0 == 0xD && pG->weapon_type_4FC1 == 2 )
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
  IsUsePointWep = IsUsePointWep();
  if ( MotionCheckCrossFrame(p_Motion_1D8, 8.1000004) && WPadMode == 1 && IsUsePointWep && pEm->m_Work0_428 )
  {
    PlKnifeToWepReady = 1;
    *(_DWORD *)&pEm->r_no_0_FC = 0x600;
  }
  if ( cModel::motionMove(pEm) )
  {
    if ( pEm->m_Work0_428 )
    {
      Wep_7D8 = pEm->Wep_7D8;
      *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
      Wep_7D8->m_CenterX_28 = 0.0;
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
      pEm->m_Work1_42C = 0;
      return;
    }
    goto LABEL_36;
  }
  if ( (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    v6 = pEm->Body_7E4;
    if ( v6->m_pKnife_2C )
      v6->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    setWepTrans(pEm, 1);
    if ( pG->weapon_no_4FC0 != 0xD || pG->weapon_type_4FC1 != 2 )
      goto LABEL_36;
    m_pWep_34 = (cObjLauncher *)pEm->Wep_7D8->m_pWep_34;
LABEL_35:
    cObjLauncher::grip(m_pWep_34, 0);
LABEL_36:
    *(_DWORD *)&pEm->r_no_0_FC = 0;
    return;
  }
  if ( pEm->m_Work0_428 && !joyKamae() || !pEm->m_Work0_428 && joyKamae() )
  {
    v8 = pEm->Body_7E4;
    if ( v8->m_pKnife_2C )
      v8->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    setWepTrans(pEm, 1);
    if ( pG->weapon_no_4FC0 != 0xD || pG->weapon_type_4FC1 != 2 )
      goto LABEL_36;
    m_pWep_34 = (cObjLauncher *)pEm->Wep_7D8->m_pWep_34;
    goto LABEL_35;
  }
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// knife_r2_ready
// FO: 0x003526E0 | RVA: 0x003532E0 | VA: 0x007532E0 | address: VERIFIED
// 1.1.0 FO: 0x00353610 | RVA: 0x00354210 | VA: 0x00754210 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r2_ready(cPlayer *pEm)
{
  bool v1; // zf
  cPlWep *Wep_7D8; // eax
  cPlWep *v3; // eax
  cPlBody *Body_7E4; // eax
  cEm *m_pEm_558; // eax
  Vec *p_pos_94; // eax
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
  pEm->Wep_7D8->field_43 = 0;
  func_tbl_1057[pEm->r_no_3_FF](pEm);
  if ( joyLKamae() || pEm->Wep_7D8->field_42 > 0 || pEm->r_no_2_FE || pEm->r_no_3_FF == 3 )
  {
    m_pEm_558 = pEm->m_pEm_558;
    if ( m_pEm_558 )
    {
      p_pos_94 = &m_pEm_558->pos_94;
    }
    else
    {
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 10000.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
      p_pos_94 = &pCross;
    }
    CamCtrlShoulderSetAim(p_pos_94);
  }
  else
  {
    setWepTrans(pEm, 1);
    Body_7E4 = pEm->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
    pEm->setRightHand(pEm, 1);
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
}
// 81B9E4: using guessed type int (__cdecl *func_tbl_1057[2])(cPlayer *a1);

//======================================================================
// knife_r2_set
// FO: 0x003528E0 | RVA: 0x003534E0 | VA: 0x007534E0 | address: VERIFIED
// 1.1.0 FO: 0x00353810 | RVA: 0x00354410 | VA: 0x00754410 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r2_set(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax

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
      Wep_7D8 = pEm->Wep_7D8;
      *(_WORD *)&pEm->r_no_2_FE = 2;
      if ( Wep_7D8->field_42 > 0 )
      {
        Wep_7D8->field_43 = 0;
        cPlWep::lockInit_AutoKnife(pEm->Wep_7D8, 1);
      }
    }
  }
  else if ( (pEm->stat_468 & 0x40) != 0 )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
  }
  else if ( pG->weapon_no_4FC0 == 0xD && joyKamae() )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x2000600;
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x30B00;
  }
}
// 81B9F0: using guessed type int (__cdecl *func_tbl_1079[5])(cPlayer *a1);

//======================================================================
// knife_r2_fire
// FO: 0x00352A80 | RVA: 0x00353680 | VA: 0x00753680 | address: VERIFIED
// 1.1.0 FO: 0x003539B0 | RVA: 0x003545B0 | VA: 0x007545B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r2_fire(cPlayer *pEm)
{
  func_tbl_1098[pEm->r_no_3_FF](pEm);
  if ( pEm->Wep_7D8->field_42 <= 0 )
    PlWepLockCtrl(pEm, 0);
  else
    PlWepLockCtrl_AutoKnife(pEm);
}
// 81BA08: using guessed type int (__cdecl *func_tbl_1098[2])(cPlayer *a1);

//======================================================================
// knife_r2_down
// FO: 0x00352AE0 | RVA: 0x003536E0 | VA: 0x007536E0 | address: VERIFIED
// 1.1.0 FO: 0x00353A10 | RVA: 0x00354610 | VA: 0x00754610 | code: same
// called by: nobody found
//======================================================================
void __cdecl knife_r2_down(cPlayer *pEm)
{
  cPlWaist *Waist_7E0; // ecx
  double y; // [esp+Ch] [ebp-8h]

  func_tbl_1115[pEm->r_no_3_FF](pEm);
  Waist_7E0 = pEm->Waist_7E0;
  if ( WPadMode == 1 )
  {
    cPlWaist::set(Waist_7E0, 0.0, 0.40000001);
  }
  else
  {
    y = pEm->ang_A0.y;
    pEm->ang_A0.y = y - cPlWaist::set(Waist_7E0, 0.0, 0.40000001);
  }
  pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
  cPlayer::checkCtrl(pEm);
}
// 81BA14: using guessed type int (__cdecl *func_tbl_1115[2])(cPlayer *a1);
// E224B0: using guessed type int WPadMode;

//======================================================================
// PlKnifeMove
// FO: 0x00352B90 | RVA: 0x00353790 | VA: 0x00753790 | address: VERIFIED
// 1.1.0 FO: 0x00353AC0 | RVA: 0x003546C0 | VA: 0x007546C0 | code: same
// address taken by: prologPl_wep16, prologPl_wep26
//======================================================================
void __cdecl PlKnifeMove(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  cPlWep *v2; // ecx

  Wep_7D8 = pEm->Wep_7D8;
  pEm->field_320 = 0;
  if ( Wep_7D8->field_42 > 0 )
    Wep_7D8->field_42 = 2;
  func_tbl_1053[pEm->r_no_2_FE](pEm);
  v2 = pEm->Wep_7D8;
  if ( v2->field_42 <= 0 )
    cPlWep::lockMove(v2);
  else
    cPlWep::lockMove_AutoKnife(v2);
  if ( pEm->Wep_7D8->field_42 > 0 )
    PlWepLockCtrl_AutoKnife(pEm);
  pEm->checkXbutton(pEm);
}
// 81BA20: using guessed type int (__cdecl *func_tbl_1053[4])(cPlayer *a1);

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
// 81BA38: using guessed type float flt_81BA38;
// 87A730: using guessed type float flt_87A730;

