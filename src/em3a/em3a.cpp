// em3a/em3a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 41 | FO 0x0015C3E0 .. 0x006FB910

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em3a_R0_move_tbl[2])(cEm3a *a1) = { &em3a_R0_Init, &em3a_R0_Move }; // EXE VA 0x00BF79D8 (1.1.0: 0x00BF89D8) LIKELY
void (__cdecl *em3a_R1_move_tbl[14])(cEm3a *a1) = // EXE VA 0x00BF79E8 (1.1.0: 0x00BF89E8) LIKELY
{
  &em3a_R1_Patrol,
  &em3a_R1_Atk,
  &em3a_R1_Chase,
  &em3a_R1_Fix,
  &em3a_R1_FixAtk,
  &em3a_R1_Die,
  &em3a_R1_B_HideWait,
  &em3a_R1_B_Hide,
  &em3a_R1_B_Appear,
  &em3a_R1_B_Wait,
  &em3a_R1_B_Move,
  &em3a_R1_B_Die,
  &em3a_R1_B_AppearDie,
  &em3a_R1_B_Bomb
};
_UNKNOWN unk_7F8A20; // weak | EXE VA 0x00BF7A20 (1.1.0: 0x00BF8A20) VERIFIED
ATK_INFO stru_7F8B10 = { 100.0, PL_DM_AUTO, 600u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF7B10 (1.1.0: 0x00BF8B10) VERIFIED
float flt_7F8B24 = 1.5707964; // weak | EXE VA 0x00BF7B24 (1.1.0: 0x00BF8B24) VERIFIED
float flt_850254; // weak | EXE VA 0x00C4C9D4 (1.1.0: 0x00C50254) VERIFIED

//======================================================================
// FixedFrame::DecrementAndCheckModulo
// FO: 0x0015C3E0 | RVA: 0x0015CFE0 | VA: 0x0055CFE0 | address: VERIFIED
// 1.1.0 FO: 0x0015C4A0 | RVA: 0x0015D0A0 | VA: 0x0055D0A0 | code: same
// called by: em3a_R1_Atk, em3a_R1_FixAtk
// call: __thiscall
//======================================================================
BOOL FixedFrame::DecrementAndCheckModulo(float *this, int a2, int a3)
{
  return (int)*this % a2 == a3 && (int)(pG->deltaTime_70 + *this) % a2 != a3;
}

//======================================================================
// cEm3a::setNoSuspend
// FO: 0x0015C460 | RVA: 0x0015D060 | VA: 0x0055D060 | address: VERIFIED
// 1.1.0 FO: 0x0015C520 | RVA: 0x0015D120 | VA: 0x0055D120 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3a::setNoSuspend(cEm3a *this, BOOL onoff)
{
  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
}

//======================================================================
// em3a_R0_Move
// FO: 0x0015C490 | RVA: 0x0015D090 | VA: 0x0055D090 | address: VERIFIED
// 1.1.0 FO: 0x0015C550 | RVA: 0x0015D150 | VA: 0x0055D150 | code: same
// called by: nobody found
//======================================================================
void em3a_R0_Move(cEm3a *em3a)
{
  em3a_R1_move_tbl[em3a->r_no_1_FD](em3a);
}

//======================================================================
// em3a_R1_Die
// FO: 0x0015C4C0 | RVA: 0x0015D0C0 | VA: 0x0055D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0015C580 | RVA: 0x0015D180 | VA: 0x0055D180 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_Die(cEm3a *em3a)
{
  if ( !em3a->r_no_2_FE )
  {
    em3a->hp_324 = 0;
    EmSetDie(em3a);
    EmSetDieCnt(em3a);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 6u, ESP_CORE_FLAG_NONE, 0, em3a, 0);
    SndStop(em3a->SndHandleId_69C, 0);
    SndCall(8u, 2u, &em3a->pos_94, em3a->id_100, 0, em3a);
    if ( em3a->type_101 == 2 )
      PlWepHitCheck2(0, &em3a->pos_94, &em3a->pos_94, WEP_HAND_GRENADE, 3u, 4000.0);
    cEm::setStatus(em3a, EM_STATUS_ACTIVE);
    em3a->be_flag_4 &= ~2u;
    em3a->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em3a->r_no_2_FE;
  }
}

//======================================================================
// em3a_R1_B_Hide
// FO: 0x0015C5F0 | RVA: 0x0015D1F0 | VA: 0x0055D1F0 | address: VERIFIED
// 1.1.0 FO: 0x0015C6B0 | RVA: 0x0015D2B0 | VA: 0x0055D2B0 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_Hide(cEm3a *em3a)
{
  cParts *PartsPtr;

  if ( em3a->r_no_2_FE )
  {
    if ( em3a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em3a->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      em3a,
      &em3a->Motion_1D8,
      (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0x11)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PartsPtr = cModel::getPartsPtr(em3a, 0xA);
    SndCall(8u, 5u, &PartsPtr->world_70, em3a->id_100, 0, em3a);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xCu, ESP_CORE_FLAG_NONE, 0, em3a, 0);
    ++em3a->r_no_2_FE;
  }
  if ( MotionMove(em3a, 0) )
    *(uint32_t *)&em3a->r_no_0_FC = 0x601;
}

//======================================================================
// em3a_R1_B_Appear
// FO: 0x0015C740 | RVA: 0x0015D340 | VA: 0x0055D340 | address: VERIFIED
// 1.1.0 FO: 0x0015C800 | RVA: 0x0015D400 | VA: 0x0055D400 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_Appear(cEm3a *em3a)
{
  cParts *PartsPtr;

  if ( em3a->r_no_2_FE )
  {
    if ( em3a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em3a->atari_2B4.m_flag_1A |= 0x300u;
    MotionSetCore(
      em3a,
      &em3a->Motion_1D8,
      (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0x13)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PartsPtr = cModel::getPartsPtr(em3a, 0xA);
    SndCall(8u, 5u, &PartsPtr->world_70, em3a->id_100, 0, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xDu, ESP_CORE_FLAG_NONE, 0, em3a, 0);
    ++em3a->r_no_2_FE;
  }
  if ( MotionMove(em3a, 0) )
  {
    em3a->deltaTimeRelated_6A8 = 0.0;
    *(uint32_t *)&em3a->r_no_0_FC = 0xA01;
  }
}

//======================================================================
// em3a_R1_B_Die
// FO: 0x0015C830 | RVA: 0x0015D430 | VA: 0x0055D430 | address: VERIFIED
// 1.1.0 FO: 0x0015C8F0 | RVA: 0x0015D4F0 | VA: 0x0055D4F0 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_Die(cEm3a *em3a)
{
  cParts *PartsPtr;

  if ( em3a->r_no_2_FE )
  {
    if ( em3a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em3a,
      &em3a->Motion_1D8,
      (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0x14)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xFu, ESP_CORE_FLAG_NONE, 0, em3a, 0);
    PartsPtr = cModel::getPartsPtr(em3a, 0xA);
    SndCall(8u, 7u, &PartsPtr->world_70, em3a->id_100, 0, em3a);
    em3a->hp_324 = 0;
    em3a->deltaTimeRelated_40C = 50.0;
    em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 50.0;
    ++em3a->r_no_2_FE;
  }
  MotionMove(em3a, 0);
  if ( em3a->deltaTimeRelated_40C <= 0.0 )
    *(uint32_t *)&em3a->r_no_0_FC = 0xD01;
  else
    em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
}

//======================================================================
// em3a_R1_B_AppearDie
// FO: 0x0015C970 | RVA: 0x0015D570 | VA: 0x0055D570 | address: VERIFIED
// 1.1.0 FO: 0x0015CA30 | RVA: 0x0015D630 | VA: 0x0055D630 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_AppearDie(cEm3a *em3a)
{
  Vec *p_world;

  if ( em3a->r_no_2_FE )
  {
    if ( em3a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em3a,
      &em3a->Motion_1D8,
      (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0x15)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xEu, ESP_CORE_FLAG_NONE, 0, em3a, 0);
    p_world = &cModel::getPartsPtr(em3a, 0xA)->world_70;
    SndCall(8u, 5u, p_world, em3a->id_100, 0, em3a);
    SndCall(8u, 7u, p_world, em3a->id_100, 0, em3a);
    em3a->hp_324 = 0;
    em3a->deltaTimeRelated_40C = 50.0;
    em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 50.0;
    ++em3a->r_no_2_FE;
  }
  MotionMove(em3a, 0);
  if ( em3a->deltaTimeRelated_40C <= 0.0 )
    *(uint32_t *)&em3a->r_no_0_FC = 0xD01;
  else
    em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
}

//======================================================================
// em3a_R1_B_Bomb
// FO: 0x0015CAC0 | RVA: 0x0015D6C0 | VA: 0x0055D6C0 | address: VERIFIED
// 1.1.0 FO: 0x0015CB80 | RVA: 0x0015D780 | VA: 0x0055D780 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_Bomb(cEm3a *em3a)
{
  float x;
  float z;
  Vec pPos;

  if ( !em3a->r_no_2_FE )
  {
    em3a->hp_324 = 0;
    EmSetDie(em3a);
    EmSetDieCnt(em3a);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0x10u, ESP_CORE_FLAG_NONE, 0, em3a, 0);
    SndStop(em3a->SndHandleId_69C, 0);
    SndCall(8u, 2u, &em3a->pos_94, em3a->id_100, 0, em3a);
    cEm::clearStatus(em3a, EM_STATUS_ACTIVE);
    cEm::setStatus(em3a, EM_STATUS_ITEMSET);
    EmSetDropItem(em3a);
    x = em3a->pos_94.x;
    z = em3a->pos_94.z;
    pPos.y = em3a->pos_94.y;
    pPos.x = x;
    pPos.y = pPos.y + 250.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 3000.0);
    em3a->be_flag_4 &= ~UNIT_BE_FLAG_TRANS;
    em3a->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em3a->r_no_2_FE;
  }
}

//======================================================================
// em3aVibMove
// FO: 0x0015CC40 | RVA: 0x0015D840 | VA: 0x0055D840 | address: VERIFIED
// 1.1.0 FO: 0x0015CD00 | RVA: 0x0015D900 | VA: 0x0055D900 | code: same
// called by: em3a_R1_Atk, em3a_R1_Chase, em3a_R1_Fix, em3a_R1_FixAtk, em3a_R1_Patrol
// call: void __usercall em3aVibMove(cEm3a *a1@<esi>)
//======================================================================
void em3aVibMove(cEm3a *em3a)
{
  float rad;
  float v2;
  float rad2;
  float v4;
  float rad3;
  float v6;

  rad = em3a->field_684 + em3a->field_678;
  em3a->field_678 = rad;
  v2 = SINF(rad) * 6.0;
  em3a->pos_94.x = em3a->pos_94.x + v2;
  rad2 = em3a->field_688 + em3a->field_67C;
  em3a->field_67C = rad2;
  v4 = SINF(rad2) * 3.0;
  em3a->pos_94.y = em3a->pos_94.y + v4;
  rad3 = em3a->field_68C + em3a->field_680;
  em3a->field_680 = rad3;
  v6 = SINF(rad3) * 6.0;
  em3a->pos_94.z = em3a->pos_94.z + v6;
}

//======================================================================
// em3aGunMove
// FO: 0x0015CD30 | RVA: 0x0015D930 | VA: 0x0055D930 | address: VERIFIED
// 1.1.0 FO: 0x0015CDF0 | RVA: 0x0015D9F0 | VA: 0x0055D9F0 | code: same
// called by: cEm3a::move
// call: __thiscall
//======================================================================
void em3aGunMove(cEm3a *this)
{
  float z;
  cParts *PartsPtr;
  float src;
  float v5;
  float dst_dir;
  float v7;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float v11;
  Vec a_b;
  Vec a;

  if ( this->type_101 != 2 && (this->flags_408 & 2) != 0 )
  {
    a.x = pPL->pos_94.x;
    a.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    a.y = a.y + 1300.0;
    a.z = z;
    cModel::getPartsPtr(this, 0);
    PartsPtr = cModel::getPartsPtr(this, 9);
    PSVECSubtract(&a, &PartsPtr->world_70, &a_b);
    src2 = a_b.z * a_b.z + a_b.x * a_b.x;
    sqrtfRet = SQRTF(src2);
    atan2fRet = atan2f(sqrtfRet, a_b.y);
    v11 = -atan2fRet;
    if ( v11 < -0.2617994 )
      v11 = -0.2617994;
    if ( v11 > 0.7853981852531433 )
      v11 = 0.78539819;
    v5 = pG->deltaTime_70 * 0.02454369328916073;
    src = v5;
    dst_dir = v11 + 1.570796370506287;
    v7 = Muku2(PartsPtr->ang_A0.x, dst_dir, src) + PartsPtr->ang_A0.x;
    PartsPtr->ang_A0.x = v7;
    PartsPtr->ang_A0.x = LIMIT_ANGLE(v7);
  }
}

//======================================================================
// em3aSetDmVal
// FO: 0x0015CEF0 | RVA: 0x0015DAF0 | VA: 0x0055DAF0 | address: VERIFIED
// 1.1.0 FO: 0x0015CFB0 | RVA: 0x0015DBB0 | VA: 0x0055DBB0 | code: same
// called by: em3aDmCk
// call: __fastcall
//======================================================================
int em3aSetDmVal(cEm3a *em3a, cEm3a *pEm)
{
  uint8_t Wep;
  int WepDmVal;

  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  if ( Wep < 0x31u )
    WepDmVal = GetWepDmVal(pEm, Wep, pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  return 5 * WepDmVal;
}

//======================================================================
// em3aPatrolInit
// FO: 0x0015CF50 | RVA: 0x0015DB50 | VA: 0x0055DB50 | address: VERIFIED
// 1.1.0 FO: 0x0015D010 | RVA: 0x0015DC10 | VA: 0x0055DC10 | code: same
// called by: em3a_R0_Init
//======================================================================
char *em3aPatrolInit(cEm3a *em3a)
{
  uint32_t v1;
  char *result;
  uint32_t v3;

  v1 = 0;
  em3a->field_6B0 = 0;
  result = (char *)&pG->IsDevConsole_0;
  if ( pG->pEmi_4F30 )
  {
    result = (char *)pG->pEmi_4F30;
    v3 = *(uint32_t *)result;
    if ( *(uint32_t *)result )
    {
      result += 0xA;
      while ( result[-2] != 0x13 || !*result || *result != em3a->characterNum_3D8 || result[1] )
      {
        ++v1;
        result += 0x40;
        if ( v1 >= v3 )
          return result;
      }
      em3a->field_6B0 = (int *)(result + 0xFFFFFFFE);
    }
  }
  return result;
}

//======================================================================
// em3aPatrolUpdate
// FO: 0x0015CFD0 | RVA: 0x0015DBD0 | VA: 0x0055DBD0 | address: VERIFIED
// 1.1.0 FO: 0x0015D090 | RVA: 0x0015DC90 | VA: 0x0055DC90 | code: same
// called by: em3a_R1_Patrol
//======================================================================
int em3aPatrolUpdate(cEm3a *em3a)
{
  cEm3a *em3a2;
  int *v3;
  double pos_x;
  double pos_z;
  EMINFO_DATA *pEmi;
  uint32_t Num;
  uint32_t v8;
  uint8_t *p_Work1;
  int v10;
  uint8_t *i;
  int *v12;
  float v13;

  em3a2 = em3a;
  if ( !pG->pEmi_4F30 )
    return 0;
  v3 = em3a->field_6B0;
  v12 = v3;
  if ( !v3 )
    return 0;
  pos_x = *((float *)v3 + 1) - em3a->pos_94.x;
  pos_z = *((float *)v3 + 3) - em3a->pos_94.z;
  v13 = pos_z * pos_z + pos_x * pos_x;
  if ( v13 > 250000.0 )
    return 0;
  pEmi = pG->pEmi_4F30;
  Num = pEmi->Num_0;
  v8 = 0;
  if ( pEmi->Num_0 )
  {
    p_Work1 = &pEmi->Data_8[0].Work1_2;
    while ( 1 )
    {
      if ( p_Work1[-2] == 0x13 && *p_Work1 && *p_Work1 == em3a2->characterNum_3D8 )
      {
        if ( p_Work1[1] == *((uint8_t *)v12 + 3) + 1 )
        {
          em3a->field_6B0 = (int *)(p_Work1 + 0xFFFFFFFE);
          return 1;
        }
        em3a2 = em3a;
      }
      ++v8;
      p_Work1 += 0x40;
      if ( v8 >= Num )
      {
        pEmi = pG->pEmi_4F30;
        break;
      }
    }
  }
  v10 = 0;
  if ( !Num )
    return 0;
  for ( i = &pEmi->Data_8[0].Work1_2; i[-2] != 0x13 || !*i || *i != em3a2->characterNum_3D8 || i[1]; i += 0x40 )
  {
    if ( ++v10 >= Num )
      return 0;
  }
  em3a2->field_6B0 = (int *)(i + 0xFFFFFFFE);
  return 1;
}

//======================================================================
// em3aFanMove
// FO: 0x0015D120 | RVA: 0x0015DD20 | VA: 0x0055DD20 | address: VERIFIED
// 1.1.0 FO: 0x0015D1E0 | RVA: 0x0015DDE0 | VA: 0x0055DDE0 | code: same
// called by: cEm3a::move
// call: void __usercall em3aFanMove(cEm3a *a1@<edi>)
//======================================================================
void em3aFanMove(cEm3a *em3a)
{
  cParts *PartsPtr;
  cParts *part;
  float ang_y;
  float ang_y2;

  if ( em3a->type_101 != 2 && em3a->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(em3a, 5);
    ang_y = pG->deltaTime_70 * 0.5235987901687622 + PartsPtr->ang_A0.y;
    PartsPtr->ang_A0.y = ang_y;
    PartsPtr->ang_A0.y = LIMIT_ANGLE(ang_y);
    part = cModel::getPartsPtr(em3a, 7);
    ang_y2 = pG->deltaTime_70 * 0.5235987901687622 + part->ang_A0.y;
    part->ang_A0.y = ang_y2;
    part->ang_A0.y = LIMIT_ANGLE(ang_y2);
  }
}

//======================================================================
// em3aFindPLCk
// FO: 0x0015D1F0 | RVA: 0x0015DDF0 | VA: 0x0055DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0015D2B0 | RVA: 0x0015DEB0 | VA: 0x0055DEB0 | code: same
// called by: em3a_R1_B_HideWait, em3a_R1_B_Wait, em3a_R1_Patrol
// call: int __usercall em3aFindPLCk@<eax>(cEm3a *a1@<esi>)
//======================================================================
int em3aFindPLCk(cEm3a *em3a)
{
  double v2;
  double v3;
  cParts *part;
  float z;
  double pos_x;
  double v7;
  double pos_y;
  double v9;
  double pos_z;
  float mukuRet;
  float v12;
  float v13;
  float v14;
  Vec pos0;
  Vec pos1;

  if ( (em3a->flags_408 & 1) != 0 || em3a->l_pl_378 < 6250000.0 )
    return 1;
  if ( em3a->type_101 == 2 )
    v2 = 5000.0;
  else
    v2 = 15000.0;
  v13 = v2;
  mukuRet = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 3.1415927);
  v3 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v12 = -v3;
    v3 = v12;
  }
  if ( v3 < 0.52359879 && em3a->l_pl_378 < v13 * v13 )
  {
    part = em3a->type_101 == 2 ? cModel::getPartsPtr(em3a, 0xA) : cModel::getPartsPtr(em3a, 0);
    pos0 = part->world_70;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    pos1.y = pos1.y + 1000.0;
    pos1.z = z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      return 1;
  }
  if ( em3a->type_101 != 2
    && (em3a->m_DmgInfo_328.m_Flag_4
     || em3a->m_DmgInfo_328.m_Timer_5
     || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && em3a->l_pl_378 < 225000000.0
     || (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0
     && pG->SeInfo_4F3C.type_C == 2
     && (pos_x = em3a->pos_94.x - pG->SeInfo_4F3C.pos_0.x,
         v7 = pos_x * pos_x,
         pos_y = em3a->pos_94.y - pG->SeInfo_4F3C.pos_0.y,
         v9 = v7,
         pos_z = em3a->pos_94.z - pG->SeInfo_4F3C.pos_0.z,
         v14 = pos_y * pos_y + v9 + pos_z * pos_z,
         v14 < 100000000.0)) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

//======================================================================
// em3aLookPLCk
// FO: 0x0015D480 | RVA: 0x0015E080 | VA: 0x0055E080 | address: VERIFIED
// 1.1.0 FO: 0x0015D540 | RVA: 0x0015E140 | VA: 0x0055E140 | code: same
// called by: em3a_R1_Atk, em3a_R1_Chase, em3a_R1_FixAtk
//======================================================================
BOOL em3aLookPLCk(cEm3a *em3a)
{
  float x;
  float z;
  float pos_z;
  Vec pos0;
  Vec pos1;

  x = em3a->pos_94.x;
  z = em3a->pos_94.z;
  pos0.y = em3a->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  pos0.y = pos0.y + 200.0;
  pos1.y = pos1.y + 1000.0;
  pos1.z = pos_z;
  return cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) == 0;
}

//======================================================================
// em3aGunHitCk
// FO: 0x0015D540 | RVA: 0x0015E140 | VA: 0x0055E140 | address: VERIFIED
// 1.1.0 FO: 0x0015D600 | RVA: 0x0015E200 | VA: 0x0055E200 | code: same
// called by: em3a_R1_Atk, em3a_R1_FixAtk
// call: int __usercall em3aGunHitCk@<eax>(cEm3a *a1@<esi>)
//======================================================================
int em3aGunHitCk(cEm3a *em3a)
{
  float *v1;
  YARARE_INFO *yarareInfo;
  uint32_t pAttr;
  float src2;
  Vec b;
  ATK_INFO pAtk;
  Vec a_b;
  Vec pAng;
  Vec a;
  Vec src;
  Vec pPos2;
  Vec dst;

  EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 3u, ESP_CORE_FLAG_NONE, 0, em3a, 0);
  SndCall(8u, 1u, &em3a->pos_94, em3a->id_100, 0, em3a);
  dst.x = 0.0;
  dst.y = 0.0;
  dst.z = 0.0;
  pPos2.x = fRand1_1() * 5000.0;
  pPos2.y = fRand1_1() * 5000.0;
  pPos2.z = 50000.0;
  v1 = cModel::getPartsPtr(em3a, 0xB)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v1, &dst, &dst);
  PSMTXMultVec((const float (*)[4])v1, &pPos2, &pPos2);
  LODWORD(src2) = (uint16_t)em3a->hp_324;
  em3a->hp_324 = 0;
  PlWepHitCheck2(0, &dst, &pPos2, WEP_CHICAGO_TYPEWRITER, 3u, 6000.0);
  yarareInfo = EmAtkLineHitCk(&dst, &pPos2, &a, &src, &pAttr);
  em3a->hp_324 = LOWORD(src2);
  if ( yarareInfo )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(6u, 0x15u, &pPL->pos_94, 0, 0, pPL);
    QuakeExec(0, 0, 5, 22.0, 2u);
    EmPlBloodSet2(em3a, &em3a->pos_94, 1u, 2u, 7u);
    pAtk = stru_7F8B10;
    EmAtkSetDamagePL(yarareInfo, &pAtk, &dst, &pPos2);
    return 1;
  }
  else
  {
    src2 = src.z * src.z + src.x * src.x;
    src2 = SQRTF(src2);
    src2 = atan2f(src2, src.y);
    pAng.x = -src2;
    src2 = atan2f(src.z, src.x);
    pAng.y = src2;
    pAng.z = 0.0;
    PSVECScale(&src, &b, 30.0);
    PSVECAdd(&a, &b, &a);
    EstSet_0(0, 0xFFFFFFFF, &a, &pAng, 2u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PSVECSubtract(&a, &dst, &a_b);
    EspSetGatling(dst, a_b);
    SndCall(6u, 0xAu, &a, 0, 0, 0);
    return 0;
  }
}

//======================================================================
// em3aRocketFire
// FO: 0x0015D890 | RVA: 0x0015E490 | VA: 0x0055E490 | address: VERIFIED
// 1.1.0 FO: 0x0015D950 | RVA: 0x0015E550 | VA: 0x0055E550 | code: same
// called by: em3a_R1_Atk, em3a_R1_FixAtk
// call: void __usercall em3aRocketFire(cEm3a *a1@<esi>)
//======================================================================
void em3aRocketFire(cEm3a *pEm)
{
  uint32_t *pFile;
  cObjMissile *objMissile;
  cObjMissile *objMissile2;
  Vec pPos;
  Vec pAng;

  pFile = pEm->pFile_380;
  pPos.x = 0.0;
  pPos.y = -101.0;
  pPos.z = -143.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  objMissile = SetHeliMissile(
         (cModelData *)((char *)pFile + pFile[9]),
         (uint32_t)pFile + pFile[0xA],
         &pPos,
         &pAng,
         1u);
  objMissile2 = objMissile;
  if ( objMissile )
  {
    cObjMissile::setParent(objMissile, pEm, 9u, 0);
    cObjMissile::setFire(objMissile2, 0);
  }
}

//======================================================================
// em3aEngineSe
// FO: 0x0015D940 | RVA: 0x0015E540 | VA: 0x0055E540 | address: VERIFIED
// 1.1.0 FO: 0x0015DA00 | RVA: 0x0015E600 | VA: 0x0055E600 | code: same
// called by: cEm3a::move
// call: void __usercall em3aEngineSe(cEm3a *a1@<esi>)
//======================================================================
void em3aEngineSe(cEm3a *pMod)
{
  if ( pMod->type_101 != 2 && pMod->hp_324 > 0 )
  {
    if ( pMod->deltaTimeRelated_6A0 <= 0.0 )
    {
      pMod->deltaTimeRelated_6A0 = 29.0;
      pMod->deltaTimeRelated_6A0 = 1.0 - pG->deltaTime_70 + 29.0;
      pMod->SndHandleId_69C = SndCall(8u, 0, &pMod->pos_94, pMod->id_100, 0, pMod);
    }
    else
    {
      pMod->deltaTimeRelated_6A0 = pMod->deltaTimeRelated_6A0 - pG->deltaTime_70;
    }
  }
}

//======================================================================
// cEm3a::setAtkWait
// FO: 0x0015D9F0 | RVA: 0x0015E5F0 | VA: 0x0055E5F0 | address: VERIFIED
// 1.1.0 FO: 0x0015DAB0 | RVA: 0x0015E6B0 | VA: 0x0055E6B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3a::setAtkWait(cEm3a *this, int atk_wait)
{
  float atk_wait2;

  atk_wait2 = (float)atk_wait;
  this->deltaTimeRelated_6A4 = atk_wait2;
  if ( atk_wait > 1 )
    this->deltaTimeRelated_6A4 = atk_wait2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// em3aDmCk
// FO: 0x0015DA40 | RVA: 0x0015E640 | VA: 0x0055E640 | address: VERIFIED
// 1.1.0 FO: 0x0015DB00 | RVA: 0x0015E700 | VA: 0x0055E700 | code: same
// called by: cEm3a::move
// call: void __usercall em3aDmCk(cEm3a *a1@<ecx>, cEm3a *a2@<esi>)
//======================================================================
void em3aDmCk(cEm3a *em3a, cEm3a *em3a2)
{
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  uint8_t Wep2;
  int em3aSetDmValRet;
  uint32_t flags;
  uint8_t Core_kind;

  if ( em3a2->hp_324 > 0 && em3a2->type_101 == 2 )
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &em3a2->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        em3a2->hp_324 = 0;
        *(uint32_t *)&em3a2->r_no_0_FC = 0xD01;
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( !em3a2->m_DmgInfo_328.m_Flag_4 )
      return;
    Wep = em3a2->m_DmgInfo_328.m_Wep_6;
    em3a2->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep == 0x19 || Wep == 0x1F || Wep == 0x20 )
      return;
    em3a2->m_DmgInfo_328.m_Timer_5 = 1;
    if ( Wep == 0x10 )
      em3a2->m_DmgInfo_328.m_Timer_5 = 0x11;
    pDamageYarare = em3a2->m_DmgInfo_328.m_pDamageYarare_18;
    if ( em3a2->type_101 == 2 )
    {
      EmDmBloodSet2(em3a2, 2u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      if ( (em3a2->flags_408 & 8) != 0 )
      {
        Wep2 = em3a2->m_DmgInfo_328.m_Wep_6;
        if ( Wep2 != 0x13 && Wep2 != 0x29 && Wep2 != 0x2D || pDamageYarare->len_28 <= 1000000.0 )
        {
          em3a2->hp_324 = 0;
          *(uint32_t *)&em3a2->r_no_0_FC = 0xC01;
        }
        return;
      }
      if ( pDamageYarare->parts_no_26 == 0xB )
      {
        em3a2->hp_324 = 0;
        *(uint32_t *)&em3a2->r_no_0_FC = 0xB01;
        return;
      }
    }
    em3aSetDmValRet = em3aSetDmVal(em3a, em3a2);
    LifeDownSet(em3a2, em3aSetDmValRet, 0);
    EmDmBloodSet2(em3a2, 2u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
    if ( em3a2->type_101 != 2 )
    {
      flags = em3a2->flags_408;
      if ( (flags & 4) == 0 )
      {
        Core_kind = em3a2->field_6B5;
        em3a2->flags_408 = flags | 4;
        EstSet_0(em3a2, 0xFFFFFFFF, 0, 0, 2u, 2u, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, em3a2, 0);
      }
    }
    if ( em3a2->hp_324 <= 0 )
    {
      if ( em3a2->type_101 == 2 )
        *(uint32_t *)&em3a2->r_no_0_FC = 0xD01;
      else
        *(uint32_t *)&em3a2->r_no_0_FC = 0x501;
    }
  }
}
// 15E81A: variable 'a1' is possibly undefined

//======================================================================
// cEm3a::move
// FO: 0x0015DC60 | RVA: 0x0015E860 | VA: 0x0055E860 | address: VERIFIED
// 1.1.0 FO: 0x0015DD20 | RVA: 0x0015E920 | VA: 0x0055E920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3a::move(cEm3a *this)
{
  double v2;
  float Floor;

  if ( this->r_no_0_FC )
    em3aDmCk(this, this);
  if ( this->deltaTimeRelated_6A4 > 0.0 )
    this->deltaTimeRelated_6A4 = this->deltaTimeRelated_6A4 - pG->deltaTime_70;
  if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    this->deltaTimeRelated_6A4 = 90.0;
    this->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 90.0;
    this->deltaTimeRelated_6A4 = this->deltaTimeRelated_6A4;
  }
  em3a_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
    return;
  }
  em3aFanMove(this);
  cModel::partsWorldCalc(this);
  em3aGunMove(this);
  if ( this->hp_324 <= 0 )
    goto LABEL_16;
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  if ( this->type_101 == 2 )
  {
    cSatMgr::check(&SatMgr, this, 0);
LABEL_16:
    em3aEngineSe(this);
    return;
  }
  Floor = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
  v2 = Floor + 500.0;
  if ( this->pos_94.y < v2 )
    this->pos_94.y = v2;
  cSatMgr::checkAir(&SatMgr, this, 0x383810u);
  em3aEngineSe(this);
}

//======================================================================
// em3a_R0_Init
// FO: 0x0015DE30 | RVA: 0x0015EA30 | VA: 0x0055EA30 | address: VERIFIED
// 1.1.0 FO: 0x0015DEF0 | RVA: 0x0015EAF0 | VA: 0x0055EAF0 | code: same
// called by: nobody found
//======================================================================
void em3a_R0_Init(cEm3a *em3a2)
{
  uint32_t *pFile;
  int v2;
  int v3;
  int type2;
  double v5;
  uint32_t *pFile2;
  cObjMissile *objMissile;
  cParts *PartsPtr;
  uint32_t *pFile3;
  uint32_t *pFile4;
  int v11;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  pFile = em3a2->pFile_380;
  if ( em3a2->type_101 == 2 )
  {
    v2 = pFile[0xC];
    v3 = pFile[0xB];
  }
  else
  {
    v2 = pFile[6];
    v3 = pFile[5];
  }
  if ( !cModel::modelInit(em3a2, (cModelData *)((char *)pFile + v3), (uint32_t)pFile + v2) )
  {
    cLog::err_nullsubver(0, 0, "em3a() ModelInit failed.");
    em3a2->r_no_0_FC = 0xFF;
    return;
  }
  if ( em3a2->type_101 == 2 )
    em3a2->pXFlip_2AC = (int16_t *)&unk_7F8A20;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  cLightInfo::init2(&em3a2->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  cAtariInfo::init0(&em3a2->atari_2B4, 0.0, 0.0, 0.0, 400.0, 350.0, 350.0, 300.0, 1, 0x2000u, 0xAu);
  type2 = em3a2->type_101;
  em3a2->be_flag_4 &= 0xFEFFFFEF;
  if ( type2 == 2 )
  {
    YarareInit(em3a2, 0.0, 50.0, 0.0, 250.0, 0.0, 1, 1u);
    YarareAddCube(em3a2, em3a2->field_428, 0.0, -50.0, 0.0, 150.0, 200.0, 150.0, 0xB, 1u);
  }
  else
  {
    YarareInit(em3a2, 0.0, 0.0, -250.0, 200.0, 800.0, 1, 5u);
    YarareAddCube(em3a2, em3a2->field_428, 0.0, -50.0, 0.0, 250.0, 100.0, 250.0, 5, 1u);
    YarareAddCube(em3a2, &em3a2->field_428[1], 0.0, -50.0, 0.0, 250.0, 100.0, 250.0, 7, 1u);
    YarareAddCube(em3a2, &em3a2->field_428[2], 0.0, -170.0, 180.0, 50.0, 140.0, 250.0, 0xA, 1u);
    YarareAddCube(em3a2, &em3a2->field_428[3], 0.0, -50.0, 150.0, 100.0, 70.0, 250.0, 4, 1u);
  }
  v5 = 0.0;
  if ( em3a2->type_101 == 1 )
  {
    pFile2 = em3a2->pFile_380;
    vec3.x = 0.0;
    vec3.y = -101.0;
    vec3.z = -143.0;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    objMissile = SetHeliMissile((cModelData *)((char *)pFile2 + pFile2[9]), (uint32_t)pFile2 + pFile2[0xA], &vec3, &vec2, 1u);
    em3a2->field_674 = objMissile;
    if ( objMissile )
      cObjMissile::setParent(objMissile, em3a2, 9u, 0);
    PartsPtr = cModel::getPartsPtr(em3a2, 0xA);
    v5 = 0.0;
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
  }
  pFile3 = em3a2->pFile_380;
  em3a2->target_offset0_388.x = v5;
  em3a2->target_offset0_388.y = v5;
  em3a2->target_parts0_394 = 2;
  em3a2->target_offset0_388.z = v5;
  em3a2->target_parts1_404 = 2;
  em3a2->target_offset1_3F8.x = v5;
  em3a2->target_offset1_3F8.y = v5;
  em3a2->target_offset1_3F8.z = v5;
  EspDataLoad((uint32_t)pFile3 + pFile3[4], 2u, ESP_DATALOAD_MULTI_OK);
  em3a2->field_6B5 = EspPullCoreKind();
  em3a2->flags_408 = 0;
  em3a2->field_678 = fRand1_1() * 3.141592741012573;
  em3a2->field_67C = fRand1_1() * 3.141592741012573;
  em3a2->field_680 = fRand1_1() * 3.141592741012573;
  em3a2->field_684 = fRand0_1() * 0.06981317202250163 + 0.08726646502812704;
  em3a2->field_688 = fRand0_1() * 0.02617993950843811 + 0.06981317202250163;
  em3a2->field_68C = fRand0_1() * 0.02617993950843811 + 0.1221730510393779;
  em3a2->field_690.x = 0.0;
  em3a2->field_690.y = 0.0;
  em3a2->field_690.z = 0.0;
  em3a2->deltaTimeRelated_6A0 = 29.0;
  em3a2->deltaTimeRelated_6A0 = 1.0 - pG->deltaTime_70 + 29.0;
  em3a2->deltaTimeRelated_6A4 = 0.0;
  em3aPatrolInit(em3a2);
  if ( em3a2->type_101 == 2 )
  {
    EstSet_0(em3a2, 0xFFFFFFFF, 0, 0, 2u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, em3a2->field_6B5, em3a2, 0);
  }
  else
  {
    cModel::getPartsPtr(em3a2, 4)->ang_A0.z = 0.61086524;
    cModel::getPartsPtr(em3a2, 6)->ang_A0.z = -0.61086524;
    EstSet_0(em3a2, 0xFFFFFFFF, 0, 0, 2u, 0, ESP_CORE_FLAG_NO_SUSPEND, em3a2->field_6B5, em3a2, 0);
  }
  cEm::setStatus(em3a2, EM_STATUS_ACTIVE);
  if ( em3a2->type_101 != 2 )
  {
    switch ( em3a2->set_395 )
    {
      case 1:
        *(uint32_t *)&em3a2->r_no_0_FC = 0x301;
        break;
      case 2:
        *(uint32_t *)&em3a2->r_no_0_FC = 0x1000301;
        break;
      case 3:
        *(uint32_t *)&em3a2->r_no_0_FC = 0x2000301;
        break;
      case 4:
        *(uint32_t *)&em3a2->r_no_0_FC = 0x3000301;
        break;
      case 5:
        *(uint32_t *)&em3a2->r_no_0_FC = 0x4000301;
        break;
      default:
        *(uint32_t *)&em3a2->r_no_0_FC = 1;
        break;
    }
    goto LABEL_33;
  }
  start_seq_frame = 0.0;
  if ( em3a2->set_395 == 6 )
  {
    pFile4 = em3a2->pFile_380;
    *(uint32_t *)&em3a2->r_no_0_FC = 0x901;
    v11 = pFile4[0xD];
    goto LABEL_31;
  }
  pFile4 = em3a2->pFile_380;
  if ( em3a2->set_395 == 7 )
  {
    *(uint32_t *)&em3a2->r_no_0_FC = 0x1000601;
    v11 = pFile4[0x12];
LABEL_31:
    MotionSetCore(em3a2, &em3a2->Motion_1D8, (uint16_t *)((char *)pFile4 + v11), 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    goto LABEL_32;
  }
  *(uint32_t *)&em3a2->r_no_0_FC = 0x601;
  MotionSetCore(
    em3a2,
    &em3a2->Motion_1D8,
    (uint16_t *)((char *)pFile4 + pFile4[0x12]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_32:
  MotionMove(em3a2, 0);
LABEL_33:
  em3a_R1_move_tbl[em3a2->r_no_1_FD](em3a2);
}

//======================================================================
// em3a_R1_Patrol
// FO: 0x0015E5B0 | RVA: 0x0015F1B0 | VA: 0x0055F1B0 | address: VERIFIED
// 1.1.0 FO: 0x0015E670 | RVA: 0x0015F270 | VA: 0x0055F270 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_Patrol(cEm3a *em3a)
{
  Vec *p_pos;
  uint8_t r_no_2;
  int v3;
  double y;
  double v5;
  bool flag;
  bool flag2;
  double Floor2;
  int *v9;
  float z;
  float v11;
  double v12;
  double pos_y;
  double v14;
  bool flag3;
  bool flag4;
  double Floor3;
  uint8_t Core_kind;
  cParts *PartsPtr;
  float Floor;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float mukuRet;
  float v28;
  Vec pPos1;
  Vec b;
  Vec pPos2;

  p_pos = &em3a->pos_94;
  Floor = cSatMgr::getFloor(&SatMgr, &em3a->pos_94, 0, 600.0, 100000.0, 0);
  r_no_2 = em3a->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      v3 = Rnd() % 0x5A;
      v25 = (float)(v3 + 0x5A);
      em3a->deltaTimeRelated_40C = v25;
      if ( v3 + 0x5A > 1 )
        em3a->deltaTimeRelated_40C = v25 + 1.0 - pG->deltaTime_70;
      ++em3a->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      y = em3a->pos_94.y;
      v5 = Floor + 1800.0;
      flag = v5 < y;
      flag2 = v5 == y;
      Floor2 = Floor;
      if ( !flag && !flag2 )
      {
        v21 = em3a->field_690.y + 10.0;
        em3a->field_690.y = v21;
        if ( v21 > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( Floor2 + 2000.0 < em3a->pos_94.y )
      {
        v22 = em3a->field_690.y - 10.0;
        em3a->field_690.y = v22;
        if ( v22 < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(p_pos, &em3a->field_690, p_pos);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      v26 = em3a->ang_A0.y + 0.008726646502812704;
      em3a->ang_A0.y = v26;
      em3a->ang_A0.y = LIMIT_ANGLE(v26);
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
        if ( em3a->field_6B0 )
          ++em3a->r_no_2_FE;
      }
      else
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 2:
      em3a->r_no_2_FE = r_no_2 + 1;
      goto LABEL_16;
    case 3:
LABEL_16:
      v9 = em3a->field_6B0;
      if ( v9 )
      {
        pPos1.x = p_pos->x;
        z = em3a->pos_94.z;
        pPos1.y = Floor + 500.0;
        pPos1.z = z;
        LODWORD(pPos2.x) = v9[1];
        LODWORD(pPos2.y) = v9[2];
        v11 = *((float *)v9 + 3);
        pPos2.y = pPos2.y + 500.0;
        pPos2.z = v11;
        RouteCkPosToPos(&pPos1, &pPos2, &em3a->field_664);
        mukuRet = Muku(p_pos, &em3a->field_664, em3a->ang_A0.y, 3.1415927);
        em3a->field_640 = mukuRet;
        v12 = mukuRet;
        if ( mukuRet < 0.0 )
          v12 = -v12;
        v28 = v12;
        em3a->field_644 = v28;
        em3a->ang_A0.y = Muku(p_pos, &em3a->field_664, em3a->ang_A0.y, 0.017453292) + em3a->ang_A0.y;
        if ( em3a->field_644 < 0.08726646502812704 )
        {
          b.x = 0.0;
          b.y = 0.0;
          b.z = 10.0;
          PSMTXMultVecSR(em3a->mat_C, &b, &b);
          PSVECAdd(&em3a->field_690, &b, &em3a->field_690);
        }
      }
      pos_y = em3a->pos_94.y;
      v14 = Floor + 1800.0;
      flag3 = v14 < pos_y;
      flag4 = v14 == pos_y;
      Floor3 = Floor;
      if ( !flag3 && !flag4 )
      {
        v23 = em3a->field_690.y + 10.0;
        em3a->field_690.y = v23;
        if ( v23 > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( Floor3 + 2000.0 < em3a->pos_94.y )
      {
        v24 = em3a->field_690.y - 10.0;
        em3a->field_690.y = v24;
        if ( v24 < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(p_pos, &em3a->field_690, p_pos);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      if ( em3aPatrolUpdate(em3a) )
        em3a->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  RotMatrix(em3a->mat_C, &em3a->ang_A0);
  TransMatrix(em3a->mat_C, p_pos);
  ScaleMatrix(em3a->mat_C, &em3a->scale_AC);
  cModel::partsMatCalc(em3a);
  if ( em3aFindPLCk(em3a) )
  {
    Core_kind = em3a->field_6B5;
    em3a->flags_408 |= 1u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 9u, ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    PartsPtr = cModel::getPartsPtr(em3a, 0);
    SndCall(8u, 0xAu, &PartsPtr->world_70, em3a->id_100, 0, em3a);
  }
  if ( (em3a->flags_408 & 1) != 0 )
    *(uint32_t *)&em3a->r_no_0_FC = 0x101;
}

//======================================================================
// em3a_R1_Chase
// FO: 0x0015EB90 | RVA: 0x0015F790 | VA: 0x0055F790 | address: VERIFIED
// 1.1.0 FO: 0x0015EC50 | RVA: 0x0015F850 | VA: 0x0055F850 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_Chase(cEm3a *em3a)
{
  Vec *p_pos;
  uint8_t r_no_2;
  float z;
  float pos_z;
  double v5;
  double y;
  double v7;
  bool flag;
  bool flag2;
  double Floor2;
  float Floor;
  float v12;
  float v13;
  float mukuRet;
  float v15;
  Vec pPos1;
  Vec b;
  Vec pPos2;

  p_pos = &em3a->pos_94;
  Floor = cSatMgr::getFloor(&SatMgr, &em3a->pos_94, 0, 600.0, 100000.0, 0);
  r_no_2 = em3a->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_18;
  }
  else
  {
    em3a->r_no_2_FE = 1;
  }
  z = em3a->pos_94.z;
  pPos1.x = p_pos->x;
  pPos1.y = Floor + 500.0;
  pPos1.z = z;
  pPos2.x = pPL->pos_94.x;
  pPos2.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  pPos2.y = pPos2.y + 500.0;
  pPos2.z = pos_z;
  RouteCkPosToPos(&pPos1, &pPos2, &em3a->field_664);
  mukuRet = Muku(p_pos, &em3a->field_664, em3a->ang_A0.y, 3.1415927);
  em3a->field_640 = mukuRet;
  v5 = mukuRet;
  if ( mukuRet < 0.0 )
    v5 = -v5;
  v15 = v5;
  em3a->field_644 = v15;
  em3a->ang_A0.y = Muku(p_pos, &em3a->field_664, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
  if ( em3a->field_644 < 0.08726646502812704 )
  {
    b.x = 0.0;
    b.y = 0.0;
    b.z = 10.0;
    PSMTXMultVecSR(em3a->mat_C, &b, &b);
    PSVECAdd(&em3a->field_690, &b, &em3a->field_690);
  }
  y = em3a->pos_94.y;
  v7 = Floor + 1800.0;
  flag = v7 < y;
  flag2 = v7 == y;
  Floor2 = Floor;
  if ( !flag && !flag2 )
  {
    v12 = em3a->field_690.y + 10.0;
    em3a->field_690.y = v12;
    if ( v12 > 20.0 )
      em3a->field_690.y = 20.0;
  }
  if ( Floor2 + 2000.0 < em3a->pos_94.y )
  {
    v13 = em3a->field_690.y - 10.0;
    em3a->field_690.y = v13;
    if ( v13 < -20.0 )
      em3a->field_690.y = -20.0;
  }
  PSVECAdd(p_pos, &em3a->field_690, p_pos);
  PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
  em3aVibMove(em3a);
  if ( em3aLookPLCk(em3a) && em3a->l_pl_378 < 100000000.0 )
    *(uint32_t *)&em3a->r_no_0_FC = 0x101;
LABEL_18:
  RotMatrix(em3a->mat_C, &em3a->ang_A0);
  TransMatrix(em3a->mat_C, p_pos);
  ScaleMatrix(em3a->mat_C, &em3a->scale_AC);
  cModel::partsMatCalc(em3a);
}

//======================================================================
// em3a_R1_Fix
// FO: 0x0015EEE0 | RVA: 0x0015FAE0 | VA: 0x0055FAE0 | address: VERIFIED
// 1.1.0 FO: 0x0015EFA0 | RVA: 0x0015FBA0 | VA: 0x0055FBA0 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_Fix(cEm3a *em3a)
{
  double v1;
  double v2;
  uint8_t Core_kind;
  cParts *PartsPtr;
  float scale;
  Vec b;
  Vec src;

  cSatMgr::getFloor(&SatMgr, &em3a->pos_94, 0, 600.0, 100000.0, 0);
  v1 = 0.0;
  if ( em3a->r_no_2_FE )
  {
    if ( em3a->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    switch ( em3a->r_no_3_FF )
    {
      case 1:
        em3a->field_690.x = 0.0;
        v2 = -250.0;
        goto LABEL_10;
      case 2:
        em3a->field_690.x = -250.0;
        em3a->field_690.y = 0.0;
        break;
      case 3:
        em3a->field_690.x = 250.0;
        em3a->field_690.y = 0.0;
        break;
      case 4:
        em3a->field_690.x = 0.0;
        em3a->field_690.y = 0.0;
        v1 = 350.0;
        break;
      default:
        em3a->field_690.x = 0.0;
        v2 = 250.0;
LABEL_10:
        em3a->field_690.y = v2;
        break;
    }
    em3a->field_690.z = v1;
    em3a->deltaTimeRelated_40C = 20.0;
    em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++em3a->r_no_2_FE;
  }
  PSMTXMultVecSR(em3a->mat_C, &em3a->field_690, &src);
  PSVECScale(&src, &b, pG->deltaTime_70);
  PSVECAdd(&em3a->pos_94, &b, &em3a->pos_94);
  scale = pow(0.8999999761581421, pG->deltaTime_70);
  PSVECScale(&em3a->field_690, &em3a->field_690, scale);
  em3aVibMove(em3a);
  if ( em3a->deltaTimeRelated_40C <= 0.0 )
  {
    Core_kind = em3a->field_6B5;
    em3a->flags_408 |= 1u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 9u, ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    PartsPtr = cModel::getPartsPtr(em3a, 0);
    SndCall(8u, 0xAu, &PartsPtr->world_70, em3a->id_100, 0, em3a);
    PSMTXMultVecSR(em3a->mat_C, &em3a->field_690, &em3a->field_690);
    *(uint32_t *)&em3a->r_no_0_FC = 0x401;
  }
  else
  {
    em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
  }
LABEL_15:
  RotMatrix(em3a->mat_C, &em3a->ang_A0);
  TransMatrix(em3a->mat_C, &em3a->pos_94);
  ScaleMatrix(em3a->mat_C, &em3a->scale_AC);
  cModel::partsMatCalc(em3a);
}

//======================================================================
// em3a_R1_B_HideWait
// FO: 0x0015F200 | RVA: 0x0015FE00 | VA: 0x0055FE00 | address: VERIFIED
// 1.1.0 FO: 0x0015F2C0 | RVA: 0x0015FEC0 | VA: 0x0055FEC0 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_HideWait(cEm3a *em3a)
{
  uint32_t v2;
  double y;
  int v4;
  double v5;
  double v6;
  cParts *PartsPtr;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  em3a->flags_408 |= 8u;
  if ( em3a->r_no_2_FE )
  {
    if ( em3a->r_no_2_FE != 1 )
      goto LABEL_21;
  }
  else
  {
    em3a->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      em3a,
      &em3a->Motion_1D8,
      (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0x12)),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em3a->flags_408 &= ~1u;
    em3a->deltaTimeRelated_40C = 30.0;
    em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    em3a->field_418 = 0;
    ++em3a->r_no_2_FE;
  }
  if ( !em3a->r_no_3_FF )
  {
    v2 = em3a->field_418;
    if ( v2 )
    {
      y = em3a->ang_A0.y;
      if ( (v2 & 1) != 0 )
        a1a = y + 0.02617993950843811;
      else
        a1a = y - 0.02617993950843811;
      em3a->ang_A0.y = a1a;
      em3a->ang_A0.y = LIMIT_ANGLE(a1a);
    }
    if ( em3a->deltaTimeRelated_40C <= 0.0 )
    {
      if ( em3a->field_418 )
      {
        em3a->field_418 = 0;
        v4 = Rnd() % 0x3C;
        a1b = (float)(v4 + 0x3C);
        em3a->deltaTimeRelated_40C = a1b;
        if ( v4 + 0x3C > 1 )
          em3a->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
      }
      else
      {
        em3a->field_418 = (Rnd() & 1) + 1;
        if ( Rnd() % 0xA < 5 )
        {
          em3a->deltaTimeRelated_40C = 60.0;
          v5 = 1.0 - pG->deltaTime_70 + 60.0;
        }
        else
        {
          em3a->deltaTimeRelated_40C = 30.0;
          v5 = 1.0 - pG->deltaTime_70 + 30.0;
        }
        em3a->deltaTimeRelated_40C = v5;
      }
    }
    else
    {
      em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
    }
  }
  MotionMove(em3a, 0);
LABEL_21:
  if ( em3a->r_no_3_FF )
  {
    if ( (em3a->flag_3D0 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( em3aFindPLCk(em3a) )
  {
    a1c = em3a->pos_94.y - pPL->pos_94.y;
    v6 = a1c;
    if ( a1c < 0.0 )
    {
      a1d = -v6;
      v6 = a1d;
    }
    if ( v6 < 250.0 )
LABEL_28:
      em3a->flags_408 |= 1u;
  }
LABEL_29:
  if ( (em3a->flags_408 & 1) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    PartsPtr = cModel::getPartsPtr(em3a, 0xA);
    SndCall(8u, 0xAu, &PartsPtr->world_70, em3a->id_100, 0, em3a);
    *(uint32_t *)&em3a->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em3a_R1_B_Wait
// FO: 0x0015F590 | RVA: 0x00160190 | VA: 0x00560190 | address: VERIFIED
// 1.1.0 FO: 0x0015F650 | RVA: 0x00160250 | VA: 0x00560250 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_Wait(cEm3a *em3a)
{
  int v2;
  uint32_t *pFile;
  int v4;
  double v5;
  cParts *PartsPtr;
  float start_seq_frame;
  float a1a;
  float a1b;
  float a1c;

  switch ( em3a->r_no_2_FE )
  {
    case 0:
      em3a->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0xD)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em3a->flags_408 &= ~1u;
      em3a->field_418 = 0;
      ++em3a->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(em3a, 0) )
        ++em3a->r_no_2_FE;
      break;
    case 2:
      v2 = Rnd() % 0xA;
      pFile = em3a->pFile_380;
      start_seq_frame = 0.0;
      if ( v2 < 5 )
        MotionSetCore(
          em3a,
          &em3a->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x10]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em3a,
          &em3a->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x10]),
          0,
          3u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      v4 = Rnd() % 3;
      a1a = (float)(v4 + 2);
      em3a->deltaTimeRelated_40C = a1a;
      if ( v4 + 2 > 1 )
        em3a->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++em3a->r_no_2_FE;
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( MotionMove(em3a, 0) )
        em3a->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  if ( em3aFindPLCk(em3a) )
  {
    a1b = em3a->pos_94.y - pPL->pos_94.y;
    v5 = a1b;
    if ( a1b < 0.0 )
    {
      a1c = -v5;
      v5 = a1c;
    }
    if ( v5 < 250.0 )
      em3a->flags_408 |= 1u;
  }
  if ( (em3a->flags_408 & 1) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, em3a->field_6B5, em3a, 0);
    PartsPtr = cModel::getPartsPtr(em3a, 0xA);
    SndCall(8u, 0xAu, &PartsPtr->world_70, em3a->id_100, 0, em3a);
    *(uint32_t *)&em3a->r_no_0_FC = 0xA01;
  }
}

//======================================================================
// em3aBossCk
// FO: 0x0015F840 | RVA: 0x00160440 | VA: 0x00560440 | address: VERIFIED
// 1.1.0 FO: 0x0015F900 | RVA: 0x00160500 | VA: 0x00560500 | code: same
// called by: em3a_R1_Atk, em3a_R1_FixAtk
//======================================================================
int em3aBossCk(cEm3a *em3a)
{
  int v1;
  char *blockSize;
  int v3;
  Vec *vec2;
  double v6;
  float mukuRet;
  float v8;
  Vec dst;
  float inv[3][4];

  PSMTXInverse(em3a->mat_C, inv);
  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    blockSize = (char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C;
    v3 = *((uint32_t *)blockSize + 1);
    if ( (v3 & 0x201) == 1 && blockSize[0x100] == 0x39 && *((int16_t *)blockSize + 0x192) > 0 && (v3 & 2) != 0 )
    {
      vec2 = (Vec *)(blockSize + 0x94);
      PSMTXMultVec(inv, (const Vec *)(blockSize + 0x94), &dst);
      if ( dst.x > -4000.0 && dst.x < 4000.0 && dst.z > 0.0 && dst.z < 30000.0 )
        break;
      mukuRet = Muku(&em3a->pos_94, vec2, em3a->ang_A0.y, 3.1415927);
      v6 = mukuRet;
      if ( mukuRet < 0.0 )
      {
        v8 = -v6;
        v6 = v8;
      }
      if ( v6 < 0.7853981852531433 && dst.z > 0.0 && dst.z < 15000.0 )
        break;
    }
    if ( ++v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// em3aBossNearCk
// FO: 0x0015FA20 | RVA: 0x00160620 | VA: 0x00560620 | address: VERIFIED
// 1.1.0 FO: 0x0015FAE0 | RVA: 0x001606E0 | VA: 0x005606E0 | code: same
// called by: em3a_R1_B_Move
//======================================================================
int em3aBossNearCk(cEm3a *em3a)
{
  uint32_t v1;
  uint8_t *p_id;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  float v9;

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1 && *p_id == 0x39 && *((int16_t *)p_id + 0x112) > 0 )
    {
      v3 = em3a->pos_94.x - *((float *)p_id + 0xFFFFFFE5);
      v4 = v3 * v3;
      v5 = em3a->pos_94.y - *((float *)p_id + 0xFFFFFFE6);
      v6 = v4;
      v7 = em3a->pos_94.z - *((float *)p_id + 0xFFFFFFE7);
      v9 = v5 * v5 + v6 + v7 * v7;
      if ( v9 < 16000000.0 )
        break;
    }
    ++v1;
    p_id += EmMgr.m_blockSize_C;
    if ( v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// em3a_R1_Atk
// FO: 0x0015FAF0 | RVA: 0x001606F0 | VA: 0x005606F0 | address: VERIFIED
// 1.1.0 FO: 0x0015FBB0 | RVA: 0x001607B0 | VA: 0x005607B0 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_Atk(cEm3a *em3a)
{
  double y;
  double v3;
  bool flag;
  bool flag2;
  double a1a2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  double pos_y;
  double v10;
  bool flag3;
  bool flag4;
  double a1a3;
  double pos_y2;
  double v15;
  bool flag5;
  bool flag6;
  double a1a4;
  double pos_y3;
  double v20;
  bool flag7;
  bool flag8;
  double a1a5;
  double pos_y4;
  double v25;
  bool flag9;
  bool flag10;
  double a1a6;
  float pos_y5;
  float a1a;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;
  float a1h;
  float a1i;
  float a1b;
  float a1j;
  float a1k;
  float a1l;
  float a1m;
  float a1n;
  float a1o;
  float a1p;
  float a1q;
  float a1r;

  if ( !em3a->r_no_2_FE && (em3a->flags_408 & 2) != 0 )
    em3a->r_no_2_FE = 2;
  a1a = cSatMgr::getFloor(&SatMgr, &em3a->pos_94, 0, 600.0, 100000.0, 0);
  switch ( em3a->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 7)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em3a->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      y = em3a->pos_94.y;
      v3 = a1a + 1800.0;
      flag = v3 < y;
      flag2 = v3 == y;
      a1a2 = a1a;
      if ( !flag && !flag2 )
      {
        a1c = em3a->field_690.y + 10.0;
        em3a->field_690.y = a1c;
        if ( a1c > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( a1a2 + 2000.0 < em3a->pos_94.y )
      {
        a1d = em3a->field_690.y - 10.0;
        em3a->field_690.y = a1d;
        if ( a1d < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      if ( (em3a->flags_408 & 1) != 0 )
      {
        a1e = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
        em3a->ang_A0.y = a1e;
        em3a->ang_A0.y = LIMIT_ANGLE(a1e);
      }
      if ( !MotionMove(em3a, 0) )
        break;
      em3a->flags_408 |= 2u;
      goto LABEL_16;
    case 2:
      em3a->deltaTimeRelated_40C = 46.0;
      game = pG;
      em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 46.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em3a->deltaTimeRelated_40C = 76.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 76.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 < 4u )
      {
        em3a->deltaTimeRelated_40C = 61.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 61.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 > 6u )
      {
        em3a->deltaTimeRelated_40C = 31.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 31.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em3a->deltaTimeRelated_40C = 16.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 16.0;
      }
      ++em3a->r_no_2_FE;
      goto LABEL_26;
    case 3:
LABEL_26:
      pos_y = em3a->pos_94.y;
      v10 = a1a + 1800.0;
      flag3 = v10 < pos_y;
      flag4 = v10 == pos_y;
      a1a3 = a1a;
      if ( !flag3 && !flag4 )
      {
        a1f = em3a->field_690.y + 10.0;
        em3a->field_690.y = a1f;
        if ( a1f > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( a1a3 + 2000.0 < em3a->pos_94.y )
      {
        a1g = em3a->field_690.y - 10.0;
        em3a->field_690.y = a1g;
        if ( a1g < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      a1h = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
      em3a->ang_A0.y = a1h;
      a1i = LIMIT_ANGLE(a1h);
      em3a->ang_A0.y = a1i;
      a1b = Muku(&em3a->pos_94, &pPL->pos_94, a1i, 3.1415927);
      if ( a1b < 0.0 )
        a1b = -a1b;
      if ( em3aLookPLCk(em3a) && em3a->l_pl_378 <= 100000000.0 )
      {
        pos_y5 = em3a->pos_94.y - pPL->pos_94.y;
        if ( fabsf(pos_y5) <= 5000.0 )
        {
          if ( a1b <= 0.52359879 )
          {
            if ( !FixedFrame::operator bool(&em3a->deltaTimeRelated_6A4) && pG->playerHpCur_4FB4 > 0 )
            {
              if ( FixedFrame::operator bool(&em3a->deltaTimeRelated_40C) )
              {
                em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
                if ( FixedFrame::DecrementAndCheckModulo(&em3a->deltaTimeRelated_40C, 0xF, 0) )
                {
                  SndCall(8u, 3u, &em3a->pos_94, em3a->id_100, 0, em3a);
                  EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0x11u, ESP_CORE_FLAG_NONE, 0, em3a, 0);
                }
              }
              else if ( !em3aBossCk(em3a) )
              {
                if ( em3a->type_101 == 1 )
                  em3a->r_no_2_FE = 6;
                else
LABEL_16:
                  ++em3a->r_no_2_FE;
              }
            }
          }
          else
          {
            em3a->deltaTimeRelated_40C = 76.0;
            em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 76.0;
          }
        }
      }
      else
      {
        *(uint32_t *)&em3a->r_no_0_FC = 0x201;
      }
      break;
    case 4:
      em3a->deltaTimeRelated_40C = 90.0;
      em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++em3a->r_no_2_FE;
      goto LABEL_49;
    case 5:
LABEL_49:
      pos_y2 = em3a->pos_94.y;
      v15 = a1a + 1800.0;
      flag5 = v15 < pos_y2;
      flag6 = v15 == pos_y2;
      a1a4 = a1a;
      if ( !flag5 && !flag6 )
      {
        a1j = em3a->field_690.y + 10.0;
        em3a->field_690.y = a1j;
        if ( a1j > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( a1a4 + 2000.0 < em3a->pos_94.y )
      {
        a1k = em3a->field_690.y - 10.0;
        em3a->field_690.y = a1k;
        if ( a1k < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      a1l = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.017453292) + em3a->ang_A0.y;
      em3a->ang_A0.y = a1l;
      em3a->ang_A0.y = LIMIT_ANGLE(a1l);
      if ( em3aBossCk(em3a) )
        em3a->deltaTimeRelated_40C = 0.0;
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
        em3a->deltaTimeRelated_6A4 = 30.0;
        em3a->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 30.0;
        em3a->r_no_2_FE = 2;
      }
      else
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( FixedFrame::DecrementAndCheckModulo(&em3a->deltaTimeRelated_40C, 3, 0)
          && em3aGunHitCk(em3a)
          && FixedFrame::operator>(&em3a->deltaTimeRelated_40C, 0x1E) )
        {
          em3a->deltaTimeRelated_40C = 30.0;
          em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
        }
      }
      break;
    case 6:
      em3a->deltaTimeRelated_40C = 30.0;
      em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++em3a->r_no_2_FE;
      goto LABEL_64;
    case 7:
LABEL_64:
      pos_y3 = em3a->pos_94.y;
      v20 = a1a + 1800.0;
      flag7 = v20 < pos_y3;
      flag8 = v20 == pos_y3;
      a1a5 = a1a;
      if ( !flag7 && !flag8 )
      {
        a1m = em3a->field_690.y + 10.0;
        em3a->field_690.y = a1m;
        if ( a1m > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( a1a5 + 2000.0 < em3a->pos_94.y )
      {
        a1n = em3a->field_690.y - 10.0;
        em3a->field_690.y = a1n;
        if ( a1n < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      a1o = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.017453292) + em3a->ang_A0.y;
      em3a->ang_A0.y = a1o;
      em3a->ang_A0.y = LIMIT_ANGLE(a1o);
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
        em3aRocketFire(em3a);
        ++em3a->r_no_2_FE;
      }
      else
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 8:
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 8)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3a->flags_408 &= ~2u;
      ++em3a->r_no_2_FE;
      goto LABEL_74;
    case 9:
LABEL_74:
      pos_y4 = em3a->pos_94.y;
      v25 = a1a + 1800.0;
      flag9 = v25 < pos_y4;
      flag10 = v25 == pos_y4;
      a1a6 = a1a;
      if ( !flag9 && !flag10 )
      {
        a1p = em3a->field_690.y + 10.0;
        em3a->field_690.y = a1p;
        if ( a1p > 20.0 )
          em3a->field_690.y = 20.0;
      }
      if ( a1a6 + 2000.0 < em3a->pos_94.y )
      {
        a1q = em3a->field_690.y - 10.0;
        em3a->field_690.y = a1q;
        if ( a1q < -20.0 )
          em3a->field_690.y = -20.0;
      }
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      if ( (em3a->flags_408 & 1) != 0 )
      {
        a1r = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.017453292) + em3a->ang_A0.y;
        em3a->ang_A0.y = a1r;
        em3a->ang_A0.y = LIMIT_ANGLE(a1r);
      }
      if ( MotionMove(em3a, 0) )
      {
        em3a->deltaTimeRelated_6A4 = 60.0;
        em3a->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 60.0;
        em3a->r_no_2_FE = 0;
      }
      break;
    default:
      break;
  }
  RotMatrix(em3a->mat_C, &em3a->ang_A0);
  TransMatrix(em3a->mat_C, &em3a->pos_94);
  ScaleMatrix(em3a->mat_C, &em3a->scale_AC);
  cModel::partsMatCalc(em3a);
}

//======================================================================
// em3a_R1_FixAtk
// FO: 0x00160840 | RVA: 0x00161440 | VA: 0x00561440 | address: VERIFIED
// 1.1.0 FO: 0x00160900 | RVA: 0x00161500 | VA: 0x00561500 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_FixAtk(cEm3a *em3a)
{
  GLOBAL_WK *game;
  uint8_t *p_dynamicDifficultyLevel;
  double v3;
  double deltaTime;
  float pos_y;
  float v6;
  float scale;
  float v8;
  float v9;
  float limitAngleRet;
  float v11;
  float v12;
  float v13;
  float v14;
  Vec b;

  if ( !em3a->r_no_2_FE && (em3a->flags_408 & 2) != 0 )
    em3a->r_no_2_FE = 2;
  cSatMgr::getFloor(&SatMgr, &em3a->pos_94, 0, 600.0, 100000.0, 0);
  switch ( em3a->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 7)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em3a->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      PSVECScale(&em3a->field_690, &b, pG->deltaTime_70);
      PSVECAdd(&em3a->pos_94, &b, &em3a->pos_94);
      scale = pow(0.8999999761581421, pG->deltaTime_70);
      PSVECScale(&em3a->field_690, &em3a->field_690, scale);
      em3aVibMove(em3a);
      if ( (em3a->flags_408 & 1) != 0 )
      {
        v8 = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
        em3a->ang_A0.y = v8;
        em3a->ang_A0.y = LIMIT_ANGLE(v8);
      }
      if ( !MotionMove(em3a, 0) )
        break;
      em3a->flags_408 |= 2u;
      goto LABEL_10;
    case 2:
      em3a->deltaTimeRelated_40C = 46.0;
      game = pG;
      em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 46.0;
      p_dynamicDifficultyLevel = &pG->dynamicDifficultyLevel_4F98;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em3a->deltaTimeRelated_40C = 76.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 76.0;
      }
      if ( *p_dynamicDifficultyLevel < 4u )
      {
        em3a->deltaTimeRelated_40C = 61.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 61.0;
      }
      if ( *p_dynamicDifficultyLevel > 6u )
      {
        em3a->deltaTimeRelated_40C = 31.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 31.0;
      }
      if ( *p_dynamicDifficultyLevel >= 0xAu )
      {
        em3a->deltaTimeRelated_40C = 16.0;
        em3a->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 16.0;
      }
      ++em3a->r_no_2_FE;
      goto LABEL_20;
    case 3:
LABEL_20:
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      v9 = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
      em3a->ang_A0.y = v9;
      limitAngleRet = LIMIT_ANGLE(v9);
      em3a->ang_A0.y = limitAngleRet;
      v11 = Muku(&em3a->pos_94, &pPL->pos_94, limitAngleRet, 3.1415927);
      if ( v11 < 0.0 )
        v11 = -v11;
      pos_y = em3a->pos_94.y - pPL->pos_94.y;
      v3 = pos_y;
      if ( pos_y < 0.0 )
      {
        v6 = -v3;
        v3 = v6;
      }
      if ( v3 > 5000.0 || em3a->deltaTimeRelated_6A4 > 0.0 )
        break;
      if ( !em3aLookPLCk(em3a) )
        goto LABEL_27;
      if ( em3a->l_pl_378 > 225000000.0 || v11 > 0.52359879 )
      {
        em3a->deltaTimeRelated_40C = 90.0;
        em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      }
      else if ( FixedFrame::operator bool(&em3a->deltaTimeRelated_40C) )
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( FixedFrame::DecrementAndCheckModulo(&em3a->deltaTimeRelated_40C, 0xF, 0) )
        {
          SndCall(8u, 3u, &em3a->pos_94, em3a->id_100, 0, em3a);
          EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0x11u, ESP_CORE_FLAG_NONE, 0, em3a, 0);
        }
      }
      else if ( !em3aBossCk(em3a) )
      {
        if ( em3a->type_101 == 1 )
          em3a->r_no_2_FE = 6;
        else
LABEL_10:
          ++em3a->r_no_2_FE;
      }
      break;
    case 4:
      em3a->deltaTimeRelated_40C = 90.0;
      em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++em3a->r_no_2_FE;
      goto LABEL_38;
    case 5:
LABEL_38:
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      v12 = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
      em3a->ang_A0.y = v12;
      em3a->ang_A0.y = LIMIT_ANGLE(v12);
      if ( em3aBossCk(em3a) )
        em3a->deltaTimeRelated_40C = 0.0;
      if ( !em3aLookPLCk(em3a) )
      {
LABEL_27:
        *(uint32_t *)&em3a->r_no_0_FC = 0x201;
        break;
      }
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
        em3a->deltaTimeRelated_6A4 = 60.0;
        deltaTime = pG->deltaTime_70;
        goto LABEL_47;
      }
      em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( FixedFrame::DecrementAndCheckModulo(&em3a->deltaTimeRelated_40C, 3, 0)
        && em3aGunHitCk(em3a)
        && FixedFrame::operator>(&em3a->deltaTimeRelated_40C, 0x1E) )
      {
        em3a->deltaTimeRelated_40C = 30.0;
        em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      }
      break;
    case 6:
      em3a->deltaTimeRelated_40C = 30.0;
      em3a->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++em3a->r_no_2_FE;
      goto LABEL_49;
    case 7:
LABEL_49:
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      v13 = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
      em3a->ang_A0.y = v13;
      em3a->ang_A0.y = LIMIT_ANGLE(v13);
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
        em3aRocketFire(em3a);
        em3a->deltaTimeRelated_6A4 = 60.0;
        deltaTime = pG->deltaTime_70;
LABEL_47:
        em3a->deltaTimeRelated_6A4 = 1.0 - deltaTime + 60.0;
        em3a->r_no_2_FE = 2;
      }
      else
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 8:
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 8)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em3a->flags_408 &= ~2u;
      ++em3a->r_no_2_FE;
      goto LABEL_53;
    case 9:
LABEL_53:
      PSVECAdd(&em3a->pos_94, &em3a->field_690, &em3a->pos_94);
      PSVECScale(&em3a->field_690, &em3a->field_690, 0.89999998);
      em3aVibMove(em3a);
      if ( (em3a->flags_408 & 1) != 0 )
      {
        v14 = Muku(&em3a->pos_94, &pPL->pos_94, em3a->ang_A0.y, 0.034906585) + em3a->ang_A0.y;
        em3a->ang_A0.y = v14;
        em3a->ang_A0.y = LIMIT_ANGLE(v14);
      }
      if ( MotionMove(em3a, 0) )
      {
        em3a->deltaTimeRelated_6A4 = 60.0;
        em3a->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 60.0;
        em3a->r_no_2_FE = 0;
      }
      break;
    default:
      break;
  }
  RotMatrix(em3a->mat_C, &em3a->ang_A0);
  TransMatrix(em3a->mat_C, &em3a->pos_94);
  ScaleMatrix(em3a->mat_C, &em3a->scale_AC);
  cModel::partsMatCalc(em3a);
}

//======================================================================
// em3a_R1_B_Move
// FO: 0x00161240 | RVA: 0x00161E40 | VA: 0x00561E40 | address: VERIFIED
// 1.1.0 FO: 0x00161300 | RVA: 0x00161F00 | VA: 0x00561F00 | code: same
// called by: nobody found
//======================================================================
void em3a_R1_B_Move(cEm3a *em3a)
{
  Vec *vec2;
  double a1b2;
  double v4;
  uint8_t rndRet;
  double v6;
  uint32_t *pFile;
  int v8;
  uint8_t rndRet2;
  uint8_t rndRet3;
  double pos_x;
  double v12;
  double pos_y;
  double v14;
  double pos_z;
  uint8_t dynamicDifficultyLevel;
  bool flag;
  double v18;
  float start_seq_frame;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  int a1a;
  float a1g;
  float a1h;

  vec2 = &em3a->field_664;
  RouteCkToPos(em3a, &pPL->pos_94, &em3a->field_664, 0, 0);
  a1b = Muku(&em3a->pos_94, &em3a->field_664, em3a->ang_A0.y, 3.1415927);
  a1b2 = a1b;
  em3a->field_640 = a1b;
  v4 = a1b;
  if ( a1b < 0.0 )
    v4 = -v4;
  a1c = v4;
  em3a->field_644 = a1c;
  switch ( em3a->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0xE)),
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0xF)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      rndRet = Rnd();
      FixedFrame::operator=(&em3a->deltaTimeRelated_40C, rndRet % 3 + 2);
      ++em3a->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      a1d = pG->deltaTime_70 * 0.05235987901687622;
      a1e = Muku(&em3a->pos_94, vec2, em3a->ang_A0.y, a1d) + em3a->ang_A0.y;
      em3a->ang_A0.y = a1e;
      em3a->ang_A0.y = LIMIT_ANGLE(a1e);
      v6 = 0.0;
      if ( !MotionMove(em3a, 0) )
        goto LABEL_8;
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
        em3a->r_no_2_FE = 4;
      }
      else
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
LABEL_8:
        if ( em3a->deltaTimeRelated_6A8 < 90.0 )
        {
          if ( em3a->field_644 > 0.52359879 )
LABEL_12:
            em3a->r_no_2_FE = 2;
        }
        else
        {
          *(uint32_t *)&em3a->r_no_0_FC = 0x701;
        }
      }
      break;
    case 2:
      start_seq_frame = 0.0;
      pFile = em3a->pFile_380;
      v8 = pFile[0x10];
      if ( a1b2 >= 0.0 )
        MotionSetCore(em3a, &em3a->Motion_1D8, (uint16_t *)((char *)pFile + v8), 0, 5u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      else
        MotionSetCore(em3a, &em3a->Motion_1D8, (uint16_t *)((char *)pFile + v8), 0, 5u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      rndRet2 = Rnd();
      FixedFrame::operator=(&em3a->deltaTimeRelated_40C, rndRet2 % 3 + 2);
      ++em3a->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      if ( !MotionMove(em3a, 0) )
        goto LABEL_26;
      v6 = 0.0;
      if ( em3a->field_644 < 0.52359879 )
        goto LABEL_19;
      goto LABEL_12;
    case 4:
      MotionSetCore(
        em3a,
        &em3a->Motion_1D8,
        (uint16_t *)((char *)em3a->pFile_380 + *((uint32_t *)em3a->pFile_380 + 0xD)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      rndRet3 = Rnd();
      FixedFrame::operator=(&em3a->deltaTimeRelated_40C, rndRet3 % 0x3C + 0x3C);
      ++em3a->r_no_2_FE;
      goto LABEL_21;
    case 5:
LABEL_21:
      MotionMove(em3a, 0);
      v6 = 0.0;
      if ( em3a->deltaTimeRelated_40C <= 0.0 )
      {
LABEL_19:
        em3a->r_no_2_FE = 0;
      }
      else
      {
        em3a->deltaTimeRelated_40C = em3a->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( em3a->field_644 <= 1.0471976 )
        {
          if ( FixedFrame::operator>=(&em3a->deltaTimeRelated_6A8, 0x5A) )
            *(uint32_t *)&em3a->r_no_0_FC = 0x701;
LABEL_26:
          v6 = 0.0;
        }
        else
        {
          em3a->r_no_2_FE = 2;
        }
      }
      break;
    default:
      v6 = 0.0;
      break;
  }
  pos_x = em3a->pos_94.x - pPL->pos_94.x;
  v12 = pos_x * pos_x;
  pos_y = em3a->pos_94.y - pPL->pos_94.y;
  v14 = v12;
  pos_z = em3a->pos_94.z - pPL->pos_94.z;
  a1f = pos_y * pos_y + v14 + pos_z * pos_z;
  if ( a1f >= 9000000.0 )
    goto LABEL_44;
  if ( em3aBossNearCk(em3a) )
  {
    v6 = 0.0;
LABEL_44:
    em3a->deltaTimeRelated_6AC = v6;
    goto LABEL_46;
  }
  em3a->deltaTimeRelated_6AC = pG->deltaTime_70 + em3a->deltaTimeRelated_6AC;
  if ( (int)em3a->deltaTimeRelated_40C % 0xF == 5 && (int)(pG->deltaTime_70 + em3a->deltaTimeRelated_40C) % 0xF != 5 )
  {
    SndCall(8u, 3u, &em3a->pos_94, em3a->id_100, 0, em3a);
    EstSet_0(em3a, 0xFFFFFFFF, 0, 0, 2u, 0x12u, ESP_CORE_FLAG_NONE, 0, em3a, 0);
  }
  dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
  a1a = 0x4C;
  if ( dynamicDifficultyLevel < 4u )
    a1a = 0x5B;
  if ( dynamicDifficultyLevel < 2u )
    a1a = 0x79;
  if ( dynamicDifficultyLevel > 6u )
    a1a = 0x3D;
  if ( dynamicDifficultyLevel >= 0xAu )
    a1a = 0x2E;
  if ( (double)a1a < em3a->deltaTimeRelated_6AC )
  {
    *(uint32_t *)&em3a->r_no_0_FC = 0xD01;
    return;
  }
  v6 = 0.0;
LABEL_46:
  if ( em3a->l_pl_378 <= 25000000.0 )
    em3a->deltaTimeRelated_6A8 = v6;
  else
    em3a->deltaTimeRelated_6A8 = pG->deltaTime_70 + em3a->deltaTimeRelated_6A8;
  a1g = em3a->pos_94.y - pPL->pos_94.y;
  flag = a1g < v6;
  v18 = a1g;
  if ( flag )
  {
    a1h = -v18;
    v18 = a1h;
  }
  if ( v18 > 1000.0 )
  {
    em3a->deltaTimeRelated_6A8 = 90.0;
    em3a->deltaTimeRelated_6A8 = 1.0 - pG->deltaTime_70 + 90.0;
  }
}

//======================================================================
// cEm3a::cEm3a
// FO: 0x001618D0 | RVA: 0x001624D0 | VA: 0x005624D0 | address: VERIFIED
// 1.1.0 FO: 0x00161990 | RVA: 0x00162590 | VA: 0x00562590 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3a *cEm3a::cEm3a(cEm3a *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm3a::`vftable';
  return this;
}

//======================================================================
// cEm3a::cEm3a_dtor_0
// FO: 0x001618F0 | RVA: 0x001624F0 | VA: 0x005624F0 | address: VERIFIED
// 1.1.0 FO: 0x001619B0 | RVA: 0x001625B0 | VA: 0x005625B0 | code: same
// GameCube name: cEm3a::~cEm3a
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3a::cEm3a_dtor_0(cEm3a *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm3a_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm3a::cEm3a_dtor
// FO: 0x00161910 | RVA: 0x00162510 | VA: 0x00562510 | address: VERIFIED
// 1.1.0 FO: 0x001619D0 | RVA: 0x001625D0 | VA: 0x005625D0 | code: same
// GameCube name: cEm3a::~cEm3a
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3a *cEm3a::cEm3a_dtor(cEm3a *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm3a_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm3a::cEm3a_0
// FO: 0x00161930 | RVA: 0x00162530 | VA: 0x00562530 | address: VERIFIED
// 1.1.0 FO: 0x001619F0 | RVA: 0x001625F0 | VA: 0x005625F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm3a *cEm3a::cEm3a_0(cEm3a *em3a)
{
  if ( !em3a )
    return 0;
  cEm::cEm(em3a);
  em3a->__vftable = &cEm3a::`vftable';
  return em3a;
}

//======================================================================
// Em3aInit
// FO: 0x00161960 | RVA: 0x00162560 | VA: 0x00562560 | address: VERIFIED
// 1.1.0 FO: 0x00161A20 | RVA: 0x00162620 | VA: 0x00562620 | code: same
// address taken by: prologEm3a
//======================================================================
cEm *Em3aInit(cEm3a *em3a)
{
  cEm *result;

  if ( em3a )
  {
    result = cEm::cEm(em3a);
    em3a->__vftable = &cEm3a::`vftable';
  }
  return result;
}

//======================================================================
// prologEm3a
// FO: 0x00161990 | RVA: 0x00162590 | VA: 0x00562590 | address: VERIFIED
// 1.1.0 FO: 0x00161A50 | RVA: 0x00162650 | VA: 0x00562650 | code: same
// called by: nobody found
//======================================================================
void prologEm3a()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em3aInit;
}

//======================================================================
// dynInit_flt_850254_plusPi_6FC510
// FO: 0x006FB910 | RVA: 0x006FC510 | VA: 0x00AFC510 | address: VERIFIED
// 1.1.0 FO: 0x006FCC60 | RVA: 0x006FD860 | VA: 0x00AFD860 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850254_plusPi_6FC510()
{
  flt_850254 = flt_7F8B24 + 3.141592741012573;
}

