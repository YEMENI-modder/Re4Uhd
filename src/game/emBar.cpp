// game/emBar.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x001AF400 .. 0x002F83F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmBar_R0_move_tbl[2])(cEmBar *pEm) = { &emBar_R0_Init, &emBar_R0_Move }; // EXE VA 0x00C12598 (1.1.0: 0x00C15D78) LIKELY
void (__cdecl *EmBar_R1_move_tbl[2])(cEmBar *pEm) = { &emBar_R1_Set, &emBar_R1_Break }; // EXE VA 0x00C125A8 (1.1.0: 0x00C15D88) LIKELY

//======================================================================
// cEmBar::cEmBar_0
// FO: 0x001AF400 | RVA: 0x001B0000 | VA: 0x005B0000 | address: VERIFIED
// 1.1.0 FO: 0x001AF530 | RVA: 0x001B0130 | VA: 0x005B0130 | code: same
// called by: nobody found
//======================================================================
cEmBar *__thiscall cEmBar::cEmBar_0(cEmBar *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmBar::`vftable';
  return this;
}

//======================================================================
// cEmBar::cEmBar_dtor_0
// FO: 0x001AF440 | RVA: 0x001B0040 | VA: 0x005B0040 | address: VERIFIED
// 1.1.0 FO: 0x001AF570 | RVA: 0x001B0170 | VA: 0x005B0170 | code: same
// GameCube name: cEmBar::~cEmBar
// called by: nobody found
//======================================================================
void __thiscall cEmBar::cEmBar_dtor_0(cEmBar *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmBar::cEmBar_dtor
// FO: 0x001AF460 | RVA: 0x001B0060 | VA: 0x005B0060 | address: VERIFIED
// 1.1.0 FO: 0x001AF590 | RVA: 0x001B0190 | VA: 0x005B0190 | code: same
// GameCube name: cEmBar::~cEmBar
// called by: nobody found
//======================================================================
cEmBar *__thiscall cEmBar::cEmBar_dtor(cEmBar *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emBarSetBreak
// FO: 0x002F79D0 | RVA: 0x002F85D0 | VA: 0x006F85D0 | address: VERIFIED
// 1.1.0 FO: 0x002F8330 | RVA: 0x002F8F30 | VA: 0x006F8F30 | code: same
// called by: emBarDmCk
//======================================================================
int __usercall emBarSetBreak@<eax>(int a1@<ecx>, cEmBar *a2@<esi>)
{
  int result; // eax
  int v3; // ecx

  a2->hp_324 = 0;
  result = a2->Eff_id_528;
  if ( (_BYTE)result != 0xFF )
  {
    v3 = a1 - 1;
    if ( !v3 )
    {
      EstSet_0(0, 0xFFFFFFFF, &a2->pos_94, &a2->ang_A0, (unsigned __int8)result, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      goto LABEL_7;
    }
    if ( v3 != 1 )
    {
      EstSet_0(0, 0xFFFFFFFF, &a2->pos_94, &a2->ang_A0, (unsigned __int8)result, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
LABEL_7:
      result = SndCall(6u, 8u, &a2->pos_94, 0, 0, a2);
      goto LABEL_8;
    }
    EstSet_0(0, 0xFFFFFFFF, &a2->pos_94, &a2->ang_A0, (unsigned __int8)result, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    result = SndCall(6u, 7u, &a2->pos_94, 0, 0, a2);
  }
LABEL_8:
  a2->be_flag_4 &= ~2u;
  *(_DWORD *)&a2->r_no_0_FC = 0x101;
  return result;
}

//======================================================================
// emBar_R0_Init
// FO: 0x002F7A90 | RVA: 0x002F8690 | VA: 0x006F8690 | address: VERIFIED
// 1.1.0 FO: 0x002F83F0 | RVA: 0x002F8FF0 | VA: 0x006F8FF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBar_R0_Init(cEmBar *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emBar_R0_Move
// FO: 0x002F7AB0 | RVA: 0x002F86B0 | VA: 0x006F86B0 | address: VERIFIED
// 1.1.0 FO: 0x002F8410 | RVA: 0x002F9010 | VA: 0x006F9010 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBar_R0_Move(cEmBar *pEm)
{
  EmBar_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// plemEscape
// FO: 0x002F7AE0 | RVA: 0x002F86E0 | VA: 0x006F86E0 | address: VERIFIED
// 1.1.0 FO: 0x002F8440 | RVA: 0x002F9040 | VA: 0x006F9040 | code: same
// address taken by: emBarActEscape
//======================================================================
void __cdecl plemEscape(cPlayer *pEm)
{
  cEm *pEmCatch_3C0; // edi

  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch_3C0[1].Wall_norm_11C.x),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// emBar_R1_Break
// FO: 0x002F7BC0 | RVA: 0x002F87C0 | VA: 0x006F87C0 | address: VERIFIED
// 1.1.0 FO: 0x002F8520 | RVA: 0x002F9120 | VA: 0x006F9120 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBar_R1_Break(cEmBar *pEm)
{
  uint16_t *EtcFlgPtr; // eax

  if ( !pEm->r_no_2_FE )
  {
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_52A, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
    pEm->hp_324 = 0;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emBarYarareInit
// FO: 0x002F7C30 | RVA: 0x002F8830 | VA: 0x006F8830 | address: VERIFIED
// 1.1.0 FO: 0x002F8590 | RVA: 0x002F9190 | VA: 0x006F9190 | code: same
// called by: SetBar
//======================================================================
void __usercall emBarYarareInit(cEmBar *pEm@<eax>)
{
  float w; // [esp+Ch] [ebp-18h]
  float extent; // [esp+14h] [ebp-10h]
  float v3; // [esp+20h] [ebp-4h]
  float v4; // [esp+20h] [ebp-4h]
  float y; // [esp+20h] [ebp-4h]

  v3 = pEm->Size_z_520 * 0.5 + 50.0;
  extent = v3;
  v4 = pEm->Size_x_518 * 0.5 + 50.0;
  w = v4;
  y = 0.5 * -pEm->Size_y_51C;
  YarareInitCube(pEm, 0.0, y, 0.0, w, pEm->Size_y_51C, extent, 0, 1u);
}

//======================================================================
// cEmBar::setBreak
// FO: 0x002F7CD0 | RVA: 0x002F88D0 | VA: 0x006F88D0 | address: VERIFIED
// 1.1.0 FO: 0x002F8630 | RVA: 0x002F9230 | VA: 0x006F9230 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBar::setBreak(cEmBar *this)
{
  int Eff_id_528; // eax

  if ( this->hp_324 > 0 )
  {
    this->hp_324 = 0;
    Eff_id_528 = this->Eff_id_528;
    if ( (_BYTE)Eff_id_528 != 0xFF )
    {
      EstSet_0(
        0,
        0xFFFFFFFF,
        &this->pos_94,
        &this->ang_A0,
        (unsigned __int8)Eff_id_528,
        0,
        ESP_CORE_FLAG_NONE,
        0,
        0,
        0);
      SndCall(6u, 8u, &this->pos_94, 0, 0, this);
    }
    this->be_flag_4 &= ~2u;
    *(_DWORD *)&this->r_no_0_FC = 0x101;
  }
}

//======================================================================
// cEmBar::setDelete
// FO: 0x002F7D60 | RVA: 0x002F8960 | VA: 0x006F8960 | address: VERIFIED
// 1.1.0 FO: 0x002F86C0 | RVA: 0x002F92C0 | VA: 0x006F92C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBar::setDelete(cEmBar *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// cEmBar::setEff
// FO: 0x002F7D70 | RVA: 0x002F8970 | VA: 0x006F8970 | address: VERIFIED
// 1.1.0 FO: 0x002F86D0 | RVA: 0x002F92D0 | VA: 0x006F92D0 | code: same
// called by: Et42_init
//======================================================================
void __thiscall cEmBar::setEff(cEmBar *this, uint8_t eff_id)
{
  this->Eff_id_528 = eff_id;
}

//======================================================================
// cEmBar::setMotion
// FO: 0x002F7D90 | RVA: 0x002F8990 | VA: 0x006F8990 | address: VERIFIED
// 1.1.0 FO: 0x002F86F0 | RVA: 0x002F92F0 | VA: 0x006F92F0 | code: same
// called by: Et42_init
//======================================================================
void __thiscall cEmBar::setMotion(cEmBar *this, uint16_t *mot)
{
  this->Mot_524 = mot;
}

//======================================================================
// emBarHitCk
// FO: 0x002F7DB0 | RVA: 0x002F89B0 | VA: 0x006F89B0 | address: VERIFIED
// 1.1.0 FO: 0x002F8710 | RVA: 0x002F9310 | VA: 0x006F9310 | code: same
// called by: emBar_R1_Set
//======================================================================
BOOL __usercall emBarHitCk@<eax>(cEmBar *pEm@<esi>)
{
  float *v2; // edi
  int Eff_id_528; // eax
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->hp_324 <= 0 )
    return 0;
  v2 = cModel::getPartsPtr(pEm, 0)->mat_C[0];
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  pEm->m_DmgInfo_328.m_Timer_5 = 1;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  if ( PlBombHitCk(&src, 500.0) )
    goto LABEL_13;
  if ( PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 500.0)
    || (src.x = -400.0,
        src.y = 0.0,
        src.z = 0.0,
        PSMTXMultVec((const float (*)[4])v2, &src, &src),
        PlBombHitCk(&src, 500.0)) )
  {
    pEm->hp_324 = 0;
    LOBYTE(Eff_id_528) = pEm->Eff_id_528;
    if ( (_BYTE)Eff_id_528 != 0xFF )
      goto LABEL_14;
    goto LABEL_15;
  }
  if ( PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 500.0)
    || (src.x = 400.0,
        src.y = 0.0,
        src.z = 0.0,
        PSMTXMultVec((const float (*)[4])v2, &src, &src),
        PlBombHitCk(&src, 500.0)) )
  {
    pEm->hp_324 = 0;
    LOBYTE(Eff_id_528) = pEm->Eff_id_528;
    if ( (_BYTE)Eff_id_528 != 0xFF )
      goto LABEL_14;
    goto LABEL_15;
  }
  if ( PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 500.0) )
  {
LABEL_13:
    pEm->hp_324 = 0;
    Eff_id_528 = pEm->Eff_id_528;
    if ( (_BYTE)Eff_id_528 != 0xFF )
    {
LABEL_14:
      EstSet_0(
        0,
        0xFFFFFFFF,
        &pEm->pos_94,
        &pEm->ang_A0,
        (unsigned __int8)Eff_id_528,
        2u,
        ESP_CORE_FLAG_NONE,
        0,
        0,
        0);
      SndCall(6u, 7u, &pEm->pos_94, 0, 0, pEm);
    }
LABEL_15:
    pEm->be_flag_4 &= ~2u;
    *(_DWORD *)&pEm->r_no_0_FC = 0x101;
    return 1;
  }
  pEm->m_DmgInfo_328.m_Timer_5 = 0;
  return 0;
}

//======================================================================
// emBarDmCk
// FO: 0x002F8070 | RVA: 0x002F8C70 | VA: 0x006F8C70 | address: VERIFIED
// 1.1.0 FO: 0x002F89D0 | RVA: 0x002F95D0 | VA: 0x006F95D0 | code: same
// called by: cEmBar::move
//======================================================================
void __usercall emBarDmCk(cEmBar *pEm@<eax>)
{
  uint8_t m_Wep_6; // al
  uint8_t Eff_id_528; // al

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0xE
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      switch ( m_Wep_6 )
      {
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          pEm->m_DmgInfo_328.m_Timer_5 = 0;
          break;
        default:
          break;
      }
      pEm->hp_324 = 0;
      switch ( m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0x10u:
        case 0x11u:
        case 0x15u:
        case 0x1Bu:
        case 0x1Du:
        case 0x26u:
        case 0x27u:
        case 0x28u:
        case 0x2Bu:
          goto LABEL_13;
        case 7u:
        case 8u:
        case 0x21u:
          if ( pEm->m_DmgInfo_328.m_Dist_mb_14 <= 36000000.0 )
            goto LABEL_17;
LABEL_13:
          pEm->hp_324 = 0;
          Eff_id_528 = pEm->Eff_id_528;
          if ( Eff_id_528 != 0xFF )
          {
            EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id_528, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
            SndCall(6u, 8u, &pEm->pos_94, 0, 0, pEm);
          }
          pEm->be_flag_4 &= ~2u;
          *(_DWORD *)&pEm->r_no_0_FC = 0x101;
          break;
        default:
LABEL_17:
          emBarSetBreak(1, pEm);
          break;
      }
    }
  }
}

//======================================================================
// cEmBar::move
// FO: 0x002F8240 | RVA: 0x002F8E40 | VA: 0x006F8E40 | address: VERIFIED
// 1.1.0 FO: 0x002F8BA0 | RVA: 0x002F97A0 | VA: 0x006F97A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBar::move(cEmBar *this)
{
  int r_no_0_FC; // eax

  emBarDmCk(this);
  r_no_0_FC = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmBar_R0_move_tbl[r_no_0_FC](this);
}

//======================================================================
// emBarActEscape
// FO: 0x002F8270 | RVA: 0x002F8E70 | VA: 0x006F8E70 | address: VERIFIED
// 1.1.0 FO: 0x002F8BD0 | RVA: 0x002F97D0 | VA: 0x006F97D0 | code: same
// address taken by: emBar_R1_Set
//======================================================================
void __cdecl emBarActEscape(cEmBar *ptr)
{
  ptr->Act_ck_529 = 1;
  SetPlDamage(ptr, plemEscape);
}

//======================================================================
// emBar_R1_Set
// FO: 0x002F82A0 | RVA: 0x002F8EA0 | VA: 0x006F8EA0 | address: VERIFIED
// 1.1.0 FO: 0x002F8C00 | RVA: 0x002F9800 | VA: 0x006F9800 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBar_R1_Set(cEmBar *pEm)
{
  double v2; // st7
  float actionFuncParama; // [esp+14h] [ebp+8h]
  float actionFuncParamb; // [esp+14h] [ebp+8h]

  if ( !pEm->r_no_2_FE )
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    pEm->Timer_40C = 0x1E;
    pEm->Act_ck_529 = 0;
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
  if ( pEm->l_pl_378 < 25000000.0 && !pEm->Act_ck_529 )
  {
    actionFuncParama = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
    v2 = actionFuncParama;
    if ( actionFuncParama < 0.0 )
    {
      actionFuncParamb = -v2;
      v2 = actionFuncParamb;
    }
    if ( v2 < 1.570796370506287 )
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        emBarActEscape,
        (int)pEm,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
  }
  emBarHitCk(pEm);
}

//======================================================================
// SetBar
// FO: 0x002F83F0 | RVA: 0x002F8FF0 | VA: 0x006F8FF0 | address: VERIFIED
// 1.1.0 FO: 0x002F8D50 | RVA: 0x002F9950 | VA: 0x006F9950 | code: same
// called by: Et42_init
//======================================================================
cEmBar *__cdecl SetBar(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t etc_no)
{
  cEmBar *v5; // esi
  int16_t hp_324; // ax
  uint16_t *EtcFlgPtr; // eax
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  v5 = (cEmBar *)cManager_cEm_::create(&EmMgr, 0x61u);
  if ( !v5 )
    return 0;
  if ( pPos )
    v5->pos_94 = *pPos;
  if ( pAng )
    v5->ang_A0 = *pAng;
  if ( !cModel::modelInit(v5, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetBar() failed.");
    cEmMgr::destroy(&EmMgr, v5);
    return 0;
  }
  EtcSetAddAmb(v5, ETC_AMB_BAR);
  v5->Size_x_518 = 3500.0;
  v5->Size_y_51C = 400.0;
  v5->Size_z_520 = 10.0;
  v5->Eff_id_528 = 0xFF;
  cAtariInfo::init0(&v5->atari_2B4, 0.0, 0.0, 0.0, 700.0, 400.0, 500.0, 500.0, 0, 2u, 0);
  v5->atari_2B4.m_flag_1A &= 0xFCFFu;
  emBarYarareInit(v5);
  hp_324 = v5->hp_324;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  a5.z = 2000.0;
  v5->hp_max_326 = hp_324;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  v5->target_offset0_388.x = 0.0;
  v5->target_offset0_388.y = 0.0;
  v5->target_offset0_388.z = 0.0;
  v5->target_parts0_394 = 0;
  v5->target_offset1_3F8.x = 0.0;
  v5->target_parts1_404 = 0;
  v5->target_offset1_3F8.y = 0.0;
  v5->target_offset1_3F8.z = 0.0;
  cEm::setStatus(v5, EM_STATUS_LOCKOFF);
  cEm::setStatus(v5, EM_STATUS_ASHLEY_NO_HELP);
  v5->be_flag_4 &= 0xFEFFFFEF;
  v5->hp_324 = 0x3E8;
  v5->Etc_no_52A = etc_no;
  v5->Be_flg_408 = 0;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    v5->hp_324 = 0;
  if ( v5->hp_324 > 0 )
    *(_DWORD *)&v5->r_no_0_FC = 1;
  else
    *(_DWORD *)&v5->r_no_0_FC = 0x101;
  return v5;
}

