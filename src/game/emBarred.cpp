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
// call: __thiscall
//======================================================================
cEmBarred *cEmBarred::cEmBarred_0(cEmBarred *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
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
// call: __thiscall
//======================================================================
void cEmBarred::cEmBarred_dtor_0(cEmBarred *this)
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
// call: __thiscall
//======================================================================
cEmBarred *cEmBarred::cEmBarred_dtor(cEmBarred *this, int a2)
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
// call: void __usercall emBarredDmCk(cEmBarred *pEm@<esi>)
//======================================================================
void emBarredDmCk(cEmBarred *pEm)
{
  cEmBarred *pDamageYarare;
  bool flag;
  bool flag2;
  uint8_t Wep;
  double y;
  cParts *PartsPtr;
  uint16_t *EtcFlgPtr;
  uint8_t Eff_id;
  uint8_t Eff_id2;
  float mukuRet;
  cEmBarred *emBarred;
  float y2;
  float limitAngleRet;
  Vec pAng;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    pDamageYarare = (cEmBarred *)pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    flag = pDamageYarare->mat_C[1][3] > 36000000.0;
    flag2 = 36000000.0 == pDamageYarare->mat_C[1][3];
    emBarred = pDamageYarare;
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0xE
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep == 0x10 )
        pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
      if ( pEm->type_101 == 6 && pDamageYarare == (cEmBarred *)&pEm->yarare_344 && pEm->Eff_id_655 != 0xFF )
      {
        mukuRet = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
        if ( fabsf(mukuRet) >= 1.570796370506287 )
          y = pEm->ang_A0.y + 3.141592741012573;
        else
          y = pEm->ang_A0.y;
        y2 = y;
        limitAngleRet = LIMIT_ANGLE(y2);
        pAng.x = 0.0;
        pAng.y = limitAngleRet;
        pAng.z = 0.0;
        PartsPtr = cModel::getPartsPtr(pEm, 1);
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, pEm->Eff_id_655, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        LOWORD(emBarred->mat_C[1][2]) &= ~1u;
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
        switch ( Wep )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x1B:
          case 0x1D:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2B:
          case 0x2C:
          case 0x2D:
            Eff_id2 = pEm->Eff_id_655;
            if ( Eff_id2 != 0xFF )
              EmDmBloodSet2(pEm, Eff_id2, 0, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 7:
          case 8:
          case 0x21:
            Eff_id = pEm->Eff_id_655;
            if ( Eff_id != 0xFF )
              EmDmBloodSet2(pEm, Eff_id, !flag && !flag2, 0, ESP_CORE_FLAG_NONE, 0);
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
// call: __thiscall
//======================================================================
void cEmBarred::setOpen(cEmBarred *this, uint8_t mode)
{
  uint8_t r_no_1;

  if ( this->Status_644 != 1 )
  {
    r_no_1 = this->r_no_1_FD;
    if ( r_no_1 != 1 && r_no_1 != 3 )
    {
      this->Status_644 = 0;
      this->Open_flag_648 = 1;
      this->r_no_2_FE = 0;
      *(uint16_t *)&this->r_no_0_FC = 0x101;
      this->r_no_3_FF = mode;
    }
  }
}

//======================================================================
// cEmBarred::setClose
// FO: 0x001BD7D0 | RVA: 0x001BE3D0 | VA: 0x005BE3D0 | address: VERIFIED
// 1.1.0 FO: 0x001BD900 | RVA: 0x001BE500 | VA: 0x005BE500 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352, R208Main, emBarred_R1_Set, emSwitch_R1_Close, r201_setSwitchEnv, r206_auto_door_ck, r230_setSwitchEnv_mb
// call: __thiscall
//======================================================================
void cEmBarred::setClose(cEmBarred *this, uint8_t mode)
{
  uint8_t r_no_1;

  if ( this->Status_644 != 2 )
  {
    r_no_1 = this->r_no_1_FD;
    if ( r_no_1 != 2 && r_no_1 != 3 )
    {
      this->Status_644 = 0;
      this->Open_flag_648 = 0;
      this->r_no_2_FE = 0;
      *(uint16_t *)&this->r_no_0_FC = 0x201;
      this->r_no_3_FF = mode;
    }
  }
}

//======================================================================
// cEmBarred::setOpened
// FO: 0x001BD830 | RVA: 0x001BE430 | VA: 0x005BE430 | address: VERIFIED
// 1.1.0 FO: 0x001BD960 | RVA: 0x001BE560 | VA: 0x005BE560 | code: same
// called by: R201Init, R204Init, R20cDoorOpenCancel, R20cExecShootInit, R230Init, R50fInit, cEmSwitch::setBarred, cEmSwitch::setBarred2nd (+2 more)
// call: __thiscall
//======================================================================
void cEmBarred::setOpened(cEmBarred *this)
{
  double v2;

  if ( this->r_no_1_FD != 3 )
  {
    v2 = this->St_pos_61C.y + 2500.0;
    this->Status_644 = 1;
    this->Open_flag_648 = 1;
    this->pos_94.y = v2;
    SndStop(this->Seid_64C, 0);
    *(uint32_t *)&this->r_no_0_FC = 1;
  }
}

//======================================================================
// cEmBarred::setClosed
// FO: 0x001BD890 | RVA: 0x001BE490 | VA: 0x005BE490 | address: VERIFIED
// 1.1.0 FO: 0x001BD9C0 | RVA: 0x001BE5C0 | VA: 0x005BE5C0 | code: same
// called by: R201Init, R204Init, R208Init, R20cExecShootInit, R214Init, R230Init, R239Init, R30dInit (+8 more)
// call: __thiscall
//======================================================================
void cEmBarred::setClosed(cEmBarred *this)
{
  float x;

  if ( this->r_no_1_FD != 3 )
  {
    x = this->St_pos_61C.x;
    this->Status_644 = 2;
    this->Open_flag_648 = 0;
    this->pos_94.x = x;
    this->pos_94.y = this->St_pos_61C.y;
    this->pos_94.z = this->St_pos_61C.z;
    SndStop(this->Seid_64C, 0);
    *(uint32_t *)&this->r_no_0_FC = 1;
  }
}

//======================================================================
// cEmBarred::setLockMode
// FO: 0x001BD910 | RVA: 0x001BE510 | VA: 0x005BE510 | address: VERIFIED
// 1.1.0 FO: 0x001BDA40 | RVA: 0x001BE640 | VA: 0x005BE640 | code: same
// called by: R330EventS00End, R330EventS00Main, R330Init, R352Init, R40dInit, r307_checkPuzzleTerminal, r307_initPuzzle, r40d_execDoorLock (+1 more)
// call: __thiscall
//======================================================================
void cEmBarred::setLockMode(cEmBarred *this, uint8_t mode)
{
  this->Lock_mode_654 = mode;
}

//======================================================================
// cEmBarred::ckStatus
// FO: 0x001BD930 | RVA: 0x001BE530 | VA: 0x005BE530 | address: VERIFIED
// 1.1.0 FO: 0x001BDA60 | RVA: 0x001BE660 | VA: 0x005BE660 | code: same
// called by: R208Main, r206_auto_door_ck
// call: __thiscall
//======================================================================
uint32_t cEmBarred::ckStatus(cEmBarred *this)
{
  return this->Status_644;
}

//======================================================================
// cEmBarred::ckOpen
// FO: 0x001BD940 | RVA: 0x001BE540 | VA: 0x005BE540 | address: VERIFIED
// 1.1.0 FO: 0x001BDA70 | RVA: 0x001BE670 | VA: 0x005BE670 | code: same
// called by: R204Main
// call: __thiscall
//======================================================================
BOOL cEmBarred::ckOpen(cEmBarred *this)
{
  return this->Open_flag_648 != 0;
}

//======================================================================
// emBarred_R1_Open
// FO: 0x001BD950 | RVA: 0x001BE550 | VA: 0x005BE550 | address: VERIFIED
// 1.1.0 FO: 0x001BDA80 | RVA: 0x001BE680 | VA: 0x005BE680 | code: same
// called by: nobody found
//======================================================================
void emBarred_R1_Open(cEmBarred *pEm)
{
  uint32_t sndCallRet;
  uint8_t type2;
  double St_pos_x;
  double v4;
  double St_pos_y;
  double v6;
  double St_pos_z;
  bool flag;
  bool flag2;
  double St_pos_x2;
  double v11;
  double St_pos_y2;
  double v13;
  double St_pos_z2;
  double v15;
  double St_pos_y3;
  float v17;
  float v18;
  Vec b;

  pEm->Status_644 = 0;
  pEm->Open_flag_648 = 1;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      SndStop(pEm->Seid_64C, 0);
      if ( !pEm->r_no_3_FF )
      {
        switch ( pEm->type_101 )
        {
          case 5:
          case 6:
          case 8:
          case 9:
            sndCallRet = SndCall(6u, 0xFu, &pEm->pos_94, 0, 0, pEm);
            break;
          default:
            sndCallRet = SndCall(6u, 0x24u, &pEm->pos_94, 0, 0, pEm);
            break;
        }
        pEm->Seid_64C = sndCallRet;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      type2 = pEm->type_101;
      switch ( type2 )
      {
        case 5:
        case 6:
          b.x = pG->deltaTime_70 * 100.0;
          b.y = 0.0;
          b.z = 0.0;
          PSMTXMultVecSR(pEm->mat_C, &b, &b);
          PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
          St_pos_x = pEm->pos_94.x - pEm->St_pos_61C.x;
          v4 = St_pos_x * St_pos_x;
          St_pos_y = pEm->pos_94.y - pEm->St_pos_61C.y;
          v6 = v4;
          St_pos_z = pEm->pos_94.z - pEm->St_pos_61C.z;
          v17 = St_pos_y * St_pos_y + v6 + St_pos_z * St_pos_z;
          flag = v17 < 1690000.0;
          flag2 = v17 == 1690000.0;
          goto LABEL_10;
        case 8:
        case 9:
          b.x = pG->deltaTime_70 * 100.0;
          b.y = 0.0;
          b.z = 0.0;
          PSMTXMultVecSR(pEm->mat_C, &b, &b);
          PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
          St_pos_x2 = pEm->pos_94.x - pEm->St_pos_61C.x;
          v11 = St_pos_x2 * St_pos_x2;
          St_pos_y2 = pEm->pos_94.y - pEm->St_pos_61C.y;
          v13 = v11;
          St_pos_z2 = pEm->pos_94.z - pEm->St_pos_61C.z;
          v18 = St_pos_y2 * St_pos_y2 + v13 + St_pos_z2 * St_pos_z2;
          flag = v18 < 2890000.0;
          flag2 = v18 == 2890000.0;
LABEL_10:
          if ( !flag && !flag2 )
          {
            pEm->Status_644 = 1;
            *(uint32_t *)&pEm->r_no_0_FC = 1;
          }
          break;
        default:
          if ( type2 == 4 )
            v15 = pG->deltaTime_70 * 50.0;
          else
            v15 = pG->deltaTime_70 * 100.0;
          pEm->pos_94.y = v15 + pEm->pos_94.y;
          St_pos_y3 = pEm->Height_628 + pEm->St_pos_61C.y;
          if ( pEm->pos_94.y > St_pos_y3 )
          {
            ++pEm->r_no_2_FE;
            pEm->pos_94.y = St_pos_y3;
          }
          break;
      }
      break;
    case 2:
      if ( !pEm->r_no_3_FF )
      {
        SndStop(pEm->Seid_64C, 0);
        pEm->Seid_64C = SndCall(6u, 0x25u, &pEm->pos_94, 0, 0, pEm);
      }
      pEm->Timer_40C = 5.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_21;
    case 3:
LABEL_21:
      pEm->pos_94.x = fRand1_1() * 20.0 + pEm->St_pos_61C.x;
      pEm->pos_94.y = fRand0_1() * 20.0 + pEm->St_pos_61C.y + pEm->Height_628;
      pEm->pos_94.z = fRand1_1() * 20.0 + pEm->St_pos_61C.z;
      if ( pEm->Timer_40C <= 0.0 )
      {
        pEm->pos_94 = pEm->St_pos_61C;
        pEm->pos_94.y = pEm->St_pos_61C.y + pEm->Height_628;
        pEm->Status_644 = 1;
        *(uint32_t *)&pEm->r_no_0_FC = 1;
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
void emBarred_R1_Break(cEmBarred *pEm)
{
  uint16_t *EtcFlgPtr;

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
// call: __thiscall
//======================================================================
void cEmBarred::setEff(cEmBarred *this, uint8_t eff_id)
{
  this->Eff_id_655 = eff_id;
}

//======================================================================
// cEmBarred::setBreak
// FO: 0x001BDF10 | RVA: 0x001BEB10 | VA: 0x005BEB10 | address: VERIFIED
// 1.1.0 FO: 0x001BE040 | RVA: 0x001BEC40 | VA: 0x005BEC40 | code: same
// called by: em32BreakBarred
// call: __thiscall
//======================================================================
void cEmBarred::setBreak(cEmBarred *this, Vec *pPos)
{
  double v3;
  double y;
  double limitAngleRet;
  uint32_t Eff_id;
  float mukuRet;
  float v8;
  float y2;
  float v10;
  Vec pAng;

  if ( this->hp_324 > 0 )
  {
    mukuRet = Muku(&this->pos_94, pPos, this->ang_A0.y, 3.1415927);
    v3 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v8 = -v3;
      v3 = v8;
    }
    if ( v3 >= 1.570796370506287 )
      y = this->ang_A0.y + 3.141592741012573;
    else
      y = this->ang_A0.y;
    y2 = y;
    limitAngleRet = LIMIT_ANGLE(y2);
    Eff_id = this->Eff_id_655;
    v10 = limitAngleRet;
    pAng.x = 0.0;
    pAng.y = v10;
    pAng.z = 0.0;
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &pAng, Eff_id, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->hp_324 = 0;
    *(uint32_t *)&this->r_no_0_FC = 0x301;
  }
}

//======================================================================
// cEmBarred::setNoClose
// FO: 0x001BE050 | RVA: 0x001BEC50 | VA: 0x005BEC50 | address: VERIFIED
// 1.1.0 FO: 0x001BE180 | RVA: 0x001BED80 | VA: 0x005BED80 | code: same
// called by: R308Init
// call: __thiscall
//======================================================================
void cEmBarred::setNoClose(cEmBarred *this)
{
  this->be_flag_408 |= 1u;
}

//======================================================================
// cEmBarred::setDouble
// FO: 0x001BE060 | RVA: 0x001BEC60 | VA: 0x005BEC60 | address: VERIFIED
// 1.1.0 FO: 0x001BE190 | RVA: 0x001BED90 | VA: 0x005BED90 | code: same
// called by: R330Init, R352Init
// call: __thiscall
//======================================================================
void cEmBarred::setDouble(cEmBarred *this, cEmBarred *pBarred)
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
// call: __thiscall
//======================================================================
void cEmBarred::setUnderCk(cEmBarred *this)
{
  this->be_flag_408 |= 2u;
}

//======================================================================
// cFlag_cSat::FLAG_::clear_0
// FO: 0x001BE090 | RVA: 0x001BEC90 | VA: 0x005BEC90 | address: VERIFIED
// 1.1.0 FO: 0x001BE1C0 | RVA: 0x001BEDC0 | VA: 0x005BEDC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *cFlag_cSat::FLAG_::clear_0(uint8_t *this, cSat::FLAG a2)
{
  uint8_t *result;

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
// call: BOOL __usercall emBarredNearCk@<eax>(cEmBarred *pEm@<edx>)
//======================================================================
BOOL emBarredNearCk(cEmBarred *pEm)
{
  BOOL result;
  double v2;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  uint32_t v8;
  uint8_t *p_id;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  float v15;
  float v16;
  float v17;

  switch ( pEm->type_101 )
  {
    case 5:
    case 6:
    case 8:
    case 9:
      if ( pEm->Lock_mode_654 )
        goto LABEL_3;
      if ( pEm->Status_644 == 1 )
        v2 = 12250000.0;
      else
        v2 = 6250000.0;
      v17 = v2;
      pos_x = pEm->St_pos_61C.x - pPL->pos_94.x;
      v4 = pos_x * pos_x;
      pos_y = pEm->St_pos_61C.y - pPL->pos_94.y;
      v6 = v4;
      pos_z = pEm->St_pos_61C.z - pPL->pos_94.z;
      v15 = pos_y * pos_y + v6 + pos_z * pos_z;
      if ( v17 <= (double)v15 )
      {
        v8 = 0;
        if ( EmMgr.m_nArray_8 )
        {
          p_id = &EmMgr.m_Array_4->id_100;
          while ( 1 )
          {
            if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1
              && *p_id < 0x50u
              && *((int16_t *)p_id + 0x112) > 0
              && p_id + 0xFFFFFF00 != (uint8_t *)pEm )
            {
              v10 = pEm->St_pos_61C.x - *((float *)p_id + 0xFFFFFFE5);
              v11 = v10 * v10;
              v12 = pEm->St_pos_61C.y - *((float *)p_id + 0xFFFFFFE6);
              v13 = v11;
              v14 = pEm->St_pos_61C.z - *((float *)p_id + 0xFFFFFFE7);
              v16 = v12 * v12 + v13 + v14 * v14;
              if ( v16 < (double)v17 )
                break;
            }
            ++v8;
            p_id += EmMgr.m_blockSize_C;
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
// call: BOOL __usercall emBarredUnderCk@<eax>(cEmBarred *pEm@<edi>)
//======================================================================
BOOL emBarredUnderCk(cEmBarred *pEm)
{
  uint32_t v2;
  cEmBarred *emBarred;
  UNIT_BE_FLAG be_flag;
  float St_pos_y;
  Vec dst;
  float m[3][4];

  if ( (pEm->be_flag_408 & 2) == 0 )
    return 0;
  switch ( pEm->type_101 )
  {
    case 5:
    case 6:
    case 8:
    case 9:
      return 0;
    default:
      St_pos_y = pEm->pos_94.y - pEm->St_pos_61C.y;
      if ( St_pos_y > 2200.0 )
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
    emBarred = (cEmBarred *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    be_flag = emBarred->be_flag_4;
    if ( (be_flag & 0x201) == 1 && emBarred->id_100 < EM_OBJ && emBarred->hp_324 > 0 && emBarred != pEm && (be_flag & 2) != 0 )
    {
      PSMTXMultVec(m, &emBarred->pos_94, &dst);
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
// call: __thiscall
//======================================================================
void cFlag_cSat::FLAG_::clear(uint8_t *this, cSat::FLAG a2)
{
  if ( a2 < 8 )
    *this &= ~(1 << a2);
}

//======================================================================
// cSat::setEnable
// FO: 0x001BE620 | RVA: 0x001BF220 | VA: 0x005BF220 | address: VERIFIED
// 1.1.0 FO: 0x001BE750 | RVA: 0x001BF350 | VA: 0x005BF350 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSat::setEnable(cSat *this)
{
  this->m_Flag_2A |= 4u;
}

//======================================================================
// cSat::setDisable
// FO: 0x001BE630 | RVA: 0x001BF230 | VA: 0x005BF230 | address: VERIFIED
// 1.1.0 FO: 0x001BE760 | RVA: 0x001BF360 | VA: 0x005BF360 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSat::setDisable(cSat *this)
{
  this->m_Flag_2A &= ~4u;
}

//======================================================================
// emBarred_R1_Set
// FO: 0x001BE640 | RVA: 0x001BF240 | VA: 0x005BF240 | address: VERIFIED
// 1.1.0 FO: 0x001BE770 | RVA: 0x001BF370 | VA: 0x005BF370 | code: same
// called by: nobody found
//======================================================================
void emBarred_R1_Set(cEmBarred *pEm)
{
  uint8_t type2;
  cEmBarred *pBarred;
  cEmBarred *pBarred2;

  pEm->matUpdate(pEm);
  if ( !pEm->r_no_2_FE )
  {
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  type2 = pEm->type_101;
  if ( type2 == 5 || type2 == 6 || type2 == 8 || type2 == 9 )
  {
    if ( emBarredNearCk(pEm) )
    {
      pEm->Timer_40C = 0.0;
      if ( pEm->Status_644 != 1 && !pEm->Lock_mode_654 )
      {
        pEm->Status_644 = 0;
        pEm->Open_flag_648 = 1;
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        pBarred = pEm->pBarred_650;
        if ( pBarred )
          cEmBarred::setOpen(pBarred, 1u);
      }
    }
    else if ( (pEm->be_flag_408 & 1) == 0 )
    {
      pEm->Timer_40C = pG->deltaTime_70 + pEm->Timer_40C;
      if ( pEm->Status_644 == 1 && pEm->Timer_40C > 30.0 && !pEm->Lock_mode_654 )
      {
        pEm->Status_644 = 0;
        pEm->Open_flag_648 = 0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        pBarred2 = pEm->pBarred_650;
        if ( pBarred2 )
          cEmBarred::setClose(pBarred2, 1u);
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
void emBarred_R1_Close(cEmBarred *pEm)
{
  double v1;
  uint32_t Seid;
  uint32_t sndCallRet;
  uint8_t type2;
  float z;
  double v6;
  double y;
  cEmBarred *pBarred;
  uint8_t Eff_id;
  uint8_t type3;
  cEmBarred *pBarred2;
  float v12;
  float scale;
  float pos_y;
  Vec b;

  pEm->Status_644 = 0;
  pEm->Open_flag_648 = 0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      if ( pEm->type_101 == 4 )
        v1 = -10.0;
      else
        v1 = -50.0;
      Seid = pEm->Seid_64C;
      pEm->TmpF_410 = v1;
      SndStop(Seid, 0);
      if ( !pEm->r_no_3_FF )
      {
        switch ( pEm->type_101 )
        {
          case 5:
          case 6:
          case 8:
          case 9:
            sndCallRet = SndCall(6u, 0xFu, &pEm->pos_94, 0, 0, pEm);
            break;
          default:
            sndCallRet = SndCall(6u, 0x24u, &pEm->pos_94, 0, 0, pEm);
            break;
        }
        pEm->Seid_64C = sndCallRet;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_11;
    case 1:
LABEL_11:
      type2 = pEm->type_101;
      switch ( type2 )
      {
        case 5:
        case 6:
        case 8:
        case 9:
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
          pos_y = pG->deltaTime_70 * pEm->TmpF_410 + pEm->pos_94.y;
          pEm->pos_94.y = pos_y;
          pEm->pos_94.y = pos_y + pG->deltaTime_70 * pEm->TmpF_410;
          if ( type2 == 4 )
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
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        pBarred = pEm->pBarred_650;
        if ( pBarred )
          cEmBarred::setOpen(pBarred, 1u);
      }
      break;
    case 2:
      switch ( pEm->type_101 )
      {
        case 5:
        case 6:
        case 8:
        case 9:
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
        case 5:
        case 6:
        case 8:
        case 9:
          break;
        default:
          Eff_id = pEm->Eff_id_655;
          if ( Eff_id != 0xFF )
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id, 2u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          break;
      }
      pEm->Timer_40C = 5.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_35;
    case 3:
LABEL_35:
      pEm->pos_94.x = fRand1_1() * 20.0 + pEm->St_pos_61C.x;
      pEm->pos_94.y = fRand0_1() * 20.0 + pEm->St_pos_61C.y;
      pEm->pos_94.z = fRand1_1() * 20.0 + pEm->St_pos_61C.z;
      if ( pEm->Timer_40C <= 0.0 )
      {
        pEm->pos_94 = pEm->St_pos_61C;
        pEm->Status_644 = 2;
        *(uint32_t *)&pEm->r_no_0_FC = 1;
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
    type3 = pEm->type_101;
    if ( (type3 == 5 || type3 == 6 || type3 == 8 || type3 == 9) && emBarredNearCk(pEm) && pEm->Status_644 != 1 )
    {
      pEm->Status_644 = 0;
      pEm->Open_flag_648 = 1;
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      pBarred2 = pEm->pBarred_650;
      if ( pBarred2 )
        cEmBarred::setOpen(pBarred2, 1u);
    }
  }
}

//======================================================================
// emBarredEatSet
// FO: 0x001BED80 | RVA: 0x001BF980 | VA: 0x005BF980 | address: VERIFIED
// 1.1.0 FO: 0x001BEEB0 | RVA: 0x001BFAB0 | VA: 0x005BFAB0 | code: same
// called by: SetEmBarred, cEmBarred::move
// call: __thiscall
//======================================================================
void emBarredEatSet(cEmBarred *this)
{
  cSat *pEat;
  cSat *pEatFrame;
  cSat *pEatFrame2;
  cSat *pEatFrame3;
  cSat *pEatFrame4;
  uint8_t type2;
  double v8;
  cSat *pEat2;
  double v10;
  Vec *p_ang;
  Vec *p_pos;
  uint16_t *EtcFlgPtr;
  cSat *pEatFrame5;
  double v15;
  cSat *pEatFrame6;
  cSat *pEatFrame7;
  double v18;
  cSat *pEatFrame8;
  double v20;
  float v21;
  uint32_t attr;
  float height;
  float v24;
  float v25;
  float v26;
  float height2;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  Vec pVec;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;

  if ( this->hp_324 > 0 )
  {
    type2 = this->type_101;
    attr = 0;
    switch ( type2 )
    {
      case 0:
        attr = 0x404000;
        goto LABEL_19;
      case 2:
        v29 = 750.0;
        v28 = 60.0;
        v8 = 2600.0;
        break;
      case 3:
        v29 = 4150.0;
        v28 = 125.0;
        v8 = 4800.0;
        break;
      case 4:
        v29 = 1500.0;
        v28 = 125.0;
        v8 = 3000.0;
        break;
      case 7:
        attr = 0x404000;
        v29 = 2000.0;
        v28 = 115.0;
        v8 = 3500.0;
        break;
      case 8:
      case 9:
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
    pEat2 = this->pEat_630;
    height2 = v8;
    if ( pEat2 )
    {
      pEat2->m_Flag_2A |= 4u;
      p_ang = &this->ang_A0;
      p_pos = &this->pos_94;
      cSat::setCoord(this->pEat_630, &this->pos_94, &this->ang_A0);
      EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_656, pG->curRoomId_4FAC);
      if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 2) != 0 )
        this->pEat_630->m_Flag_2A &= ~4u;
    }
    else
    {
      v21 = 0.0;
      height = v8;
      if ( type2 == 6 )
      {
        v21 = 260.0;
        height = height2 - 260.0;
      }
      v30 = -v29;
      v10 = v30;
      pVec.x = v30;
      p_ang = &this->ang_A0;
      pVec.y = v21;
      p_pos = &this->pos_94;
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
      pEatFrame5 = this->pEatFrame_634[0];
      if ( pEatFrame5 )
      {
        pEatFrame5->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[0], p_pos, p_ang);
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
        this->pEatFrame_634[0] = cSatMgr::create_0(&EatMgr, p_pos, p_ang, &pVec, height2, attr, 0);
      }
      pEatFrame6 = this->pEatFrame_634[1];
      if ( pEatFrame6 )
      {
        pEatFrame6->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[1], p_pos, p_ang);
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
        this->pEatFrame_634[1] = cSatMgr::create_0(&EatMgr, p_pos, p_ang, &pVec, height2, attr, 0);
      }
      pEatFrame7 = this->pEatFrame_634[2];
      if ( pEatFrame7 )
      {
        pEatFrame7->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[2], p_pos, p_ang);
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
        this->pEatFrame_634[2] = cSatMgr::create_0(&EatMgr, p_pos, p_ang, &pVec, 260.0, attr, 0);
      }
      pEatFrame8 = this->pEatFrame_634[3];
      if ( pEatFrame8 )
      {
        pEatFrame8->m_Flag_2A |= 4u;
        cSat::setCoord(this->pEatFrame_634[3], p_pos, p_ang);
      }
      else
      {
        v37 = -v29;
        v20 = v37;
        pVec.x = v37;
        v26 = height2 - 260.0;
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
        this->pEatFrame_634[3] = cSatMgr::create_0(&EatMgr, p_pos, p_ang, &pVec, 260.0, attr, 0);
      }
    }
  }
  else
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEat = this->pEat_630;
    if ( pEat )
      pEat->m_Flag_2A &= ~4u;
    pEatFrame = this->pEatFrame_634[0];
    if ( pEatFrame )
      pEatFrame->m_Flag_2A &= ~4u;
    pEatFrame2 = this->pEatFrame_634[1];
    if ( pEatFrame2 )
      pEatFrame2->m_Flag_2A &= ~4u;
    pEatFrame3 = this->pEatFrame_634[2];
    if ( pEatFrame3 )
      pEatFrame3->m_Flag_2A &= ~4u;
    pEatFrame4 = this->pEatFrame_634[3];
    if ( pEatFrame4 )
      pEatFrame4->m_Flag_2A &= ~4u;
  }
}

//======================================================================
// SetEmBarred
// FO: 0x001BF3A0 | RVA: 0x001BFFA0 | VA: 0x005BFFA0 | address: VERIFIED
// 1.1.0 FO: 0x001BF4D0 | RVA: 0x001C00D0 | VA: 0x005C00D0 | code: same
// called by: Et0f_init, Et1b_init, Et26_init, Et28_init, Et3a_init, Et43_init, Et4b_init, Et4c_init (+4 more)
//======================================================================
cEmBarred *SetEmBarred(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t etc_no, uint8_t type)
{
  cEmBarred *emBarred;
  cEmBarred *result;
  double v8;
  double v9;
  cAtariInfo *p_atari;
  double v11;
  double v12;
  float y;
  float z;
  double v15;
  double v16;
  cParts *PartsPtr;
  uint8_t type2;
  float oy;
  float rs;
  float ro;
  float ra;
  float raa;
  float h;
  float ha;
  float extent;
  uint16_t *EtcFlgPtr;
  Vec vec2;
  Vec vec3;

  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  emBarred = (cEmBarred *)cManager_cEm_::create(&EmMgr, 0x5Eu);
  if ( !emBarred )
    return 0;
  emBarred->Etc_no_656 = etc_no;
  emBarred->type_101 = type;
  if ( type == 6 )
    emBarred->ot_type_12F = 1;
  if ( !cModel::modelInit(emBarred, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetEmBarred() failed.");
    cEmMgr::destroy(&EmMgr, emBarred);
    return 0;
  }
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  vec2.x = 3000.0;
  vec2.y = 3000.0;
  vec2.z = 3000.0;
  cLightInfo::init2(&emBarred->LightInfo_164, 0, 1, &vec3, &vec2, 0x10u);
  switch ( emBarred->type_101 )
  {
    case 2:
      h = 1300.0;
      ra = 120.0;
      ro = 120.0;
      v9 = 800.0;
      v8 = 1300.0;
      goto LABEL_9;
    case 3:
      v8 = 2400.0;
      h = 2400.0;
      ra = 230.0;
      ro = 230.0;
      v9 = 4150.0;
      goto LABEL_9;
    case 4:
      v8 = 1500.0;
      h = 1500.0;
      ra = 230.0;
      ro = 230.0;
      rs = 1500.0;
      goto LABEL_10;
    case 7:
      v8 = 1750.0;
      h = 1750.0;
      ra = 230.0;
      ro = 230.0;
      v9 = 1950.0;
      goto LABEL_9;
    case 8:
      h = 1300.0;
      v8 = 1300.0;
      ra = 120.0;
      ro = 120.0;
      v9 = 850.0;
      goto LABEL_9;
    case 9:
      h = 1550.0;
      v8 = 1550.0;
      ra = 120.0;
      ro = 120.0;
      v9 = 750.0;
LABEL_9:
      rs = v9;
LABEL_10:
      p_atari = &emBarred->atari_2B4;
      oy = v8;
      cAtariInfo::init(&emBarred->atari_2B4, 0.0, oy, 0.0, rs, ro, ra, h, 0, 0, 2u);
      break;
    default:
      p_atari = &emBarred->atari_2B4;
      cAtariInfo::init0(&emBarred->atari_2B4, 0.0, 1200.0, 0.0, 800.0, 120.0, 120.0, 1200.0, 0, 2u, 0);
      break;
  }
  p_atari->m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(p_atari, PRI_LV3);
  emBarred->setNoSuspend(emBarred, 1);
  cEm::setStatus(emBarred, EM_STATUS_LOCKOFF);
  cEm::setStatus(emBarred, EM_STATUS_ASHLEY_NO_HELP);
  switch ( emBarred->type_101 )
  {
    case 0:
    case 7:
      goto LABEL_27;
    case 2:
      extent = 120.0;
      v12 = 2700.0;
      goto LABEL_25;
    case 3:
      extent = 250.0;
      ha = 4800.0;
      v11 = 4150.0;
      goto LABEL_26;
    case 4:
      extent = 250.0;
      ha = 3150.0;
      v11 = 1650.0;
      goto LABEL_26;
    case 6:
      YarareInitCube(emBarred, 0.0, 260.0, 0.0, 490.0, 1880.0, 140.0, 0, 0x41u);
      YarareAddCube(emBarred, emBarred->YarareTbl_414, -490.0, 0.0, 0.0, 80.0, 2400.0, 140.0, 0, 0x41u);
      YarareAddCube(emBarred, &emBarred->YarareTbl_414[1], 490.0, 0.0, 0.0, 80.0, 2400.0, 140.0, 0, 0x41u);
      YarareAddCube(emBarred, &emBarred->YarareTbl_414[2], 0.0, 0.0, 0.0, 650.0, 260.0, 140.0, 0, 0x41u);
      YarareAddCube(emBarred, &emBarred->YarareTbl_414[3], 0.0, 2040.0, 0.0, 650.0, 260.0, 140.0, 0, 0x41u);
      goto LABEL_27;
    case 8:
      extent = 140.0;
      ha = 2600.0;
      v11 = 850.0;
      goto LABEL_26;
    case 9:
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
      YarareInitCube(emBarred, 0.0, 0.0, 0.0, raa, ha, extent, 0, 0x41u);
LABEL_27:
      *(uint32_t *)&emBarred->hp_324 = 0x3E803E8;
      if ( pPos )
      {
        emBarred->pos_94 = *pPos;
      }
      else
      {
        emBarred->pos_94.x = 0.0;
        emBarred->pos_94.y = 0.0;
        emBarred->pos_94.z = 0.0;
      }
      y = emBarred->pos_94.y;
      emBarred->pos_old_110.x = emBarred->pos_94.x;
      z = emBarred->pos_94.z;
      emBarred->pos_old_110.y = y;
      emBarred->pos_old_110.z = z;
      if ( pAng )
        emBarred->ang_A0 = *pAng;
      emBarred->St_pos_61C = emBarred->pos_94;
      switch ( emBarred->type_101 )
      {
        case 2:
        case 8:
          v15 = 2600.0;
          break;
        case 3:
          v15 = 3800.0;
          break;
        case 4:
          v15 = 3000.0;
          break;
        case 7:
          v15 = 3500.0;
          break;
        case 9:
          v15 = 3100.0;
          break;
        default:
          v15 = 2300.0;
          break;
      }
      emBarred->Height_628 = v15;
      switch ( emBarred->type_101 )
      {
        case 2:
          v16 = 750.0;
          break;
        case 3:
          v16 = 4150.0;
          break;
        case 4:
          v16 = 1500.0;
          break;
        case 7:
          v16 = 2000.0;
          break;
        case 8:
        case 9:
          v16 = 875.0;
          break;
        default:
          v16 = 675.0;
          break;
      }
      emBarred->Width_62C = v16;
      emBarred->pEat_630 = 0;
      emBarred->pEatFrame_634[0] = 0;
      emBarred->pEatFrame_634[1] = 0;
      emBarred->pEatFrame_634[2] = 0;
      emBarred->pEatFrame_634[3] = 0;
      emBarred->Eff_id_655 = 0xFF;
      if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 2) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(emBarred, 1);
        emBarred->yarare_344.flag_24 &= ~1u;
        PartsPtr->scale_AC.x = 0.0;
        PartsPtr->scale_AC.y = 0.0;
        PartsPtr->scale_AC.z = 0.0;
      }
      emBarred->Status_644 = 1;
      emBarred->Open_flag_648 = 1;
      emBarred->Lock_mode_654 = 0;
      emBarred->pBarred_650 = 0;
      type2 = emBarred->type_101;
      if ( type2 == 5 || type2 == 6 || type2 == 8 || type2 == 9 )
      {
        emBarred->Status_644 = 2;
        emBarred->Open_flag_648 = 0;
      }
      *(uint32_t *)&emBarred->r_no_0_FC = 1;
      if ( EtcFlgPtr )
      {
        if ( (*(uint8_t *)EtcFlgPtr & 1) != 0 )
        {
          emBarred->be_flag_4 &= ~2u;
          emBarred->hp_324 = 0;
          p_atari->m_flag_1A &= 0xFCFFu;
          cEm::clearStatus(emBarred, EM_STATUS_ACTIVE);
          *(uint32_t *)&emBarred->r_no_0_FC = 0x301;
        }
      }
      emBarredEatSet(emBarred);
      result = emBarred;
      break;
  }
  return result;
}

//======================================================================
// cEmBarred::move
// FO: 0x001BFD60 | RVA: 0x001C0960 | VA: 0x005C0960 | address: VERIFIED
// 1.1.0 FO: 0x001BFE90 | RVA: 0x001C0A90 | VA: 0x005C0A90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmBarred::move(cEmBarred *this)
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

