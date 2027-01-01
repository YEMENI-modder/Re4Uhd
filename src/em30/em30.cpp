// em30/em30.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x000EB4A0 .. 0x006FB750

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em30_R0_move_tbl[4])(cEm30 *this) = { &em30_R0_Init, &em30_R0_Move, &em30_R0_Damage, &em30_R0_Die }; // EXE VA 0x00BF56EC (1.1.0: 0x00BF66EC) LIKELY
void (__cdecl *em30_R1_move_tbl[2])(cEm30 *this) = { &em30_R1_Wait, &em30_R1_Walk }; // EXE VA 0x00BF56FC (1.1.0: 0x00BF66FC) LIKELY
void (__cdecl *em30_R1_dm_tbl[1])(cEm30 *this) = { &em30_R1_Dm_Normal }; // EXE VA 0x00BF5704 (1.1.0: 0x00BF6704) LIKELY
void (__cdecl *em30_R1_die_tbl[1])(cEm30 *this) = { &em30_R1_Die_Normal }; // EXE VA 0x00BF5708 (1.1.0: 0x00BF6708) LIKELY
float flt_7F6710 = 1.5707964; // weak | EXE VA 0x00BF5710 (1.1.0: 0x00BF6710) VERIFIED
float flt_850214; // weak | EXE VA 0x00C4C994 (1.1.0: 0x00C50214) VERIFIED

//======================================================================
// em30DmCk
// FO: 0x000EB4A0 | RVA: 0x000EC0A0 | VA: 0x004EC0A0 | address: VERIFIED
// 1.1.0 FO: 0x000EB560 | RVA: 0x000EC160 | VA: 0x004EC160 | code: same
// called by: cEm30::move
// call: void __usercall em30DmCk(cEm30 *a1@<esi>)
//======================================================================
void em30DmCk(cEm30 *pEm)
{
  uint8_t Wep;
  int dm_val;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( Wep == 0x10 )
      pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( Wep )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0x10:
      case 0x11:
      case 0x14:
      case 0x15:
      case 0x1B:
      case 0x1D:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x2B:
        dm_val = (Rnd() & 1) + 0xA;
        break;
      case 7:
      case 8:
      case 0x21:
        dm_val = 0xA;
        if ( pEm->l_pl_378 > 16000000.0 )
          dm_val = (Rnd() & 1) + 0x32;
        break;
      default:
        dm_val = 0x32;
        break;
    }
    LifeDownSet2(pEm, dm_val, 0, 1u);
    EmDmBloodSet(pEm);
    if ( pEm->hp_324 <= 0 )
    {
      EmSetDie(pEm);
      *(uint32_t *)&pEm->r_no_0_FC = 3;
    }
  }
}

//======================================================================
// em30_R0_Move
// FO: 0x000EB5C0 | RVA: 0x000EC1C0 | VA: 0x004EC1C0 | address: VERIFIED
// 1.1.0 FO: 0x000EB680 | RVA: 0x000EC280 | VA: 0x004EC280 | code: same
// called by: nobody found
//======================================================================
void em30_R0_Move(cEm30 *this)
{
  em30_R1_move_tbl[this->r_no_1_FD](this);
}

//======================================================================
// em30_R1_Wait
// FO: 0x000EB5F0 | RVA: 0x000EC1F0 | VA: 0x004EC1F0 | address: VERIFIED
// 1.1.0 FO: 0x000EB6B0 | RVA: 0x000EC2B0 | VA: 0x004EC2B0 | code: same
// called by: nobody found
//======================================================================
void em30_R1_Wait(cEm30 *this)
{
  this->flags_40C |= 0x10u;
  if ( this->r_no_2_FE )
  {
    if ( this->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0xF)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++this->r_no_2_FE;
  }
  MotionMove(this, 0);
  if ( this->m_DmgInfo_328.m_Flag_4 || this->m_DmgInfo_328.m_Timer_5 )
    *(uint32_t *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// em30_R1_Walk
// FO: 0x000EB690 | RVA: 0x000EC290 | VA: 0x004EC290 | address: VERIFIED
// 1.1.0 FO: 0x000EB750 | RVA: 0x000EC350 | VA: 0x004EC350 | code: same
// called by: nobody found
//======================================================================
void em30_R1_Walk(cEm30 *this)
{
  float thisa;

  this->flags_40C |= 0x10u;
  if ( this->r_no_2_FE )
  {
    if ( this->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x10)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++this->r_no_2_FE;
  }
  thisa = Muku(&this->pos_94, &this->field_650, this->ang_A0.y, 0.049087387) + this->ang_A0.y;
  this->ang_A0.y = thisa;
  this->ang_A0.y = LIMIT_ANGLE(thisa);
  MotionMove(this, 0);
  if ( this->l_pl_378 < 4000000.0 )
    *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// em30_R0_Damage
// FO: 0x000EB790 | RVA: 0x000EC390 | VA: 0x004EC390 | address: VERIFIED
// 1.1.0 FO: 0x000EB850 | RVA: 0x000EC450 | VA: 0x004EC450 | code: same
// called by: nobody found
//======================================================================
void em30_R0_Damage(cEm30 *this)
{
  this->flags_40C |= 8u;
  em30_R1_dm_tbl[this->r_no_1_FD](this);
}

//======================================================================
// em30_R1_Dm_Normal
// FO: 0x000EB7C0 | RVA: 0x000EC3C0 | VA: 0x004EC3C0 | address: VERIFIED
// 1.1.0 FO: 0x000EB880 | RVA: 0x000EC480 | VA: 0x004EC480 | code: same
// called by: nobody found
//======================================================================
void em30_R1_Dm_Normal(cEm30 *this)
{
  this->flags_40C |= 0x10u;
  if ( this->r_no_2_FE )
  {
    if ( this->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0xF)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++this->r_no_2_FE;
  }
  if ( MotionMove(this, 0) )
    *(uint32_t *)&this->r_no_0_FC = 0xA000101;
}

//======================================================================
// em30_R0_Die
// FO: 0x000EB850 | RVA: 0x000EC450 | VA: 0x004EC450 | address: VERIFIED
// 1.1.0 FO: 0x000EB910 | RVA: 0x000EC510 | VA: 0x004EC510 | code: same
// called by: nobody found
//======================================================================
void em30_R0_Die(cEm30 *em30)
{
  em30->flags_40C |= 8u;
  em30_R1_die_tbl[em30->r_no_1_FD](em30);
}

//======================================================================
// em30_R1_Die_Normal
// FO: 0x000EB880 | RVA: 0x000EC480 | VA: 0x004EC480 | address: VERIFIED
// 1.1.0 FO: 0x000EB940 | RVA: 0x000EC540 | VA: 0x004EC540 | code: same
// called by: nobody found
//======================================================================
void em30_R1_Die_Normal(cEm30 *pEm)
{
  float a1a;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) )
      {
        cEm::clearStatus(pEm, EM_STATUS_ATTACKING);
        cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
        cEm::clearStatus(pEm, EM_STATUS_DOGCK);
        cEm::clearStatus(pEm, EM_STATUS_DOGATK);
        pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++pEm->r_no_2_FE;
      }
      return;
    case 2:
      pEm->deltaTimeRelated_410 = 30.0;
      pEm->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( pEm->deltaTimeRelated_410 <= 0.0 )
      {
        a1a = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        pEm->invisible_factor_154 = a1a;
        if ( a1a < 0.0 )
        {
          pEm->be_flag_4 &= ~2u;
          pEm->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em30RouteCk
// FO: 0x000EBA10 | RVA: 0x000EC610 | VA: 0x004EC610 | address: VERIFIED
// 1.1.0 FO: 0x000EBAD0 | RVA: 0x000EC6D0 | VA: 0x004EC6D0 | code: same
// called by: cEm30::move
// call: void __usercall em30RouteCk(cEm30 *a1@<esi>)
//======================================================================
void em30RouteCk(cEm30 *pMy)
{
  double v1;
  float x;
  float y;
  float z;
  double v5;
  cPlayer *player;
  DWORD flags;
  float v8;
  float v9;
  double v10;
  float v11;
  float mukuRet;
  float v13;

  if ( pMy->hp_324 > 0 )
  {
    if ( RouteCkToPos(pMy, &pPL->pos_94, &pMy->field_638, 0, 0) )
      pMy->flags_40C |= 1u;
    mukuRet = Muku(&pMy->pos_94, &pMy->field_638, pMy->ang_A0.y, 3.1415927);
    pMy->field_61C = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v13 = v1;
    pMy->field_620 = v13;
    if ( !pMy->r_no_0_FC )
    {
      pMy->field_61C = 0.0;
      pMy->field_620 = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    x = pMy->field_638.x;
    y = pMy->field_638.y;
    pMy->field_62C = pMy->field_61C;
    z = pMy->field_638.z;
    v5 = pMy->field_620;
    pMy->field_650.x = x;
    pMy->field_630 = v5;
    pMy->field_650.y = y;
    pMy->field_650.z = z;
    pMy->field_634 = pMy->l_pl_378;
    player = pPL;
    pMy->flags_40C &= ~4u;
    flags = pMy->flags_40C;
    pMy->player_65C = player;
    if ( (flags & 2) != 0 && ((flags & 1) == 0 || pMy->l_sub_37C < (double)pMy->l_pl_378) )
    {
      v8 = pMy->field_644.x;
      v9 = pMy->field_644.y;
      pMy->field_62C = pMy->field_624;
      v10 = pMy->field_628;
      pMy->field_650.x = v8;
      v11 = pMy->field_644.z;
      pMy->field_630 = v10;
      pMy->field_650.y = v9;
      pMy->field_650.z = v11;
      pMy->field_634 = pMy->l_sub_37C;
      pMy->player_65C = pSUB;
      pMy->flags_40C = flags | 4;
    }
  }
}

//======================================================================
// em30NeckMove
// FO: 0x000EBC00 | RVA: 0x000EC800 | VA: 0x004EC800 | address: VERIFIED
// 1.1.0 FO: 0x000EBCC0 | RVA: 0x000EC8C0 | VA: 0x004EC8C0 | code: same
// called by: cEm30::move
// call: cParts *__usercall em30NeckMove@<eax>(cEm30 *this@<esi>)
//======================================================================
cParts *em30NeckMove(cEm30 *this)
{
  cParts *PartsPtr;
  double v2;
  cParts *result;
  float mukuRet;
  Vec src;

  cModel::getPartsPtr(this, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (this->flags_40C & 0x10) != 0 )
  {
    mukuRet = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 1.0471976);
    v2 = this->field_660 * 0.8999999761581421 + mukuRet * 0.1000000014901161;
  }
  else
  {
    v2 = this->field_660 * 0.8999999761581421;
  }
  this->field_660 = v2;
  result = cModel::getPartsPtr(this, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = this->field_660;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em30SetParasite
// FO: 0x000EBD30 | RVA: 0x000EC930 | VA: 0x004EC930 | address: VERIFIED
// 1.1.0 FO: 0x000EBDF0 | RVA: 0x000EC9F0 | VA: 0x004EC9F0 | code: same
// called by: em30_R0_Init
// call: cObj16 *__usercall em30SetParasite@<eax>(int a1@<edi>, cEm30 *a2@<esi>)
//======================================================================
cObj16 *em30SetParasite(int a1, cEm30 *em30)
{
  uint32_t *pFile;
  uint16_t *v3;
  double v4;
  double v5;
  cEm *em;
  uint32_t *pFile2;
  cEm *parasite_ptr;
  cObj16 *obj16;
  uint32_t *pFile3;
  cEm *parasite_ptr2;
  cObj16 *obj162;
  uint32_t *pFile4;
  cEm *parasite_ptr3;
  cObj16 *obj163;
  uint32_t *pFile5;
  cEm *parasite_ptr4;
  cObj16 *result;
  cObj16 *obj164;
  cModelData *bin;
  uint32_t *tpl;
  uint16_t *mot_dmg2;
  uint16_t *mot2;
  uint16_t *mot_sign;
  uint16_t *mot_dmg;
  uint16_t *mot_atk;
  uint16_t *mot1;
  uint16_t *mot3;
  int frame;
  uint16_t *mot_sign_e;
  float mot_sign_ea;
  Vec pAng;
  Vec pPos;

  pFile = em30->pFile_380;
  frame = (*(uint16_t *)((char *)pFile + pFile[0x14]) >> 2) & 0xFFF;
  bin = (cModelData *)((char *)pFile + pFile[0x15]);
  tpl = (uint32_t *)((char *)pFile + pFile[0x16]);
  mot1 = (uint16_t *)((char *)pFile + pFile[0x17]);
  mot2 = (uint16_t *)((char *)pFile + pFile[0x18]);
  mot3 = (uint16_t *)((char *)pFile + pFile[0x1C]);
  mot_atk = (uint16_t *)((char *)pFile + pFile[0x1E]);
  mot_dmg = (uint16_t *)((char *)pFile + pFile[0x19]);
  mot_dmg2 = (uint16_t *)((char *)pFile + pFile[0x1D]);
  mot_sign_e = (uint16_t *)((char *)pFile + pFile[0x1B]);
  v3 = (uint16_t *)((char *)pFile + pFile[0x1F]);
  mot_sign = (uint16_t *)((char *)pFile + pFile[0x1A]);
  if ( a1 == 1 )
  {
    pPos.x = 50.0;
    v4 = 0.0;
    pPos.y = 0.0;
    pPos.z = -50.0;
    pAng.x = 0.0;
    v5 = 2.0943952;
  }
  else
  {
    if ( a1 != 2 )
    {
      v4 = 0.0;
      pPos.x = 0.0;
      pPos.y = 0.0;
      pPos.z = 0.0;
      pAng.x = 0.0;
      pAng.y = 0.0;
      goto LABEL_7;
    }
    pPos.x = -50.0;
    pPos.y = 0.0;
    pAng.x = 0.0;
    v4 = 0.0;
    pPos.z = -50.0;
    v5 = -2.0943952;
  }
  pAng.y = v5;
LABEL_7:
  pAng.z = v4;
  em = (cEm *)SetObj16(bin, tpl, em30, em30, 3u, 0xEu, &pPos, &pAng);
  em30->parasite_ptr_78C[a1] = em;
  if ( em )
  {
    cObj16::setMotData((cObj16 *)em, mot1, mot2, mot3, mot_atk, v3, v3, v3, mot_dmg, mot_dmg2, mot_sign, mot_sign_e);
    cObj16::setMotData(
      (cObj16 *)em30->parasite_ptr_78C[a1],
      mot1,
      mot2,
      mot3,
      mot_atk,
      v3,
      v3,
      v3,
      mot_dmg,
      mot_dmg2,
      mot_sign,
      mot_sign_e);
    cObj16::setPlDmgMot(
      (cObj16 *)em30->parasite_ptr_78C[a1],
      (uint16_t *)((char *)em30->pFile_380 + *((uint32_t *)em30->pFile_380 + 0x20)),
      0);
  }
  pFile2 = em30->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  parasite_ptr = em30->parasite_ptr_78C[a1];
  pAng.x = -0.66322511;
  mot_sign_ea = 0.01745329300562541 * 0.0;
  pAng.y = mot_sign_ea;
  pAng.z = mot_sign_ea;
  obj16 = SetObj16(
         (cModelData *)((char *)pFile2 + pFile2[0x12]),
         (uint32_t *)((char *)pFile2 + pFile2[0x13]),
         em30,
         parasite_ptr,
         0x16u,
         0xFu,
         &pPos,
         &pAng);
  if ( obj16 )
  {
    MotSetObj16(obj16, (uint16_t *)((char *)em30->pFile_380 + *((uint32_t *)em30->pFile_380 + 0x14)), (MOTION_FLAGS_mb)4u, 0);
    em30->field_798[5 * a1] = (DWORD)obj16;
  }
  pFile3 = em30->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  parasite_ptr2 = em30->parasite_ptr_78C[a1];
  pAng.x = 0.01745329300562541 * 0.0;
  pAng.y = pAng.x;
  pAng.z = 0.61086524;
  obj162 = SetObj16(
          (cModelData *)((char *)pFile3 + pFile3[0x12]),
          (uint32_t *)((char *)pFile3 + pFile3[0x13]),
          em30,
          parasite_ptr2,
          0x17u,
          0xFu,
          &pPos,
          &pAng);
  if ( obj162 )
  {
    MotSetObj16(
      obj162,
      (uint16_t *)((char *)em30->pFile_380 + *((uint32_t *)em30->pFile_380 + 0x14)),
      (MOTION_FLAGS_mb)4u,
      frame);
    em30->field_798[5 * a1 + 1] = (DWORD)obj162;
  }
  pFile4 = em30->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  parasite_ptr3 = em30->parasite_ptr_78C[a1];
  pAng.x = 0.01745329300562541 * 0.0;
  pAng.y = pAng.x;
  pAng.z = -0.52359879;
  obj163 = SetObj16(
          (cModelData *)((char *)pFile4 + pFile4[0x12]),
          (uint32_t *)((char *)pFile4 + pFile4[0x13]),
          em30,
          parasite_ptr3,
          0x18u,
          0xFu,
          &pPos,
          &pAng);
  if ( obj163 )
  {
    MotSetObj16(
      obj163,
      (uint16_t *)((char *)em30->pFile_380 + *((uint32_t *)em30->pFile_380 + 0x14)),
      (MOTION_FLAGS_mb)4u,
      2 * frame);
    *(uint32_t *)&em30->emunk_396[0x14 * a1 + 0x40A] = obj163;
  }
  pFile5 = em30->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  parasite_ptr4 = em30->parasite_ptr_78C[a1];
  pAng.x = 0.01745329300562541 * 0.0;
  pAng.y = pAng.x;
  pAng.z = pAng.x;
  result = SetObj16(
             (cModelData *)((char *)pFile5 + pFile5[0x12]),
             (uint32_t *)((char *)pFile5 + pFile5[0x13]),
             em30,
             parasite_ptr4,
             0x19u,
             0xFu,
             &pPos,
             &pAng);
  obj164 = result;
  if ( result )
  {
    MotSetObj16(
      result,
      (uint16_t *)((char *)em30->pFile_380 + *((uint32_t *)em30->pFile_380 + 0x14)),
      (MOTION_FLAGS_mb)4u,
      3 * frame);
    em30->field_798[5 * a1 + 3] = (DWORD)obj164;
    return (cObj16 *)(5 * a1);
  }
  return result;
}

//======================================================================
// cEm30::move
// FO: 0x000EC1A0 | RVA: 0x000ECDA0 | VA: 0x004ECDA0 | address: VERIFIED
// 1.1.0 FO: 0x000EC260 | RVA: 0x000ECE60 | VA: 0x004ECE60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm30::move(cEm30 *this)
{
  if ( this->r_no_0_FC )
    em30DmCk(this);
  this->flags_40C &= 0xFFFFFFE0;
  em30RouteCk(this);
  em30_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em30NeckMove(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    Em30ClothMove1(this, this->cloth_info_644, 1);
    Em30ClothMove2(this, &this->cloth_info_644[1], 1);
  }
}

//======================================================================
// em30_R0_Init
// FO: 0x000EC260 | RVA: 0x000ECE60 | VA: 0x004ECE60 | address: VERIFIED
// 1.1.0 FO: 0x000EC320 | RVA: 0x000ECF20 | VA: 0x004ECF20 | code: same
// called by: nobody found
//======================================================================
void em30_R0_Init(cEm30 *this)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  uint32_t *pFile;
  int v5;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cModelInfo *modelInfo6;
  uint32_t *pFile2;
  uint32_t *ptr;
  uint32_t *ptr2;
  uint32_t *pFile3;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 4)),
         (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 5)) )
  {
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 6)),
           (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 7));
    this->ptr_784 = modelInfo;
    if ( modelInfo )
      cModel::addModel(this, modelInfo);
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 8)),
           (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 7));
    this->ptr_788 = modelInfo2;
    if ( modelInfo2 )
      cModel::addModel(this, modelInfo2);
    modelInfo3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 9)),
           (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 5));
    if ( modelInfo3 )
      cModel::addModel(this, modelInfo3);
    pFile = this->pFile_380;
    if ( this->type_101 )
      v5 = pFile[0xB];
    else
      v5 = pFile[0xA];
    modelInfo4 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile + v5), (uint32_t)pFile + pFile[5]);
    if ( modelInfo4 )
      cModel::addModel(this, modelInfo4);
    modelInfo5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0xC)),
           (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 5));
    if ( modelInfo5 )
      cModel::addModel(this, modelInfo5);
    modelInfo6 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0xD)),
           (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 5));
    if ( modelInfo6 )
      cModel::addModel(this, modelInfo6);
    this->pFsdTbl_308 = &Em10_fs_tbl;
    Em30ClothSet1(this, this->cloth_info_644);
    Em30ClothSet2(this, &this->cloth_info_644[1]);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 10000.0;
    vec3.y = 10000.0;
    vec3.z = 10000.0;
    cLightInfo::init2(&this->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    cAtariInfo::init0(&this->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
    this->State_30C.m_LightFlag_4 |= 1u;
    YarareInit(this, 0.0, 0.0, 0.0, 400.0, 200.0, 1, 1u);
    YarareAdd(this, this->yarare_info_418, 0.0, 0.0, 0.0, 200.0, 100.0, 5, 1u);
    YarareAdd(this, &this->yarare_info_418[1], 0.0, -100.0, 0.0, 200.0, 200.0, 0x14, 1u);
    YarareAdd(this, &this->yarare_info_418[2], 0.0, -100.0, 0.0, 200.0, 200.0, 0x18, 1u);
    pFile2 = this->pFile_380;
    this->target_offset0_388.x = 0.0;
    this->target_offset0_388.y = 0.0;
    this->target_parts0_394 = 2;
    this->target_offset0_388.z = 0.0;
    this->target_parts1_404 = 2;
    this->target_offset1_3F8.x = 0.0;
    this->target_offset1_3F8.y = 0.0;
    this->target_offset1_3F8.z = 0.0;
    EspDataLoad((uint32_t)pFile2 + pFile2[0xE], 0x28u, ESP_DATALOAD_MULTI_OK);
    this->field_660 = 0.0;
    this->flags_40C = 0;
    if ( (this->flag_3D0 & 0x80000000) != 0 )
    {
      ptr = this->ptr_784;
      if ( ptr )
        ptr[1] &= ~8u;
      ptr2 = this->ptr_788;
      if ( ptr2 )
        ptr2[1] &= ~8u;
      em30SetParasite(0, this);
      em30SetParasite(1, this);
      em30SetParasite(2, this);
    }
    pFile3 = this->pFile_380;
    *(uint32_t *)&this->r_no_0_FC = 1;
    MotionSetCore(this, &this->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0xF]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(this, 0);
    em30_R1_move_tbl[this->r_no_1_FD](this);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em30() ModelInit failed.");
    this->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// cEm30::cEm30
// FO: 0x000EC740 | RVA: 0x000ED340 | VA: 0x004ED340 | address: VERIFIED
// 1.1.0 FO: 0x000EC800 | RVA: 0x000ED400 | VA: 0x004ED400 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm30 *cEm30::cEm30(cEm30 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm30::`vftable';
  return this;
}

//======================================================================
// cEm30::cEm30_dtor_0
// FO: 0x000EC760 | RVA: 0x000ED360 | VA: 0x004ED360 | address: VERIFIED
// 1.1.0 FO: 0x000EC820 | RVA: 0x000ED420 | VA: 0x004ED420 | code: same
// GameCube name: cEm30::~cEm30
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm30::cEm30_dtor_0(cEm30 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm30::cEm30_dtor
// FO: 0x000EC780 | RVA: 0x000ED380 | VA: 0x004ED380 | address: VERIFIED
// 1.1.0 FO: 0x000EC840 | RVA: 0x000ED440 | VA: 0x004ED440 | code: same
// GameCube name: cEm30::~cEm30
// called by: nobody found
// call: __thiscall
//======================================================================
cEm30 *cEm30::cEm30_dtor(cEm30 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm30::cEm30_0
// FO: 0x000EC7A0 | RVA: 0x000ED3A0 | VA: 0x004ED3A0 | address: VERIFIED
// 1.1.0 FO: 0x000EC860 | RVA: 0x000ED460 | VA: 0x004ED460 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm30 *cEm30::cEm30_0(cEm30 *em30)
{
  if ( !em30 )
    return 0;
  cEm::cEm(em30);
  em30->__vftable = &cEm30::`vftable';
  return em30;
}

//======================================================================
// Em30Init
// FO: 0x000EC7D0 | RVA: 0x000ED3D0 | VA: 0x004ED3D0 | address: VERIFIED
// 1.1.0 FO: 0x000EC890 | RVA: 0x000ED490 | VA: 0x004ED490 | code: same
// address taken by: prologEm30
//======================================================================
cEm *Em30Init(cEm30 *em30)
{
  cEm *result;

  if ( em30 )
  {
    result = cEm::cEm(em30);
    em30->__vftable = &cEm30::`vftable';
  }
  return result;
}

//======================================================================
// prologEm30
// FO: 0x000EC800 | RVA: 0x000ED400 | VA: 0x004ED400 | address: VERIFIED
// 1.1.0 FO: 0x000EC8C0 | RVA: 0x000ED4C0 | VA: 0x004ED4C0 | code: same
// called by: nobody found
//======================================================================
void prologEm30()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em30Init;
}

//======================================================================
// dynInit_flt_850214_plusPi_6FC2F0
// FO: 0x006FB750 | RVA: 0x006FC350 | VA: 0x00AFC350 | address: VERIFIED
// 1.1.0 FO: 0x006FCAA0 | RVA: 0x006FD6A0 | VA: 0x00AFD6A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850214_plusPi_6FC2F0()
{
  flt_850214 = flt_7F6710 + 3.141592741012573;
}

