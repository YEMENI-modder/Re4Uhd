// game/emswitch.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x001AF100 .. 0x006FC230

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmSwitch_R1_move_tbl[3])(cEmSwitch *pEm) = { &emSwitch_R1_Set, &emSwitch_R1_Open, &emSwitch_R1_Close }; // EXE VA 0x00C00824 (1.1.0: 0x00C01824) LIKELY
float flt_801834 = 1.5707964; // weak | EXE VA 0x00C00834 (1.1.0: 0x00C01834) VERIFIED
float flt_857224; // weak | EXE VA 0x00C539A4 (1.1.0: 0x00C57224) VERIFIED

//======================================================================
// cEmSwitch::cEmSwitch_0
// FO: 0x001AF100 | RVA: 0x001AFD00 | VA: 0x005AFD00 | address: VERIFIED
// 1.1.0 FO: 0x001AF230 | RVA: 0x001AFE30 | VA: 0x005AFE30 | code: same
// called by: nobody found
//======================================================================
cEmSwitch *__thiscall cEmSwitch::cEmSwitch_0(cEmSwitch *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmSwitch::`vftable';
  return this;
}

//======================================================================
// cEmSwitch::cEmSwitch_dtor_0
// FO: 0x001AF140 | RVA: 0x001AFD40 | VA: 0x005AFD40 | address: VERIFIED
// 1.1.0 FO: 0x001AF270 | RVA: 0x001AFE70 | VA: 0x005AFE70 | code: same
// GameCube name: cEmSwitch::~cEmSwitch
// called by: nobody found
//======================================================================
void __thiscall cEmSwitch::cEmSwitch_dtor_0(cEmSwitch *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmSwitch::cEmSwitch_dtor
// FO: 0x001AF160 | RVA: 0x001AFD60 | VA: 0x005AFD60 | address: VERIFIED
// 1.1.0 FO: 0x001AF290 | RVA: 0x001AFE90 | VA: 0x005AFE90 | code: same
// GameCube name: cEmSwitch::~cEmSwitch
// called by: nobody found
//======================================================================
cEmSwitch *__thiscall cEmSwitch::cEmSwitch_dtor(cEmSwitch *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emSwitch_R1_Open
// FO: 0x001DD3D0 | RVA: 0x001DDFD0 | VA: 0x005DDFD0 | address: VERIFIED
// 1.1.0 FO: 0x001DD500 | RVA: 0x001DE100 | VA: 0x005DE100 | code: same
// called by: nobody found
//======================================================================
void __cdecl emSwitch_R1_Open(cEmSwitch *pEm)
{
  cEmSwitch *v1; // esi
  cParts *PartsPtr; // ecx
  cEmBarred *pBarred_624; // ecx
  cEmBarred *pBarred2_628; // ecx

  v1 = pEm;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    SndCall(6u, 0x23u, &pEm->pos_94, 0, 0, pEm);
    ++pEm->r_no_2_FE;
  }
  PartsPtr = cModel::getPartsPtr(pEm, 1);
  *(float *)&pEm = PartsPtr->ang_A0.x - pG->deltaTime_70 * 0.1745329300562541;
  PartsPtr->ang_A0.x = *(float *)&pEm;
  if ( 0.01745329300562541 * 0.0 > *(float *)&pEm )
  {
    PartsPtr->ang_A0.x = 0.01745329300562541 * 0.0;
    pBarred_624 = v1->free.pBarred_624;
    if ( pBarred_624 )
      cEmBarred::setOpen(pBarred_624, 0);
    pBarred2_628 = v1->free.pBarred2_628;
    if ( pBarred2_628 )
      cEmBarred::setOpen(pBarred2_628, 0);
    v1->free.Status_618 = 1;
    if ( v1->free.Mode_630 == 2 )
    {
      v1->free.Status_618 = 0;
      v1->free.Onoff_flag_61C = 0;
      v1->r_no_0_FC = 1;
      v1->r_no_1_FD = 2;
      *(_WORD *)&v1->r_no_2_FE = 0;
    }
    else
    {
      *(_DWORD *)&v1->r_no_0_FC = 1;
    }
  }
LABEL_13:
  ((void (__thiscall *)(cEmSwitch *, cEmSwitch *))v1->matUpdate)(v1, pEm);
}

//======================================================================
// emSwitch_R1_Close
// FO: 0x001DD510 | RVA: 0x001DE110 | VA: 0x005DE110 | address: VERIFIED
// 1.1.0 FO: 0x001DD640 | RVA: 0x001DE240 | VA: 0x005DE240 | code: same
// called by: nobody found
//======================================================================
void __cdecl emSwitch_R1_Close(cEmSwitch *pEm)
{
  cParts *PartsPtr; // ecx
  cEmBarred *pBarred_624; // ecx
  cEmBarred *pBarred2_628; // ecx
  bool v4; // zf
  float v5; // [esp+8h] [ebp-20h]
  float v6; // [esp+8h] [ebp-20h]
  Vec pPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+18h] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    SndCall(6u, 0x23u, &pEm->pos_94, 0, 0, pEm);
    ++pEm->r_no_2_FE;
  }
  PartsPtr = cModel::getPartsPtr(pEm, 1);
  v5 = pG->deltaTime_70 * 0.1745329300562541 + PartsPtr->ang_A0.x;
  PartsPtr->ang_A0.x = v5;
  if ( v5 > 1.3613569 )
  {
    PartsPtr->ang_A0.x = 1.3613569;
    pBarred_624 = pEm->free.pBarred_624;
    if ( pBarred_624 )
      cEmBarred::setClose(pBarred_624, 0);
    pBarred2_628 = pEm->free.pBarred2_628;
    if ( pBarred2_628 )
      cEmBarred::setClose(pBarred2_628, 0);
    if ( pEm->free.Barrel_ck_632 && pEm->free.Barrel_wait_634 <= 0.0 )
    {
      pPos.x = -63.0;
      pPos.y = 20000.0;
      pPos.z = -11699.0;
      v6 = 0.01745329300562541 * 0.0;
      pAng.x = v6;
      pAng.y = 1.3744469;
      pAng.z = v6;
      SetR227Barrel(&pPos, &pAng);
      pEm->free.Barrel_wait_634 = 150.0;
      pEm->free.Barrel_wait_634 = 1.0 - pG->deltaTime_70 + 150.0;
    }
    v4 = pEm->free.Mode_630 == 3;
    pEm->free.Status_618 = 2;
    if ( v4 )
    {
      pEm->free.Status_618 = 0;
      pEm->free.Onoff_flag_61C = 1;
      *(_DWORD *)&pEm->r_no_0_FC = 0x101;
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 1;
    }
  }
LABEL_16:
  pEm->matUpdate(pEm);
}

//======================================================================
// cEmSwitch::ckSwitch
// FO: 0x001DD710 | RVA: 0x001DE310 | VA: 0x005DE310 | address: VERIFIED
// 1.1.0 FO: 0x001DD840 | RVA: 0x001DE440 | VA: 0x005DE440 | code: same
// called by: R204Main, r31c_LeverCheck
//======================================================================
uint32_t __thiscall cEmSwitch::ckSwitch(cEmSwitch *this)
{
  return this->free.Status_618;
}

//======================================================================
// cEmSwitch::ckOpen
// FO: 0x001DD720 | RVA: 0x001DE320 | VA: 0x005DE320 | address: VERIFIED
// 1.1.0 FO: 0x001DD850 | RVA: 0x001DE450 | VA: 0x005DE450 | code: same
// called by: R30dMain, r201_checkSwitch, r20d_checkSwitch, r230_checkSwitch_mb, r310_checkEmStandUp, r310_checkEmSwitch
//======================================================================
BOOL __thiscall cEmSwitch::ckOpen(cEmSwitch *this)
{
  return this->free.Onoff_flag_61C != 0;
}

//======================================================================
// cEmSwitch::setOpen
// FO: 0x001DD730 | RVA: 0x001DE330 | VA: 0x005DE330 | address: VERIFIED
// 1.1.0 FO: 0x001DD860 | RVA: 0x001DE460 | VA: 0x005DE460 | code: same
// called by: R30dMain, em10_R1_Goto, emSwitchActOpen, emSwitchDmCk, r20d_checkSwitch, r310_checkEmSwitch
//======================================================================
void __thiscall cEmSwitch::setOpen(cEmSwitch *this)
{
  FREE_EMSWITCH *p_free; // eax
  cEmSwitch *pSwitch_62C; // eax
  bool v3; // zf

  p_free = &this->free;
  if ( this->free.Status_618 == 2 )
  {
    do
    {
      p_free->Status_618 = 0;
      p_free->Onoff_flag_61C = 1;
      *(_DWORD *)&this->r_no_0_FC = 0x101;
      pSwitch_62C = p_free->pSwitch_62C;
      if ( !pSwitch_62C )
        break;
      this = pSwitch_62C;
      v3 = pSwitch_62C->free.Status_618 == 2;
      p_free = &pSwitch_62C->free;
    }
    while ( v3 );
  }
}

//======================================================================
// cEmSwitch::setClose
// FO: 0x001DD7A0 | RVA: 0x001DE3A0 | VA: 0x005DE3A0 | address: VERIFIED
// 1.1.0 FO: 0x001DD8D0 | RVA: 0x001DE4D0 | VA: 0x005DE4D0 | code: same
// called by: em10_R1_Goto, em10_R1_R227Barrel, emSwitchActClose, emSwitchDmCk
//======================================================================
void __thiscall cEmSwitch::setClose(cEmSwitch *this)
{
  FREE_EMSWITCH *p_free; // eax
  cEmSwitch *pSwitch_62C; // eax
  bool v3; // zf

  p_free = &this->free;
  if ( this->free.Status_618 == 1 )
  {
    do
    {
      if ( p_free->Mode_630 == 1 )
        break;
      p_free->Status_618 = 0;
      p_free->Onoff_flag_61C = 0;
      *(_DWORD *)&this->r_no_0_FC = 0x201;
      pSwitch_62C = p_free->pSwitch_62C;
      if ( !pSwitch_62C )
        break;
      this = pSwitch_62C;
      v3 = pSwitch_62C->free.Status_618 == 1;
      p_free = &pSwitch_62C->free;
    }
    while ( v3 );
  }
}

//======================================================================
// cEmSwitch::setOpened
// FO: 0x001DD810 | RVA: 0x001DE410 | VA: 0x005DE410 | address: VERIFIED
// 1.1.0 FO: 0x001DD940 | RVA: 0x001DE540 | VA: 0x005DE540 | code: same
// called by: R201Init, R204Init, R230Init, r20d_checkSwitch, r31c_LeverCheck
//======================================================================
void __thiscall cEmSwitch::setOpened(cEmSwitch *this)
{
  float v2; // [esp+4h] [ebp-4h]

  v2 = 0.01745329300562541 * 0.0;
  cModel::getPartsPtr(this, 1)->ang_A0.x = v2;
  this->free.Status_618 = 1;
  this->free.Onoff_flag_61C = 1;
}

//======================================================================
// cEmSwitch::setClosed
// FO: 0x001DD870 | RVA: 0x001DE470 | VA: 0x005DE470 | address: VERIFIED
// 1.1.0 FO: 0x001DD9A0 | RVA: 0x001DE5A0 | VA: 0x005DE5A0 | code: same
// called by: R201Init, R204Init, R230Init, R30dInit, R310Init, R31bInit, r20d_checkSwitch, r31c_LeverCheck (+1 more)
//======================================================================
void __thiscall cEmSwitch::setClosed(cEmSwitch *this)
{
  cModel::getPartsPtr(this, 1)->ang_A0.x = 1.3613569;
  this->free.Status_618 = 2;
  this->free.Onoff_flag_61C = 0;
}

//======================================================================
// cEmSwitch::setBarred
// FO: 0x001DD8B0 | RVA: 0x001DE4B0 | VA: 0x005DE4B0 | address: VERIFIED
// 1.1.0 FO: 0x001DD9E0 | RVA: 0x001DE5E0 | VA: 0x005DE5E0 | code: same
// called by: R004Init, R204Init, R30dInit, R310Init, R31bInit
//======================================================================
void __thiscall cEmSwitch::setBarred(cEmSwitch *this, cEmBarred *pBarred)
{
  bool v3; // zf

  v3 = this->free.Status_618 == 1;
  this->free.pBarred_624 = pBarred;
  if ( v3 )
    cEmBarred::setOpened(pBarred);
  if ( this->free.Status_618 == 2 )
    cEmBarred::setClosed(pBarred);
}

//======================================================================
// cEmSwitch::setBarred2nd
// FO: 0x001DD900 | RVA: 0x001DE500 | VA: 0x005DE500 | address: VERIFIED
// 1.1.0 FO: 0x001DDA30 | RVA: 0x001DE630 | VA: 0x005DE630 | code: same
// called by: R204Init
//======================================================================
void __thiscall cEmSwitch::setBarred2nd(cEmSwitch *this, cEmBarred *pBarred)
{
  bool v3; // zf

  v3 = this->free.Status_618 == 1;
  this->free.pBarred2_628 = pBarred;
  if ( v3 )
    cEmBarred::setOpened(pBarred);
  if ( this->free.Status_618 == 2 )
    cEmBarred::setClosed(pBarred);
}

//======================================================================
// cEmSwitch::setConnectSwitch
// FO: 0x001DD950 | RVA: 0x001DE550 | VA: 0x005DE550 | address: VERIFIED
// 1.1.0 FO: 0x001DDA80 | RVA: 0x001DE680 | VA: 0x005DE680 | code: same
// called by: R004Init, R30dInit, R310Init, R31bInit
//======================================================================
void __thiscall cEmSwitch::setConnectSwitch(cEmSwitch *this, cEmSwitch *pSwitch)
{
  float pSwitcha; // [esp+14h] [ebp+8h]

  this->free.pSwitch_62C = pSwitch;
  if ( this->free.Status_618 == 1 )
  {
    pSwitcha = 0.01745329300562541 * 0.0;
    cModel::getPartsPtr(pSwitch, 1)->ang_A0.x = pSwitcha;
    pSwitch->free.Status_618 = 1;
    pSwitch->free.Onoff_flag_61C = 1;
  }
  if ( this->free.Status_618 == 2 )
  {
    cModel::getPartsPtr(pSwitch, 1)->ang_A0.x = 1.3613569;
    pSwitch->free.Status_618 = 2;
    pSwitch->free.Onoff_flag_61C = 0;
  }
}

//======================================================================
// cEmSwitch::setActButton
// FO: 0x001DDA00 | RVA: 0x001DE600 | VA: 0x005DE600 | address: VERIFIED
// 1.1.0 FO: 0x001DDB30 | RVA: 0x001DE730 | VA: 0x005DE730 | code: same
// called by: R30dInit, r31c_LeverCheck
//======================================================================
void __thiscall cEmSwitch::setActButton(cEmSwitch *this, bool flag)
{
  this->free.ActButton_flag_63D = flag;
}

//======================================================================
// emSwitchActOpen
// FO: 0x001DDA20 | RVA: 0x001DE620 | VA: 0x005DE620 | address: VERIFIED
// 1.1.0 FO: 0x001DDB50 | RVA: 0x001DE750 | VA: 0x005DE750 | code: same
// address taken by: emSwitchOperationActEvtCk
//======================================================================
void __cdecl emSwitchActOpen(cEmSwitch *ptr)
{
  cEmSwitch::setOpen(ptr);
}

//======================================================================
// emSwitchActClose
// FO: 0x001DDA30 | RVA: 0x001DE630 | VA: 0x005DE630 | address: VERIFIED
// 1.1.0 FO: 0x001DDB60 | RVA: 0x001DE760 | VA: 0x005DE760 | code: same
// address taken by: emSwitchOperationActEvtCk
//======================================================================
void __cdecl emSwitchActClose(cEmSwitch *ptr)
{
  cEmSwitch::setClose(ptr);
}

//======================================================================
// cEmSwitch::setSwitchType
// FO: 0x001DDA40 | RVA: 0x001DE640 | VA: 0x005DE640 | address: VERIFIED
// 1.1.0 FO: 0x001DDB70 | RVA: 0x001DE770 | VA: 0x005DE770 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmSwitch::setSwitchType(cEmSwitch *this, uint8_t switch_type)
{
  this->type_101 = switch_type;
}

//======================================================================
// cEmSwitch::setOpenOnly
// FO: 0x001DDA60 | RVA: 0x001DE660 | VA: 0x005DE660 | address: VERIFIED
// 1.1.0 FO: 0x001DDB90 | RVA: 0x001DE790 | VA: 0x005DE790 | code: same
// called by: R201Init, R204Init, R230Init
//======================================================================
void __thiscall cEmSwitch::setOpenOnly(cEmSwitch *this)
{
  this->free.Mode_630 = 1;
}

//======================================================================
// cEmSwitch::setAutoClose
// FO: 0x001DDA70 | RVA: 0x001DE670 | VA: 0x005DE670 | address: VERIFIED
// 1.1.0 FO: 0x001DDBA0 | RVA: 0x001DE7A0 | VA: 0x005DE7A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmSwitch::setAutoClose(cEmSwitch *this)
{
  this->free.Mode_630 = 2;
}

//======================================================================
// cEmSwitch::setAutoOpen
// FO: 0x001DDA80 | RVA: 0x001DE680 | VA: 0x005DE680 | address: VERIFIED
// 1.1.0 FO: 0x001DDBB0 | RVA: 0x001DE7B0 | VA: 0x005DE7B0 | code: same
// called by: R227Init, R243Init
//======================================================================
void __thiscall cEmSwitch::setAutoOpen(cEmSwitch *this)
{
  this->free.Mode_630 = 3;
}

//======================================================================
// cEmSwitch::setBarrel
// FO: 0x001DDA90 | RVA: 0x001DE690 | VA: 0x005DE690 | address: VERIFIED
// 1.1.0 FO: 0x001DDBC0 | RVA: 0x001DE7C0 | VA: 0x005DE7C0 | code: same
// called by: R227Init, R243Init
//======================================================================
void __thiscall cEmSwitch::setBarrel(cEmSwitch *this)
{
  this->free.Barrel_ck_632 = 1;
}

//======================================================================
// cEmSwitch::setNoDamage
// FO: 0x001DDAA0 | RVA: 0x001DE6A0 | VA: 0x005DE6A0 | address: VERIFIED
// 1.1.0 FO: 0x001DDBD0 | RVA: 0x001DE7D0 | VA: 0x005DE7D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmSwitch::setNoDamage(cEmSwitch *this)
{
  this->free.Damage_ck_631 = 0;
}

//======================================================================
// cEmSwitch::setLongCk
// FO: 0x001DDAB0 | RVA: 0x001DE6B0 | VA: 0x005DE6B0 | address: VERIFIED
// 1.1.0 FO: 0x001DDBE0 | RVA: 0x001DE7E0 | VA: 0x005DE7E0 | code: same
// called by: R31cInit
//======================================================================
void __thiscall cEmSwitch::setLongCk(cEmSwitch *this)
{
  this->free.Ck_dis_638 = 2000.0;
}

//======================================================================
// emSwitchDmCk
// FO: 0x001DDAC0 | RVA: 0x001DE6C0 | VA: 0x005DE6C0 | address: VERIFIED
// 1.1.0 FO: 0x001DDBF0 | RVA: 0x001DE7F0 | VA: 0x005DE7F0 | code: same
// called by: cEmSwitch::move
//======================================================================
void __usercall emSwitchDmCk(cEmSwitch *pEm@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  bool v2; // c0
  bool v3; // c3
  uint8_t m_Wep_6; // al

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    v2 = m_pDamageYarare_18->len_28 > 36000000.0;
    v3 = 36000000.0 == m_pDamageYarare_18->len_28;
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      if ( m_Wep_6 == 0x10 )
        pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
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
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x11u:
        case 0x1Bu:
        case 0x1Du:
        case 0x26u:
        case 0x27u:
        case 0x28u:
        case 0x2Bu:
        case 0x2Cu:
          goto LABEL_14;
        case 7u:
        case 8u:
        case 0x21u:
          if ( v2 || v3 )
LABEL_14:
            EmDmBloodSet2(pEm, 0x66u, 0, 0, ESP_CORE_FLAG_NONE, 0);
          else
            EmDmBloodSet2(pEm, 0x66u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          goto LABEL_15;
        case 0xDu:
        case 0x12u:
        case 0x13u:
        case 0x29u:
        case 0x2Du:
          return;
        default:
LABEL_15:
          if ( pEm->free.Damage_ck_631 )
          {
            if ( pEm->free.Onoff_flag_61C )
              cEmSwitch::setClose(pEm);
            else
              cEmSwitch::setOpen(pEm);
          }
          break;
      }
    }
  }
}

//======================================================================
// cEmSwitch::move
// FO: 0x001DDC00 | RVA: 0x001DE800 | VA: 0x005DE800 | address: VERIFIED
// 1.1.0 FO: 0x001DDD30 | RVA: 0x001DE930 | VA: 0x005DE930 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmSwitch::move(cEmSwitch *this)
{
  if ( this->free.Barrel_wait_634 > 0.0 )
    this->free.Barrel_wait_634 = this->free.Barrel_wait_634 - pG->deltaTime_70;
  emSwitchDmCk(this);
  EmSwitch_R1_move_tbl[this->r_no_1_FD](this);
}

//======================================================================
// emSwitchOperationActEvtCk
// FO: 0x001DDC60 | RVA: 0x001DE860 | VA: 0x005DE860 | address: VERIFIED
// 1.1.0 FO: 0x001DDD90 | RVA: 0x001DE990 | VA: 0x005DE990 | code: same
// called by: emSwitch_R1_Set
//======================================================================
void __usercall emSwitchOperationActEvtCk(cEmSwitch *pObj@<esi>)
{
  double v1; // st7
  double v2; // st4
  double v3; // st6
  double v4; // st7
  float a4; // [esp+4h] [ebp-Ch]
  float v6; // [esp+Ch] [ebp-4h]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]
  float v10; // [esp+Ch] [ebp-4h]

  if ( pObj->free.ActButton_flag_63D )
  {
    if ( pObj->free.Status_618 )
    {
      v1 = pObj->pos_94.z - pPL->pos_94.z;
      v2 = pObj->pos_94.x - pPL->pos_94.x;
      v6 = v1 * v1 + v2 * v2;
      if ( v6 <= pObj->free.Ck_dis_638 * pObj->free.Ck_dis_638 )
      {
        v7 = pObj->pos_94.y - (pPL->pos_94.y + 1000.0);
        v3 = v7;
        if ( v7 < 0.0 )
        {
          v8 = -v3;
          v3 = v8;
        }
        if ( v3 <= 1000.0 )
        {
          v9 = Muku(&pPL->pos_94, &pObj->pos_94, pPL->ang_A0.y, 3.1415927);
          v4 = v9;
          if ( v9 < 0.0 )
          {
            v10 = -v4;
            v4 = v10;
          }
          if ( v4 <= 0.7853981852531433 )
          {
            if ( pObj->type_101 == 1
              || (a4 = Muku(&pObj->pos_94, &pPL->pos_94, pObj->ang_A0.y, 3.1415927), fabsf(a4) <= 1.570796370506287) )
            {
              if ( pObj->free.Status_618 == 2 )
                cActionButton::set(
                  &ActBtn,
                  ACT_OPERATION,
                  SCE_PRIO_5,
                  emSwitchActOpen,
                  pObj,
                  ACTCTR_NONE,
                  DISP_A_NORMAL,
                  ACT_FUNC_NORMAL,
                  0);
              if ( pObj->free.Status_618 == 1 && pObj->free.Mode_630 != 1 )
                cActionButton::set(
                  &ActBtn,
                  ACT_OPERATION,
                  SCE_PRIO_5,
                  emSwitchActClose,
                  pObj,
                  ACTCTR_NONE,
                  DISP_A_NORMAL,
                  ACT_FUNC_NORMAL,
                  0);
            }
          }
        }
      }
    }
  }
}

//======================================================================
// emSwitch_R1_Set
// FO: 0x001DDE70 | RVA: 0x001DEA70 | VA: 0x005DEA70 | address: VERIFIED
// 1.1.0 FO: 0x001DDFA0 | RVA: 0x001DEBA0 | VA: 0x005DEBA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emSwitch_R1_Set(cEmSwitch *pEm)
{
  pEm->matUpdate(pEm);
  emSwitchOperationActEvtCk(pEm);
}

//======================================================================
// SetEmSwitch
// FO: 0x001DDE90 | RVA: 0x001DEA90 | VA: 0x005DEA90 | address: VERIFIED
// 1.1.0 FO: 0x001DDFC0 | RVA: 0x001DEBC0 | VA: 0x005DEBC0 | code: same
// called by: Et0e_init, R004Init
//======================================================================
cEmSwitch *__cdecl SetEmSwitch(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t etc_no)
{
  uint16_t *EtcFlgPtr; // eax
  cEmSwitch *result; // eax
  cEmSwitch *v7; // esi
  float y; // edx
  float z; // eax
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    return 0;
  result = (cEmSwitch *)cManager_cEm_::createBack(&EmMgr, 0x5Bu);
  v7 = result;
  if ( result )
  {
    result->free.Etc_no_63C = etc_no;
    if ( cModel::modelInit(result, (cModelData *)bin, tpl) )
    {
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = 0.0;
      a5.x = 2000.0;
      a5.y = 2000.0;
      a5.z = 2000.0;
      cLightInfo::init2(&v7->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
      cAtariInfo::init0(&v7->atari_2B4, 0.0, 0.0, -700.0, 350.0, 700.0, 700.0, 2000.0, 0, 2u, 0);
      v7->atari_2B4.m_flag_1A &= 0xFCFFu;
      cAtariInfo::setPriority(&v7->atari_2B4, PRI_LV3);
      cEm::setStatus(v7, EM_STATUS_LOCKOFF);
      cEm::setStatus(v7, EM_STATUS_ASHLEY_NO_HELP);
      YarareInitCube(v7, 0.0, -300.0, 0.0, 250.0, 600.0, 200.0, 0, 1u);
      *(_DWORD *)&v7->hp_324 = 0x3E80000;
      if ( pPos )
      {
        v7->pos_94 = *pPos;
      }
      else
      {
        v7->pos_94.x = 0.0;
        v7->pos_94.y = 0.0;
        v7->pos_94.z = 0.0;
      }
      y = v7->pos_94.y;
      z = v7->pos_94.z;
      v7->pos_old_110.x = v7->pos_94.x;
      v7->pos_old_110.y = y;
      v7->pos_old_110.z = z;
      if ( pAng )
        v7->ang_A0 = *pAng;
      v7->free.Status_618 = 1;
      v7->free.Onoff_flag_61C = 1;
      v7->free.pBarred_624 = 0;
      v7->free.pBarred2_628 = 0;
      v7->free.pSwitch_62C = 0;
      v7->free.Barrel_ck_632 = 0;
      *(_WORD *)&v7->free.Mode_630 = 0x100;
      v7->free.Barrel_wait_634 = 0.0;
      v7->free.Ck_dis_638 = 1500.0;
      v7->free.ActButton_flag_63D = 1;
      *(_DWORD *)&v7->r_no_0_FC = 1;
      return v7;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SetSwitch() failed.");
      cEmMgr::destroy(&EmMgr, v7);
      return v7;
    }
  }
  return result;
}

//======================================================================
// dynInit_flt_857224_plusPi_6FCE30
// FO: 0x006FC230 | RVA: 0x006FCE30 | VA: 0x00AFCE30 | address: VERIFIED
// 1.1.0 FO: 0x006FD580 | RVA: 0x006FE180 | VA: 0x00AFE180 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857224_plusPi_6FCE30()
{
  flt_857224 = flt_801834 + 3.141592741012573;
}
// 801834: using guessed type float flt_801834;
// 857224: using guessed type float flt_857224;

