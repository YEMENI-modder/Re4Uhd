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
//======================================================================
BOOL __thiscall FixedFrame::DecrementAndCheckModulo(float *this, int a2, int a3)
{
  return (int)*this % a2 == a3 && (int)(pG->deltaTime_70 + *this) % a2 != a3;
}

//======================================================================
// cEm3a::setNoSuspend
// FO: 0x0015C460 | RVA: 0x0015D060 | VA: 0x0055D060 | address: VERIFIED
// 1.1.0 FO: 0x0015C520 | RVA: 0x0015D120 | VA: 0x0055D120 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3a::setNoSuspend(cEm3a *this, BOOL onoff)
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
void __cdecl em3a_R0_Move(cEm3a *a1)
{
  em3a_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3a_R1_Die
// FO: 0x0015C4C0 | RVA: 0x0015D0C0 | VA: 0x0055D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0015C580 | RVA: 0x0015D180 | VA: 0x0055D180 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_Die(cEm3a *a1)
{
  if ( !a1->r_no_2_FE )
  {
    a1->hp_324 = 0;
    EmSetDie(a1);
    EmSetDieCnt(a1);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    SndStop(a1->SndHandleId_69C, 0);
    SndCall(8u, 2u, &a1->pos_94, a1->id_100, 0, a1);
    if ( a1->type_101 == 2 )
      PlWepHitCheck2(0, &a1->pos_94, &a1->pos_94, 0x13u, 3u, 4000.0);
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    a1->be_flag_4 &= ~2u;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3a_R1_B_Hide
// FO: 0x0015C5F0 | RVA: 0x0015D1F0 | VA: 0x0055D1F0 | address: VERIFIED
// 1.1.0 FO: 0x0015C6B0 | RVA: 0x0015D2B0 | VA: 0x0055D2B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_Hide(cEm3a *a1)
{
  cParts *PartsPtr; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    SndCall(8u, 5u, &PartsPtr->world_70, a1->id_100, 0, a1);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
}

//======================================================================
// em3a_R1_B_Appear
// FO: 0x0015C740 | RVA: 0x0015D340 | VA: 0x0055D340 | address: VERIFIED
// 1.1.0 FO: 0x0015C800 | RVA: 0x0015D400 | VA: 0x0055D400 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_Appear(cEm3a *a1)
{
  cParts *PartsPtr; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    SndCall(8u, 5u, &PartsPtr->world_70, a1->id_100, 0, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->deltaTimeRelated_6A8 = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
  }
}

//======================================================================
// em3a_R1_B_Die
// FO: 0x0015C830 | RVA: 0x0015D430 | VA: 0x0055D430 | address: VERIFIED
// 1.1.0 FO: 0x0015C8F0 | RVA: 0x0015D4F0 | VA: 0x0055D4F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_Die(cEm3a *a1)
{
  cParts *PartsPtr; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xFu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    SndCall(8u, 7u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->hp_324 = 0;
    a1->deltaTimeRelated_40C = 50.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  else
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
}

//======================================================================
// em3a_R1_B_AppearDie
// FO: 0x0015C970 | RVA: 0x0015D570 | VA: 0x0055D570 | address: VERIFIED
// 1.1.0 FO: 0x0015CA30 | RVA: 0x0015D630 | VA: 0x0055D630 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_AppearDie(cEm3a *a1)
{
  Vec *p_world_70; // edi

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xEu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    p_world_70 = &cModel::getPartsPtr(a1, 0xA)->world_70;
    SndCall(8u, 5u, p_world_70, a1->id_100, 0, a1);
    SndCall(8u, 7u, p_world_70, a1->id_100, 0, a1);
    a1->hp_324 = 0;
    a1->deltaTimeRelated_40C = 50.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  else
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
}

//======================================================================
// em3a_R1_B_Bomb
// FO: 0x0015CAC0 | RVA: 0x0015D6C0 | VA: 0x0055D6C0 | address: VERIFIED
// 1.1.0 FO: 0x0015CB80 | RVA: 0x0015D780 | VA: 0x0055D780 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_Bomb(cEm3a *a1)
{
  float x; // eax
  float z; // edx
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

  if ( !a1->r_no_2_FE )
  {
    a1->hp_324 = 0;
    EmSetDie(a1);
    EmSetDieCnt(a1);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0x10u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    SndStop(a1->SndHandleId_69C, 0);
    SndCall(8u, 2u, &a1->pos_94, a1->id_100, 0, a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    x = a1->pos_94.x;
    z = a1->pos_94.z;
    pPos.y = a1->pos_94.y;
    pPos.x = x;
    pPos.y = pPos.y + 250.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 3u, 3000.0);
    a1->be_flag_4 &= ~UNIT_BE_FLAG_TRANS;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3aVibMove
// FO: 0x0015CC40 | RVA: 0x0015D840 | VA: 0x0055D840 | address: VERIFIED
// 1.1.0 FO: 0x0015CD00 | RVA: 0x0015D900 | VA: 0x0055D900 | code: same
// called by: em3a_R1_Atk, em3a_R1_Chase, em3a_R1_Fix, em3a_R1_FixAtk, em3a_R1_Patrol
//======================================================================
void __usercall em3aVibMove(cEm3a *a1@<esi>)
{
  float rad; // [esp+4h] [ebp-4h]
  float v2; // [esp+4h] [ebp-4h]
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]

  rad = a1->field_684 + a1->field_678;
  a1->field_678 = rad;
  v2 = SINF(rad) * 6.0;
  a1->pos_94.x = a1->pos_94.x + v2;
  v3 = a1->field_688 + a1->field_67C;
  a1->field_67C = v3;
  v4 = SINF(v3) * 3.0;
  a1->pos_94.y = a1->pos_94.y + v4;
  v5 = a1->field_68C + a1->field_680;
  a1->field_680 = v5;
  v6 = SINF(v5) * 6.0;
  a1->pos_94.z = a1->pos_94.z + v6;
}

//======================================================================
// em3aGunMove
// FO: 0x0015CD30 | RVA: 0x0015D930 | VA: 0x0055D930 | address: VERIFIED
// 1.1.0 FO: 0x0015CDF0 | RVA: 0x0015D9F0 | VA: 0x0055D9F0 | code: same
// called by: cEm3a::move
//======================================================================
void __thiscall em3aGunMove(cEm3a *this)
{
  float z; // eax
  cParts *PartsPtr; // esi
  float src; // [esp+8h] [ebp-2Ch]
  float v5; // [esp+10h] [ebp-24h]
  float dst_dir; // [esp+10h] [ebp-24h]
  float v7; // [esp+10h] [ebp-24h]
  float v8; // [esp+14h] [ebp-20h]
  float v9; // [esp+14h] [ebp-20h]
  float v10; // [esp+14h] [ebp-20h]
  float v11; // [esp+14h] [ebp-20h]
  Vec a_b; // [esp+18h] [ebp-1Ch] BYREF
  Vec a; // [esp+24h] [ebp-10h] BYREF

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
    v8 = a_b.z * a_b.z + a_b.x * a_b.x;
    v9 = SQRTF(v8);
    v10 = atan2f(v9, a_b.y);
    v11 = -v10;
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
//======================================================================
int __fastcall em3aSetDmVal(cEm3a *a1, cEm3a *a2)
{
  uint8_t m_Wep_6; // cl
  int WepDmVal; // eax

  m_Wep_6 = a2->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  if ( m_Wep_6 < 0x31u )
    WepDmVal = GetWepDmVal(a2, m_Wep_6, a2->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  return 5 * WepDmVal;
}

//======================================================================
// em3aPatrolInit
// FO: 0x0015CF50 | RVA: 0x0015DB50 | VA: 0x0055DB50 | address: VERIFIED
// 1.1.0 FO: 0x0015D010 | RVA: 0x0015DC10 | VA: 0x0055DC10 | code: same
// called by: em3a_R0_Init
//======================================================================
char *__cdecl em3aPatrolInit(cEm3a *a1)
{
  unsigned int v1; // edx
  char *result; // eax
  unsigned int v3; // esi

  v1 = 0;
  a1->field_6B0 = 0;
  result = (char *)&pG->IsDevConsole_0;
  if ( pG->pEmi_4F30 )
  {
    result = (char *)pG->pEmi_4F30;
    v3 = *(_DWORD *)result;
    if ( *(_DWORD *)result )
    {
      result += 0xA;
      while ( result[0xFFFFFFFE] != 0x13 || !*result || *result != a1->characterNum_3D8 || result[1] )
      {
        ++v1;
        result += 0x40;
        if ( v1 >= v3 )
          return result;
      }
      a1->field_6B0 = (int *)(result + 0xFFFFFFFE);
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
int __cdecl em3aPatrolUpdate(cEm3a *a1)
{
  cEm3a *v1; // ebx
  int *v3; // eax
  double v4; // st6
  double v5; // st5
  EMINFO_DATA *pEmi_4F30; // eax
  uint32_t Num_0; // esi
  uint32_t v8; // ecx
  uint8_t *p_Work1_2; // eax
  int v10; // edx
  uint8_t *i; // eax
  int *v12; // [esp+4h] [ebp-8h]
  float v13; // [esp+8h] [ebp-4h]

  v1 = a1;
  if ( !pG->pEmi_4F30 )
    return 0;
  v3 = a1->field_6B0;
  v12 = v3;
  if ( !v3 )
    return 0;
  v4 = *((float *)v3 + 1) - a1->pos_94.x;
  v5 = *((float *)v3 + 3) - a1->pos_94.z;
  v13 = v5 * v5 + v4 * v4;
  if ( v13 > 250000.0 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  Num_0 = pEmi_4F30->Num_0;
  v8 = 0;
  if ( pEmi_4F30->Num_0 )
  {
    p_Work1_2 = &pEmi_4F30->Data_8[0].Work1_2;
    while ( 1 )
    {
      if ( p_Work1_2[0xFFFFFFFE] == 0x13 && *p_Work1_2 && *p_Work1_2 == v1->characterNum_3D8 )
      {
        if ( p_Work1_2[1] == *((unsigned __int8 *)v12 + 3) + 1 )
        {
          a1->field_6B0 = (int *)(p_Work1_2 + 0xFFFFFFFE);
          return 1;
        }
        v1 = a1;
      }
      ++v8;
      p_Work1_2 += 0x40;
      if ( v8 >= Num_0 )
      {
        pEmi_4F30 = pG->pEmi_4F30;
        break;
      }
    }
  }
  v10 = 0;
  if ( !Num_0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Work1_2; i[0xFFFFFFFE] != 0x13 || !*i || *i != v1->characterNum_3D8 || i[1]; i += 0x40 )
  {
    if ( ++v10 >= Num_0 )
      return 0;
  }
  v1->field_6B0 = (int *)(i + 0xFFFFFFFE);
  return 1;
}

//======================================================================
// em3aFanMove
// FO: 0x0015D120 | RVA: 0x0015DD20 | VA: 0x0055DD20 | address: VERIFIED
// 1.1.0 FO: 0x0015D1E0 | RVA: 0x0015DDE0 | VA: 0x0055DDE0 | code: same
// called by: cEm3a::move
//======================================================================
void __usercall em3aFanMove(cEm3a *a1@<edi>)
{
  cParts *PartsPtr; // esi
  cParts *v2; // esi
  float v3; // [esp+8h] [ebp-4h]
  float v4; // [esp+8h] [ebp-4h]

  if ( a1->type_101 != 2 && a1->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 5);
    v3 = pG->deltaTime_70 * 0.5235987901687622 + PartsPtr->ang_A0.y;
    PartsPtr->ang_A0.y = v3;
    PartsPtr->ang_A0.y = LIMIT_ANGLE(v3);
    v2 = cModel::getPartsPtr(a1, 7);
    v4 = pG->deltaTime_70 * 0.5235987901687622 + v2->ang_A0.y;
    v2->ang_A0.y = v4;
    v2->ang_A0.y = LIMIT_ANGLE(v4);
  }
}

//======================================================================
// em3aFindPLCk
// FO: 0x0015D1F0 | RVA: 0x0015DDF0 | VA: 0x0055DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0015D2B0 | RVA: 0x0015DEB0 | VA: 0x0055DEB0 | code: same
// called by: em3a_R1_B_HideWait, em3a_R1_B_Wait, em3a_R1_Patrol
//======================================================================
int __usercall em3aFindPLCk@<eax>(cEm3a *a1@<esi>)
{
  double v2; // st7
  double v3; // st7
  cParts *v4; // eax
  float z; // eax
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  float v11; // [esp+10h] [ebp-24h]
  float v12; // [esp+10h] [ebp-24h]
  float v13; // [esp+14h] [ebp-20h]
  float v14; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  if ( (a1->flags_408 & 1) != 0 || a1->l_pl_378 < 6250000.0 )
    return 1;
  if ( a1->type_101 == 2 )
    v2 = 5000.0;
  else
    v2 = 15000.0;
  v13 = v2;
  v11 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  v3 = v11;
  if ( v11 < 0.0 )
  {
    v12 = -v3;
    v3 = v12;
  }
  if ( v3 < 0.52359879 && a1->l_pl_378 < v13 * v13 )
  {
    v4 = a1->type_101 == 2 ? cModel::getPartsPtr(a1, 0xA) : cModel::getPartsPtr(a1, 0);
    pos0 = v4->world_70;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    pos1.y = pos1.y + 1000.0;
    pos1.z = z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      return 1;
  }
  if ( a1->type_101 != 2
    && (a1->m_DmgInfo_328.m_Flag_4
     || a1->m_DmgInfo_328.m_Timer_5
     || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 225000000.0
     || (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0
     && pG->SeInfo_4F3C.type_C == 2
     && (v6 = a1->pos_94.x - pG->SeInfo_4F3C.pos_0.x,
         v7 = v6 * v6,
         v8 = a1->pos_94.y - pG->SeInfo_4F3C.pos_0.y,
         v9 = v7,
         v10 = a1->pos_94.z - pG->SeInfo_4F3C.pos_0.z,
         v14 = v8 * v8 + v9 + v10 * v10,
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
BOOL __cdecl em3aLookPLCk(cEm3a *a1)
{
  float x; // ecx
  float z; // eax
  float v3; // eax
  Vec pos0; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+Ch] [ebp-10h] BYREF

  x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = a1->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v3 = pPL->pos_94.z;
  pos0.y = pos0.y + 200.0;
  pos1.y = pos1.y + 1000.0;
  pos1.z = v3;
  return cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) == 0;
}

//======================================================================
// em3aGunHitCk
// FO: 0x0015D540 | RVA: 0x0015E140 | VA: 0x0055E140 | address: VERIFIED
// 1.1.0 FO: 0x0015D600 | RVA: 0x0015E200 | VA: 0x0055E200 | code: same
// called by: em3a_R1_Atk, em3a_R1_FixAtk
//======================================================================
int __usercall em3aGunHitCk@<eax>(cEm3a *a1@<esi>)
{
  float *v1; // edi
  YARARE_INFO *v2; // edi
  uint32_t pAttr; // [esp+10h] [ebp-70h] BYREF
  float v5; // [esp+14h] [ebp-6Ch]
  Vec b; // [esp+18h] [ebp-68h] BYREF
  ATK_INFO pAtk; // [esp+24h] [ebp-5Ch] BYREF
  Vec a_b; // [esp+34h] [ebp-4Ch] BYREF
  Vec pAng; // [esp+40h] [ebp-40h] BYREF
  Vec a; // [esp+4Ch] [ebp-34h] BYREF
  Vec src; // [esp+58h] [ebp-28h] BYREF
  Vec pPos2; // [esp+64h] [ebp-1Ch] BYREF
  Vec dst; // [esp+70h] [ebp-10h] BYREF

  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  SndCall(8u, 1u, &a1->pos_94, a1->id_100, 0, a1);
  dst.x = 0.0;
  dst.y = 0.0;
  dst.z = 0.0;
  pPos2.x = fRand1_1() * 5000.0;
  pPos2.y = fRand1_1() * 5000.0;
  pPos2.z = 50000.0;
  v1 = cModel::getPartsPtr(a1, 0xB)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v1, &dst, &dst);
  PSMTXMultVec((const float (*)[4])v1, &pPos2, &pPos2);
  LODWORD(v5) = (unsigned __int16)a1->hp_324;
  a1->hp_324 = 0;
  PlWepHitCheck2(0, &dst, &pPos2, 0xCu, 3u, 6000.0);
  v2 = EmAtkLineHitCk(&dst, &pPos2, &a, &src, &pAttr);
  a1->hp_324 = LOWORD(v5);
  if ( v2 )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(6u, 0x15u, &pPL->pos_94, 0, 0, pPL);
    QuakeExec(0, 0, 5, 22.0, 2u);
    EmPlBloodSet2(a1, &a1->pos_94, 1u, 2u, 7u);
    pAtk = stru_7F8B10;
    EmAtkSetDamagePL(v2, &pAtk, &dst, &pPos2);
    return 1;
  }
  else
  {
    v5 = src.z * src.z + src.x * src.x;
    v5 = SQRTF(v5);
    v5 = atan2f(v5, src.y);
    pAng.x = -v5;
    v5 = atan2f(src.z, src.x);
    pAng.y = v5;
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
//======================================================================
void __usercall em3aRocketFire(cEm3a *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  cObjMissile *v2; // eax
  cObjMissile *v3; // edi
  Vec pPos; // [esp+0h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  pPos.x = 0.0;
  pPos.y = -101.0;
  pPos.z = -143.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  v2 = SetHeliMissile(
         (cModelData *)((char *)pFile_380 + pFile_380[9]),
         (uint32_t)pFile_380 + pFile_380[0xA],
         &pPos,
         &pAng,
         1u);
  v3 = v2;
  if ( v2 )
  {
    cObjMissile::setParent(v2, a1, 9u, 0);
    cObjMissile::setFire(v3, 0);
  }
}

//======================================================================
// em3aEngineSe
// FO: 0x0015D940 | RVA: 0x0015E540 | VA: 0x0055E540 | address: VERIFIED
// 1.1.0 FO: 0x0015DA00 | RVA: 0x0015E600 | VA: 0x0055E600 | code: same
// called by: cEm3a::move
//======================================================================
void __usercall em3aEngineSe(cEm3a *a1@<esi>)
{
  if ( a1->type_101 != 2 && a1->hp_324 > 0 )
  {
    if ( a1->deltaTimeRelated_6A0 <= 0.0 )
    {
      a1->deltaTimeRelated_6A0 = 29.0;
      a1->deltaTimeRelated_6A0 = 1.0 - pG->deltaTime_70 + 29.0;
      a1->SndHandleId_69C = SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
    }
    else
    {
      a1->deltaTimeRelated_6A0 = a1->deltaTimeRelated_6A0 - pG->deltaTime_70;
    }
  }
}

//======================================================================
// cEm3a::setAtkWait
// FO: 0x0015D9F0 | RVA: 0x0015E5F0 | VA: 0x0055E5F0 | address: VERIFIED
// 1.1.0 FO: 0x0015DAB0 | RVA: 0x0015E6B0 | VA: 0x0055E6B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3a::setAtkWait(cEm3a *this, int atk_wait)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)atk_wait;
  this->deltaTimeRelated_6A4 = v2;
  if ( atk_wait > 1 )
    this->deltaTimeRelated_6A4 = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// em3aDmCk
// FO: 0x0015DA40 | RVA: 0x0015E640 | VA: 0x0055E640 | address: VERIFIED
// 1.1.0 FO: 0x0015DB00 | RVA: 0x0015E700 | VA: 0x0055E700 | code: same
// called by: cEm3a::move
//======================================================================
void __usercall em3aDmCk(cEm3a *a1@<ecx>, cEm3a *a2@<esi>)
{
  uint8_t m_Wep_6; // al
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t v4; // al
  int v5; // eax
  uint32_t flags_408; // eax
  uint8_t v7; // [esp-10h] [ebp-14h]

  if ( a2->hp_324 > 0 && a2->type_101 == 2 )
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &a2->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        a2->hp_324 = 0;
        *(_DWORD *)&a2->r_no_0_FC = 0xD01;
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( !a2->m_DmgInfo_328.m_Flag_4 )
      return;
    m_Wep_6 = a2->m_DmgInfo_328.m_Wep_6;
    a2->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 == 0x19 || m_Wep_6 == 0x1F || m_Wep_6 == 0x20 )
      return;
    a2->m_DmgInfo_328.m_Timer_5 = 1;
    if ( m_Wep_6 == 0x10 )
      a2->m_DmgInfo_328.m_Timer_5 = 0x11;
    m_pDamageYarare_18 = a2->m_DmgInfo_328.m_pDamageYarare_18;
    if ( a2->type_101 == 2 )
    {
      EmDmBloodSet2(a2, 2u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      if ( (a2->flags_408 & 8) != 0 )
      {
        v4 = a2->m_DmgInfo_328.m_Wep_6;
        if ( v4 != 0x13 && v4 != 0x29 && v4 != 0x2D || m_pDamageYarare_18->len_28 <= 1000000.0 )
        {
          a2->hp_324 = 0;
          *(_DWORD *)&a2->r_no_0_FC = 0xC01;
        }
        return;
      }
      if ( m_pDamageYarare_18->parts_no_26 == 0xB )
      {
        a2->hp_324 = 0;
        *(_DWORD *)&a2->r_no_0_FC = 0xB01;
        return;
      }
    }
    v5 = em3aSetDmVal(a1, a2);
    LifeDownSet(a2, v5, 0);
    EmDmBloodSet2(a2, 2u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
    if ( a2->type_101 != 2 )
    {
      flags_408 = a2->flags_408;
      if ( (flags_408 & 4) == 0 )
      {
        v7 = a2->field_6B5;
        a2->flags_408 = flags_408 | 4;
        EstSet_0(a2, 0xFFFFFFFF, 0, 0, 2u, 2u, ESP_CORE_FLAG_NO_SUSPEND, v7, a2, 0);
      }
    }
    if ( a2->hp_324 <= 0 )
    {
      if ( a2->type_101 == 2 )
        *(_DWORD *)&a2->r_no_0_FC = 0xD01;
      else
        *(_DWORD *)&a2->r_no_0_FC = 0x501;
    }
  }
}
// 15E81A: variable 'a1' is possibly undefined

//======================================================================
// cEm3a::move
// FO: 0x0015DC60 | RVA: 0x0015E860 | VA: 0x0055E860 | address: VERIFIED
// 1.1.0 FO: 0x0015DD20 | RVA: 0x0015E920 | VA: 0x0055E920 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3a::move(cEm3a *this)
{
  double v2; // st7
  float Floor; // [esp+10h] [ebp-4h]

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
void __cdecl em3a_R0_Init(cEm3a *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  int type_101; // eax
  double v5; // st7
  _DWORD *v6; // eax
  cObjMissile *v7; // eax
  cParts *PartsPtr; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // eax
  int v11; // ecx
  float start_seq_frame; // [esp+20h] [ebp-2Ch]
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 2 )
  {
    v2 = pFile_380[0xC];
    v3 = pFile_380[0xB];
  }
  else
  {
    v2 = pFile_380[6];
    v3 = pFile_380[5];
  }
  if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v3), (uint32_t)pFile_380 + v2) )
  {
    cLog::err_nullsubver(0, 0, "em3a() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
    return;
  }
  if ( a1->type_101 == 2 )
    a1->pXFlip_2AC = (int16_t *)&unk_7F8A20;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 400.0, 350.0, 350.0, 300.0, 1, 0x2000u, 0xAu);
  type_101 = a1->type_101;
  a1->be_flag_4 &= 0xFEFFFFEF;
  if ( type_101 == 2 )
  {
    YarareInit(a1, 0.0, 50.0, 0.0, 250.0, 0.0, 1, 1u);
    YarareAddCube(a1, a1->field_428, 0.0, -50.0, 0.0, 150.0, 200.0, 150.0, 0xB, 1u);
  }
  else
  {
    YarareInit(a1, 0.0, 0.0, -250.0, 200.0, 800.0, 1, 5u);
    YarareAddCube(a1, a1->field_428, 0.0, -50.0, 0.0, 250.0, 100.0, 250.0, 5, 1u);
    YarareAddCube(a1, &a1->field_428[1], 0.0, -50.0, 0.0, 250.0, 100.0, 250.0, 7, 1u);
    YarareAddCube(a1, &a1->field_428[2], 0.0, -170.0, 180.0, 50.0, 140.0, 250.0, 0xA, 1u);
    YarareAddCube(a1, &a1->field_428[3], 0.0, -50.0, 150.0, 100.0, 70.0, 250.0, 4, 1u);
  }
  v5 = 0.0;
  if ( a1->type_101 == 1 )
  {
    v6 = a1->pFile_380;
    a5.x = 0.0;
    a5.y = -101.0;
    a5.z = -143.0;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    v7 = SetHeliMissile((cModelData *)((char *)v6 + v6[9]), (uint32_t)v6 + v6[0xA], &a5, &a4, 1u);
    a1->field_674 = v7;
    if ( v7 )
      cObjMissile::setParent(v7, a1, 9u, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    v5 = 0.0;
    PartsPtr->scale_AC.x = 0.0;
    PartsPtr->scale_AC.y = 0.0;
    PartsPtr->scale_AC.z = 0.0;
  }
  v9 = a1->pFile_380;
  a1->target_offset0_388.x = v5;
  a1->target_offset0_388.y = v5;
  a1->target_parts0_394 = 2;
  a1->target_offset0_388.z = v5;
  a1->target_parts1_404 = 2;
  a1->target_offset1_3F8.x = v5;
  a1->target_offset1_3F8.y = v5;
  a1->target_offset1_3F8.z = v5;
  EspDataLoad((uint32_t)v9 + v9[4], 2u, ESP_DATALOAD_MULTI_OK);
  a1->field_6B5 = EspPullCoreKind();
  a1->flags_408 = 0;
  a1->field_678 = fRand1_1() * 3.141592741012573;
  a1->field_67C = fRand1_1() * 3.141592741012573;
  a1->field_680 = fRand1_1() * 3.141592741012573;
  a1->field_684 = fRand0_1() * 0.06981317202250163 + 0.08726646502812704;
  a1->field_688 = fRand0_1() * 0.02617993950843811 + 0.06981317202250163;
  a1->field_68C = fRand0_1() * 0.02617993950843811 + 0.1221730510393779;
  a1->field_690.x = 0.0;
  a1->field_690.y = 0.0;
  a1->field_690.z = 0.0;
  a1->deltaTimeRelated_6A0 = 29.0;
  a1->deltaTimeRelated_6A0 = 1.0 - pG->deltaTime_70 + 29.0;
  a1->deltaTimeRelated_6A4 = 0.0;
  em3aPatrolInit(a1);
  if ( a1->type_101 == 2 )
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
  }
  else
  {
    cModel::getPartsPtr(a1, 4)->ang_A0.z = 0.61086524;
    cModel::getPartsPtr(a1, 6)->ang_A0.z = -0.61086524;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
  }
  cEm::setStatus(a1, EM_STATUS_ACTIVE);
  if ( a1->type_101 != 2 )
  {
    switch ( a1->set_395 )
    {
      case 1u:
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
        break;
      case 2u:
        *(_DWORD *)&a1->r_no_0_FC = 0x1000301;
        break;
      case 3u:
        *(_DWORD *)&a1->r_no_0_FC = 0x2000301;
        break;
      case 4u:
        *(_DWORD *)&a1->r_no_0_FC = 0x3000301;
        break;
      case 5u:
        *(_DWORD *)&a1->r_no_0_FC = 0x4000301;
        break;
      default:
        *(_DWORD *)&a1->r_no_0_FC = 1;
        break;
    }
    goto LABEL_33;
  }
  start_seq_frame = 0.0;
  if ( a1->set_395 == 6 )
  {
    v10 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
    v11 = v10[0xD];
    goto LABEL_31;
  }
  v10 = a1->pFile_380;
  if ( a1->set_395 == 7 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1000601;
    v11 = v10[0x12];
LABEL_31:
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v10 + v11), 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    goto LABEL_32;
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x601;
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)v10 + v10[0x12]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_32:
  MotionMove(a1, 0);
LABEL_33:
  em3a_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3a_R1_Patrol
// FO: 0x0015E5B0 | RVA: 0x0015F1B0 | VA: 0x0055F1B0 | address: VERIFIED
// 1.1.0 FO: 0x0015E670 | RVA: 0x0015F270 | VA: 0x0055F270 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_Patrol(cEm3a *a1)
{
  Vec *p_pos_94; // edi
  uint8_t r_no_2_FE; // al
  int v3; // et2
  double y; // st7
  double v5; // st5
  bool v6; // c0
  bool v7; // c3
  double v8; // st7
  int *v9; // eax
  float z; // ecx
  float v11; // edx
  double v12; // st7
  double v13; // st7
  double v14; // st5
  bool v15; // c0
  bool v16; // c3
  double v17; // st7
  uint8_t v18; // dl
  cParts *PartsPtr; // eax
  float Floor; // [esp+18h] [ebp-30h]
  float v21; // [esp+18h] [ebp-30h]
  float v22; // [esp+18h] [ebp-30h]
  float v23; // [esp+18h] [ebp-30h]
  float v24; // [esp+18h] [ebp-30h]
  float v25; // [esp+1Ch] [ebp-2Ch]
  float v26; // [esp+1Ch] [ebp-2Ch]
  float v27; // [esp+1Ch] [ebp-2Ch]
  float v28; // [esp+1Ch] [ebp-2Ch]
  Vec pPos1; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec pPos2; // [esp+38h] [ebp-10h] BYREF

  p_pos_94 = &a1->pos_94;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      v3 = Rnd() % 0x5A;
      v25 = (float)(v3 + 0x5A);
      a1->deltaTimeRelated_40C = v25;
      if ( v3 + 0x5A > 1 )
        a1->deltaTimeRelated_40C = v25 + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      y = a1->pos_94.y;
      v5 = Floor + 1800.0;
      v6 = v5 < y;
      v7 = v5 == y;
      v8 = Floor;
      if ( !v6 && !v7 )
      {
        v21 = a1->field_690.y + 10.0;
        a1->field_690.y = v21;
        if ( v21 > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v8 + 2000.0 < a1->pos_94.y )
      {
        v22 = a1->field_690.y - 10.0;
        a1->field_690.y = v22;
        if ( v22 < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(p_pos_94, &a1->field_690, p_pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      v26 = a1->ang_A0.y + 0.008726646502812704;
      a1->ang_A0.y = v26;
      a1->ang_A0.y = LIMIT_ANGLE(v26);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( a1->field_6B0 )
          ++a1->r_no_2_FE;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_16;
    case 3u:
LABEL_16:
      v9 = a1->field_6B0;
      if ( v9 )
      {
        pPos1.x = p_pos_94->x;
        z = a1->pos_94.z;
        pPos1.y = Floor + 500.0;
        pPos1.z = z;
        LODWORD(pPos2.x) = v9[1];
        LODWORD(pPos2.y) = v9[2];
        v11 = *((float *)v9 + 3);
        pPos2.y = pPos2.y + 500.0;
        pPos2.z = v11;
        RouteCkPosToPos(&pPos1, &pPos2, &a1->field_664);
        v27 = Muku(p_pos_94, &a1->field_664, a1->ang_A0.y, 3.1415927);
        a1->field_640 = v27;
        v12 = v27;
        if ( v27 < 0.0 )
          v12 = -v12;
        v28 = v12;
        a1->field_644 = v28;
        a1->ang_A0.y = Muku(p_pos_94, &a1->field_664, a1->ang_A0.y, 0.017453292) + a1->ang_A0.y;
        if ( a1->field_644 < 0.08726646502812704 )
        {
          b.x = 0.0;
          b.y = 0.0;
          b.z = 10.0;
          PSMTXMultVecSR(a1->mat_C, &b, &b);
          PSVECAdd(&a1->field_690, &b, &a1->field_690);
        }
      }
      v13 = a1->pos_94.y;
      v14 = Floor + 1800.0;
      v15 = v14 < v13;
      v16 = v14 == v13;
      v17 = Floor;
      if ( !v15 && !v16 )
      {
        v23 = a1->field_690.y + 10.0;
        a1->field_690.y = v23;
        if ( v23 > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v17 + 2000.0 < a1->pos_94.y )
      {
        v24 = a1->field_690.y - 10.0;
        a1->field_690.y = v24;
        if ( v24 < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(p_pos_94, &a1->field_690, p_pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      if ( em3aPatrolUpdate(a1) )
        a1->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, p_pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  if ( em3aFindPLCk(a1) )
  {
    v18 = a1->field_6B5;
    a1->flags_408 |= 1u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v18, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 0xAu, &PartsPtr->world_70, a1->id_100, 0, a1);
  }
  if ( (a1->flags_408 & 1) != 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
}

//======================================================================
// em3a_R1_Chase
// FO: 0x0015EB90 | RVA: 0x0015F790 | VA: 0x0055F790 | address: VERIFIED
// 1.1.0 FO: 0x0015EC50 | RVA: 0x0015F850 | VA: 0x0055F850 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_Chase(cEm3a *a1)
{
  Vec *p_pos_94; // edi
  uint8_t r_no_2_FE; // al
  float z; // edx
  float v4; // eax
  double v5; // st7
  double y; // st7
  double v7; // st5
  bool v8; // c0
  bool v9; // c3
  double v10; // st7
  float Floor; // [esp+18h] [ebp-30h]
  float v12; // [esp+18h] [ebp-30h]
  float v13; // [esp+18h] [ebp-30h]
  float v14; // [esp+1Ch] [ebp-2Ch]
  float v15; // [esp+1Ch] [ebp-2Ch]
  Vec pPos1; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec pPos2; // [esp+38h] [ebp-10h] BYREF

  p_pos_94 = &a1->pos_94;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  r_no_2_FE = a1->r_no_2_FE;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    a1->r_no_2_FE = 1;
  }
  z = a1->pos_94.z;
  pPos1.x = p_pos_94->x;
  pPos1.y = Floor + 500.0;
  pPos1.z = z;
  pPos2.x = pPL->pos_94.x;
  pPos2.y = pPL->pos_94.y;
  v4 = pPL->pos_94.z;
  pPos2.y = pPos2.y + 500.0;
  pPos2.z = v4;
  RouteCkPosToPos(&pPos1, &pPos2, &a1->field_664);
  v14 = Muku(p_pos_94, &a1->field_664, a1->ang_A0.y, 3.1415927);
  a1->field_640 = v14;
  v5 = v14;
  if ( v14 < 0.0 )
    v5 = -v5;
  v15 = v5;
  a1->field_644 = v15;
  a1->ang_A0.y = Muku(p_pos_94, &a1->field_664, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
  if ( a1->field_644 < 0.08726646502812704 )
  {
    b.x = 0.0;
    b.y = 0.0;
    b.z = 10.0;
    PSMTXMultVecSR(a1->mat_C, &b, &b);
    PSVECAdd(&a1->field_690, &b, &a1->field_690);
  }
  y = a1->pos_94.y;
  v7 = Floor + 1800.0;
  v8 = v7 < y;
  v9 = v7 == y;
  v10 = Floor;
  if ( !v8 && !v9 )
  {
    v12 = a1->field_690.y + 10.0;
    a1->field_690.y = v12;
    if ( v12 > 20.0 )
      a1->field_690.y = 20.0;
  }
  if ( v10 + 2000.0 < a1->pos_94.y )
  {
    v13 = a1->field_690.y - 10.0;
    a1->field_690.y = v13;
    if ( v13 < -20.0 )
      a1->field_690.y = -20.0;
  }
  PSVECAdd(p_pos_94, &a1->field_690, p_pos_94);
  PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
  em3aVibMove(a1);
  if ( em3aLookPLCk(a1) && a1->l_pl_378 < 100000000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
LABEL_18:
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, p_pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em3a_R1_Fix
// FO: 0x0015EEE0 | RVA: 0x0015FAE0 | VA: 0x0055FAE0 | address: VERIFIED
// 1.1.0 FO: 0x0015EFA0 | RVA: 0x0015FBA0 | VA: 0x0055FBA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_Fix(cEm3a *a1)
{
  double v1; // st7
  double v2; // st6
  uint8_t v3; // dl
  cParts *PartsPtr; // eax
  float scale; // [esp+14h] [ebp-20h]
  Vec b; // [esp+18h] [ebp-1Ch] BYREF
  Vec src; // [esp+24h] [ebp-10h] BYREF

  cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    switch ( a1->r_no_3_FF )
    {
      case 1u:
        a1->field_690.x = 0.0;
        v2 = -250.0;
        goto LABEL_10;
      case 2u:
        a1->field_690.x = -250.0;
        a1->field_690.y = 0.0;
        break;
      case 3u:
        a1->field_690.x = 250.0;
        a1->field_690.y = 0.0;
        break;
      case 4u:
        a1->field_690.x = 0.0;
        a1->field_690.y = 0.0;
        v1 = 350.0;
        break;
      default:
        a1->field_690.x = 0.0;
        v2 = 250.0;
LABEL_10:
        a1->field_690.y = v2;
        break;
    }
    a1->field_690.z = v1;
    a1->deltaTimeRelated_40C = 20.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++a1->r_no_2_FE;
  }
  PSMTXMultVecSR(a1->mat_C, &a1->field_690, &src);
  PSVECScale(&src, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  scale = pow(0.8999999761581421, pG->deltaTime_70);
  PSVECScale(&a1->field_690, &a1->field_690, scale);
  em3aVibMove(a1);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    v3 = a1->field_6B5;
    a1->flags_408 |= 1u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, v3, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 9u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(8u, 0xAu, &PartsPtr->world_70, a1->id_100, 0, a1);
    PSMTXMultVecSR(a1->mat_C, &a1->field_690, &a1->field_690);
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
LABEL_15:
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em3a_R1_B_HideWait
// FO: 0x0015F200 | RVA: 0x0015FE00 | VA: 0x0055FE00 | address: VERIFIED
// 1.1.0 FO: 0x0015F2C0 | RVA: 0x0015FEC0 | VA: 0x0055FEC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_HideWait(cEm3a *a1)
{
  uint32_t v2; // eax
  double y; // st7
  int v4; // et2
  double v5; // st7
  double v6; // st7
  cParts *PartsPtr; // eax
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1d; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 8u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_21;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->flags_408 &= ~1u;
    a1->deltaTimeRelated_40C = 30.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_418 = 0;
    ++a1->r_no_2_FE;
  }
  if ( !a1->r_no_3_FF )
  {
    v2 = a1->field_418;
    if ( v2 )
    {
      y = a1->ang_A0.y;
      if ( (v2 & 1) != 0 )
        a1a = y + 0.02617993950843811;
      else
        a1a = y - 0.02617993950843811;
      a1->ang_A0.y = a1a;
      a1->ang_A0.y = LIMIT_ANGLE(a1a);
    }
    if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      if ( a1->field_418 )
      {
        a1->field_418 = 0;
        v4 = Rnd() % 0x3C;
        a1b = (float)(v4 + 0x3C);
        a1->deltaTimeRelated_40C = a1b;
        if ( v4 + 0x3C > 1 )
          a1->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
      }
      else
      {
        a1->field_418 = (Rnd() & 1) + 1;
        if ( Rnd() % 0xA < 5 )
        {
          a1->deltaTimeRelated_40C = 60.0;
          v5 = 1.0 - pG->deltaTime_70 + 60.0;
        }
        else
        {
          a1->deltaTimeRelated_40C = 30.0;
          v5 = 1.0 - pG->deltaTime_70 + 30.0;
        }
        a1->deltaTimeRelated_40C = v5;
      }
    }
    else
    {
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    }
  }
  MotionMove(a1, 0);
LABEL_21:
  if ( a1->r_no_3_FF )
  {
    if ( (a1->flag_3D0 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( em3aFindPLCk(a1) )
  {
    a1c = a1->pos_94.y - pPL->pos_94.y;
    v6 = a1c;
    if ( a1c < 0.0 )
    {
      a1d = -v6;
      v6 = a1d;
    }
    if ( v6 < 250.0 )
LABEL_28:
      a1->flags_408 |= 1u;
  }
LABEL_29:
  if ( (a1->flags_408 & 1) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    SndCall(8u, 0xAu, &PartsPtr->world_70, a1->id_100, 0, a1);
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em3a_R1_B_Wait
// FO: 0x0015F590 | RVA: 0x00160190 | VA: 0x00560190 | address: VERIFIED
// 1.1.0 FO: 0x0015F650 | RVA: 0x00160250 | VA: 0x00560250 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_Wait(cEm3a *a1)
{
  int v2; // edx
  _DWORD *pFile_380; // eax
  int v4; // et2
  double v5; // st7
  cParts *PartsPtr; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->flags_408 &= ~1u;
      a1->field_418 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 2u:
      v2 = Rnd() % 0xA;
      pFile_380 = a1->pFile_380;
      start_seq_frame = 0.0;
      if ( v2 < 5 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
          0,
          3u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      v4 = Rnd() % 3;
      a1a = (float)(v4 + 2);
      a1->deltaTimeRelated_40C = a1a;
      if ( v4 + 2 > 1 )
        a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  if ( em3aFindPLCk(a1) )
  {
    a1b = a1->pos_94.y - pPL->pos_94.y;
    v5 = a1b;
    if ( a1b < 0.0 )
    {
      a1c = -v5;
      v5 = a1c;
    }
    if ( v5 < 250.0 )
      a1->flags_408 |= 1u;
  }
  if ( (a1->flags_408 & 1) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_6B5, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    SndCall(8u, 0xAu, &PartsPtr->world_70, a1->id_100, 0, a1);
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
  }
}

//======================================================================
// em3aBossCk
// FO: 0x0015F840 | RVA: 0x00160440 | VA: 0x00560440 | address: VERIFIED
// 1.1.0 FO: 0x0015F900 | RVA: 0x00160500 | VA: 0x00560500 | code: same
// called by: em3a_R1_Atk, em3a_R1_FixAtk
//======================================================================
int __cdecl em3aBossCk(cEm3a *a1)
{
  int v1; // esi
  char *v2; // eax
  int v3; // ecx
  Vec *v4; // edi
  double v6; // st6
  float v7; // [esp+14h] [ebp-44h]
  float v8; // [esp+14h] [ebp-44h]
  Vec dst; // [esp+18h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+24h] [ebp-34h] BYREF

  PSMTXInverse(a1->mat_C, inv);
  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C;
    v3 = *((_DWORD *)v2 + 1);
    if ( (v3 & 0x201) == 1 && v2[0x100] == 0x39 && *((__int16 *)v2 + 0x192) > 0 && (v3 & 2) != 0 )
    {
      v4 = (Vec *)(v2 + 0x94);
      PSMTXMultVec(inv, (const Vec *)(v2 + 0x94), &dst);
      if ( dst.x > -4000.0 && dst.x < 4000.0 && dst.z > 0.0 && dst.z < 30000.0 )
        break;
      v7 = Muku(&a1->pos_94, v4, a1->ang_A0.y, 3.1415927);
      v6 = v7;
      if ( v7 < 0.0 )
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
int __cdecl em3aBossNearCk(cEm3a *a1)
{
  uint32_t v1; // edx
  uint8_t *p_id_100; // ecx
  double v3; // st3
  double v4; // st5
  double v5; // st3
  double v6; // st4
  double v7; // st5
  float v9; // [esp+Ch] [ebp-4h]

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id_100 = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1 && *p_id_100 == 0x39 && *((__int16 *)p_id_100 + 0x112) > 0 )
    {
      v3 = a1->pos_94.x - *((float *)p_id_100 + 0xFFFFFFE5);
      v4 = v3 * v3;
      v5 = a1->pos_94.y - *((float *)p_id_100 + 0xFFFFFFE6);
      v6 = v4;
      v7 = a1->pos_94.z - *((float *)p_id_100 + 0xFFFFFFE7);
      v9 = v5 * v5 + v6 + v7 * v7;
      if ( v9 < 16000000.0 )
        break;
    }
    ++v1;
    p_id_100 += EmMgr.m_blockSize_C;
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
void __cdecl em3a_R1_Atk(cEm3a *a1)
{
  double y; // st7
  double v3; // st5
  bool v4; // c0
  bool v5; // c3
  double v6; // st7
  GLOBAL_WK *v7; // eax
  GLOBAL_WK *v8; // ecx
  double v9; // st7
  double v10; // st5
  bool v11; // c0
  bool v12; // c3
  double v13; // st7
  double v14; // st7
  double v15; // st5
  bool v16; // c0
  bool v17; // c3
  double v18; // st7
  double v19; // st7
  double v20; // st5
  bool v21; // c0
  bool v22; // c3
  double v23; // st7
  double v24; // st7
  double v25; // st5
  bool v26; // c0
  bool v27; // c3
  double v28; // st7
  float v29; // [esp+18h] [ebp-4h]
  float a1a; // [esp+24h] [ebp+8h]
  float a1c; // [esp+24h] [ebp+8h]
  float a1d; // [esp+24h] [ebp+8h]
  float a1e; // [esp+24h] [ebp+8h]
  float a1f; // [esp+24h] [ebp+8h]
  float a1g; // [esp+24h] [ebp+8h]
  float a1h; // [esp+24h] [ebp+8h]
  float a1i; // [esp+24h] [ebp+8h]
  float a1b; // [esp+24h] [ebp+8h]
  float a1j; // [esp+24h] [ebp+8h]
  float a1k; // [esp+24h] [ebp+8h]
  float a1l; // [esp+24h] [ebp+8h]
  float a1m; // [esp+24h] [ebp+8h]
  float a1n; // [esp+24h] [ebp+8h]
  float a1o; // [esp+24h] [ebp+8h]
  float a1p; // [esp+24h] [ebp+8h]
  float a1q; // [esp+24h] [ebp+8h]
  float a1r; // [esp+24h] [ebp+8h]

  if ( !a1->r_no_2_FE && (a1->flags_408 & 2) != 0 )
    a1->r_no_2_FE = 2;
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      y = a1->pos_94.y;
      v3 = a1a + 1800.0;
      v4 = v3 < y;
      v5 = v3 == y;
      v6 = a1a;
      if ( !v4 && !v5 )
      {
        a1c = a1->field_690.y + 10.0;
        a1->field_690.y = a1c;
        if ( a1c > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v6 + 2000.0 < a1->pos_94.y )
      {
        a1d = a1->field_690.y - 10.0;
        a1->field_690.y = a1d;
        if ( a1d < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      if ( (a1->flags_408 & 1) != 0 )
      {
        a1e = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
        a1->ang_A0.y = a1e;
        a1->ang_A0.y = LIMIT_ANGLE(a1e);
      }
      if ( !MotionMove(a1, 0) )
        break;
      a1->flags_408 |= 2u;
      goto LABEL_16;
    case 2u:
      a1->deltaTimeRelated_40C = 46.0;
      v7 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 46.0;
      v8 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->deltaTimeRelated_40C = 76.0;
        a1->deltaTimeRelated_40C = 1.0 - v7->deltaTime_70 + 76.0;
      }
      if ( v8->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->deltaTimeRelated_40C = 61.0;
        a1->deltaTimeRelated_40C = 1.0 - v7->deltaTime_70 + 61.0;
      }
      if ( v8->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->deltaTimeRelated_40C = 31.0;
        a1->deltaTimeRelated_40C = 1.0 - v7->deltaTime_70 + 31.0;
      }
      if ( v8->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->deltaTimeRelated_40C = 16.0;
        a1->deltaTimeRelated_40C = 1.0 - v7->deltaTime_70 + 16.0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_26;
    case 3u:
LABEL_26:
      v9 = a1->pos_94.y;
      v10 = a1a + 1800.0;
      v11 = v10 < v9;
      v12 = v10 == v9;
      v13 = a1a;
      if ( !v11 && !v12 )
      {
        a1f = a1->field_690.y + 10.0;
        a1->field_690.y = a1f;
        if ( a1f > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v13 + 2000.0 < a1->pos_94.y )
      {
        a1g = a1->field_690.y - 10.0;
        a1->field_690.y = a1g;
        if ( a1g < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      a1h = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
      a1->ang_A0.y = a1h;
      a1i = LIMIT_ANGLE(a1h);
      a1->ang_A0.y = a1i;
      a1b = Muku(&a1->pos_94, &pPL->pos_94, a1i, 3.1415927);
      if ( a1b < 0.0 )
        a1b = -a1b;
      if ( em3aLookPLCk(a1) && a1->l_pl_378 <= 100000000.0 )
      {
        v29 = a1->pos_94.y - pPL->pos_94.y;
        if ( fabsf(v29) <= 5000.0 )
        {
          if ( a1b <= 0.52359879 )
          {
            if ( !FixedFrame::operator bool(&a1->deltaTimeRelated_6A4) && pG->playerHpCur_4FB4 > 0 )
            {
              if ( FixedFrame::operator bool(&a1->deltaTimeRelated_40C) )
              {
                a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
                if ( FixedFrame::DecrementAndCheckModulo(&a1->deltaTimeRelated_40C, 0xF, 0) )
                {
                  SndCall(8u, 3u, &a1->pos_94, a1->id_100, 0, a1);
                  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0x11u, ESP_CORE_FLAG_NONE, 0, a1, 0);
                }
              }
              else if ( !em3aBossCk(a1) )
              {
                if ( a1->type_101 == 1 )
                  a1->r_no_2_FE = 6;
                else
LABEL_16:
                  ++a1->r_no_2_FE;
              }
            }
          }
          else
          {
            a1->deltaTimeRelated_40C = 76.0;
            a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 76.0;
          }
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      break;
    case 4u:
      a1->deltaTimeRelated_40C = 90.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_49;
    case 5u:
LABEL_49:
      v14 = a1->pos_94.y;
      v15 = a1a + 1800.0;
      v16 = v15 < v14;
      v17 = v15 == v14;
      v18 = a1a;
      if ( !v16 && !v17 )
      {
        a1j = a1->field_690.y + 10.0;
        a1->field_690.y = a1j;
        if ( a1j > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v18 + 2000.0 < a1->pos_94.y )
      {
        a1k = a1->field_690.y - 10.0;
        a1->field_690.y = a1k;
        if ( a1k < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      a1l = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.017453292) + a1->ang_A0.y;
      a1->ang_A0.y = a1l;
      a1->ang_A0.y = LIMIT_ANGLE(a1l);
      if ( em3aBossCk(a1) )
        a1->deltaTimeRelated_40C = 0.0;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->deltaTimeRelated_6A4 = 30.0;
        a1->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 30.0;
        a1->r_no_2_FE = 2;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( FixedFrame::DecrementAndCheckModulo(&a1->deltaTimeRelated_40C, 3, 0)
          && em3aGunHitCk(a1)
          && FixedFrame::operator>(&a1->deltaTimeRelated_40C, 0x1E) )
        {
          a1->deltaTimeRelated_40C = 30.0;
          a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
        }
      }
      break;
    case 6u:
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_64;
    case 7u:
LABEL_64:
      v19 = a1->pos_94.y;
      v20 = a1a + 1800.0;
      v21 = v20 < v19;
      v22 = v20 == v19;
      v23 = a1a;
      if ( !v21 && !v22 )
      {
        a1m = a1->field_690.y + 10.0;
        a1->field_690.y = a1m;
        if ( a1m > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v23 + 2000.0 < a1->pos_94.y )
      {
        a1n = a1->field_690.y - 10.0;
        a1->field_690.y = a1n;
        if ( a1n < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      a1o = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.017453292) + a1->ang_A0.y;
      a1->ang_A0.y = a1o;
      a1->ang_A0.y = LIMIT_ANGLE(a1o);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        em3aRocketFire(a1);
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 8u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->flags_408 &= ~2u;
      ++a1->r_no_2_FE;
      goto LABEL_74;
    case 9u:
LABEL_74:
      v24 = a1->pos_94.y;
      v25 = a1a + 1800.0;
      v26 = v25 < v24;
      v27 = v25 == v24;
      v28 = a1a;
      if ( !v26 && !v27 )
      {
        a1p = a1->field_690.y + 10.0;
        a1->field_690.y = a1p;
        if ( a1p > 20.0 )
          a1->field_690.y = 20.0;
      }
      if ( v28 + 2000.0 < a1->pos_94.y )
      {
        a1q = a1->field_690.y - 10.0;
        a1->field_690.y = a1q;
        if ( a1q < -20.0 )
          a1->field_690.y = -20.0;
      }
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      if ( (a1->flags_408 & 1) != 0 )
      {
        a1r = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.017453292) + a1->ang_A0.y;
        a1->ang_A0.y = a1r;
        a1->ang_A0.y = LIMIT_ANGLE(a1r);
      }
      if ( MotionMove(a1, 0) )
      {
        a1->deltaTimeRelated_6A4 = 60.0;
        a1->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 60.0;
        a1->r_no_2_FE = 0;
      }
      break;
    default:
      break;
  }
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em3a_R1_FixAtk
// FO: 0x00160840 | RVA: 0x00161440 | VA: 0x00561440 | address: VERIFIED
// 1.1.0 FO: 0x00160900 | RVA: 0x00161500 | VA: 0x00561500 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_FixAtk(cEm3a *a1)
{
  GLOBAL_WK *v1; // eax
  uint8_t *p_dynamicDifficultyLevel_4F98; // ecx
  double v3; // st6
  double deltaTime_70; // st7
  float v5; // [esp+18h] [ebp-18h]
  float v6; // [esp+18h] [ebp-18h]
  float scale; // [esp+1Ch] [ebp-14h]
  float v8; // [esp+1Ch] [ebp-14h]
  float v9; // [esp+1Ch] [ebp-14h]
  float v10; // [esp+1Ch] [ebp-14h]
  float v11; // [esp+1Ch] [ebp-14h]
  float v12; // [esp+1Ch] [ebp-14h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec b; // [esp+20h] [ebp-10h] BYREF

  if ( !a1->r_no_2_FE && (a1->flags_408 & 2) != 0 )
    a1->r_no_2_FE = 2;
  cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      PSVECScale(&a1->field_690, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      scale = pow(0.8999999761581421, pG->deltaTime_70);
      PSVECScale(&a1->field_690, &a1->field_690, scale);
      em3aVibMove(a1);
      if ( (a1->flags_408 & 1) != 0 )
      {
        v8 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
        a1->ang_A0.y = v8;
        a1->ang_A0.y = LIMIT_ANGLE(v8);
      }
      if ( !MotionMove(a1, 0) )
        break;
      a1->flags_408 |= 2u;
      goto LABEL_10;
    case 2u:
      a1->deltaTimeRelated_40C = 46.0;
      v1 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 46.0;
      p_dynamicDifficultyLevel_4F98 = &pG->dynamicDifficultyLevel_4F98;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->deltaTimeRelated_40C = 76.0;
        a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 76.0;
      }
      if ( *p_dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->deltaTimeRelated_40C = 61.0;
        a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 61.0;
      }
      if ( *p_dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->deltaTimeRelated_40C = 31.0;
        a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 31.0;
      }
      if ( *p_dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->deltaTimeRelated_40C = 16.0;
        a1->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 16.0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_20;
    case 3u:
LABEL_20:
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      v9 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
      a1->ang_A0.y = v9;
      v10 = LIMIT_ANGLE(v9);
      a1->ang_A0.y = v10;
      v11 = Muku(&a1->pos_94, &pPL->pos_94, v10, 3.1415927);
      if ( v11 < 0.0 )
        v11 = -v11;
      v5 = a1->pos_94.y - pPL->pos_94.y;
      v3 = v5;
      if ( v5 < 0.0 )
      {
        v6 = -v3;
        v3 = v6;
      }
      if ( v3 > 5000.0 || a1->deltaTimeRelated_6A4 > 0.0 )
        break;
      if ( !em3aLookPLCk(a1) )
        goto LABEL_27;
      if ( a1->l_pl_378 > 225000000.0 || v11 > 0.52359879 )
      {
        a1->deltaTimeRelated_40C = 90.0;
        a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      }
      else if ( FixedFrame::operator bool(&a1->deltaTimeRelated_40C) )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( FixedFrame::DecrementAndCheckModulo(&a1->deltaTimeRelated_40C, 0xF, 0) )
        {
          SndCall(8u, 3u, &a1->pos_94, a1->id_100, 0, a1);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0x11u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
      }
      else if ( !em3aBossCk(a1) )
      {
        if ( a1->type_101 == 1 )
          a1->r_no_2_FE = 6;
        else
LABEL_10:
          ++a1->r_no_2_FE;
      }
      break;
    case 4u:
      a1->deltaTimeRelated_40C = 90.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_38;
    case 5u:
LABEL_38:
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      v12 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
      a1->ang_A0.y = v12;
      a1->ang_A0.y = LIMIT_ANGLE(v12);
      if ( em3aBossCk(a1) )
        a1->deltaTimeRelated_40C = 0.0;
      if ( !em3aLookPLCk(a1) )
      {
LABEL_27:
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        break;
      }
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->deltaTimeRelated_6A4 = 60.0;
        deltaTime_70 = pG->deltaTime_70;
        goto LABEL_47;
      }
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( FixedFrame::DecrementAndCheckModulo(&a1->deltaTimeRelated_40C, 3, 0)
        && em3aGunHitCk(a1)
        && FixedFrame::operator>(&a1->deltaTimeRelated_40C, 0x1E) )
      {
        a1->deltaTimeRelated_40C = 30.0;
        a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      }
      break;
    case 6u:
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_49;
    case 7u:
LABEL_49:
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      v13 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
      a1->ang_A0.y = v13;
      a1->ang_A0.y = LIMIT_ANGLE(v13);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        em3aRocketFire(a1);
        a1->deltaTimeRelated_6A4 = 60.0;
        deltaTime_70 = pG->deltaTime_70;
LABEL_47:
        a1->deltaTimeRelated_6A4 = 1.0 - deltaTime_70 + 60.0;
        a1->r_no_2_FE = 2;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 8u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->flags_408 &= ~2u;
      ++a1->r_no_2_FE;
      goto LABEL_53;
    case 9u:
LABEL_53:
      PSVECAdd(&a1->pos_94, &a1->field_690, &a1->pos_94);
      PSVECScale(&a1->field_690, &a1->field_690, 0.89999998);
      em3aVibMove(a1);
      if ( (a1->flags_408 & 1) != 0 )
      {
        v14 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.034906585) + a1->ang_A0.y;
        a1->ang_A0.y = v14;
        a1->ang_A0.y = LIMIT_ANGLE(v14);
      }
      if ( MotionMove(a1, 0) )
      {
        a1->deltaTimeRelated_6A4 = 60.0;
        a1->deltaTimeRelated_6A4 = 1.0 - pG->deltaTime_70 + 60.0;
        a1->r_no_2_FE = 0;
      }
      break;
    default:
      break;
  }
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em3a_R1_B_Move
// FO: 0x00161240 | RVA: 0x00161E40 | VA: 0x00561E40 | address: VERIFIED
// 1.1.0 FO: 0x00161300 | RVA: 0x00161F00 | VA: 0x00561F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3a_R1_B_Move(cEm3a *a1)
{
  Vec *v2; // ebx
  double v3; // st7
  double v4; // st5
  uint8_t v5; // al
  double v6; // st7
  _DWORD *pFile_380; // eax
  int v8; // ecx
  uint8_t v9; // al
  uint8_t v10; // al
  double v11; // st3
  double v12; // st5
  double v13; // st3
  double v14; // st4
  double v15; // st5
  uint8_t dynamicDifficultyLevel_4F98; // al
  bool v17; // c0
  double v18; // st7
  float a3; // [esp+0h] [ebp-14h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1f; // [esp+1Ch] [ebp+8h]
  int a1a; // [esp+1Ch] [ebp+8h]
  float a1g; // [esp+1Ch] [ebp+8h]
  float a1h; // [esp+1Ch] [ebp+8h]

  v2 = &a1->field_664;
  RouteCkToPos(a1, &pPL->pos_94, &a1->field_664, 0, 0);
  a1b = Muku(&a1->pos_94, &a1->field_664, a1->ang_A0.y, 3.1415927);
  v3 = a1b;
  a1->field_640 = a1b;
  v4 = a1b;
  if ( a1b < 0.0 )
    v4 = -v4;
  a1c = v4;
  a1->field_644 = a1c;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v5 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, v5 % 3 + 2);
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      a1d = pG->deltaTime_70 * 0.05235987901687622;
      a1e = Muku(&a1->pos_94, v2, a1->ang_A0.y, a1d) + a1->ang_A0.y;
      a1->ang_A0.y = a1e;
      a1->ang_A0.y = LIMIT_ANGLE(a1e);
      v6 = 0.0;
      if ( !MotionMove(a1, 0) )
        goto LABEL_8;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->r_no_2_FE = 4;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
LABEL_8:
        if ( a1->deltaTimeRelated_6A8 < 90.0 )
        {
          if ( a1->field_644 > 0.52359879 )
LABEL_12:
            a1->r_no_2_FE = 2;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
        }
      }
      break;
    case 2u:
      a3 = 0.0;
      pFile_380 = a1->pFile_380;
      v8 = pFile_380[0x10];
      if ( v3 >= 0.0 )
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v8), 0, 5u, (MOTION_FLAGS_mb)1u, a3, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v8), 0, 5u, (MOTION_FLAGS_mb)0x41u, a3, 0);
      v9 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, v9 % 3 + 2);
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3u:
LABEL_17:
      if ( !MotionMove(a1, 0) )
        goto LABEL_26;
      v6 = 0.0;
      if ( a1->field_644 < 0.52359879 )
        goto LABEL_19;
      goto LABEL_12;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v10 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, v10 % 0x3C + 0x3C);
      ++a1->r_no_2_FE;
      goto LABEL_21;
    case 5u:
LABEL_21:
      MotionMove(a1, 0);
      v6 = 0.0;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
LABEL_19:
        a1->r_no_2_FE = 0;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( a1->field_644 <= 1.0471976 )
        {
          if ( FixedFrame::operator>=(&a1->deltaTimeRelated_6A8, 0x5A) )
            *(_DWORD *)&a1->r_no_0_FC = 0x701;
LABEL_26:
          v6 = 0.0;
        }
        else
        {
          a1->r_no_2_FE = 2;
        }
      }
      break;
    default:
      v6 = 0.0;
      break;
  }
  v11 = a1->pos_94.x - pPL->pos_94.x;
  v12 = v11 * v11;
  v13 = a1->pos_94.y - pPL->pos_94.y;
  v14 = v12;
  v15 = a1->pos_94.z - pPL->pos_94.z;
  a1f = v13 * v13 + v14 + v15 * v15;
  if ( a1f >= 9000000.0 )
    goto LABEL_44;
  if ( em3aBossNearCk(a1) )
  {
    v6 = 0.0;
LABEL_44:
    a1->deltaTimeRelated_6AC = v6;
    goto LABEL_46;
  }
  a1->deltaTimeRelated_6AC = pG->deltaTime_70 + a1->deltaTimeRelated_6AC;
  if ( (int)a1->deltaTimeRelated_40C % 0xF == 5 && (int)(pG->deltaTime_70 + a1->deltaTimeRelated_40C) % 0xF != 5 )
  {
    SndCall(8u, 3u, &a1->pos_94, a1->id_100, 0, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 2u, 0x12u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  a1a = 0x4C;
  if ( dynamicDifficultyLevel_4F98 < 4u )
    a1a = 0x5B;
  if ( dynamicDifficultyLevel_4F98 < 2u )
    a1a = 0x79;
  if ( dynamicDifficultyLevel_4F98 > 6u )
    a1a = 0x3D;
  if ( dynamicDifficultyLevel_4F98 >= 0xAu )
    a1a = 0x2E;
  if ( (double)a1a < a1->deltaTimeRelated_6AC )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xD01;
    return;
  }
  v6 = 0.0;
LABEL_46:
  if ( a1->l_pl_378 <= 25000000.0 )
    a1->deltaTimeRelated_6A8 = v6;
  else
    a1->deltaTimeRelated_6A8 = pG->deltaTime_70 + a1->deltaTimeRelated_6A8;
  a1g = a1->pos_94.y - pPL->pos_94.y;
  v17 = a1g < v6;
  v18 = a1g;
  if ( v17 )
  {
    a1h = -v18;
    v18 = a1h;
  }
  if ( v18 > 1000.0 )
  {
    a1->deltaTimeRelated_6A8 = 90.0;
    a1->deltaTimeRelated_6A8 = 1.0 - pG->deltaTime_70 + 90.0;
  }
}

//======================================================================
// cEm3a::cEm3a
// FO: 0x001618D0 | RVA: 0x001624D0 | VA: 0x005624D0 | address: VERIFIED
// 1.1.0 FO: 0x00161990 | RVA: 0x00162590 | VA: 0x00562590 | code: same
// called by: nobody found
//======================================================================
cEm3a *__thiscall cEm3a::cEm3a(cEm3a *this)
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
//======================================================================
void __thiscall cEm3a::cEm3a_dtor_0(cEm3a *this)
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
//======================================================================
cEm3a *__thiscall cEm3a::cEm3a_dtor(cEm3a *this, int a2)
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
//======================================================================
cEm3a *__stdcall cEm3a::cEm3a_0(cEm3a *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm3a::`vftable';
  return a1;
}

//======================================================================
// Em3aInit
// FO: 0x00161960 | RVA: 0x00162560 | VA: 0x00562560 | address: VERIFIED
// 1.1.0 FO: 0x00161A20 | RVA: 0x00162620 | VA: 0x00562620 | code: same
// address taken by: prologEm3a
//======================================================================
cEm *__cdecl Em3aInit(cEm3a *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm3a::`vftable';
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
// 7F8B24: using guessed type float flt_7F8B24;
// 850254: using guessed type float flt_850254;

