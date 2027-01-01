// pl0a/pl_klauser.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x004FCD80 .. 0x004FE910

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *funcs_8FF0B3[3])(cPlayer *a1) = { &pl0a_wep07_r3_ready00, &pl0a_wep07_r3_ready10, &pl0a_wep07_r3_ready20 }; // weak | EXE VA 0x00C253B0 (1.1.0: 0x00C28C18) VERIFIED
int (__cdecl *funcs_8FF186[2])(cPlayer *a1) = { &pl0a_wep07_r3_set00, &pl0a_wep07_r3_set10 }; // weak | EXE VA 0x00C253C0 (1.1.0: 0x00C28C28) VERIFIED
int (__cdecl *funcs_8FF1E5[2])(cPlayer *a1) = { &pl0a_wep07_r3_fire00, &pl0a_wep07_r3_fire10 }; // weak | EXE VA 0x00C253CC (1.1.0: 0x00C28C34) VERIFIED
int (__cdecl *funcs_8FF215[3])(cModel *) = { &pl0a_wep07_r2_ready, &pl0a_wep07_r2_set, &pl0a_wep07_r2_fire }; // weak | EXE VA 0x00C253D8 (1.1.0: 0x00C28C40) VERIFIED
float flt_828C7C = 80.0; // weak | EXE VA 0x00C25414 (1.1.0: 0x00C28C7C) VERIFIED
TEXBLEND_TBL g_pl0a_texBlendTbl; // EXE VA 0x00C79A94 (1.1.0: 0x00C7D314) LIKELY
TexRenderMng *g_pl0a_texRenderMgr; // idb | EXE VA 0x00C79A98 (1.1.0: 0x00C7D318) LIKELY

//======================================================================
// pl0a_wep07_r3_set10
// FO: 0x004FCD80 | RVA: 0x004FD980 | VA: 0x008FD980 | address: VERIFIED
// 1.1.0 FO: 0x004FDFF0 | RVA: 0x004FEBF0 | VA: 0x008FEBF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_set10(cPlayer *a1)
{
  cModel::motionMove(a1);
}

//======================================================================
// pl0a_wep07_r3_fire10
// FO: 0x004FCD90 | RVA: 0x004FD990 | VA: 0x008FD990 | address: VERIFIED
// 1.1.0 FO: 0x004FE000 | RVA: 0x004FEC00 | VA: 0x008FEC00 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_fire10(cPlayer *a1)
{
  if ( cModel::motionMove(a1) )
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
}

//======================================================================
// pl0a_wepDown
// FO: 0x004FCDC0 | RVA: 0x004FD9C0 | VA: 0x008FD9C0 | address: VERIFIED
// 1.1.0 FO: 0x004FE030 | RVA: 0x004FEC30 | VA: 0x008FEC30 | code: same
// called by: pl0a_wep07_r2_set
//======================================================================
void __usercall pl0a_wepDown(cPlayer *pEm@<esi>)
{
  cModel::motionMove(pEm);
  if ( dmMotCk() )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x90]),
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
}

//======================================================================
// pl0a_wep07_r3_ready00
// FO: 0x004FCE40 | RVA: 0x004FDA40 | VA: 0x008FDA40 | address: VERIFIED
// 1.1.0 FO: 0x004FE0B0 | RVA: 0x004FECB0 | VA: 0x008FECB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_ready00(cPlayer *a1)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  cPlNeck *Neck_7DC; // ecx
  MOTION_FLAGS_mb v5; // cx
  char *v6; // [esp-1Ch] [ebp-24h]
  float a1a; // [esp+10h] [ebp+8h]
  float a1b; // [esp+10h] [ebp+8h]
  float a1c; // [esp+10h] [ebp+8h]

  Wep_7D8 = a1->Wep_7D8;
  a1->m_Work1_42C = 0;
  Wep_7D8->m_ShotTimer_23 = 0;
  a1->Wep_7D8->m_CenterY_2C = 0.0;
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
  if ( WPadMode == 1 )
  {
    wep_pitch.y = v3 * 0.6366197546520227;
    wep_pitch.x = v3 * 0.6366197546520227;
    wep_pitch.z = 0.0;
  }
  Neck_7DC = a1->Neck_7DC;
  a1->m_Fwork0_448 = 0.0;
  cPlNeck::init(Neck_7DC, 0, 0, 0);
  a1->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  v5 = 4;
  if ( (a1->stat_468 & 0x40) == 0 )
    v5 = 5;
  v6 = (char *)pG->pOption_50 + pG->pOption_50[0x8F];
  cMot3::set(&mot3, a1, (uint32_t)v6, (uint32_t)v6, (uint32_t)v6, 0, 3u, PUSH, v5, 0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  a1->r_no_3_FF = 1;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl0a_wep07_r3_ready10
// FO: 0x004FCFA0 | RVA: 0x004FDBA0 | VA: 0x008FDBA0 | address: VERIFIED
// 1.1.0 FO: 0x004FE210 | RVA: 0x004FEE10 | VA: 0x008FEE10 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_ready10(cPlayer *a1)
{
  if ( a1->Motion_1D8.Seq_frame_B8 >= 5.0 )
    PlWepLockCtrl(a1, 0);
  if ( cModel::motionMove(a1) )
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// pl0a_wep07_r3_ready20
// FO: 0x004FD060 | RVA: 0x004FDC60 | VA: 0x008FDC60 | address: VERIFIED
// 1.1.0 FO: 0x004FE2D0 | RVA: 0x004FEED0 | VA: 0x008FEED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_ready20(cPlayer *a1)
{
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// pl0a_wep07_r3_set00
// FO: 0x004FD100 | RVA: 0x004FDD00 | VA: 0x008FDD00 | address: VERIFIED
// 1.1.0 FO: 0x004FE370 | RVA: 0x004FEF70 | VA: 0x008FEF70 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_set00(cPlayer *a1)
{
  cMot3::set(
    &mot3,
    a1,
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x91],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x93],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x4A],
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
// pl0a_wep07_r3_fire00
// FO: 0x004FD180 | RVA: 0x004FDD80 | VA: 0x008FDD80 | address: VERIFIED
// 1.1.0 FO: 0x004FE3F0 | RVA: 0x004FEFF0 | VA: 0x008FEFF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r3_fire00(cPlayer *a1)
{
  cMot3::set(
    &mot3,
    a1,
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x92],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x94],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x4B],
    0,
    0,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(a1, 0);
  cPlBody::waistMove(a1->Body_7E4, 0);
  cModel::partsWorldCalc(a1);
  a1->r_no_3_FF = 1;
}

//======================================================================
// pl0a_wep07_r2_ready
// FO: 0x004FD220 | RVA: 0x004FDE20 | VA: 0x008FDE20 | address: VERIFIED
// 1.1.0 FO: 0x004FE490 | RVA: 0x004FF090 | VA: 0x008FF090 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r2_ready(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+4h] [ebp-1Ch] BYREF
  Vec src; // [esp+10h] [ebp-10h] BYREF

  funcs_8FF0B3[a1->r_no_3_FF](a1);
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
    *(_DWORD *)&a1->r_no_0_FC = 0;
  }
}
// 828C18: using guessed type int (__cdecl *funcs_8FF0B3[3])(cPlayer *a1);

//======================================================================
// pl0a_wep07_r2_set
// FO: 0x004FD300 | RVA: 0x004FDF00 | VA: 0x008FDF00 | address: VERIFIED
// 1.1.0 FO: 0x004FE570 | RVA: 0x004FF170 | VA: 0x008FF170 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r2_set(cPlayer *a1)
{
  funcs_8FF186[a1->r_no_3_FF](a1);
  PlWepLockCtrl(a1, 0);
  if ( joyKamae() )
  {
    if ( joyFireOn() )
      *(_DWORD *)&a1->r_no_0_FC = 0x20600;
  }
  else
  {
    pl0a_wepDown(a1);
  }
}
// 828C28: using guessed type int (__cdecl *funcs_8FF186[2])(cPlayer *a1);

//======================================================================
// pl0a_wep07_r2_fire
// FO: 0x004FD360 | RVA: 0x004FDF60 | VA: 0x008FDF60 | address: VERIFIED
// 1.1.0 FO: 0x004FE5D0 | RVA: 0x004FF1D0 | VA: 0x008FF1D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0a_wep07_r2_fire(cPlayer *a1)
{
  funcs_8FF1E5[a1->r_no_3_FF](a1);
}
// 828C34: using guessed type int (__cdecl *funcs_8FF1E5[2])(cPlayer *a1);

//======================================================================
// PlBladeMove
// FO: 0x004FD390 | RVA: 0x004FDF90 | VA: 0x008FDF90 | address: VERIFIED
// 1.1.0 FO: 0x004FE600 | RVA: 0x004FF200 | VA: 0x008FF200 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlBladeMove(cPlayer *a1)
{
  funcs_8FF215[a1->r_no_2_FE](a1);
}
// 828C40: using guessed type int (__cdecl *funcs_8FF215[3])(cModel *);

//======================================================================
// sub_4FDFC0
// FO: 0x004FD3C0 | RVA: 0x004FDFC0 | VA: 0x008FDFC0 | address: VERIFIED
// 1.1.0 FO: 0x004FE630 | RVA: 0x004FF230 | VA: 0x008FF230 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_4FDFC0(_DWORD *this, char a2)
{
  int v2; // ecx

  if ( *(this + 0x208) )
  {
    v2 = *(this + 0x208);
    if ( a2 )
      *(_DWORD *)(v2 + 4) |= 8u;
    else
      *(_DWORD *)(v2 + 4) &= ~8u;
  }
}

//======================================================================
// pl0a_setTexRender
// FO: 0x004FD400 | RVA: 0x004FE000 | VA: 0x008FE000 | address: VERIFIED
// 1.1.0 FO: 0x004FE670 | RVA: 0x004FF270 | VA: 0x008FF270 | code: same
// GameCube name: setTexRender
// called by: cPlKlauser::setModel
//======================================================================
void __usercall pl0a_setTexRender(cModelInfo *a1@<esi>)
{
  if ( GetTexRenderMgr(&g_pl0a_texRenderMgr) )
  {
    *(_WORD *)&g_pl0a_texBlendTbl.num_0 = 1;
    g_pl0a_texBlendTbl.ptn_4[0].src_0 = 0xF7;
    g_pl0a_texBlendTbl.ptn_4[0].dest_1 = g_pl0a_texRenderMgr->m_Tex_no_28;
    g_pl0a_texRenderMgr->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 3u, 0xCu, (ESP_CORE_FLG)(g_pl0a_texRenderMgr->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetTexRender() : Manager alloc failed!!");
  }
  cModelInfo::setTexBlendTbl(a1, &g_pl0a_texBlendTbl);
  cModelInfo::setBlendRatio(a1, 0xFFu);
  cModelInfo::setBlendType(a1, TEXANM_BLND_ALPHA);
}

//======================================================================
// cPlKlauser::setMotion
// FO: 0x004FD4C0 | RVA: 0x004FE0C0 | VA: 0x008FE0C0 | address: VERIFIED
// 1.1.0 FO: 0x004FE730 | RVA: 0x004FF330 | VA: 0x008FF330 | code: same
// called by: cPlKlauser::cPlKlauser
//======================================================================
void __thiscall cPlKlauser::setMotion(cPlKlauser *this)
{
  this->m_MotTbl_46C[0x5F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x32];
  this->m_MotTbl_46C[0x60] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x33];
  this->m_MotTbl_46C[0x61] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x34];
  this->m_MotTbl_46C[0x62] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x35];
  this->m_MotTbl_46C[0x63] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x36];
  this->m_MotTbl_46C[0x64] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x37];
  this->m_MotTbl_46C[0x65] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x38];
  this->m_MotTbl_46C[0x66] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x39];
  this->m_MotTbl_46C[0x6B] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3A];
  this->m_MotTbl_46C[0x6C] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3B];
  this->m_MotTbl_46C[0x67] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3C];
  this->m_MotTbl_46C[0x68] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3D];
  this->m_MotTbl_46C[0x69] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3E];
  this->m_MotTbl_46C[0x6A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3F];
}

//======================================================================
// cPlKlauser::move
// FO: 0x004FD6C0 | RVA: 0x004FE2C0 | VA: 0x008FE2C0 | address: VERIFIED
// 1.1.0 FO: 0x004FE930 | RVA: 0x004FF530 | VA: 0x008FF530 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlKlauser::move(cPlKlauser *this)
{
  float *p_transTimer_900; // ecx

  cPlayer::move(this);
  p_transTimer_900 = &this->transTimer_900;
  if ( this->transTimer_900 > 0.0 )
  {
    *p_transTimer_900 = *p_transTimer_900 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_transTimer_900, 0) )
    {
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 3u, 0, ESP_CORE_FLAG_NONE, 0x3Fu, this, 0);
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 3u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 0x3Fu, this, 0);
    }
  }
}

//======================================================================
// cPlKlauser::transMove
// FO: 0x004FD740 | RVA: 0x004FE340 | VA: 0x008FE340 | address: VERIFIED
// 1.1.0 FO: 0x004FE9B0 | RVA: 0x004FF5B0 | VA: 0x008FF5B0 | code: same
// called by: pl_R1_KlauserAttack
//======================================================================
void __thiscall cPlKlauser::transMove(cPlKlauser *this)
{
  char v2; // bl
  cModelInfo *m_pArmTrans_818; // eax
  cModelInfo *m_pArmNormal_814; // ecx
  cModelInfo *v5; // eax
  u8 a; // al
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  cModelInfo *m_pArmTex_81C; // eax
  u8 *p_a; // edi
  double v11; // st6
  double v12; // st6
  cModelInfo *v13; // esi
  int v14; // [esp+8h] [ebp-8h]
  float v15; // [esp+Ch] [ebp-4h]
  float v16; // [esp+Ch] [ebp-4h]

  v2 = 0x40;
  if ( (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0 )
  {
    m_pArmTrans_818 = this->m_pArmTrans_818;
    if ( m_pArmTrans_818->color_8C.a >= 0xBFu )
      m_pArmTrans_818->color_8C.a = 0xFF;
    else
      m_pArmTrans_818->color_8C.a += 0x40;
    m_pArmNormal_814 = this->m_pArmNormal_814;
  }
  else
  {
    v5 = this->m_pArmNormal_814;
    if ( v5->color_8C.a >= 0xBFu )
      v5->color_8C.a = 0xFF;
    else
      v5->color_8C.a += 0x40;
    m_pArmNormal_814 = this->m_pArmTrans_818;
  }
  a = m_pArmNormal_814->color_8C.a;
  if ( a > 0x80u )
    v2 = 0x20;
  if ( a <= v2 )
    m_pArmNormal_814->color_8C.a = 0;
  else
    m_pArmNormal_814->color_8C.a -= v2;
  v7 = this->m_pArmNormal_814;
  if ( v7->color_8C.a )
    v7->be_flag_4 |= 8u;
  else
    v7->be_flag_4 &= ~8u;
  v8 = this->m_pArmTrans_818;
  if ( v8->color_8C.a )
    v8->be_flag_4 |= 8u;
  else
    v8->be_flag_4 &= ~8u;
  m_pArmTex_81C = this->m_pArmTex_81C;
  if ( this->transTimer_900 <= 0.0 )
  {
    if ( m_pArmTex_81C->color_8C.a >= 0xFF - v2 )
      m_pArmTex_81C->color_8C.a = 0xFF;
    else
      m_pArmTex_81C->color_8C.a += v2;
    p_a = &this->m_pArmTex_81C->color_8C.a;
    v11 = *(float *)&this->texCtr_904;
    if ( v11 >= 16.0 )
      v12 = (double)(0x20 - (int)v11);
    else
      v12 = (double)((int)v11 + 1);
    v15 = v12 * (double)*p_a * 0.0625;
    v16 = flt_828C7C + (256.0 - flt_828C7C) * v15 * 0.00390625;
    if ( v16 > 255.0 )
      v16 = 255.0;
    *p_a = (int)v16;
    *(float *)&v14 = pG->deltaTime_70 + *(float *)&this->texCtr_904;
    this->texCtr_904 = v14;
    if ( *(float *)&v14 >= 32.0 )
      *(float *)&this->texCtr_904 = 0.0;
  }
  else if ( m_pArmTex_81C->color_8C.a <= v2 )
  {
    m_pArmTex_81C->color_8C.a = 0;
  }
  else
  {
    m_pArmTex_81C->color_8C.a -= v2;
  }
  v13 = this->m_pArmTex_81C;
  if ( v13->color_8C.a )
    v13->be_flag_4 |= 8u;
  else
    v13->be_flag_4 &= ~8u;
}
// 828C7C: using guessed type float flt_828C7C;

//======================================================================
// uses_MotionSetCore_MotionMoveSub_4FE610
// FO: 0x004FDA10 | RVA: 0x004FE610 | VA: 0x008FE610 | address: VERIFIED
// 1.1.0 FO: 0x004FEC80 | RVA: 0x004FF880 | VA: 0x008FF880 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t __thiscall uses_MotionSetCore_MotionMoveSub_4FE610(int this)
{
  uint32_t result; // eax

  switch ( *(_DWORD *)(this + 0x8FC) )
  {
    case 1:
    case 0xC:
      goto LABEL_10;
    case 0xA:
      MotionSetCore(
        (cModel *)this,
        (MOTION_INFO *)(this + 0x82C),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x95]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      *(_BYTE *)(this + 0x8F1) = 0;
      *(_DWORD *)(this + 0x8FC) = 0xB;
      goto LABEL_3;
    case 0xB:
LABEL_3:
      if ( !*(_WORD *)(this + 0x86E) )
        goto LABEL_10;
      MotionSetCore(
        (cModel *)this,
        (MOTION_INFO *)(this + 0x82C),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x98]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      *(_DWORD *)(this + 0x8FC) = 0xC;
      goto LABEL_9;
    case 0x14:
      MotionSetCore(
        (cModel *)this,
        (MOTION_INFO *)(this + 0x82C),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x96]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      *(_BYTE *)(this + 0x8F1) = 0;
      *(_DWORD *)(this + 0x8FC) = 0x15;
      goto LABEL_6;
    case 0x15:
LABEL_6:
      if ( *(_WORD *)(this + 0x86E) )
        *(_DWORD *)(this + 0x8FC) = 0;
      goto LABEL_10;
    default:
      MotionSetCore(
        (cModel *)this,
        (MOTION_INFO *)(this + 0x82C),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x99]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      *(_DWORD *)(this + 0x8FC) = 1;
LABEL_9:
      *(_BYTE *)(this + 0x8F1) = 0;
LABEL_10:
      result = this + 0x82C;
      if ( *(_DWORD *)(this + 0x82C) )
        return MotionMoveSub((cModel *)this, (MOTION_INFO *)(this + 0x82C));
      return result;
  }
}

//======================================================================
// cPlKlauser::setModel
// FO: 0x004FDBE0 | RVA: 0x004FE7E0 | VA: 0x008FE7E0 | address: VERIFIED
// 1.1.0 FO: 0x004FEE50 | RVA: 0x004FFA50 | VA: 0x008FFA50 | code: same
// called by: cPlKlauser::cPlKlauser
//======================================================================
void __thiscall cPlKlauser::setModel(cPlKlauser *this)
{
  cModelInfo *v2; // esi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // esi
  cPlBody *Body_7E4; // eax
  cModelInfo *v7; // esi
  cModelInfo *v8; // esi
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // edx

  cModel::modelInit(
    this,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, v2);
  this->Body_7E4->m_pHead_24 = v2;
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
  this->m_pArmNormal_814 = v3;
  v3->be_flag_4 |= 0x20u;
  cModel::addModel(this, v3);
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x10]);
  this->m_pArmTrans_818 = v4;
  v4->be_flag_4 = v4->be_flag_4 & 0xFFFFFFD7 | 0x20;
  v4->color_8C.a = 0;
  cModel::addModel(this, v4);
  v5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xD]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
  cModel::addModel(this, v5);
  this->Body_7E4->m_pKnife_2C = v5;
  Body_7E4 = this->Body_7E4;
  if ( Body_7E4->m_pKnife_2C )
    Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
  v7 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xE]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xF]);
  cModel::addModel(this, v7);
  this->m_pArrowCase_820 = v7;
  if ( v7 )
    v7->be_flag_4 &= ~8u;
  v8 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x19]);
  cModel::addModel(this, v8);
  this->m_pArmTex_81C = v8;
  v8->be_flag_4 &= ~8u;
  this->m_pArmTex_81C->color_8C.a = 0;
  this->m_pArmTex_81C->cModelInfo_field_E4 = 0.99989998;
  pl0a_setTexRender(v8);
  setFace = this->setFace;
  this->TevScaleGroup_12D = 1;
  setFace(this, FACE_NORMAL);
  this->setRightHand(this, 0);
  this->setLeftHand(this, 1u);
}

//======================================================================
// cPlKlauser::setRightHand
// FO: 0x004FDE30 | RVA: 0x004FEA30 | VA: 0x008FEA30 | address: VERIFIED
// 1.1.0 FO: 0x004FF0A0 | RVA: 0x004FFCA0 | VA: 0x008FFCA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlKlauser::setRightHand(cPlKlauser *this, cModelData *binPtr)
{
  cModelData *m_ModelWepR_C; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // ebx

  m_ModelWepR_C = binPtr;
  if ( binPtr != (cModelData *)0xB )
  {
    if ( this->Body_7E4->m_pHandR_1C )
    {
      cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
      this->Body_7E4->m_pHandR_1C = 0;
      this->Body_7E4->m_ModelHandR_0 = 0;
    }
    switch ( (unsigned int)binPtr )
    {
      case 0u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 7u:
      case 8u:
      case 9u:
        m_ModelWepR_C = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]);
        break;
      case 1u:
        m_ModelWepR_C = (cModelData *)this->Body_7E4->m_ModelWepR_C;
        break;
      default:
        break;
    }
    v4 = cModInfoMgr::create(&ModInfoMgr, m_ModelWepR_C, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
    v5 = v4;
    if ( v4 )
    {
      cModel::addModel(this, v4);
      this->Body_7E4->m_pHandR_1C = v5;
      this->Body_7E4->m_ModelHandR_0 = (uint32_t)m_ModelWepR_C;
    }
  }
}

//======================================================================
// cPlKlauser::setLeftHand
// FO: 0x004FDF20 | RVA: 0x004FEB20 | VA: 0x008FEB20 | address: VERIFIED
// 1.1.0 FO: 0x004FF190 | RVA: 0x004FFD90 | VA: 0x008FFD90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlKlauser::setLeftHand(cPlKlauser *this, uint32_t a2)
{
  uint32_t oldLhandNo_34; // ecx
  cModelData *v4; // edi
  cModelInfo *v5; // ebx

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo_34 = a2;
  if ( a2 == 0x63 )
    oldLhandNo_34 = this->Body_7E4->oldLhandNo_34;
  switch ( oldLhandNo_34 )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 8u:
    case 9u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]);
      break;
    case 7u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]);
      break;
    default:
      v4 = (cModelData *)oldLhandNo_34;
      break;
  }
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo_34;
  v5 = cModInfoMgr::create(&ModInfoMgr, v4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(this, v5);
  this->Body_7E4->m_pHandL_20 = v5;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)v4;
}

//======================================================================
// cPlKlauser::setHead_0
// FO: 0x004FE040 | RVA: 0x004FEC40 | VA: 0x008FEC40 | address: VERIFIED
// 1.1.0 FO: 0x004FF2B0 | RVA: 0x004FFEB0 | VA: 0x008FFEB0 | code: same
// GameCube name: cPlKlauser::setHead
// called by: nobody found
//======================================================================
void __thiscall cPlKlauser::setHead_0(cPlKlauser *this, int a2)
{
  cModelInfo *v3; // eax

  if ( !a2 && this->Body_7E4->m_pHead_24 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xB]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
    if ( v3 )
      cModel::addModel(this, v3);
  }
}

//======================================================================
// cPlKlauser::setHead
// FO: 0x004FE0C0 | RVA: 0x004FECC0 | VA: 0x008FECC0 | address: VERIFIED
// 1.1.0 FO: 0x004FF330 | RVA: 0x004FFF30 | VA: 0x008FFF30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlKlauser::setHead(cPlKlauser *this, int a2, _DWORD *a3)
{
  cModelInfo *v4; // eax

  if ( this->Body_7E4->m_pHead_24 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    v4 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)a2, (uint32_t)a3);
    if ( v4 )
      cModel::addModel(this, v4);
  }
}

//======================================================================
// cObjWep::setDisp_mb
// FO: 0x004FE120 | RVA: 0x004FED20 | VA: 0x008FED20 | address: VERIFIED
// 1.1.0 FO: 0x004FF390 | RVA: 0x004FFF90 | VA: 0x008FFF90 | code: same
// called by: pl_R1_KlauserAttack
//======================================================================
void __usercall cObjWep::setDisp_mb(cPlKlauser *a2@<edx>, bool onoff@<cl>)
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
      cObjWep::setDisp(a2->Wep_7D8->m_pWepHand_38, 1, onoff);
      break;
    default:
      cObjWep::setDisp(a2->Wep_7D8->m_pWep_34, 1, onoff);
      break;
  }
}

//======================================================================
// pl_R1_KlauserAttack
// FO: 0x004FE1B0 | RVA: 0x004FEDB0 | VA: 0x008FEDB0 | address: VERIFIED
// 1.1.0 FO: 0x004FF420 | RVA: 0x00500020 | VA: 0x00900020 | code: same
// address taken by: cPlKlauser::checkXbutton
//======================================================================
void __cdecl pl_R1_KlauserAttack(cPlKlauser *pEm)
{
  cPlBody *Body_7E4; // eax
  char lo; // cl

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x8E]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      pEm->prno0_8FC = 0xA;
      pG->Flags_STATUS_3_5028[0] |= STA_KLAUSER_TRANSFORM;
      pEm->transTimer_900 = -1.0;
      pEm->Neck_7DC->dword14 = 0;
      cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 0x1Eu, &pEm->pos_94, 1000.0, 2000.0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, 0xAu, ESP_CORE_FLAG_NONE, 0x3Fu, pEm, 0);
      SndCall(1u, 0x51u, &pEm->pos_94, 0, 0, 0);
      SndCall(1u, 0x52u, &pEm->pos_94, 0, 0, 0);
      pEm->Wep_7D8->m_pWep_34->cObjWep__interrupt(pEm->Wep_7D8->m_pWep_34);
      cObjWep::setDisp_mb(pEm, 0);
      Body_7E4 = pEm->Body_7E4;
      if ( Body_7E4->m_pKnife_2C )
        Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
      pEm->r_no_2_FE = 1;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( cModel::motionMove(pEm) )
        pEm->r_no_2_FE = 0xA;
      return;
    case 0xAu:
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x8F]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      pEm->r_no_2_FE = 0xB;
      return;
    case 0xBu:
      lo = Key.btn_on_18.lo;
      if ( (Key.btn_on_18.lo & 4) != 0 )
      {
        pEm->ang_A0.y = pEm->ang_A0.y - cPlayer::SPEED_WALK_TURN;
        lo = Key.btn_on_18.lo;
      }
      if ( (lo & 8) != 0 )
        pEm->ang_A0.y = cPlayer::SPEED_WALK_TURN + pEm->ang_A0.y;
      cModel::motionMove(pEm);
      if ( (Key.btn_trg_20.lo & 0x80) != 0 )
      {
        pEm->r_no_2_FE = 0x14;
      }
      else if ( KeyTrgCheck_0(KEY_CANCEL|KEY_ASHLEY) )
      {
        pEm->r_no_2_FE = 0x1E;
      }
      return;
    case 0x14u:
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x90]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV2);
      cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x80u);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, 0xBu, ESP_CORE_FLAG_NONE, 0x3Fu, pEm, 0);
      SndCall(1u, 0x35u, &pEm->pos_94, 0, 0, 0);
      SndCall(1u, 0x53u, &pEm->pos_94, 0, 0, 0);
      pEm->r_no_2_FE = 0x15;
      goto LABEL_17;
    case 0x15u:
LABEL_17:
      if ( pEm->Motion_1D8.Seq_frame_B8 <= 15.0 )
        PlWepHitCheck2(0, &pEm->pos_94, &pEm->pos_94, 0x2Du, 0, 3000.0);
      if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 30.0) )
      {
        pEm->prno0_8FC = 0x14;
        pG->Flags_STATUS_3_5028[0] &= ~STA_KLAUSER_TRANSFORM;
      }
      if ( cModel::motionMove(pEm) )
      {
        cDmgInfo::clear(&pEm->m_DmgInfo_328);
        cObjWep::setDisp_mb(pEm, 1);
        cAtariInfo::setPriority(&pEm->atari_2B4, PRI_NORMAL);
        EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm);
        pEm->transTimer_900 = 1350.0;
        pEm->transTimer_900 = 1.0 - pG->deltaTime_70 + 1350.0;
        *(_DWORD *)&pEm->r_no_0_FC = 0;
      }
      return;
    case 0x1Eu:
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x8D]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      pEm->prno0_8FC = 0x14;
      pG->Flags_STATUS_3_5028[0] &= ~STA_KLAUSER_TRANSFORM;
      pEm->transTimer_900 = 1.0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pEm);
      cObjWep::setDisp_mb(pEm, 1);
      pEm->r_no_2_FE = 0x1F;
      goto LABEL_24;
    case 0x1Fu:
LABEL_24:
      if ( cModel::motionMove(pEm) )
        *(_DWORD *)&pEm->r_no_0_FC = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// cPlKlauser::checkXbutton
// FO: 0x004FE720 | RVA: 0x004FF320 | VA: 0x008FF320 | address: VERIFIED
// 1.1.0 FO: 0x004FF990 | RVA: 0x00500590 | VA: 0x00900590 | code: same
// called by: nobody found
//======================================================================
int __thiscall cPlKlauser::checkXbutton(cPlKlauser *this)
{
  if ( (Key.btn_trg_20.lo & KEY_ASHLEY) == 0
    || (pG->Flags_STATUS_3_5028[0] & STA_KLAUSER_TRANSFORM) != 0
    || !FixedFrame::operator==(&this->transTimer_900, 0) )
  {
    return 0;
  }
  this->pFuncAux_78C = (void (__cdecl *)(cPlayer *))pl_R1_KlauserAttack;
  *(_DWORD *)&this->r_no_0_FC = 0xA00;
  return 1;
}

//======================================================================
// cPlKlauser::cPlKlauser
// FO: 0x004FE790 | RVA: 0x004FF390 | VA: 0x008FF390 | address: VERIFIED
// 1.1.0 FO: 0x004FFA00 | RVA: 0x00500600 | VA: 0x00900600 | code: same
// called by: Pl0aInit, newPlKlauser_4FF4F0
//======================================================================
cPlKlauser *__thiscall cPlKlauser::cPlKlauser(cPlKlauser *this)
{
  cPlayer *v2; // ecx

  cPlayer::cPlayer(this);
  this->__vftable = (cPlayer_vtbl *)&cPlKlauser::`vftable';
  this->transTimer_900 = 0.0;
  *(float *)&this->texCtr_904 = 0.0;
  cPlayer::init0(this);
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlKlauser::setModel(this);
  cPlayer::weaponRelease(this);
  cPlayer::weaponLoad(this, pG->weapon_no_4FC0, pG->weapon_type_4FC1);
  cPlayer::weaponInit(this);
  cPlayer::init1(this);
  cPlKlauser::setMotion(this);
  cPlayer::startUp(v2);
  this->Motion2_82C.Seq_speed_C0 = 1.0;
  this->trno0_824 = 0;
  this->Motion2_82C.fcvDataPtr_0 = 0;
  this->prno0_8FC = 0;
  this->transTimer_900 = 1.0;
  pG->Flags_STATUS_3_5028[0] &= ~STA_KLAUSER_TRANSFORM;
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}
// 50067C: variable 'v2' is possibly undefined
// 730564: using guessed type void *cPlKlauser::`vftable';

//======================================================================
// cPlKlauser::cPlKlauser_dtor_0
// FO: 0x004FE8B0 | RVA: 0x004FF4B0 | VA: 0x008FF4B0 | address: VERIFIED
// 1.1.0 FO: 0x004FFB20 | RVA: 0x00500720 | VA: 0x00900720 | code: same
// GameCube name: cPlKlauser::~cPlKlauser
// called by: nobody found
//======================================================================
void __thiscall cPlKlauser::cPlKlauser_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cPlKlauser::cPlKlauser_dtor
// FO: 0x004FE8D0 | RVA: 0x004FF4D0 | VA: 0x008FF4D0 | address: VERIFIED
// 1.1.0 FO: 0x004FFB40 | RVA: 0x00500740 | VA: 0x00900740 | code: same
// GameCube name: cPlKlauser::~cPlKlauser
// called by: nobody found
//======================================================================
cPlKlauser *__thiscall cPlKlauser::cPlKlauser_dtor(cPlKlauser *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// newPlKlauser_4FF4F0
// FO: 0x004FE8F0 | RVA: 0x004FF4F0 | VA: 0x008FF4F0 | address: VERIFIED
// 1.1.0 FO: 0x004FFB60 | RVA: 0x00500760 | VA: 0x00900760 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cPlKlauser *__stdcall newPlKlauser_4FF4F0(cPlKlauser *a1)
{
  if ( a1 )
    return cPlKlauser::cPlKlauser(a1);
  else
    return 0;
}

//======================================================================
// Pl0aInit
// FO: 0x004FE910 | RVA: 0x004FF510 | VA: 0x008FF510 | address: VERIFIED
// 1.1.0 FO: 0x004FFB80 | RVA: 0x00500780 | VA: 0x00900780 | code: same
// address taken by: prologPl_klauser
//======================================================================
cPlKlauser *__cdecl Pl0aInit(cPlKlauser *a1)
{
  cPlKlauser *result; // eax

  if ( a1 )
    return cPlKlauser::cPlKlauser(a1);
  return result;
}

