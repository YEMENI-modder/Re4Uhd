// game/emBarred.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x001AF280 .. 0x006FC0B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmBarred_R1_move_tbl[4])(cEmBarred *pEm) = { &emBarred_R1_Set, &emBarred_R1_Open, &emBarred_R1_Close, &emBarred_R1_Break }; // EXE VA 0x00C0043C (1.1.0: 0x00C0143C) LIKELY
float flt_801450 = 1.5707964; // weak | EXE VA 0x00C00450 (1.1.0: 0x00C01450) VERIFIED
float flt_8570C8; // weak | EXE VA 0x00C53848 (1.1.0: 0x00C570C8) VERIFIED

//======================================================================
// cEmBarred::cEmBarred_0
// FO: 0x001AF280 | RVA: 0x001AFE80 | VA: 0x005AFE80 | address: VERIFIED
// 1.1.0 FO: 0x001AF3B0 | RVA: 0x001AFFB0 | VA: 0x005AFFB0 | code: same
// called by: nobody found
//======================================================================
cEmBarred *__thiscall cEmBarred::cEmBarred_0(cEmBarred *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmBarred::`vftable';
  return this;
}

//======================================================================
// cEmBarred::cEmBarred_dtor_0
// FO: 0x001AF2C0 | RVA: 0x001AFEC0 | VA: 0x005AFEC0 | address: VERIFIED
// 1.1.0 FO: 0x001AF3F0 | RVA: 0x001AFFF0 | VA: 0x005AFFF0 | code: same
// GameCube name: cEmBarred::~cEmBarred
// called by: nobody found
//======================================================================
void __thiscall cEmBarred::cEmBarred_dtor_0(cEmBarred *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmBarred::cEmBarred_dtor
// FO: 0x001AF2E0 | RVA: 0x001AFEE0 | VA: 0x005AFEE0 | address: VERIFIED
// 1.1.0 FO: 0x001AF410 | RVA: 0x001B0010 | VA: 0x005B0010 | code: same
// GameCube name: cEmBarred::~cEmBarred
// called by: nobody found
//======================================================================
cEmBarred *__thiscall cEmBarred::cEmBarred_dtor(cEmBarred *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emBarredDmCk
// FO: 0x001BD450 | RVA: 0x001BE050 | VA: 0x005BE050 | address: VERIFIED
// 1.1.0 FO: 0x001BD580 | RVA: 0x001BE180 | VA: 0x005BE180 | code: same
// called by: cEmBarred::move
//======================================================================
void __usercall emBarredDmCk(cEmBarred *pEm@<esi>)
{
  cEmBarred *m_pDamageYarare_18; // ecx
  bool v2; // c0
  bool v3; // c3
  uint8_t m_Wep_6; // al
  double y; // st7
  cParts *PartsPtr; // edi
  uint16_t *EtcFlgPtr; // eax
  uint8_t v8; // al
  uint8_t Eff_id_655; // al
  float a4; // [esp+4h] [ebp-24h]
  cEmBarred *v11; // [esp+10h] [ebp-18h]
  float v12; // [esp+14h] [ebp-14h]
  float v13; // [esp+14h] [ebp-14h]
  Vec pAng; // [esp+18h] [ebp-10h] BYREF

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_pDamageYarare_18 = (cEmBarred *)pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    v2 = m_pDamageYarare_18->mat_C[1][3] > 36000000.0;
    v3 = 36000000.0 == m_pDamageYarare_18->mat_C[1][3];
    v11 = m_pDamageYarare_18;
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0xE
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      if ( m_Wep_6 == 0x10 )
        pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
      if ( pEm->type_101 == 6 && m_pDamageYarare_18 == (cEmBarred *)&pEm->yarare_344 && pEm->Eff_id_655 != 0xFF )
      {
        a4 = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
        if ( fabsf(a4) >= 1.570796370506287 )
          y = pEm->ang_A0.y + 3.141592741012573;
        else
          y = pEm->ang_A0.y;
        v12 = y;
        v13 = LIMIT_ANGLE(v12);
        pAng.x = 0.0;
        pAng.y = v13;
        pAng.z = 0.0;
        PartsPtr = cModel::getPartsPtr(pEm, 1);
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, pEm->Eff_id_655, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        LOWORD(v11->mat_C[1][2]) &= ~1u;
        PartsPtr->scale_AC.x = 0.0;
        PartsPtr->scale_AC.y = 0.0;
        PartsPtr->scale_AC.z = 0.0;
        SndCall(6u, 0x3Bu, &pEm->pos_94, 0, 0, pEm);
        EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_656, pG->curRoomId_4FAC);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 2u;
      }
      else
      {
        switch ( m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 5u:
          case 6u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xCu:
          case 0xDu:
          case 0xFu:
          case 0x10u:
          case 0x11u:
          case 0x12u:
          case 0x13u:
          case 0x1Bu:
          case 0x1Du:
          case 0x26u:
          case 0x27u:
          case 0x28u:
          case 0x29u:
          case 0x2Bu:
          case 0x2Cu:
          case 0x2Du:
            Eff_id_655 = pEm->Eff_id_655;
            if ( Eff_id_655 != 0xFF )
              EmDmBloodSet2(pEm, Eff_id_655, 0, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 7u:
          case 8u:
          case 0x21u:
            v8 = pEm->Eff_id_655;
            if ( v8 != 0xFF )
              EmDmBloodSet2(pEm, v8, !v2 && !v3, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          default:
            return;
        }
      }
    }
  }
}

//======================================================================
// cEmBarred::setOpen
// FO: 0x001BD770 | RVA: 0x001BE370 | VA: 0x005BE370 | address: VERIFIED
// 1.1.0 FO: 0x001BD8A0 | RVA: 0x001BE4A0 | VA: 0x005BE4A0 | code: same
// called by: R208Main, R20cDoorOpenMain, emBarred_R1_Close, emBarred_R1_Set, emSwitch_R1_Open, r201_setSwitchEnv, r204_door_move, r206_auto_door_ck (+5 more)
//======================================================================
void __thiscall cEmBarred::setOpen(cEmBarred *this, uint8_t mode)
{
  uint8_t r_no_1_FD; // al

  if ( this->Status_644 != 1 )
  {
    r_no_1_FD = this->r_no_1_FD;
    if ( r_no_1_FD != 1 && r_no_1_FD != 3 )
    {
      this->Status_644 = 0;
      this->Open_flag_648 = 1;
      this->r_no_2_FE = 0;
      *(_WORD *)&this->r_no_0_FC = 0x101;
      this->r_no_3_FF = mode;
    }
  }
}

//======================================================================
// cEmBarred::setClose
// FO: 0x001BD7D0 | RVA: 0x001BE3D0 | VA: 0x005BE3D0 | address: VERIFIED
// 1.1.0 FO: 0x001BD900 | RVA: 0x001BE500 | VA: 0x005BE500 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352, R208Main, emBarred_R1_Set, emSwitch_R1_Close, r201_setSwitchEnv, r206_auto_door_ck, r230_setSwitchEnv_mb
//======================================================================
void __thiscall cEmBarred::setClose(cEmBarred *this, uint8_t mode)
{
  uint8_t r_no_1_FD; // al

  if ( this->Status_644 != 2 )
  {
    r_no_1_FD = this->r_no_1_FD;
    if ( r_no_1_FD != 2 && r_no_1_FD != 3 )
    {
      this->Status_644 = 0;
      this->Open_flag_648 = 0;
      this->r_no_2_FE = 0;
      *(_WORD *)&this->r_no_0_FC = 0x201;
      this->r_no_3_FF = mode;
    }
  }
}

//======================================================================
// cEmBarred::setOpened
// FO: 0x001BD830 | RVA: 0x001BE430 | VA: 0x005BE430 | address: VERIFIED
// 1.1.0 FO: 0x001BD960 | RVA: 0x001BE560 | VA: 0x005BE560 | code: same
// called by: R201Init, R204Init, R20cDoorOpenCancel, R20cExecShootInit, R230Init, R50fInit, cEmSwitch::setBarred, cEmSwitch::setBarred2nd (+2 more)
//======================================================================
void __thiscall cEmBarred::setOpened(cEmBarred *this)
{
  double v2; // st7

  if ( this->r_no_1_FD != 3 )
  {
    v2 = this->St_pos_61C.y + 2500.0;
    this->Status_644 = 1;
    this->Open_flag_648 = 1;
    this->pos_94.y = v2;
    SndStop(this->Seid_64C, 0);
    *(_DWORD *)&this->r_no_0_FC = 1;
  }
}

//======================================================================
// cEmBarred::setClosed
// FO: 0x001BD890 | RVA: 0x001BE490 | VA: 0x005BE490 | address: VERIFIED
// 1.1.0 FO: 0x001BD9C0 | RVA: 0x001BE5C0 | VA: 0x005BE5C0 | code: same
// called by: R201Init, R204Init, R208Init, R20cExecShootInit, R214Init, R230Init, R239Init, R30dInit (+8 more)
//======================================================================
void __thiscall cEmBarred::setClosed(cEmBarred *this)
{
  float x; // eax

  if ( this->r_no_1_FD != 3 )
  {
    x = this->St_pos_61C.x;
    this->Status_644 = 2;
    this->Open_flag_648 = 0;
    this->pos_94.x = x;
    this->pos_94.y = this->St_pos_61C.y;
    this->pos_94.z = this->St_pos_61C.z;
    SndStop(this->Seid_64C, 0);
    *(_DWORD *)&this->r_no_0_FC = 1;
  }
}

//======================================================================
// cEmBarred::setLockMode
// FO: 0x001BD910 | RVA: 0x001BE510 | VA: 0x005BE510 | address: VERIFIED
// 1.1.0 FO: 0x001BDA40 | RVA: 0x001BE640 | VA: 0x005BE640 | code: same
// called by: R330EventS00End, R330EventS00Main, R330Init, R352Init, R40dInit, r307_checkPuzzleTerminal, r307_initPuzzle, r40d_execDoorLock (+1 more)
//======================================================================
void __thiscall cEmBarred::setLockMode(cEmBarred *this, uint8_t mode)
{
  this->Lock_mode_654 = mode;
}

//======================================================================
// cEmBarred::ckStatus
// FO: 0x001BD930 | RVA: 0x001BE530 | VA: 0x005BE530 | address: VERIFIED
// 1.1.0 FO: 0x001BDA60 | RVA: 0x001BE660 | VA: 0x005BE660 | code: same
// called by: R208Main, r206_auto_door_ck
//======================================================================
uint32_t __thiscall cEmBarred::ckStatus(cEmBarred *this)
{
  return this->Status_644;
}

//======================================================================
// cEmBarred::ckOpen
// FO: 0x001BD940 | RVA: 0x001BE540 | VA: 0x005BE540 | address: VERIFIED
// 1.1.0 FO: 0x001BDA70 | RVA: 0x001BE670 | VA: 0x005BE670 | code: same
// called by: R204Main
//======================================================================
BOOL __thiscall cEmBarred::ckOpen(cEmBarred *this)
{
  return this->Open_flag_648 != 0;
}

//======================================================================
// emBarred_R1_Open
// FO: 0x001BD950 | RVA: 0x001BE550 | VA: 0x005BE550 | address: VERIFIED
// 1.1.0 FO: 0x001BDA80 | RVA: 0x001BE680 | VA: 0x005BE680 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarred_R1_Open(cEmBarred *pEm)
{
  uint32_t v1; // eax
  uint8_t type_101; // al
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  bool v8; // c0
  bool v9; // c3
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st5
  double v14; // st6
  double v15; // st7
  double v16; // st7
  float v17; // [esp+Ch] [ebp-14h]
  float v18; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

  pEm->Status_644 = 0;
  pEm->Open_flag_648 = 1;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      SndStop(pEm->Seid_64C, 0);
      if ( !pEm->r_no_3_FF )
      {
        switch ( pEm->type_101 )
        {
          case 5u:
          case 6u:
          case 8u:
          case 9u:
            v1 = SndCall(6u, 0xFu, &pEm->pos_94, 0, 0, pEm);
            break;
          default:
            v1 = SndCall(6u, 0x24u, &pEm->pos_94, 0, 0, pEm);
            break;
        }
        pEm->Seid_64C = v1;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1u:
LABEL_8:
      type_101 = pEm->type_101;
      switch ( type_101 )
      {
        case 5u:
        case 6u:
          b.x = pG->deltaTime_70 * 100.0;
          b.y = 0.0;
          b.z = 0.0;
          PSMTXMultVecSR(pEm->mat_C, &b, &b);
          PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
          v3 = pEm->pos_94.x - pEm->St_pos_61C.x;
          v4 = v3 * v3;
          v5 = pEm->pos_94.y - pEm->St_pos_61C.y;
          v6 = v4;
          v7 = pEm->pos_94.z - pEm->St_pos_61C.z;
          v17 = v5 * v5 + v6 + v7 * v7;
          v8 = v17 < 1690000.0;
          v9 = v17 == 1690000.0;
          goto LABEL_10;
        case 8u:
        case 9u:
          b.x = pG->deltaTime_70 * 100.0;
          b.y = 0.0;
          b.z = 0.0;
          PSMTXMultVecSR(pEm->mat_C, &b, &b);
          PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
          v10 = pEm->pos_94.x - pEm->St_pos_61C.x;
          v11 = v10 * v10;
          v12 = pEm->pos_94.y - pEm->St_pos_61C.y;
          v13 = v11;
          v14 = pEm->pos_94.z - pEm->St_pos_61C.z;
          v18 = v12 * v12 + v13 + v14 * v14;
          v8 = v18 < 2890000.0;
          v9 = v18 == 2890000.0;
LABEL_10:
          if ( !v8 && !v9 )
          {
            pEm->Status_644 = 1;
            *(_DWORD *)&pEm->r_no_0_FC = 1;
          }
          break;
        default:
          if ( type_101 == 4 )
            v15 = pG->deltaTime_70 * 50.0;
          else
            v15 = pG->deltaTime_70 * 100.0;
          pEm->pos_94.y = v15 + pEm->pos_94.y;
          v16 = pEm->Height_628 + pEm->St_pos_61C.y;
          if ( pEm->pos_94.y > v16 )
          {
            ++pEm->r_no_2_FE;
            pEm->pos_94.y = v16;
          }
          break;
      }
      break;
    case 2u:
      if ( !pEm->r_no_3_FF )
      {
        SndStop(pEm->Seid_64C, 0);
        pEm->Seid_64C = SndCall(6u, 0x25u, &pEm->pos_94, 0, 0, pEm);
      }
      pEm->Timer_40C = 5.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_21;
    case 3u:
LABEL_21:
      pEm->pos_94.x = fRand1_1() * 20.0 + pEm->St_pos_61C.x;
      pEm->pos_94.y = fRand0_1() * 20.0 + pEm->St_pos_61C.y + pEm->Height_628;
      pEm->pos_94.z = fRand1_1() * 20.0 + pEm->St_pos_61C.z;
      if ( pEm->Timer_40C <= 0.0 )
      {
        pEm->pos_94 = pEm->St_pos_61C;
        pEm->pos_94.y = pEm->St_pos_61C.y + pEm->Height_628;
        pEm->Status_644 = 1;
        *(_DWORD *)&pEm->r_no_0_FC = 1;
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  pEm->matUpdate(pEm);
}

//======================================================================
// emBarred_R1_Break
// FO: 0x001BDE70 | RVA: 0x001BEA70 | VA: 0x005BEA70 | address: VERIFIED
// 1.1.0 FO: 0x001BDFA0 | RVA: 0x001BEBA0 | VA: 0x005BEBA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarred_R1_Break(cEmBarred *pEm)
{
  uint16_t *EtcFlgPtr; // eax

  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    pEm->atari_2B4.m_flag_1A &= ~(SAT_SCA_ENABLE|SAT_OBA_ENABLE);
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_656, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// cEmBarred::setEff
// FO: 0x001BDEF0 | RVA: 0x001BEAF0 | VA: 0x005BEAF0 | address: VERIFIED
// 1.1.0 FO: 0x001BE020 | RVA: 0x001BEC20 | VA: 0x005BEC20 | code: same
// called by: Et0f_init, Et1b_init, Et26_init, Et28_init, Et3a_init, Et43_init, Et4b_init, Et4c_init (+3 more)
//======================================================================
void __thiscall cEmBarred::setEff(cEmBarred *this, uint8_t eff_id)
{
  this->Eff_id_655 = eff_id;
}

//======================================================================
// cEmBarred::setBreak
// FO: 0x001BDF10 | RVA: 0x001BEB10 | VA: 0x005BEB10 | address: VERIFIED
// 1.1.0 FO: 0x001BE040 | RVA: 0x001BEC40 | VA: 0x005BEC40 | code: same
// called by: em32BreakBarred
//======================================================================
void __thiscall cEmBarred::setBreak(cEmBarred *this, Vec *pPos)
{
  double v3; // st7
  double y; // st7
  double v5; // st7
  unsigned int Eff_id_655; // eax
  float v7; // [esp+10h] [ebp-14h]
  float v8; // [esp+10h] [ebp-14h]
  float v9; // [esp+10h] [ebp-14h]
  float v10; // [esp+10h] [ebp-14h]
  Vec pAng; // [esp+14h] [ebp-10h] BYREF

  if ( this->hp_324 > 0 )
  {
    v7 = Muku(&this->pos_94, pPos, this->ang_A0.y, 3.1415927);
    v3 = v7;
    if ( v7 < 0.0 )
    {
      v8 = -v3;
      v3 = v8;
    }
    if ( v3 >= 1.570796370506287 )
      y = this->ang_A0.y + 3.141592741012573;
    else
      y = this->ang_A0.y;
    v9 = y;
    v5 = LIMIT_ANGLE(v9);
    Eff_id_655 = this->Eff_id_655;
    v10 = v5;
    pAng.x = 0.0;
    pAng.y = v10;
    pAng.z = 0.0;
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &pAng, Eff_id_655, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->hp_324 = 0;
    *(_DWORD *)&this->r_no_0_FC = 0x301;
  }
}

//======================================================================
// cEmBarred::setNoClose
// FO: 0x001BE050 | RVA: 0x001BEC50 | VA: 0x005BEC50 | address: VERIFIED
// 1.1.0 FO: 0x001BE180 | RVA: 0x001BED80 | VA: 0x005BED80 | code: same
// called by: R308Init
//======================================================================
void __thiscall cEmBarred::setNoClose(cEmBarred *this)
{
  this->be_flag_408 |= 1u;
}

//======================================================================
// cEmBarred::setDouble
// FO: 0x001BE060 | RVA: 0x001BEC60 | VA: 0x005BEC60 | address: VERIFIED
// 1.1.0 FO: 0x001BE190 | RVA: 0x001BED90 | VA: 0x005BED90 | code: same
// called by: R330Init, R352Init
//======================================================================
void __thiscall cEmBarred::setDouble(cEmBarred *this, cEmBarred *pBarred)
{
  if ( pBarred )
  {
    this->pBarred_650 = pBarred;
    pBarred->pBarred_650 = this;
  }
}

//======================================================================
// cEmBarred::setUnderCk
// FO: 0x001BE080 | RVA: 0x001BEC80 | VA: 0x005BEC80 | address: VERIFIED
// 1.1.0 FO: 0x001BE1B0 | RVA: 0x001BEDB0 | VA: 0x005BEDB0 | code: same
// called by: R30dInit
//======================================================================
void __thiscall cEmBarred::setUnderCk(cEmBarred *this)
{
  this->be_flag_408 |= 2u;
}

//======================================================================
// cFlag_cSat::FLAG_::clear_0
// FO: 0x001BE090 | RVA: 0x001BEC90 | VA: 0x005BEC90 | address: VERIFIED
// 1.1.0 FO: 0x001BE1C0 | RVA: 0x001BEDC0 | VA: 0x005BEDC0 | code: same
// called by: nobody found
//======================================================================
uint8_t *__thiscall cFlag_cSat::FLAG_::clear_0(uint8_t *this, cSat::FLAG a2)
{
  uint8_t *result; // eax

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// emBarredNearCk
// FO: 0x001BE0C0 | RVA: 0x001BECC0 | VA: 0x005BECC0 | address: VERIFIED
// 1.1.0 FO: 0x001BE1F0 | RVA: 0x001BEDF0 | VA: 0x005BEDF0 | code: same
// called by: emBarred_R1_Close, emBarred_R1_Set
//======================================================================
BOOL __usercall emBarredNearCk@<eax>(cEmBarred *pEm@<edx>)
{
  BOOL result; // eax
  double v2; // st7
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  uint32_t v8; // esi
  uint8_t *p_id_100; // ecx
  double v10; // st3
  double v11; // st5
  double v12; // st3
  double v13; // st4
  double v14; // st5
  float v15; // [esp+0h] [ebp-8h]
  float v16; // [esp+0h] [ebp-8h]
  float v17; // [esp+4h] [ebp-4h]

  switch ( pEm->type_101 )
  {
    case 5u:
    case 6u:
    case 8u:
    case 9u:
      if ( pEm->Lock_mode_654 )
        goto LABEL_3;
      if ( pEm->Status_644 == 1 )
        v2 = 12250000.0;
      else
        v2 = 6250000.0;
      v17 = v2;
      v3 = pEm->St_pos_61C.x - pPL->pos_94.x;
      v4 = v3 * v3;
      v5 = pEm->St_pos_61C.y - pPL->pos_94.y;
      v6 = v4;
      v7 = pEm->St_pos_61C.z - pPL->pos_94.z;
      v15 = v5 * v5 + v6 + v7 * v7;
      if ( v17 <= (double)v15 )
      {
        v8 = 0;
        if ( EmMgr.m_nArray_8 )
        {
          p_id_100 = &EmMgr.m_Array_4->id_100;
          while ( 1 )
          {
            if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1
              && *p_id_100 < 0x50u
              && *((__int16 *)p_id_100 + 0x112) > 0
              && p_id_100 + 0xFFFFFF00 != (uint8_t *)pEm )
            {
              v10 = pEm->St_pos_61C.x - *((float *)p_id_100 + 0xFFFFFFE5);
              v11 = v10 * v10;
              v12 = pEm->St_pos_61C.y - *((float *)p_id_100 + 0xFFFFFFE6);
              v13 = v11;
              v14 = pEm->St_pos_61C.z - *((float *)p_id_100 + 0xFFFFFFE7);
              v16 = v12 * v12 + v13 + v14 * v14;
              if ( v16 < (double)v17 )
                break;
            }
            ++v8;
            p_id_100 += EmMgr.m_blockSize_C;
            if ( v8 >= EmMgr.m_nArray_8 )
              goto LABEL_17;
          }
          result = 1;
        }
        else
        {
LABEL_17:
          result = 0;
        }
      }
      else
      {
        result = 1;
      }
      break;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// emBarredUnderCk
// FO: 0x001BE270 | RVA: 0x001BEE70 | VA: 0x005BEE70 | address: VERIFIED
// 1.1.0 FO: 0x001BE3A0 | RVA: 0x001BEFA0 | VA: 0x005BEFA0 | code: same
// called by: emBarred_R1_Close
//======================================================================
BOOL __usercall emBarredUnderCk@<eax>(cEmBarred *pEm@<edi>)
{
  uint32_t v2; // esi
  cEmBarred *v3; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  float v5; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float m[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( (pEm->be_flag_408 & 2) == 0 )
    return 0;
  switch ( pEm->type_101 )
  {
    case 5u:
    case 6u:
    case 8u:
    case 9u:
      return 0;
    default:
      v5 = pEm->pos_94.y - pEm->St_pos_61C.y;
      if ( v5 > 2200.0 )
        return 0;
      PSMTXRotRad(m, 0x79, pEm->ang_A0.y);
      TransMatrix(m, &pEm->St_pos_61C);
      PSMTXInverse(m, m);
      PSMTXMultVec(m, &pPL->pos_94, &dst);
      if ( -pEm->Width_62C < dst.x
        && pEm->Width_62C > (double)dst.x
        && dst.y > -100.0
        && dst.y < 100.0
        && dst.z > -200.0
        && dst.z < 200.0 )
      {
        return 1;
      }
      if ( pSUB )
      {
        PSMTXMultVec(m, &pSUB->pos_94, &dst);
        if ( -pEm->Width_62C < dst.x
          && pEm->Width_62C > (double)dst.x
          && dst.y > -100.0
          && dst.y < 100.0
          && dst.z > -200.0
          && dst.z < 2100.0 )
        {
          return 1;
        }
      }
      v2 = 0;
      if ( !EmMgr.m_nArray_8 )
        return 0;
      break;
  }
  do
  {
    v3 = (cEmBarred *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1 && v3->id_100 < 0x50u && v3->hp_324 > 0 && v3 != pEm && (be_flag_4 & 2) != 0 )
    {
      PSMTXMultVec(m, &v3->pos_94, &dst);
      if ( -pEm->Width_62C < dst.x
        && pEm->Width_62C > (double)dst.x
        && dst.y > -100.0
        && dst.y < 100.0
        && dst.z > -200.0
        && dst.z < 200.0 )
      {
        return 1;
      }
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  return 0;
}

//======================================================================
// cFlag_cSat::FLAG_::clear
// FO: 0x001BE5F0 | RVA: 0x001BF1F0 | VA: 0x005BF1F0 | address: VERIFIED
// 1.1.0 FO: 0x001BE720 | RVA: 0x001BF320 | VA: 0x005BF320 | code: same
// called by: nobody found
//======================================================================
void __thiscall cFlag_cSat::FLAG_::clear(uint8_t *this, cSat::FLAG a2)
{
  if ( a2 < 8 )
    *this &= ~(1 << a2);
}

//======================================================================
// cSat::setEnable
// FO: 0x001BE620 | RVA: 0x001BF220 | VA: 0x005BF220 | address: VERIFIED
// 1.1.0 FO: 0x001BE750 | RVA: 0x001BF350 | VA: 0x005BF350 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSat::setEnable(cSat *this)
{
  this->m_Flag_2A |= 4u;
}

//======================================================================
// cSat::setDisable
// FO: 0x001BE630 | RVA: 0x001BF230 | VA: 0x005BF230 | address: VERIFIED
// 1.1.0 FO: 0x001BE760 | RVA: 0x001BF360 | VA: 0x005BF360 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSat::setDisable(cSat *this)
{
  this->m_Flag_2A &= ~4u;
}

//======================================================================
// emBarred_R1_Set
// FO: 0x001BE640 | RVA: 0x001BF240 | VA: 0x005BF240 | address: VERIFIED
// 1.1.0 FO: 0x001BE770 | RVA: 0x001BF370 | VA: 0x005BF370 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarred_R1_Set(cEmBarred *pEm)
{
  uint8_t type_101; // al
  cEmBarred *pBarred_650; // ecx
  cEmBarred *v3; // ecx

  pEm->matUpdate(pEm);
  if ( !pEm->r_no_2_FE )
  {
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  type_101 = pEm->type_101;
  if ( type_101 == 5 || type_101 == 6 || type_101 == 8 || type_101 == 9 )
  {
    if ( emBarredNearCk(pEm) )
    {
      pEm->Timer_40C = 0.0;
      if ( pEm->Status_644 != 1 && !pEm->Lock_mode_654 )
      {
        pEm->Status_644 = 0;
        pEm->Open_flag_648 = 1;
        *(_DWORD *)&pEm->r_no_0_FC = 0x101;
        pBarred_650 = pEm->pBarred_650;
        if ( pBarred_650 )
          cEmBarred::setOpen(pBarred_650, 1u);
      }
    }
    else if ( (pEm->be_flag_408 & 1) == 0 )
    {
      pEm->Timer_40C = pG->deltaTime_70 + pEm->Timer_40C;
      if ( pEm->Status_644 == 1 && pEm->Timer_40C > 30.0 && !pEm->Lock_mode_654 )
      {
        pEm->Status_644 = 0;
        pEm->Open_flag_648 = 0;
        *(_DWORD *)&pEm->r_no_0_FC = 0x201;
        v3 = pEm->pBarred_650;
        if ( v3 )
          cEmBarred::setClose(v3, 1u);
      }
    }
  }
}

//======================================================================
// emBarred_R1_Close
// FO: 0x001BE790 | RVA: 0x001BF390 | VA: 0x005BF390 | address: VERIFIED
// 1.1.0 FO: 0x001BE8C0 | RVA: 0x001BF4C0 | VA: 0x005BF4C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarred_R1_Close(cEmBarred *pEm)
{
  double v1; // st7
  uint32_t Seid_64C; // eax
  uint32_t v3; // eax
  uint8_t type_101; // al
  float z; // eax
  double v6; // st6
  double y; // st7
  cEmBarred *pBarred_650; // ecx
  uint8_t Eff_id_655; // al
  uint8_t v10; // al
  cEmBarred *v11; // edi
  float v12; // [esp+10h] [ebp-14h]
  float scale; // [esp+10h] [ebp-14h]
  float v14; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  pEm->Status_644 = 0;
  pEm->Open_flag_648 = 0;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      if ( pEm->type_101 == 4 )
        v1 = -10.0;
      else
        v1 = -50.0;
      Seid_64C = pEm->Seid_64C;
      pEm->TmpF_410 = v1;
      SndStop(Seid_64C, 0);
      if ( !pEm->r_no_3_FF )
      {
        switch ( pEm->type_101 )
        {
          case 5u:
          case 6u:
          case 8u:
          case 9u:
            v3 = SndCall(6u, 0xFu, &pEm->pos_94, 0, 0, pEm);
            break;
          default:
            v3 = SndCall(6u, 0x24u, &pEm->pos_94, 0, 0, pEm);
            break;
        }
        pEm->Seid_64C = v3;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_11;
    case 1u:
LABEL_11:
      type_101 = pEm->type_101;
      switch ( type_101 )
      {
        case 5u:
        case 6u:
        case 8u:
        case 9u:
          PSVECSubtract(&pEm->St_pos_61C, &pEm->pos_94, &b);
          v12 = b.z * b.z + b.y * b.y + b.x * b.x;
          if ( v12 > 10000.0 )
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
            scale = pG->deltaTime_70 * 100.0;
            PSVECScale(&b, &b, scale);
            PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
          }
          else
          {
            pEm->pos_94.x = pEm->St_pos_61C.x;
            pEm->pos_94.y = pEm->St_pos_61C.y;
            z = pEm->St_pos_61C.z;
            ++pEm->r_no_2_FE;
            pEm->pos_94.z = z;
          }
          break;
        default:
          v14 = pG->deltaTime_70 * pEm->TmpF_410 + pEm->pos_94.y;
          pEm->pos_94.y = v14;
          pEm->pos_94.y = v14 + pG->deltaTime_70 * pEm->TmpF_410;
          if ( type_101 == 4 )
            v6 = pG->deltaTime_70 * 10.0;
          else
            v6 = pG->deltaTime_70 * 15.0;
          pEm->TmpF_410 = pEm->TmpF_410 - v6;
          if ( pEm->St_pos_61C.y > (double)pEm->pos_94.y )
          {
            y = pEm->St_pos_61C.y;
            ++pEm->r_no_2_FE;
            pEm->pos_94.y = y;
          }
          break;
      }
      if ( emBarredUnderCk(pEm) )
      {
        pEm->Status_644 = 0;
        pEm->Open_flag_648 = 1;
        *(_DWORD *)&pEm->r_no_0_FC = 0x101;
        pBarred_650 = pEm->pBarred_650;
        if ( pBarred_650 )
          cEmBarred::setOpen(pBarred_650, 1u);
      }
      break;
    case 2u:
      switch ( pEm->type_101 )
      {
        case 5u:
        case 6u:
        case 8u:
        case 9u:
          break;
        default:
          if ( !pEm->r_no_3_FF )
          {
            SndStop(pEm->Seid_64C, 0);
            pEm->Seid_64C = SndCall(6u, 0x27u, &pEm->pos_94, 0, 0, pEm);
          }
          break;
      }
      switch ( pEm->type_101 )
      {
        case 5u:
        case 6u:
        case 8u:
        case 9u:
          break;
        default:
          Eff_id_655 = pEm->Eff_id_655;
          if ( Eff_id_655 != 0xFF )
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id_655, 2u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          break;
      }
      pEm->Timer_40C = 5.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_35;
    case 3u:
LABEL_35:
      pEm->pos_94.x = fRand1_1() * 20.0 + pEm->St_pos_61C.x;
      pEm->pos_94.y = fRand0_1() * 20.0 + pEm->St_pos_61C.y;
      pEm->pos_94.z = fRand1_1() * 20.0 + pEm->St_pos_61C.z;
      if ( pEm->Timer_40C <= 0.0 )
      {
        pEm->pos_94 = pEm->St_pos_61C;
        pEm->Status_644 = 2;
        *(_DWORD *)&pEm->r_no_0_FC = 1;
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  pEm->matUpdate(pEm);
  if ( !pEm->Lock_mode_654 )
  {
    v10 = pEm->type_101;
    if ( (v10 == 5 || v10 == 6 || v10 == 8 || v10 == 9) && emBarredNearCk(pEm) && pEm->Status_644 != 1 )
    {
      pEm->Status_644 = 0;
      pEm->Open_flag_648 = 1;
      *(_DWORD *)&pEm->r_no_0_FC = 0x101;
      v11 = pEm->pBarred_650;
      if ( v11 )
        cEmBarred::setOpen(v11, 1u);
    }
  }
}

//======================================================================
// emBarredEatSet
// FO: 0x001BED80 | RVA: 0x001BF980 | VA: 0x005BF980 | address: VERIFIED
// 1.1.0 FO: 0x001BEEB0 | RVA: 0x001BFAB0 | VA: 0x005BFAB0 | code: same
// called by: SetEmBarred, cEmBarred::move
//======================================================================
void __thiscall emBarredEatSet(cEmBarred *this)
{
  cSat *v2; // eax
  cSat *v3; // eax
  cSat *v4; // eax
  cSat *v5; // eax
  cSat *v6; // esi
  uint8_t type_101; // cl
  double v8; // st7
  cSat *pEat_630; // eax
  double v10; // st5
  Vec *p_ang_A0; // edi
  Vec *p_pos_94; // ebx
  uint16_t *EtcFlgPtr; // eax
  cSat *v14; // eax
  double v15; // st6
  cSat *v16; // eax
  cSat *v17; // eax
  double v18; // st6
  cSat *v19; // eax
  double v20; // st6
  float v21; // [esp+18h] [ebp-50h]
  uint32_t attr; // [esp+1Ch] [ebp-4Ch]
  float height; // [esp+20h] [ebp-48h]
  float v24; // [esp+20h] [ebp-48h]
  float v25; // [esp+20h] [ebp-48h]
  float v26; // [esp+20h] [ebp-48h]
  float v27; // [esp+24h] [ebp-44h]
  float v28; // [esp+28h] [ebp-40h]
  float v29; // [esp+2Ch] [ebp-3Ch]
  float v30; // [esp+30h] [ebp-38h]
  float v31; // [esp+30h] [ebp-38h]
  float v32; // [esp+30h] [ebp-38h]
  float v33; // [esp+30h] [ebp-38h]
  float v34; // [esp+30h] [ebp-38h]
  float v35; // [esp+30h] [ebp-38h]
  float v36; // [esp+30h] [ebp-38h]
  float v37; // [esp+30h] [ebp-38h]
  float v38; // [esp+30h] [ebp-38h]
  Vec pVec; // [esp+34h] [ebp-34h] BYREF
  float v40; // [esp+40h] [ebp-28h]
  float v41; // [esp+44h] [ebp-24h]
  float v42; // [esp+48h] [ebp-20h]
  float v43; // [esp+4Ch] [ebp-1Ch]
  float v44; // [esp+50h] [ebp-18h]
  float v45; // [esp+54h] [ebp-14h]
  float v46; // [esp+58h] [ebp-10h]
  float v47; // [esp+5Ch] [ebp-Ch]
  float v48; // [esp+60h] [ebp-8h]

  if ( this->hp_324 > 0 )
  {
    type_101 = this->type_101;
    attr = 0;
    switch ( type_101 )
    {
      case 0u:
        attr = 0x404000;
        goto LABEL_19;
      case 2u:
        v29 = 750.0;
        v28 = 60.0;
        v8 = 2600.0;
        break;
      case 3u:
        v29 = 4150.0;
        v28 = 125.0;
        v8 = 4800.0;
        break;
      case 4u:
        v29 = 1500.0;
        v28 = 125.0;
        v8 = 3000.0;
        break;
      case 7u:
        attr = 0x404000;
        v29 = 2000.0;
        v28 = 115.0;
        v8 = 3500.0;
        break;
      case 8u:
      case 9u:
        v29 = 875.0;
        v28 = 60.0;
        v8 = 2650.0;
        break;
      default:
LABEL_19:
        v29 = 675.0;
        v28 = 60.0;
        v8 = 2350.0;
        break;
    }
    pEat_630 = this->pEat_630;
    v27 = v8;
    if ( pEat_630 )
    {
      pEat_630->m_Flag_2A |= 4u;
      p_ang_A0 = &this->ang_A0;
      p_pos_94 = &this->pos_94;
      cSat::setCoord(this->pEat_630, &this->pos_94, &this->ang_A0);
      EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_656, pG->curRoomId_4FAC);
      if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 2) != 0 )
        this->pEat_630->m_Flag_2A &= ~4u;
    }
    else
    {
      v21 = 0.0;
      height = v8;
      if ( type_101 == 6 )
      {
        v21 = 260.0;
        height = v27 - 260.0;
      }
      v30 = -v29;
      v10 = v30;
      pVec.x = v30;
      p_ang_A0 = &this->ang_A0;
      pVec.y = v21;
      p_pos_94 = &this->pos_94;
      v31 = -v28;
      pVec.z = v31;
      v42 = v31;
      v40 = v29;
      v43 = v29;
      v41 = v21;
      v44 = v21;
      v47 = v21;
      v45 = v28;
      v48 = v28;
      v46 = v10;
      this->pEat_630 = cSatMgr::create_0(&EatMgr, &this->pos_94, &this->ang_A0, &pVec, height, attr, 0);
    }
    if ( this->type_101 == 6 )
    {
      v14 = this->pEatFrame_634[0];
      if ( v14 )
      {
        v14->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[0], p_pos_94, p_ang_A0);
      }
      else
      {
        v32 = -v29;
        v15 = v32;
        pVec.x = v32;
        pVec.y = 0.0;
        v33 = -v28;
        pVec.z = v33;
        v24 = 160.0 - v29;
        v40 = v24;
        v43 = v24;
        v41 = 0.0;
        v44 = 0.0;
        v47 = 0.0;
        v42 = v33;
        v45 = v28;
        v48 = v28;
        v46 = v15;
        this->pEatFrame_634[0] = cSatMgr::create_0(&EatMgr, p_pos_94, p_ang_A0, &pVec, v27, attr, 0);
      }
      v16 = this->pEatFrame_634[1];
      if ( v16 )
      {
        v16->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[1], p_pos_94, p_ang_A0);
      }
      else
      {
        v25 = v29 - 160.0;
        pVec.x = v25;
        pVec.y = 0.0;
        v34 = -v28;
        pVec.z = v34;
        v42 = v34;
        v40 = v29;
        v43 = v29;
        v41 = 0.0;
        v44 = 0.0;
        v47 = 0.0;
        v45 = v28;
        v48 = v28;
        v46 = v25;
        this->pEatFrame_634[1] = cSatMgr::create_0(&EatMgr, p_pos_94, p_ang_A0, &pVec, v27, attr, 0);
      }
      v17 = this->pEatFrame_634[2];
      if ( v17 )
      {
        v17->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[2], p_pos_94, p_ang_A0);
      }
      else
      {
        v35 = -v29;
        v18 = v35;
        pVec.x = v35;
        pVec.y = 0.0;
        v36 = -v28;
        pVec.z = v36;
        v42 = v36;
        v40 = v29;
        v43 = v29;
        v41 = 0.0;
        v44 = 0.0;
        v47 = 0.0;
        v45 = v28;
        v48 = v28;
        v46 = v18;
        this->pEatFrame_634[2] = cSatMgr::create_0(&EatMgr, p_pos_94, p_ang_A0, &pVec, 260.0, attr, 0);
      }
      v19 = this->pEatFrame_634[3];
      if ( v19 )
      {
        v19->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[3], p_pos_94, p_ang_A0);
      }
      else
      {
        v37 = -v29;
        v20 = v37;
        pVec.x = v37;
        v26 = v27 - 260.0;
        pVec.y = v26;
        v38 = -v28;
        pVec.z = v38;
        v42 = v38;
        v40 = v29;
        v43 = v29;
        v41 = v26;
        v44 = v26;
        v47 = v26;
        v45 = v28;
        v48 = v28;
        v46 = v20;
        this->pEatFrame_634[3] = cSatMgr::create_0(&EatMgr, p_pos_94, p_ang_A0, &pVec, 260.0, attr, 0);
      }
    }
  }
  else
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    v2 = this->pEat_630;
    if ( v2 )
      v2->m_Flag_2A &= ~4u;
    v3 = this->pEatFrame_634[0];
    if ( v3 )
      v3->m_Flag_2A &= ~4u;
    v4 = this->pEatFrame_634[1];
    if ( v4 )
      v4->m_Flag_2A &= ~4u;
    v5 = this->pEatFrame_634[2];
    if ( v5 )
      v5->m_Flag_2A &= ~4u;
    v6 = this->pEatFrame_634[3];
    if ( v6 )
      v6->m_Flag_2A &= ~4u;
  }
}

//======================================================================
// SetEmBarred
// FO: 0x001BF3A0 | RVA: 0x001BFFA0 | VA: 0x005BFFA0 | address: VERIFIED
// 1.1.0 FO: 0x001BF4D0 | RVA: 0x001C00D0 | VA: 0x005C00D0 | code: same
// called by: Et0f_init, Et1b_init, Et26_init, Et28_init, Et3a_init, Et43_init, Et4b_init, Et4c_init (+4 more)
//======================================================================
cEmBarred *__cdecl SetEmBarred(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t etc_no, uint8_t type)
{
  cEmBarred *v6; // esi
  cEmBarred *result; // eax
  double v8; // st7
  double v9; // st6
  cAtariInfo *p_atari_2B4; // edi
  double v11; // st7
  double v12; // st7
  float y; // eax
  float z; // edx
  double v15; // st7
  double v16; // st7
  cParts *PartsPtr; // eax
  uint8_t type_101; // al
  float oy; // [esp+4h] [ebp-54h]
  float rs; // [esp+Ch] [ebp-4Ch]
  float ro; // [esp+10h] [ebp-48h]
  float ra; // [esp+14h] [ebp-44h]
  float raa; // [esp+14h] [ebp-44h]
  float h; // [esp+18h] [ebp-40h]
  float ha; // [esp+18h] [ebp-40h]
  float extent; // [esp+1Ch] [ebp-3Ch]
  uint16_t *EtcFlgPtr; // [esp+38h] [ebp-20h]
  Vec a5; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a4; // [esp+48h] [ebp-10h] BYREF

  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  v6 = (cEmBarred *)cManager_cEm_::create(&EmMgr, 0x5Eu);
  if ( !v6 )
    return 0;
  v6->Etc_no_656 = etc_no;
  v6->type_101 = type;
  if ( type == 6 )
    v6->ot_type_12F = 1;
  if ( !cModel::modelInit(v6, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetEmBarred() failed.");
    cEmMgr::destroy(&EmMgr, v6);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 3000.0;
  a5.y = 3000.0;
  a5.z = 3000.0;
  cLightInfo::init2(&v6->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  switch ( v6->type_101 )
  {
    case 2u:
      h = 1300.0;
      ra = 120.0;
      ro = 120.0;
      v9 = 800.0;
      v8 = 1300.0;
      goto LABEL_9;
    case 3u:
      v8 = 2400.0;
      h = 2400.0;
      ra = 230.0;
      ro = 230.0;
      v9 = 4150.0;
      goto LABEL_9;
    case 4u:
      v8 = 1500.0;
      h = 1500.0;
      ra = 230.0;
      ro = 230.0;
      rs = 1500.0;
      goto LABEL_10;
    case 7u:
      v8 = 1750.0;
      h = 1750.0;
      ra = 230.0;
      ro = 230.0;
      v9 = 1950.0;
      goto LABEL_9;
    case 8u:
      h = 1300.0;
      v8 = 1300.0;
      ra = 120.0;
      ro = 120.0;
      v9 = 850.0;
      goto LABEL_9;
    case 9u:
      h = 1550.0;
      v8 = 1550.0;
      ra = 120.0;
      ro = 120.0;
      v9 = 750.0;
LABEL_9:
      rs = v9;
LABEL_10:
      p_atari_2B4 = &v6->atari_2B4;
      oy = v8;
      cAtariInfo::init(&v6->atari_2B4, 0.0, oy, 0.0, rs, ro, ra, h, 0, 0, 2u);
      break;
    default:
      p_atari_2B4 = &v6->atari_2B4;
      cAtariInfo::init0(&v6->atari_2B4, 0.0, 1200.0, 0.0, 800.0, 120.0, 120.0, 1200.0, 0, 2u, 0);
      break;
  }
  p_atari_2B4->m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(p_atari_2B4, PRI_LV3);
  v6->setNoSuspend(v6, 1);
  cEm::setStatus(v6, EM_STATUS_LOCKOFF);
  cEm::setStatus(v6, EM_STATUS_ASHLEY_NO_HELP);
  switch ( v6->type_101 )
  {
    case 0u:
    case 7u:
      goto LABEL_27;
    case 2u:
      extent = 120.0;
      v12 = 2700.0;
      goto LABEL_25;
    case 3u:
      extent = 250.0;
      ha = 4800.0;
      v11 = 4150.0;
      goto LABEL_26;
    case 4u:
      extent = 250.0;
      ha = 3150.0;
      v11 = 1650.0;
      goto LABEL_26;
    case 6u:
      YarareInitCube(v6, 0.0, 260.0, 0.0, 490.0, 1880.0, 140.0, 0, 0x41u);
      YarareAddCube(v6, v6->YarareTbl_414, -490.0, 0.0, 0.0, 80.0, 2400.0, 140.0, 0, 0x41u);
      YarareAddCube(v6, &v6->YarareTbl_414[1], 490.0, 0.0, 0.0, 80.0, 2400.0, 140.0, 0, 0x41u);
      YarareAddCube(v6, &v6->YarareTbl_414[2], 0.0, 0.0, 0.0, 650.0, 260.0, 140.0, 0, 0x41u);
      YarareAddCube(v6, &v6->YarareTbl_414[3], 0.0, 2040.0, 0.0, 650.0, 260.0, 140.0, 0, 0x41u);
      goto LABEL_27;
    case 8u:
      extent = 140.0;
      ha = 2600.0;
      v11 = 850.0;
      goto LABEL_26;
    case 9u:
      extent = 140.0;
      ha = 3100.0;
      v11 = 750.0;
      goto LABEL_26;
    default:
      extent = 140.0;
      v12 = 2400.0;
LABEL_25:
      ha = v12;
      v11 = 800.0;
LABEL_26:
      raa = v11;
      YarareInitCube(v6, 0.0, 0.0, 0.0, raa, ha, extent, 0, 0x41u);
LABEL_27:
      *(_DWORD *)&v6->hp_324 = 0x3E803E8;
      if ( pPos )
      {
        v6->pos_94 = *pPos;
      }
      else
      {
        v6->pos_94.x = 0.0;
        v6->pos_94.y = 0.0;
        v6->pos_94.z = 0.0;
      }
      y = v6->pos_94.y;
      v6->pos_old_110.x = v6->pos_94.x;
      z = v6->pos_94.z;
      v6->pos_old_110.y = y;
      v6->pos_old_110.z = z;
      if ( pAng )
        v6->ang_A0 = *pAng;
      v6->St_pos_61C = v6->pos_94;
      switch ( v6->type_101 )
      {
        case 2u:
        case 8u:
          v15 = 2600.0;
          break;
        case 3u:
          v15 = 3800.0;
          break;
        case 4u:
          v15 = 3000.0;
          break;
        case 7u:
          v15 = 3500.0;
          break;
        case 9u:
          v15 = 3100.0;
          break;
        default:
          v15 = 2300.0;
          break;
      }
      v6->Height_628 = v15;
      switch ( v6->type_101 )
      {
        case 2u:
          v16 = 750.0;
          break;
        case 3u:
          v16 = 4150.0;
          break;
        case 4u:
          v16 = 1500.0;
          break;
        case 7u:
          v16 = 2000.0;
          break;
        case 8u:
        case 9u:
          v16 = 875.0;
          break;
        default:
          v16 = 675.0;
          break;
      }
      v6->Width_62C = v16;
      v6->pEat_630 = 0;
      v6->pEatFrame_634[0] = 0;
      v6->pEatFrame_634[1] = 0;
      v6->pEatFrame_634[2] = 0;
      v6->pEatFrame_634[3] = 0;
      v6->Eff_id_655 = 0xFF;
      if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 2) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(v6, 1);
        v6->yarare_344.flag_24 &= ~1u;
        PartsPtr->scale_AC.x = 0.0;
        PartsPtr->scale_AC.y = 0.0;
        PartsPtr->scale_AC.z = 0.0;
      }
      v6->Status_644 = 1;
      v6->Open_flag_648 = 1;
      v6->Lock_mode_654 = 0;
      v6->pBarred_650 = 0;
      type_101 = v6->type_101;
      if ( type_101 == 5 || type_101 == 6 || type_101 == 8 || type_101 == 9 )
      {
        v6->Status_644 = 2;
        v6->Open_flag_648 = 0;
      }
      *(_DWORD *)&v6->r_no_0_FC = 1;
      if ( EtcFlgPtr )
      {
        if ( (*(_BYTE *)EtcFlgPtr & 1) != 0 )
        {
          v6->be_flag_4 &= ~2u;
          v6->hp_324 = 0;
          p_atari_2B4->m_flag_1A &= 0xFCFFu;
          cEm::clearStatus(v6, EM_STATUS_ACTIVE);
          *(_DWORD *)&v6->r_no_0_FC = 0x301;
        }
      }
      emBarredEatSet(v6);
      result = v6;
      break;
  }
  return result;
}

//======================================================================
// cEmBarred::move
// FO: 0x001BFD60 | RVA: 0x001C0960 | VA: 0x005C0960 | address: VERIFIED
// 1.1.0 FO: 0x001BFE90 | RVA: 0x001C0A90 | VA: 0x005C0A90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBarred::move(cEmBarred *this)
{
  emBarredDmCk(this);
  EmBarred_R1_move_tbl[this->r_no_1_FD](this);
  cAtariInfo::move(&this->atari_2B4);
  emBarredEatSet(this);
}

//======================================================================
// dynInit_flt_8570C8_plusPi_6FCCB0
// FO: 0x006FC0B0 | RVA: 0x006FCCB0 | VA: 0x00AFCCB0 | address: VERIFIED
// 1.1.0 FO: 0x006FD400 | RVA: 0x006FE000 | VA: 0x00AFE000 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570C8_plusPi_6FCCB0()
{
  flt_8570C8 = flt_801450 + 3.141592741012573;
}
// 801450: using guessed type float flt_801450;
// 8570C8: using guessed type float flt_8570C8;

