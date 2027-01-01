// pl14/pl14.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 94 | FO 0x004E2B40 .. 0x004E8160

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_730068 = { 112160.0, 3182.6399, -51016.84 }; // idb | EXE VA 0x00B2EBC0 (1.1.0: 0x00B30068) WEAK
void (__thiscall *funcs_8E9F75[4])(cRoutine *this) = // EXE VA 0x00C24770 (1.1.0: 0x00C27FD8) VERIFIED
{
  &cRoutine::moveFootwork,
  &cRoutine::moveDamage,
  &cRoutine::moveDie,
  &cRoutine::moveEvent_nullsub
}; // weak
CLOTH_INFO pCloth1; // idb | EXE VA 0x00C62EF8 (1.1.0: 0x00C66778) LIKELY
int dword_87D26C; // weak | EXE VA 0x00C799EC (1.1.0: 0x00C7D26C) VERIFIED
int dword_87D270; // weak | EXE VA 0x00C799F0 (1.1.0: 0x00C7D270) VERIFIED
float flt_87D274; // weak | EXE VA 0x00C799F4 (1.1.0: 0x00C7D274) VERIFIED
int dword_87D278; // weak | EXE VA 0x00C799F8 (1.1.0: 0x00C7D278) VERIFIED
float flt_87D27C; // weak | EXE VA 0x00C799FC (1.1.0: 0x00C7D27C) VERIFIED
int dword_87D280; // weak | EXE VA 0x00C79A00 (1.1.0: 0x00C7D280) VERIFIED
Vec stru_87D284; // EXE VA 0x00C79A04 (1.1.0: 0x00C7D284) VERIFIED

//======================================================================
// ShapeSet_unused
// FO: 0x004E2B40 | RVA: 0x004E3740 | VA: 0x008E3740 | address: VERIFIED
// 1.1.0 FO: 0x004E3DB0 | RVA: 0x004E49B0 | VA: 0x008E49B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ShapeSet_unused(_DWORD *this, char a2)
{
  if ( a2 )
    ShapeSet(
      (cModelInfo *)*(this + 0x25D),
      0,
      (uint16_t *)(*(_DWORD *)(*(this + 0x102) + 0x380) + *(_DWORD *)(*(_DWORD *)(*(this + 0x102) + 0x380) + 0x30)),
      2u);
  else
    ShapeEnd((cModelInfo *)*(this + 0x25D));
}

//======================================================================
// cRoutine::moveFootwork
// FO: 0x004E2BA0 | RVA: 0x004E37A0 | VA: 0x008E37A0 | address: VERIFIED
// 1.1.0 FO: 0x004E3E10 | RVA: 0x004E4A10 | VA: 0x008E4A10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveFootwork(cRoutine *this)
{
  cEm *pEm_0; // ecx

  pEm_0 = this->pEm_0;
  if ( !pEm_0->r_no_1_FD )
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x10)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  cModel::motionMove(this->pEm_0);
}

//======================================================================
// cRoutine::moveDie
// FO: 0x004E2BF0 | RVA: 0x004E37F0 | VA: 0x008E37F0 | address: VERIFIED
// 1.1.0 FO: 0x004E3E60 | RVA: 0x004E4A60 | VA: 0x008E4A60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveDie(cRoutine *this)
{
  cEm *pEm_0; // ecx
  cParts *PartsPtr; // eax
  uint8_t id_100; // [esp-4h] [ebp-14h]

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD == 1 )
    {
      if ( cModel::motionMove(pEm_0) )
        this->pEm_0->r_no_1_FD = 2;
    }
    else if ( pEm_0->r_no_1_FD == 2 )
    {
      cModel::motionMove(pEm_0);
    }
  }
  else
  {
    MotionSetCore(
      pEm_0,
      &pEm_0->Motion_1D8,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x28)),
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x29)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    id_100 = this->pEm_0->id_100;
    PartsPtr = cModel::getPartsPtr(this->pEm_0, 4);
    SndCall(1u, 0xDu, &PartsPtr->world_70, id_100, 0, 0);
    this->pEm_0->m_DmgInfo_328.m_Timer_5 |= 0x80u;
    this->pEm_0->atari_2B4.m_parts_no_18 = 4;
    this->pEm_0->r_no_1_FD = 1;
  }
}

//======================================================================
// cRoutine::set
// FO: 0x004E2CF0 | RVA: 0x004E38F0 | VA: 0x008E38F0 | address: VERIFIED
// 1.1.0 FO: 0x004E3F60 | RVA: 0x004E4B60 | VA: 0x008E4B60 | code: same
// called by: cAction::move, cAction::move11cBegin, cAction::moveAttack, cAction::moveChasePl
//======================================================================
bool __thiscall cRoutine::set(cRoutine *this, cRoutine::TYPE type)
{
  cRoutine::INT_LEVEL v2; // eax
  uint8_t v3; // dl
  cRoutine::INT_LEVEL intLevel_2A0; // esi
  bool result; // al

  switch ( type )
  {
    case T_FOOTWORK:
      v2 = IL_LOW;
      v3 = 0;
      goto LABEL_17;
    case T_DAMAGE:
      v2 = IL_HI;
      v3 = 1;
      goto LABEL_17;
    case T_TOWALK:
      v2 = IL_LOW;
      v3 = 5;
      goto LABEL_17;
    case T_TORUN:
      v2 = IL_LOW;
      v3 = 6;
      goto LABEL_17;
    case T_TURN:
      v2 = IL_LOW;
      v3 = 7;
      goto LABEL_17;
    case T_TURN180:
      v2 = IL_LOW;
      v3 = 8;
      goto LABEL_17;
    case T_WEP_READY:
      v2 = IL_LOW;
      v3 = 9;
      goto LABEL_17;
    case T_WEP_SET:
      v2 = IL_LOW;
      v3 = 0xA;
      goto LABEL_17;
    case T_WEP_FIRE:
      v3 = 0xB;
      goto LABEL_16;
    case T_WEP_DOWN:
      v2 = IL_LOW;
      v3 = 0xC;
      goto LABEL_17;
    case T_THROW_ITEM:
      v3 = 0xD;
      goto LABEL_16;
    case T_DOWN:
      v3 = 0xE;
      goto LABEL_16;
    case T_AVOID:
      v2 = IL_HI;
      v3 = 0xF;
      goto LABEL_17;
    case T_UP:
      v3 = 0x10;
LABEL_16:
      v2 = IL_MID;
LABEL_17:
      intLevel_2A0 = this->intLevel_2A0;
      if ( (int)v2 <= (int)intLevel_2A0 )
      {
        if ( v2 == intLevel_2A0 )
        {
          this->pEm_0->r_no_0_FC = v3;
          this->pEm_0->r_no_3_FF = 0;
          this->pEm_0->r_no_2_FE = 0;
          this->pEm_0->r_no_1_FD = 0;
          this->flag_2A8 &= ~1u;
          result = 1;
        }
        else
        {
          result = 0;
        }
      }
      else
      {
        this->intStack_2A4[intLevel_2A0] = this->pEm_0->r_no_0_FC;
        this->intLevel_2A0 = v2;
        this->pEm_0->r_no_0_FC = v3;
        this->pEm_0->r_no_3_FF = 0;
        this->pEm_0->r_no_2_FE = 0;
        this->pEm_0->r_no_1_FD = 0;
        this->flag_2A8 &= ~1u;
        result = 1;
      }
      break;
    default:
      cLog::err_nullsubver(0, 0, "LUIS: unknnown routine was set %d", type);
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// cRoutine::end
// FO: 0x004E2EA0 | RVA: 0x004E3AA0 | VA: 0x008E3AA0 | address: VERIFIED
// 1.1.0 FO: 0x004E4110 | RVA: 0x004E4D10 | VA: 0x008E4D10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::end(cRoutine *this)
{
  this->flag_2A8 |= 1u;
  this->intLevel_2A0 = IL_LOW;
}

//======================================================================
// cRoutine::eor
// FO: 0x004E2EC0 | RVA: 0x004E3AC0 | VA: 0x008E3AC0 | address: VERIFIED
// 1.1.0 FO: 0x004E4130 | RVA: 0x004E4D30 | VA: 0x008E4D30 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cRoutine::eor(cRoutine *this)
{
  return this->flag_2A8 & 1;
}

//======================================================================
// cAction::init
// FO: 0x004E2ED0 | RVA: 0x004E3AD0 | VA: 0x008E3AD0 | address: VERIFIED
// 1.1.0 FO: 0x004E4140 | RVA: 0x004E4D40 | VA: 0x008E4D40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAction::init(cAction *this, cEm *pEm)
{
  this->rno1_C = 0;
  this->pEm_0 = pEm;
  *(_WORD *)&this->rno2_D = 0;
  this->rno0_8 = T_CHASE_PL;
  this->type_4 = T_CHASE_PL;
}

//======================================================================
// cAction::moveAttack
// FO: 0x004E2F00 | RVA: 0x004E3B00 | VA: 0x008E3B00 | address: VERIFIED
// 1.1.0 FO: 0x004E4170 | RVA: 0x004E4D70 | VA: 0x008E4D70 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveAttack(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // esi
  cRoutine::INT_LEVEL v5; // esi
  uint8_t v6; // al
  uint32_t v7; // eax
  cRoutine::INT_LEVEL v8; // esi
  cEm *pEmNear_14; // esi
  cEm *pTarget_2E8; // eax
  cRoutine::INT_LEVEL v11; // esi

  switch ( this->rno1_C )
  {
    case 0u:
      if ( analysis->pEmNear_14 )
      {
        intLevel_2A0 = routine->intLevel_2A0;
        if ( (int)intLevel_2A0 >= (int)IL_LOW )
        {
          if ( intLevel_2A0 )
          {
LABEL_7:
            routine->pTarget_2E8 = analysis->pEmNear_14;
            this->rno1_C = 1;
            return;
          }
        }
        else
        {
          routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
          routine->intLevel_2A0 = IL_LOW;
        }
        routine->pEm_0->r_no_0_FC = 9;
        routine->pEm_0->r_no_3_FF = 0;
        routine->pEm_0->r_no_2_FE = 0;
        routine->pEm_0->r_no_1_FD = 0;
        routine->flag_2A8 &= ~1u;
        goto LABEL_7;
      }
      cRoutine::set(routine, T_FOOTWORK);
      return;
    case 1u:
      if ( (routine->flag_2A8 & 1) != 0 )
        this->rno1_C = 2;
      return;
    case 2u:
      v5 = routine->intLevel_2A0;
      if ( (int)v5 >= (int)IL_LOW )
      {
        if ( v5 )
          goto LABEL_15;
      }
      else
      {
        routine->intStack_2A4[v5] = routine->pEm_0->r_no_0_FC;
        routine->intLevel_2A0 = IL_LOW;
      }
      routine->pEm_0->r_no_0_FC = 0xA;
      routine->pEm_0->r_no_3_FF = 0;
      routine->pEm_0->r_no_2_FE = 0;
      routine->pEm_0->r_no_1_FD = 0;
      routine->flag_2A8 &= ~1u;
LABEL_15:
      v6 = Rnd();
      this->rno1_C = 3;
      this->work_10[0] = v6 % 0x1E;
      return;
    case 3u:
      v7 = this->work_10[0];
      this->work_10[0] = v7 - 1;
      if ( v7 )
        return;
      if ( analysis->pEmNear_14 )
      {
        v8 = routine->intLevel_2A0;
        if ( (int)v8 >= (int)IL_MID )
        {
          if ( v8 != IL_MID )
          {
LABEL_22:
            routine->pTarget_2E8 = analysis->pEmNear_14;
            this->rno1_C = 4;
            return;
          }
        }
        else
        {
          routine->intStack_2A4[v8] = routine->pEm_0->r_no_0_FC;
          routine->intLevel_2A0 = IL_MID;
        }
        routine->pEm_0->r_no_0_FC = 0xB;
        routine->pEm_0->r_no_3_FF = 0;
        routine->pEm_0->r_no_2_FE = 0;
        routine->pEm_0->r_no_1_FD = 0;
        routine->flag_2A8 &= ~1u;
        goto LABEL_22;
      }
      routine->pTarget_2E8 = 0;
      return;
    case 4u:
      if ( (routine->flag_2A8 & 1) == 0 )
        return;
      pEmNear_14 = analysis->pEmNear_14;
      if ( !pEmNear_14 )
      {
        v11 = routine->intLevel_2A0;
        routine->pTarget_2E8 = 0;
        if ( (int)v11 >= (int)IL_LOW )
        {
          if ( v11 )
          {
LABEL_38:
            this->rno1_C = 5;
            return;
          }
        }
        else
        {
          routine->intStack_2A4[v11] = routine->pEm_0->r_no_0_FC;
          routine->intLevel_2A0 = IL_LOW;
        }
        routine->pEm_0->r_no_0_FC = 0xC;
        routine->pEm_0->r_no_3_FF = 0;
        routine->pEm_0->r_no_2_FE = 0;
        routine->pEm_0->r_no_1_FD = 0;
        routine->flag_2A8 &= ~1u;
        goto LABEL_38;
      }
      if ( pEmNear_14 != routine->pTarget_2E8 && analysis->pEmNearDist_18 < 2000.0 )
        routine->pTarget_2E8 = pEmNear_14;
      pTarget_2E8 = routine->pTarget_2E8;
      if ( !pTarget_2E8 || (pTarget_2E8->be_flag_4 & 0x201) != 1 || pTarget_2E8->hp_324 <= 0 )
        routine->pTarget_2E8 = analysis->pEmNear_14;
      this->rno1_C = 3;
      this->work_10[0] = Rnd() % 0x1E;
      return;
    case 5u:
      if ( (routine->flag_2A8 & 1) != 0 )
        this->rno1_C = 0;
      return;
    default:
      return;
  }
}

//======================================================================
// cAction::moveAttackPl
// FO: 0x004E3270 | RVA: 0x004E3E70 | VA: 0x008E3E70 | address: VERIFIED
// 1.1.0 FO: 0x004E44E0 | RVA: 0x004E50E0 | VA: 0x008E50E0 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveAttackPl(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  if ( !this->rno1_C )
  {
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
    this->rno1_C = 1;
  }
}

//======================================================================
// cAction::moveGiveItem
// FO: 0x004E32A0 | RVA: 0x004E3EA0 | VA: 0x008E3EA0 | address: VERIFIED
// 1.1.0 FO: 0x004E4510 | RVA: 0x004E5110 | VA: 0x008E5110 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveGiveItem(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // edx
  cPlayer *v4; // edx
  float z; // edx

  if ( !this->rno1_C )
  {
    intLevel_2A0 = routine->intLevel_2A0;
    if ( (int)intLevel_2A0 >= (int)IL_MID )
    {
      if ( intLevel_2A0 != IL_MID )
      {
LABEL_6:
        v4 = pPL;
        routine->pos_2DC.x = pPL->pos_94.x;
        routine->pos_2DC.y = v4->pos_94.y;
        z = v4->pos_94.z;
        routine->fwork_2CC[0] = 4000.0;
        routine->pos_2DC.z = z;
        this->rno1_C = 1;
        return;
      }
    }
    else
    {
      routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
      routine->intLevel_2A0 = IL_MID;
    }
    routine->pEm_0->r_no_0_FC = 0xD;
    routine->pEm_0->r_no_3_FF = 0;
    routine->pEm_0->r_no_2_FE = 0;
    routine->pEm_0->r_no_1_FD = 0;
    routine->flag_2A8 &= ~1u;
    goto LABEL_6;
  }
}

//======================================================================
// cAction::set
// FO: 0x004E3380 | RVA: 0x004E3F80 | VA: 0x008E3F80 | address: VERIFIED
// 1.1.0 FO: 0x004E45F0 | RVA: 0x004E51F0 | VA: 0x008E51F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAction::set(cAction *this, cAction::TYPE type)
{
  cAction::TYPE type_4; // edx

  if ( type == T_EM_DAMAGE )
    goto LABEL_12;
  type_4 = this->type_4;
  if ( type_4 == (T_ATTACK_PL|T_ATTACK) )
    return;
  if ( (type_4 != 8 || type == 8) && (type_4 != 9 || type == 9) )
  {
    if ( type == type_4 )
      return;
    goto LABEL_12;
  }
  if ( type == 0xA || type == (T_ATTACK_PL|T_ATTACK) || this->rno1_C == 2 )
  {
LABEL_12:
    this->type_4 = type;
    this->rno0_8 = type;
    *(_WORD *)&this->rno2_D = 0;
    this->rno1_C = 0;
  }
}

//======================================================================
// cAction::chasePlAreaCheck
// FO: 0x004E33F0 | RVA: 0x004E3FF0 | VA: 0x008E3FF0 | address: VERIFIED
// 1.1.0 FO: 0x004E4660 | RVA: 0x004E5260 | VA: 0x008E5260 | code: same
// called by: cAction::moveChasePl
//======================================================================
bool __thiscall cAction::chasePlAreaCheck(cAction *this)
{
  bool v1; // c0
  bool v2; // c3
  double y; // st7

  if ( this->pEm_0->set_395 == 1 )
  {
    if ( pPL->pos_94.z > -47920.0 )
      return 0;
    y = pPL->pos_94.y;
    v1 = y < 500.0;
    v2 = y == 500.0;
    goto LABEL_7;
  }
  if ( this->pEm_0->set_395 != 2 )
    return 1;
  if ( pPL->pos_94.z <= -47920.0 )
  {
    v1 = pPL->pos_94.y > 3000.0;
    v2 = 3000.0 == pPL->pos_94.y;
LABEL_7:
    if ( v1 || v2 )
      return 1;
  }
  return 0;
}

//======================================================================
// cRoutine::shot
// FO: 0x004E3480 | RVA: 0x004E4080 | VA: 0x008E4080 | address: VERIFIED
// 1.1.0 FO: 0x004E46F0 | RVA: 0x004E52F0 | VA: 0x008E52F0 | code: same
// called by: cRoutine::moveWepFire
//======================================================================
void __thiscall cRoutine::shot(cRoutine *this)
{
  cEm *pEm_0; // edx
  int16_t hp_324; // di
  Vec pPos2; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+18h] [ebp-10h] BYREF

  if ( this->pTarget_2E8 )
  {
    pEm_0 = this->pEm_0;
    a.x = 0.0;
    a.y = 1600.0;
    a.z = 500.0;
    PSMTXMultVecSR(pEm_0->mat_C, &a, &a);
    PSVECAdd(&a, &this->pEm_0->pos_94, &a);
    pPos2 = cModel::getPartsPtr(this->pTarget_2E8, (unsigned __int8)this->pTarget_2E8->target_parts0_394)->world_70;
    hp_324 = this->pEm_0->hp_324;
    this->pEm_0->hp_324 = 0;
    PlWepHitCheck2(0, &a, &pPos2, 3u, 0, 6000.0);
    this->pEm_0->hp_324 = hp_324;
    EstSet_0(
      (cModel *)LODWORD(this->pEm_0[1].yarare_344.cross_C.y),
      0xFFFFFFFF,
      0,
      0,
      7u,
      0,
      ESP_CORE_FLAG_NONE,
      0xAu,
      0,
      0);
    SndCall(8u, 0, &this->pEm_0->childParts_F4->world_70, this->pEm_0->id_100, 0, 0);
  }
}

//======================================================================
// cSubLuis::seqSeCtrl
// FO: 0x004E35E0 | RVA: 0x004E41E0 | VA: 0x008E41E0 | address: VERIFIED
// 1.1.0 FO: 0x004E4850 | RVA: 0x004E5450 | VA: 0x008E5450 | code: same
// called by: cSubLuis::move
//======================================================================
void __thiscall cSubLuis::seqSeCtrl(cSubLuis *this)
{
  unsigned __int8 v2; // al
  uint16_t v3; // si
  int v4; // eax
  uint16_t v5; // di
  cParts *PartsPtr; // eax
  uint8_t id_100; // [esp-14h] [ebp-18h]

  v2 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2 - 1;
    switch ( v2 )
    {
      case 1u:
      case 3u:
        v4 = 0x14;
        v5 = 5;
        v3 += 7;
        break;
      case 2u:
      case 4u:
        v4 = 0x18;
        v5 = 5;
        v3 += 7;
        break;
      case 5u:
      case 6u:
        v4 = 0;
        v5 = 5;
        v3 += 7;
        break;
      default:
        v4 = 0;
        v5 = 8;
        break;
    }
    id_100 = this->id_100;
    PartsPtr = cModel::getPartsPtr(this, v4);
    SndCall(v5, v3, &PartsPtr->world_70, id_100, 0, 0);
    BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
  }
}

//======================================================================
// cSubLuis::endAction
// FO: 0x004E36A0 | RVA: 0x004E42A0 | VA: 0x008E42A0 | address: VERIFIED
// 1.1.0 FO: 0x004E4910 | RVA: 0x004E5510 | VA: 0x008E5510 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubLuis::endAction(cSubLuis *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0;
}

//======================================================================
// cVoice::cVoice
// FO: 0x004E36B0 | RVA: 0x004E42B0 | VA: 0x008E42B0 | address: VERIFIED
// 1.1.0 FO: 0x004E4920 | RVA: 0x004E5520 | VA: 0x008E5520 | code: same
// called by: nobody found
//======================================================================
cVoice *__thiscall cVoice::cVoice(cVoice *this)
{
  this->rno0_0 = 0;
  this->time_4 = 0;
  this->seId_8 = 0xF0F0F0F0;
  return this;
}

//======================================================================
// cVoice::set
// FO: 0x004E36D0 | RVA: 0x004E42D0 | VA: 0x008E42D0 | address: VERIFIED
// 1.1.0 FO: 0x004E4940 | RVA: 0x004E5540 | VA: 0x008E5540 | code: changed
// called by: cAction::moveGo2F, cRoutine::moveDamage, cRoutine::moveThrowItem, cRoutine::moveWepFire, cSubLuis::think, wrap_cVoice_set_4E4A10
//======================================================================
void __thiscall cVoice::set(cVoice *this, int a2, uint16_t a3, int a4)
{
  uint32_t seId_8; // eax
  int i; // edi

  seId_8 = this->seId_8;
  if ( seId_8 != 0xF0F0F0F0 )
    SndStop(seId_8, 0);
  if ( this->time_4 <= 1 )
  {
    this->time_4 = 0;
    this->rno0_0 = 0;
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
  }
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    this->seId_8 = SndCall(8u, a3, &pSUB->childParts_F4->cEm::cModel::world_70, pSUB->id_100, 0, 0);
    MessageControl::MesSet(
      &cMesCtrl,
      a2,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      0x1000051u,
      0,
      0,
      5);
  }
  this->time_4 = a4;
  this->rno0_0 = 1;
}

//======================================================================
// cVoice::move
// FO: 0x004E37D0 | RVA: 0x004E43D0 | VA: 0x008E43D0 | address: VERIFIED
// 1.1.0 FO: 0x004E4A40 | RVA: 0x004E5640 | VA: 0x008E5640 | code: same
// called by: nobody found
//======================================================================
void __thiscall cVoice::move(cVoice *this)
{
  int time_4; // eax
  int i; // esi

  if ( this->rno0_0 == 1 )
  {
    time_4 = this->time_4;
    this->time_4 = time_4 - 1;
    if ( time_4 < 0 )
    {
      this->rno0_0 = 0;
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
    }
  }
}

//======================================================================
// stairCheck
// FO: 0x004E3810 | RVA: 0x004E4410 | VA: 0x008E4410 | address: VERIFIED
// 1.1.0 FO: 0x004E4A80 | RVA: 0x004E5680 | VA: 0x008E5680 | code: same
// called by: cSubLuis::think
//======================================================================
bool __thiscall stairCheck(float *this)
{
  return HIBYTE(pG->curRoomId_4FAC) == 1
      && LOBYTE(pG->curRoomId_4FAC) == 0x1C
      && *(this + 0x25) > 109070.0
      && *(this + 0x25) < 114620.0
      && *(this + 0x27) > -47600.0
      && *(this + 0x27) < -45930.0;
}

//======================================================================
// sameFloorCheck
// FO: 0x004E38A0 | RVA: 0x004E44A0 | VA: 0x008E44A0 | address: VERIFIED
// 1.1.0 FO: 0x004E4B10 | RVA: 0x004E5710 | VA: 0x008E5710 | code: same
// called by: cRoutine::moveDamage, cSubLuis::think
//======================================================================
bool __usercall sameFloorCheck@<al>(int a1@<eax>, int a2@<ecx>)
{
  double v2; // st7
  float v4; // [esp+0h] [ebp-4h]
  float v5; // [esp+0h] [ebp-4h]

  v4 = *(float *)(a1 + 0x98) - *(float *)(a2 + 0x98);
  v2 = v4;
  if ( v4 < 0.0 )
    v2 = -v2;
  v5 = v2;
  return v5 < 1000.0;
}

//======================================================================
// cObjLuisItem::init
// FO: 0x004E3900 | RVA: 0x004E4500 | VA: 0x008E4500 | address: VERIFIED
// 1.1.0 FO: 0x004E4B70 | RVA: 0x004E5770 | VA: 0x008E5770 | code: same
// called by: cRoutine::moveThrowItem, cRoutine::setItem
//======================================================================
void __thiscall cObjLuisItem::init(cObjLuisItem *this, Vec *pos, float ang)
{
  double y; // st6
  float posa; // [esp+14h] [ebp+8h]

  cModel::modelInit(
    this,
    (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
    (uint32_t)pG->pCore_48 + pG->pCore_48[9]);
  cModel::setPos(this, pos);
  this->ang_A0.x = 0.0;
  this->ang_A0.y = ang;
  this->ang_A0.z = 0.0;
  EstSet_0(this, 0xFFFFFFFF, 0, 0, 0, 0x2Du, ESP_CORE_FLAG_NONE, 0x3Cu, this, 0);
  PSVECSubtract(&pPL->pos_94, &this->pos_94, &this->v_330);
  PSVECScale(&this->v_330, &this->v_330, 0.07);
  this->a_33C.x = 0.0;
  y = this->v_330.y;
  if ( y < 0.0 )
    y = -y;
  posa = y;
  this->timer_32C = 0;
  this->a_33C.y = -posa * 0.02999999932944775;
  this->a_33C.z = 0.0;
}

//======================================================================
// cObjLuisItem::move
// FO: 0x004E3A20 | RVA: 0x004E4620 | VA: 0x008E4620 | address: VERIFIED
// 1.1.0 FO: 0x004E4C90 | RVA: 0x004E5890 | VA: 0x008E5890 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjLuisItem::move(cObjLuisItem *this)
{
  uint32_t BulletPoint; // edi
  BOOL v3; // edi
  unsigned __int8 v4; // dl
  int v5; // edi
  Vec a; // [esp+14h] [ebp-1Ch] BYREF
  Vec b; // [esp+20h] [ebp-10h] BYREF

  if ( this->r_no_0_FC )
  {
    if ( this->r_no_0_FC == 1 )
    {
      BulletPoint = GetBulletPoint();
      v3 = BulletPoint < GetRecoveryPoint();
      v4 = Rnd() % 0x64;
      if ( v3 )
      {
        LOWORD(v5) = (v4 > 0x14u) + 5;
      }
      else if ( v4 >= 0x4Bu )
      {
        if ( v4 >= 0x50u )
          v5 = v4 < 0x5Au ? 2 : 0xE;
        else
          LOWORD(v5) = 1;
      }
      else
      {
        LOWORD(v5) = 4;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Cu, this, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Cu, this);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Cu, this);
      SceAtCreateItemAt(&this->pos_94, v5, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      goto LABEL_18;
    }
  }
  else
  {
    PSVECAdd(&this->pos_94, &this->v_330, &this->pos_94);
    PSVECAdd(&this->v_330, &this->a_33C, &this->v_330);
    if ( cSatMgr::hitCheck(&SatMgr, &this->pos_old_110, &this->pos_94, &a, &b, (SAT_TYPE)0, 0) )
    {
      if ( b.y < 0.5 && b.y > -0.5 )
      {
        PSVECScale(&b, &b, 200.0);
        PSVECAdd(&a, &b, &this->pos_94);
      }
      this->pos_94.y = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
      this->r_no_0_FC = 1;
    }
    if ( ++this->timer_32C > 0x96 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Cu, this, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Cu, this);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Cu, this);
LABEL_18:
      cObjMgr::destroy(&ObjMgr, this);
    }
  }
  this->matUpdate(this);
}
// 4E58E3: conditional instruction was optimized away because edi.4==1

//======================================================================
// bitset_set_4E4890
// FO: 0x004E3C90 | RVA: 0x004E4890 | VA: 0x008E4890 | address: VERIFIED
// 1.1.0 FO: 0x004E4F00 | RVA: 0x004E5B00 | VA: 0x008E5B00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_set_4E4890(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_clear_4E48C0
// FO: 0x004E3CC0 | RVA: 0x004E48C0 | VA: 0x008E48C0 | address: VERIFIED
// 1.1.0 FO: 0x004E4F30 | RVA: 0x004E5B30 | VA: 0x008E5B30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_clear_4E48C0(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_test_4E48F0
// FO: 0x004E3CF0 | RVA: 0x004E48F0 | VA: 0x008E48F0 | address: VERIFIED
// 1.1.0 FO: 0x004E4F60 | RVA: 0x004E5B60 | VA: 0x008E5B60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall bitset_test_4E48F0(unsigned __int8 *this, unsigned int a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// bitset_set_4E4920
// FO: 0x004E3D20 | RVA: 0x004E4920 | VA: 0x008E4920 | address: VERIFIED
// 1.1.0 FO: 0x004E4F90 | RVA: 0x004E5B90 | VA: 0x008E5B90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_set_4E4920(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// check_bit_in_byte
// FO: 0x004E3D50 | RVA: 0x004E4950 | VA: 0x008E4950 | address: VERIFIED
// 1.1.0 FO: 0x004E4FC0 | RVA: 0x004E5BC0 | VA: 0x008E5BC0 | code: same
// called by: nobody found
//======================================================================
// Check if specific bit is set in byte value
int __thiscall check_bit_in_byte(unsigned __int8 *this, unsigned int a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// bitset_clear_4E4980
// FO: 0x004E3D80 | RVA: 0x004E4980 | VA: 0x008E4980 | address: VERIFIED
// 1.1.0 FO: 0x004E4FF0 | RVA: 0x004E5BF0 | VA: 0x008E5BF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_clear_4E4980(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_test_4E49B0
// FO: 0x004E3DB0 | RVA: 0x004E49B0 | VA: 0x008E49B0 | address: VERIFIED
// 1.1.0 FO: 0x004E5020 | RVA: 0x004E5C20 | VA: 0x008E5C20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall bitset_test_4E49B0(unsigned __int8 *this, unsigned int a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// zeroInit_4E49E0
// FO: 0x004E3DE0 | RVA: 0x004E49E0 | VA: 0x008E49E0 | address: VERIFIED
// 1.1.0 FO: 0x004E5050 | RVA: 0x004E5C50 | VA: 0x008E5C50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall zeroInit_4E49E0(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// zeroInit_4E49F0
// FO: 0x004E3DF0 | RVA: 0x004E49F0 | VA: 0x008E49F0 | address: VERIFIED
// 1.1.0 FO: 0x004E5060 | RVA: 0x004E5C60 | VA: 0x008E5C60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall zeroInit_4E49F0(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// zeroInit_4E4A00
// FO: 0x004E3E00 | RVA: 0x004E4A00 | VA: 0x008E4A00 | address: VERIFIED
// 1.1.0 FO: 0x004E5070 | RVA: 0x004E5C70 | VA: 0x008E5C70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall zeroInit_4E4A00(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// wrap_cVoice_set_4E4A10
// FO: 0x004E3E10 | RVA: 0x004E4A10 | VA: 0x008E4A10 | address: VERIFIED
// 1.1.0 FO: 0x004E5080 | RVA: 0x004E5C80 | VA: 0x008E5C80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_cVoice_set_4E4A10(cVoice *this, int a2, uint16_t a3, int a4)
{
  cVoice::set(this + 0x39, a2, a3, a4);
}

//======================================================================
// sub_4E4A30
// FO: 0x004E3E30 | RVA: 0x004E4A30 | VA: 0x008E4A30 | address: VERIFIED
// 1.1.0 FO: 0x004E50A0 | RVA: 0x004E5CA0 | VA: 0x008E5CA0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_4E4A30(_DWORD *this)
{
  *(this + 0xAA) |= 1u;
  *(this + 0xA8) = 0;
}

//======================================================================
// cSubLuis::cSubLuis_dtor_0
// FO: 0x004E3E50 | RVA: 0x004E4A50 | VA: 0x008E4A50 | address: VERIFIED
// 1.1.0 FO: 0x004E50C0 | RVA: 0x004E5CC0 | VA: 0x008E5CC0 | code: same
// GameCube name: cSubLuis::~cSubLuis
// called by: nobody found
//======================================================================
void __thiscall cSubLuis::cSubLuis_dtor_0(cSubLuis *this)
{
  cObj *pWep_75C; // [esp-4h] [ebp-8h]

  pWep_75C = this->pWep_75C;
  this->__vftable = &cSubLuis::`vftable';
  cObjMgr::destroy(&ObjMgr, pWep_75C);
  pSUB = 0;
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubLuis_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cSubLuis::init
// FO: 0x004E3E90 | RVA: 0x004E4A90 | VA: 0x008E4A90 | address: VERIFIED
// 1.1.0 FO: 0x004E5100 | RVA: 0x004E5D00 | VA: 0x008E5D00 | code: same
// called by: LuisInit, cPlHunk::setModel, cSubLuis::modelSet
//======================================================================
void __thiscall cSubLuis::init(cSubLuis *this)
{
  cEm *pEm_408; // eax
  cEm *v3; // eax
  Vec a4; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+38h] [ebp-10h] BYREF

  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  this->TevScaleGroup_12D = 1;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, 0x40u);
  cAtariInfo::init0(&this->atari_2B4, 0.0, -200.0, 0.0, 300.0, 200.0, 400.0, 900.0, 1, 0x1000u, 0xAu);
  pEm_408 = this->pEm_408;
  pEm_408->target_offset0_388.x = 0.0;
  pEm_408->target_offset0_388.y = 0.0;
  pEm_408->target_parts0_394 = 4;
  pEm_408->target_offset0_388.z = 0.0;
  pEm_408->target_parts1_404 = 4;
  pEm_408->target_offset1_3F8.x = 0.0;
  pEm_408->target_offset1_3F8.y = 0.0;
  pEm_408->target_offset1_3F8.z = 0.0;
  cEm::setStatus(this, EM_STATUS_LOCKOFF);
  this->be_flag_4 |= 0x2000000u;
  v3 = this->pEm_408;
  this->m_PlAtack_97A = 5;
  *(_DWORD *)&this->hp_324 = 0x4B004B0;
  this->m_LeonHp_978 = pG->playerHpCur_4FB4;
  this->m_okTime_97B = 0;
  this->thankCtr_764 = 0;
  this->set_395 = 0;
  EspDataLoad((uint32_t)v3->pFile_380 + *((_DWORD *)v3->pFile_380 + 0xD), 7u, ESP_DATALOAD_MULTI_OK);
  PlClothSetLuis(this, &pCloth1);
  YarareInit(this, 0.0, -30.0, 0.0, 150.0, 100.0, 2, 1u);
  YarareAdd(this, this->m_Yarare_768, 0.0, 0.0, 0.0, 170.0, 120.0, 3, 1u);
  YarareAdd(this, &this->m_Yarare_768[1], -20.0, -300.0, 0.0, 120.0, 300.0, 0x13, 1u);
  YarareAdd(this, &this->m_Yarare_768[2], 20.0, -300.0, 0.0, 120.0, 300.0, 0x17, 1u);
  YarareAdd(this, &this->m_Yarare_768[3], 0.0, 0.0, 20.0, 140.0, 65.0, 5, 1u);
  YarareAdd(this, &this->m_Yarare_768[4], -20.0, -400.0, 0.0, 150.0, 400.0, 0x14, 1u);
  YarareAdd(this, &this->m_Yarare_768[5], 20.0, -400.0, 0.0, 150.0, 400.0, 0x18, 1u);
  YarareAdd(this, &this->m_Yarare_768[6], -350.0, 0.0, 0.0, 100.0, 350.0, 9, 3u);
  YarareAdd(this, &this->m_Yarare_768[7], 0.0, 0.0, 0.0, 100.0, 350.0, 0xF, 3u);
  YarareAdd(this, &this->m_Yarare_768[8], -180.0, 0.0, 0.0, 120.0, 180.0, 8, 3u);
  YarareAdd(this, &this->m_Yarare_768[9], 0.0, 0.0, 0.0, 120.0, 180.0, 0xE, 3u);
  MotionSetCore(
    this->pEm_408,
    &this->pEm_408->Motion_1D8,
    (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x10)),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  cModel::motionMove(this);
  getRoomEtcRack(0, (cEmRack **)this->pRackWk_97C, 1);
  getRoomEtcRack(1u, (cEmRack **)&this->pRackWk_97C[1], 1);
  getRoomEtcRack(2u, (cEmRack **)&this->pRackWk_97C[2], 1);
}

//======================================================================
// cSubLuis::rackCheck
// FO: 0x004E4430 | RVA: 0x004E5030 | VA: 0x008E5030 | address: VERIFIED
// 1.1.0 FO: 0x004E56A0 | RVA: 0x004E62A0 | VA: 0x008E62A0 | code: same
// called by: cSubLuis::think
//======================================================================
bool __thiscall cSubLuis::rackCheck(cSubLuis *this)
{
  cModel *v2; // eax

  v2 = this->pRackWk_97C[0];
  if ( SLOWORD(v2[1].__vftable) <= 0
    || v2->pos_94.z < -49650.0
    || GetDistance_0(&this->pos_94, (Vec *)&v1) > 9000000.0 )
  {
    return 0;
  }
  this->analysis_738.status_1C |= 0x80u;
  return 1;
}

//======================================================================
// cRoutine::init
// FO: 0x004E44A0 | RVA: 0x004E50A0 | VA: 0x008E50A0 | address: VERIFIED
// 1.1.0 FO: 0x004E5710 | RVA: 0x004E6310 | VA: 0x008E6310 | code: same
// called by: cMot3_ctorWithRoutine_4E7630, cSubLuis::cSubLuis
//======================================================================
void __thiscall cRoutine::init(cRoutine *this, cEm *pEm)
{
  cRoutine::INT_LEVEL intLevel_2A0; // esi

  this->pEm_0 = pEm;
  pEm->r_no_3_FF = 0;
  this->pEm_0->r_no_2_FE = 0;
  this->pEm_0->r_no_1_FD = 0;
  this->pEm_0->r_no_0_FC = 0;
  intLevel_2A0 = this->intLevel_2A0;
  *(_WORD *)&this->intStack_2A4[1] = 0xFFFF;
  this->intStack_2A4[0] = 0xFF;
  this->bulletNum_2B8 = 0;
  if ( (int)intLevel_2A0 >= (int)IL_LOW )
  {
    if ( intLevel_2A0 )
      return;
  }
  else
  {
    this->intStack_2A4[intLevel_2A0] = this->pEm_0->r_no_0_FC;
    this->intLevel_2A0 = IL_LOW;
  }
  this->pEm_0->r_no_0_FC = 0;
  this->pEm_0->r_no_3_FF = 0;
  this->pEm_0->r_no_2_FE = 0;
  this->pEm_0->r_no_1_FD = 0;
  this->flag_2A8 &= ~1u;
}

//======================================================================
// cRoutine::moveDamage
// FO: 0x004E4560 | RVA: 0x004E5160 | VA: 0x008E5160 | address: VERIFIED
// 1.1.0 FO: 0x004E57D0 | RVA: 0x004E63D0 | VA: 0x008E63D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveDamage(cRoutine *this)
{
  cEm *pEm_0; // ecx
  uint16_t *v3; // eax
  _DWORD *pFile_380; // edx
  int v5; // eax
  int v6; // edx

  pEm_0 = this->pEm_0;
  v3 = 0;
  switch ( pEm_0->r_no_1_FD )
  {
    case 0u:
      switch ( this->work_2BC[0] )
      {
        case 0:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x22];
          pEm_0->r_no_1_FD = 1;
          goto LABEL_12;
        case 1:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x23];
          pEm_0->r_no_1_FD = 1;
          goto LABEL_12;
        case 2:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x24];
          pEm_0->r_no_1_FD = 1;
          goto LABEL_12;
        case 3:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x25];
          pEm_0->r_no_1_FD = 1;
          goto LABEL_12;
        case 4:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x26];
          pEm_0->r_no_1_FD = 1;
          goto LABEL_12;
        case 5:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x27];
          pEm_0->r_no_1_FD = 1;
          goto LABEL_12;
        case 6:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x28];
          pEm_0->r_no_1_FD = 0xA;
          goto LABEL_12;
        case 7:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x2A];
          pEm_0->r_no_1_FD = 0xA;
          goto LABEL_12;
        case 8:
          pFile_380 = pEm_0->pFile_380;
          v5 = pFile_380[0x2C];
          pEm_0->r_no_1_FD = 0x14;
LABEL_12:
          v3 = (uint16_t *)((char *)pFile_380 + v5);
          break;
        default:
          break;
      }
      MotionSetCore(this->pEm_0, &this->pEm_0->Motion_1D8, v3, 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      SndCall(8u, 9u, &this->pEm_0->childParts_F4->world_70, this->pEm_0->id_100, 0, 0);
      this->pEm_0[1].yarare_344.radius_18 = 0.0;
      goto LABEL_14;
    case 1u:
LABEL_14:
      if ( MotionCheckCrossFrame(&this->pEm_0->Motion_1D8, 20.0)
        && this->work_2BC[1]
        && sameFloorCheck((int)this->pEm_0, (int)pPL) )
      {
        switch ( v6 )
        {
          case 1:
            cVoice::set(&this->voice_2AC, 0x6F, 6u, 0x3C);
            break;
          case 2:
            cVoice::set(&this->voice_2AC, 0x6E, 5u, 0x3C);
            break;
          case 3:
            cVoice::set(&this->voice_2AC, 0x6D, 4u, 0x3C);
            break;
          case 4:
            cVoice::set(&this->voice_2AC, 0x6C, 3u, 0x3C);
            break;
          default:
            break;
        }
        this->work_2BC[1] = 0;
      }
      if ( cModel::motionMove(this->pEm_0) )
        goto LABEL_24;
      return;
    case 0xAu:
      MotionMove(pEm_0, 0);
      return;
    case 0x14u:
      if ( MotionMove(pEm_0, 0) )
        this->pEm_0->r_no_1_FD = 0x15;
      return;
    case 0x15u:
      MotionSetCore(
        pEm_0,
        &pEm_0->Motion_1D8,
        (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x2B)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      this->pEm_0->r_no_1_FD = 0x16;
      goto LABEL_29;
    case 0x16u:
LABEL_29:
      if ( MotionMove(this->pEm_0, 0) )
      {
LABEL_24:
        cDmgInfo::clear(&this->pEm_0->m_DmgInfo_328);
        this->pEm_0->r_no_1_FD = 0x32;
      }
      break;
    case 0x32u:
      pEm_0->r_no_1_FD = 0x33;
      break;
    case 0x33u:
      this->flag_2A8 |= 1u;
      this->intLevel_2A0 = IL_LOW;
      break;
    default:
      return;
  }
}
// 4E655E: variable 'v6' is possibly undefined

//======================================================================
// cRoutine::moveWalk
// FO: 0x004E4950 | RVA: 0x004E5550 | VA: 0x008E5550 | address: VERIFIED
// 1.1.0 FO: 0x004E5BC0 | RVA: 0x004E67C0 | VA: 0x008E67C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveWalk(cRoutine *this)
{
  cEm *pEm_0; // ebx
  float Distance_0; // [esp+14h] [ebp-14h]
  Vec a2; // [esp+18h] [ebp-10h] BYREF

  RouteCkToPos(this->pEm_0, &this->pos_2DC, &a2, 0, 0);
  if ( !this->pEm_0->r_no_1_FD )
  {
    cModel::motionSet(
      this->pEm_0,
      (uint16_t *)((char *)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x16)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  pEm_0 = this->pEm_0;
  pEm_0->ang_A0.y = Muku(&pEm_0->pos_94, &a2, pEm_0->ang_A0.y, 0.20943952) + pEm_0->ang_A0.y;
  cModel::motionMove(this->pEm_0);
  Distance_0 = GetDistance_0(&this->pEm_0->pos_94, &this->pos_2DC);
  if ( Distance_0 < this->fwork_2CC[0] * this->fwork_2CC[0] )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveRun
// FO: 0x004E4A80 | RVA: 0x004E5680 | VA: 0x008E5680 | address: VERIFIED
// 1.1.0 FO: 0x004E5CF0 | RVA: 0x004E68F0 | VA: 0x008E68F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveRun(cRoutine *this)
{
  cEm *pEm_0; // ebx
  float Distance_0; // [esp+14h] [ebp-18h]
  BOOL v4; // [esp+18h] [ebp-14h]
  Vec a2; // [esp+1Ch] [ebp-10h] BYREF

  v4 = RouteCkToPos(this->pEm_0, &this->pos_2DC, &a2, 0, 0);
  if ( !this->pEm_0->r_no_1_FD )
  {
    cModel::motionSet(
      this->pEm_0,
      (uint16_t *)((char *)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x18)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  pEm_0 = this->pEm_0;
  pEm_0->ang_A0.y = Muku(&pEm_0->pos_94, &a2, pEm_0->ang_A0.y, 0.20943952) + pEm_0->ang_A0.y;
  cModel::motionMove(this->pEm_0);
  Distance_0 = GetDistance_0(&this->pEm_0->pos_94, &this->pos_2DC);
  if ( Distance_0 < this->fwork_2CC[0] * this->fwork_2CC[0] && v4 )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveWepReady
// FO: 0x004E4BC0 | RVA: 0x004E57C0 | VA: 0x008E57C0 | address: VERIFIED
// 1.1.0 FO: 0x004E5E30 | RVA: 0x004E6A30 | VA: 0x008E6A30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveWepReady(cRoutine *this)
{
  cEm *pEm_0; // ecx
  cEm *pTarget_2E8; // ecx
  cEm *v4; // edi
  cEm *v5; // ecx

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x1C)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  pTarget_2E8 = this->pTarget_2E8;
  if ( pTarget_2E8 )
  {
    v4 = this->pEm_0;
    v4->ang_A0.y = Muku(&v4->pos_94, &pTarget_2E8->pos_94, v4->ang_A0.y, 0.44879895) + v4->ang_A0.y;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    v5 = this->pEm_0;
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
    v5->r_no_0_FC = 0xA;
    this->pEm_0->r_no_3_FF = 0;
    this->pEm_0->r_no_2_FE = 0;
    this->pEm_0->r_no_1_FD = 0;
    this->flag_2A8 &= ~1u;
  }
}

//======================================================================
// cRoutine::moveWepSet
// FO: 0x004E4CC0 | RVA: 0x004E58C0 | VA: 0x008E58C0 | address: VERIFIED
// 1.1.0 FO: 0x004E5F30 | RVA: 0x004E6B30 | VA: 0x008E6B30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveWepSet(cRoutine *this)
{
  cEm *pEm_0; // eax
  int r_no_1_FD; // ecx
  cEm *pTarget_2E8; // eax
  cParts *childParts_F4; // eax
  cEm *v6; // ecx
  cEm *v7; // edi
  Vec a_b; // [esp+14h] [ebp-10h] BYREF

  pEm_0 = this->pEm_0;
  r_no_1_FD = this->pEm_0->r_no_1_FD;
  if ( r_no_1_FD )
  {
    if ( r_no_1_FD != 1 )
      goto LABEL_10;
  }
  else
  {
    cMot3::set(
      &this->mot3_4,
      pEm_0,
      (uint32_t)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x1D),
      (uint32_t)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x20),
      (uint32_t)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x21),
      0,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    pTarget_2E8 = this->pTarget_2E8;
    if ( !pTarget_2E8 || (childParts_F4 = pTarget_2E8->childParts_F4) == 0 )
    {
      cModel::motionMove(this->pEm_0);
      *(_DWORD *)&this->pEm_0->r_no_0_FC = 0xC;
      goto LABEL_10;
    }
    PSVECSubtract(&childParts_F4->world_70, &this->pEm_0->childParts_F4->world_70, &a_b);
    this->wepAngX_298 = VecElevation(&a_b);
    this->pEm_0->r_no_1_FD = 1;
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
  cMot3::move(&this->mot3_4, this->wepAngX_298);
  v6 = this->pTarget_2E8;
  if ( v6 )
  {
    v7 = this->pEm_0;
    v7->ang_A0.y = Muku(&this->pEm_0->pos_94, &v6->pos_94, this->pEm_0->ang_A0.y, 0.20943952) + v7->ang_A0.y;
  }
LABEL_10:
  cModel::motionMove(this->pEm_0);
}

//======================================================================
// cRoutine::moveWepDown
// FO: 0x004E4E60 | RVA: 0x004E5A60 | VA: 0x008E5A60 | address: VERIFIED
// 1.1.0 FO: 0x004E60D0 | RVA: 0x004E6CD0 | VA: 0x008E6CD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveWepDown(cRoutine *this)
{
  cEm *pEm_0; // ecx

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x1E)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveDown
// FO: 0x004E4ED0 | RVA: 0x004E5AD0 | VA: 0x008E5AD0 | address: VERIFIED
// 1.1.0 FO: 0x004E6140 | RVA: 0x004E6D40 | VA: 0x008E6D40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveDown(cRoutine *this)
{
  cEm *pEm_0; // ecx
  cEm *v3; // eax

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD != 1 )
    {
      if ( pEm_0->r_no_1_FD == 2 )
        cModel::motionMove(pEm_0);
      return;
    }
  }
  else
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x3B)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    cModel::motionSet(
      this->pEm_0,
      (uint16_t *)((char *)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x3C)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    v3 = this->pEm_0;
    this->wepAngX_298 = 0.0;
    v3->r_no_1_FD = 2;
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveUp
// FO: 0x004E4F90 | RVA: 0x004E5B90 | VA: 0x008E5B90 | address: VERIFIED
// 1.1.0 FO: 0x004E6200 | RVA: 0x004E6E00 | VA: 0x008E6E00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveUp(cRoutine *this)
{
  cEm *pEm_0; // ecx

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x3D)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveBlast
// FO: 0x004E5000 | RVA: 0x004E5C00 | VA: 0x008E5C00 | address: VERIFIED
// 1.1.0 FO: 0x004E6270 | RVA: 0x004E6E70 | VA: 0x008E6E70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveBlast(cRoutine *this)
{
  cEm *pEm_0; // ecx

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x41)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveAvoid
// FO: 0x004E5070 | RVA: 0x004E5C70 | VA: 0x008E5C70 | address: VERIFIED
// 1.1.0 FO: 0x004E62E0 | RVA: 0x004E6EE0 | VA: 0x008E6EE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveAvoid(cRoutine *this)
{
  cEm *pEm_0; // edi
  float v3; // [esp+10h] [ebp-4h]

  if ( this->pEm_0->r_no_1_FD )
  {
    if ( this->pEm_0->r_no_1_FD != 1 )
      return;
  }
  else
  {
    if ( GetDistance_0(&pPL->pos_94, &pSUB->pos_94) >= 9000000.0 )
    {
      pEm_0 = this->pEm_0;
      pEm_0->ang_A0.y = Muku(&pEm_0->pos_94, &pPL->pos_94, pEm_0->ang_A0.y, 6.2831855) + pEm_0->ang_A0.y;
    }
    else
    {
      v3 = pPL->ang_A0.y + 3.141592741012573;
      this->pEm_0->ang_A0.y = LIMIT_ANGLE(v3);
    }
    cModel::motionSet(
      this->pEm_0,
      (uint16_t *)((char *)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x3A)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    cDmgInfo::set(&this->pEm_0->m_DmgInfo_328, 0, 0x80u);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    cDmgInfo::clear(&this->pEm_0->m_DmgInfo_328);
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cRoutine::moveTurn
// FO: 0x004E51F0 | RVA: 0x004E5DF0 | VA: 0x008E5DF0 | address: VERIFIED
// 1.1.0 FO: 0x004E6460 | RVA: 0x004E7060 | VA: 0x008E7060 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveTurn(cRoutine *this)
{
  cEm *pEm_0; // ecx
  _DWORD *pFile_380; // edx
  int v4; // eax
  int v5; // eax
  int v6; // eax

  pEm_0 = this->pEm_0;
  if ( !pEm_0->r_no_1_FD )
  {
    pFile_380 = pEm_0->pFile_380;
    if ( this->work_2BC[0] )
      v4 = pFile_380[0x14];
    else
      v4 = pFile_380[0x12];
    cModel::motionSet(pEm_0, (uint16_t *)((char *)pFile_380 + v4), 5u, 0, (MOTION_FLAGS_mb)5u, 0);
    this->pEm_0->r_no_1_FD = 1;
  }
  cModel::motionMove(this->pEm_0);
  v5 = this->work_2BC[1];
  if ( v5 )
  {
    v6 = v5 - 1;
    this->work_2BC[1] = v6;
    if ( !v6 )
    {
      this->flag_2A8 |= 1u;
      this->intLevel_2A0 = IL_LOW;
    }
  }
}

//======================================================================
// cRoutine::moveTurn180
// FO: 0x004E5280 | RVA: 0x004E5E80 | VA: 0x008E5E80 | address: VERIFIED
// 1.1.0 FO: 0x004E64F0 | RVA: 0x004E70F0 | VA: 0x008E70F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveTurn180(cRoutine *this)
{
  cEm *pEm_0; // ecx

  pEm_0 = this->pEm_0;
  if ( !pEm_0->r_no_1_FD )
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x1A)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}

//======================================================================
// cAction::moveGo2F
// FO: 0x004E52F0 | RVA: 0x004E5EF0 | VA: 0x008E5EF0 | address: VERIFIED
// 1.1.0 FO: 0x004E6560 | RVA: 0x004E7160 | VA: 0x008E7160 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveGo2F(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // eax

  if ( this->rno1_C )
  {
    if ( this->rno1_C == 1 && (routine->flag_2A8 & 1) != 0 )
    {
      routine->pos_2DC.x = 112160.0;
      routine->pos_2DC.y = 3182.6399;
      routine->pos_2DC.z = -51016.84;
      this->rno1_C = 2;
    }
  }
  else
  {
    intLevel_2A0 = routine->intLevel_2A0;
    if ( (int)intLevel_2A0 >= (int)IL_LOW )
    {
      if ( intLevel_2A0 )
        return;
    }
    else
    {
      routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
      routine->intLevel_2A0 = IL_LOW;
    }
    routine->pEm_0->r_no_0_FC = 6;
    routine->pEm_0->r_no_3_FF = 0;
    routine->pEm_0->r_no_2_FE = 0;
    routine->pEm_0->r_no_1_FD = 0;
    routine->flag_2A8 &= ~1u;
    routine->pos_2DC.x = 112500.0;
    routine->pos_2DC.y = 1247.0;
    routine->fwork_2CC[0] = 1000.0;
    routine->pos_2DC.z = -46690.0;
    if ( (analysis->status_1C & S_SAY_2F_VAL) == 0 )
    {
      analysis->status_1C |= S_SAY_2F_VAL;
      if ( pPL->pos_94.y < 2500.0 )
        cVoice::set(&routine->voice_2AC, 0x67, 2u, 0x3C);
    }
    this->rno1_C = 1;
  }
}

//======================================================================
// cAction::moveDown
// FO: 0x004E5450 | RVA: 0x004E6050 | VA: 0x008E6050 | address: VERIFIED
// 1.1.0 FO: 0x004E66C0 | RVA: 0x004E72C0 | VA: 0x008E72C0 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveDown(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // edx

  if ( this->rno1_C )
  {
    if ( this->rno1_C != 1 )
      return;
    goto LABEL_9;
  }
  intLevel_2A0 = routine->intLevel_2A0;
  if ( (int)intLevel_2A0 < (int)IL_MID )
  {
    routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
    routine->intLevel_2A0 = IL_MID;
LABEL_7:
    routine->pEm_0->r_no_0_FC = 0xE;
    routine->pEm_0->r_no_3_FF = 0;
    routine->pEm_0->r_no_2_FE = 0;
    routine->pEm_0->r_no_1_FD = 0;
    routine->flag_2A8 &= ~1u;
    goto LABEL_8;
  }
  if ( intLevel_2A0 == IL_MID )
    goto LABEL_7;
LABEL_8:
  this->rno1_C = 1;
LABEL_9:
  if ( (routine->flag_2A8 & 1) != 0 )
  {
    analysis->status_1C |= S_PL_DOWN_VAL;
    this->rno1_C = 2;
  }
}

//======================================================================
// cAction::moveUp
// FO: 0x004E5500 | RVA: 0x004E6100 | VA: 0x008E6100 | address: VERIFIED
// 1.1.0 FO: 0x004E6770 | RVA: 0x004E7370 | VA: 0x008E7370 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveUp(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // edx

  if ( this->rno1_C )
  {
    if ( this->rno1_C != 1 )
      return;
    goto LABEL_9;
  }
  intLevel_2A0 = routine->intLevel_2A0;
  if ( (int)intLevel_2A0 < (int)IL_MID )
  {
    routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
    routine->intLevel_2A0 = IL_MID;
LABEL_7:
    routine->pEm_0->r_no_0_FC = 0x10;
    routine->pEm_0->r_no_3_FF = 0;
    routine->pEm_0->r_no_2_FE = 0;
    routine->pEm_0->r_no_1_FD = 0;
    routine->flag_2A8 &= ~1u;
    goto LABEL_8;
  }
  if ( intLevel_2A0 == IL_MID )
    goto LABEL_7;
LABEL_8:
  this->rno1_C = 1;
LABEL_9:
  if ( (routine->flag_2A8 & 1) != 0 )
  {
    analysis->status_1C &= ~S_PL_DOWN_VAL;
    this->rno1_C = 2;
  }
}

//======================================================================
// cAction::moveAvoid
// FO: 0x004E55B0 | RVA: 0x004E61B0 | VA: 0x008E61B0 | address: VERIFIED
// 1.1.0 FO: 0x004E6820 | RVA: 0x004E7420 | VA: 0x008E7420 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveAvoid(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // edx

  if ( this->rno1_C )
  {
    if ( this->rno1_C != 1 )
      return;
    goto LABEL_9;
  }
  intLevel_2A0 = routine->intLevel_2A0;
  if ( (int)intLevel_2A0 < (int)IL_HI )
  {
    routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
    routine->intLevel_2A0 = IL_HI;
LABEL_7:
    routine->pEm_0->r_no_0_FC = 0xF;
    routine->pEm_0->r_no_3_FF = 0;
    routine->pEm_0->r_no_2_FE = 0;
    routine->pEm_0->r_no_1_FD = 0;
    routine->flag_2A8 &= ~1u;
    goto LABEL_8;
  }
  if ( intLevel_2A0 == IL_HI )
    goto LABEL_7;
LABEL_8:
  this->rno1_C = 1;
LABEL_9:
  if ( (routine->flag_2A8 & 1) != 0 )
    analysis->status_1C &= ~S_GRENADE_VAL;
}

//======================================================================
// cAction::moveEscRack
// FO: 0x004E5660 | RVA: 0x004E6260 | VA: 0x008E6260 | address: VERIFIED
// 1.1.0 FO: 0x004E68D0 | RVA: 0x004E74D0 | VA: 0x008E74D0 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveEscRack(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine::INT_LEVEL intLevel_2A0; // edx

  if ( this->rno1_C )
  {
    if ( this->rno1_C != 1 )
      return;
    goto LABEL_8;
  }
  intLevel_2A0 = routine->intLevel_2A0;
  if ( (int)intLevel_2A0 >= (int)IL_LOW )
  {
    if ( intLevel_2A0 )
      goto LABEL_8;
  }
  else
  {
    routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
    routine->intLevel_2A0 = IL_LOW;
  }
  routine->pEm_0->r_no_0_FC = 6;
  routine->pEm_0->r_no_3_FF = 0;
  routine->pEm_0->r_no_2_FE = 0;
  routine->pEm_0->r_no_1_FD = 0;
  routine->fwork_2CC[0] = 1000.0;
  routine->flag_2A8 &= ~1u;
  routine->pos_2DC.x = 110500.0;
  routine->pos_2DC.y = 4.0;
  routine->pos_2DC.z = -48080.0;
  this->rno1_C = 1;
LABEL_8:
  if ( (routine->flag_2A8 & 1) != 0 )
    analysis->status_1C &= ~S_ESC_RACK_VAL;
}

//======================================================================
// cAction::moveChasePl
// FO: 0x004E5750 | RVA: 0x004E6350 | VA: 0x008E6350 | address: VERIFIED
// 1.1.0 FO: 0x004E69C0 | RVA: 0x004E75C0 | VA: 0x008E75C0 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::moveChasePl(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cRoutine *v4; // edx
  uint8_t v5; // al
  cRoutine::INT_LEVEL intLevel_2A0; // eax
  cEm *pEm_0; // eax
  cRoutine::INT_LEVEL v9; // esi
  int v10; // edx
  int v11; // esi
  cPlayer *v12; // ecx
  float z; // ecx
  int v14; // esi
  cPlayer *v15; // eax
  float v16; // eax
  float a2a; // [esp+Ch] [ebp+8h]

  a2a = analysis->plDist_8;
  v4 = routine;
  switch ( this->rno1_C )
  {
    case 0u:
      cRoutine::set(routine, T_FOOTWORK);
      v5 = Rnd();
      this->rno1_C = 1;
      this->work_10[0] = v5 % 0x5A + 0x1E;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( cAction::chasePlAreaCheck(this) )
      {
        if ( a2a <= 5000.0 )
        {
          if ( a2a > 2000.0 )
            this->rno1_C = 0x14;
        }
        else
        {
          this->rno1_C = 0x1E;
        }
      }
      else if ( this->work_10[0]-- == 1 )
      {
        this->rno1_C = 2;
      }
      return;
    case 2u:
      if ( (Rnd() & 7) != 0 )
      {
        intLevel_2A0 = routine->intLevel_2A0;
        if ( (int)intLevel_2A0 >= (int)IL_LOW )
        {
          if ( intLevel_2A0 )
          {
LABEL_16:
            routine->work_2BC[0] = Rnd() & 1;
            routine->work_2BC[1] = Rnd() % 0x32 + 0xA;
            this->rno1_C = 3;
            return;
          }
          routine->pEm_0->r_no_0_FC = 7;
          routine->pEm_0->r_no_3_FF = 0;
          routine->pEm_0->r_no_2_FE = 0;
          routine->pEm_0->r_no_1_FD = 0;
        }
        else
        {
          routine->intStack_2A4[intLevel_2A0] = routine->pEm_0->r_no_0_FC;
          pEm_0 = routine->pEm_0;
          routine->intLevel_2A0 = IL_LOW;
          pEm_0->r_no_0_FC = 7;
          routine->pEm_0->r_no_3_FF = 0;
          routine->pEm_0->r_no_2_FE = 0;
          routine->pEm_0->r_no_1_FD = 0;
        }
        routine->flag_2A8 &= ~1u;
        goto LABEL_16;
      }
      v9 = routine->intLevel_2A0;
      if ( (int)v9 >= (int)IL_LOW )
      {
        if ( v9 )
          goto LABEL_21;
      }
      else
      {
        routine->intStack_2A4[v9] = routine->pEm_0->r_no_0_FC;
        routine->intLevel_2A0 = IL_LOW;
      }
      routine->pEm_0->r_no_0_FC = 8;
      routine->pEm_0->r_no_3_FF = 0;
      routine->pEm_0->r_no_2_FE = 0;
      routine->pEm_0->r_no_1_FD = 0;
      routine->flag_2A8 &= ~1u;
LABEL_21:
      this->rno1_C = 3;
      return;
    case 3u:
    case 0x1Fu:
      goto LABEL_44;
    case 0x14u:
      this->work_10[0] = 0;
      this->rno1_C = 0x15;
      goto LABEL_23;
    case 0x15u:
LABEL_23:
      if ( ++this->work_10[0] > 0xD2 )
        this->rno1_C = 0x16;
      if ( a2a > 5000.0 )
        this->rno1_C = 0x1E;
      return;
    case 0x16u:
      if ( !cAction::chasePlAreaCheck(this) )
        goto LABEL_45;
      v11 = *(_DWORD *)(v10 + 0x2A0);
      if ( v11 >= 0 )
      {
        if ( v11 )
          goto LABEL_32;
      }
      else
      {
        *(_BYTE *)(v11 + v10 + 0x2A4) = *(_BYTE *)(*(_DWORD *)v10 + 0xFC);
        *(_DWORD *)(v10 + 0x2A0) = 0;
      }
      *(_BYTE *)(*(_DWORD *)v10 + 0xFC) = 5;
      *(_BYTE *)(*(_DWORD *)v10 + 0xFF) = 0;
      *(_BYTE *)(*(_DWORD *)v10 + 0xFE) = 0;
      *(_BYTE *)(*(_DWORD *)v10 + 0xFD) = 0;
      *(_DWORD *)(v10 + 0x2A8) &= ~1u;
LABEL_32:
      v12 = pPL;
      *(float *)(v10 + 0x2DC) = pPL->pos_94.x;
      *(float *)(v10 + 0x2E0) = v12->pos_94.y;
      z = v12->pos_94.z;
      *(float *)(v10 + 0x2CC) = 1500.0;
      *(float *)(v10 + 0x2E4) = z;
      this->rno1_C = 0x17;
      return;
    case 0x17u:
      if ( (routine->flag_2A8 & 1) != 0 )
        this->rno1_C = 0;
      if ( a2a > 5000.0 )
        this->rno1_C = 0x1E;
      return;
    case 0x1Eu:
      if ( cAction::chasePlAreaCheck(this) )
      {
        v14 = v4->intLevel_2A0;
        if ( v14 >= 0 )
        {
          if ( v14 )
          {
LABEL_42:
            v15 = pPL;
            v4->pos_2DC.x = pPL->pos_94.x;
            v4->pos_2DC.y = v15->pos_94.y;
            v16 = v15->pos_94.z;
            v4->fwork_2CC[0] = 1500.0;
            v4->pos_2DC.z = v16;
            this->rno1_C = 0x1F;
            goto LABEL_44;
          }
        }
        else
        {
          v4->intStack_2A4[v14] = v4->pEm_0->r_no_0_FC;
          v4->intLevel_2A0 = IL_LOW;
        }
        v4->pEm_0->r_no_0_FC = 6;
        v4->pEm_0->r_no_3_FF = 0;
        v4->pEm_0->r_no_2_FE = 0;
        v4->pEm_0->r_no_1_FD = 0;
        v4->flag_2A8 &= ~1u;
        goto LABEL_42;
      }
      this->rno1_C = 0;
LABEL_44:
      if ( (v4->flag_2A8 & 1) != 0 )
LABEL_45:
        this->rno1_C = 0;
      return;
    default:
      return;
  }
}
// 4E77C0: variable 'v10' is possibly undefined
// 4E7888: variable 'v4' is possibly undefined

//======================================================================
// cAnalysis::init
// FO: 0x004E5BF0 | RVA: 0x004E67F0 | VA: 0x008E67F0 | address: VERIFIED
// 1.1.0 FO: 0x004E6E60 | RVA: 0x004E7A60 | VA: 0x008E7A60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cAnalysis::init(cAnalysis *this, cEm *pEm)
{
  this->pEm_0 = pEm;
  this->pEmNearDist_18 = 0.0;
  this->pEmNear_14 = 0;
  this->iem_4 = 0;
  this->time_C = 0.0;
  this->plDist_8 = 1000000.0;
  this->status_1C &= ~8u;
}

//======================================================================
// doorHitCheck
// FO: 0x004E5C30 | RVA: 0x004E6830 | VA: 0x008E6830 | address: VERIFIED
// 1.1.0 FO: 0x004E6EA0 | RVA: 0x004E7AA0 | VA: 0x008E7AA0 | code: same
// called by: isTarget
//======================================================================
char __usercall doorHitCheck@<al>(Vec *a1@<edi>, Vec *pPos)
{
  int v2; // esi
  char *v3; // eax
  char v4; // cl

  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v3 = (char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C;
    if ( v3 )
    {
      if ( (*((_DWORD *)v3 + 1) & 0x201) == 1 && *((__int16 *)v3 + 0x192) > 0 )
      {
        v4 = v3[0x100];
        if ( v4 == 0x51 || v4 == 0x56 )
        {
          if ( emLineAtCk((cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), pPos, a1, 1.0e16, 0) )
            break;
        }
      }
    }
    if ( ++v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// cAnalysis::aimCheck
// FO: 0x004E5CD0 | RVA: 0x004E68D0 | VA: 0x008E68D0 | address: VERIFIED
// 1.1.0 FO: 0x004E6F40 | RVA: 0x004E7B40 | VA: 0x008E7B40 | code: same
// called by: cAnalysis::move
//======================================================================
bool __thiscall cAnalysis::aimCheck(cAnalysis *this)
{
  bool result; // al
  double v3; // st7
  float v0_dir; // [esp+8h] [ebp-4h]
  float XZAngleLocal; // [esp+8h] [ebp-4h]
  float v6; // [esp+8h] [ebp-4h]

  switch ( pG->weapon_no_4FC0 )
  {
    case 0x10u:
      this->status_1C &= ~2u;
      if ( (PlGetStatus() & 0x10) == 0
        || GetDistance(&pPL->pos_94, &pSUB->pos_94) >= 4000000.0
        || !Front_check(pPL, pSUB, pPL->ang_A0.y) )
      {
        goto LABEL_15;
      }
      this->status_1C |= 2u;
      result = 1;
      break;
    case 0x13u:
    case 0x16u:
    case 0x17u:
      goto LABEL_14;
    default:
      if ( (PlGetStatus() & 0x10) != 0 )
      {
        if ( pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == this->pEm_0 )
        {
          this->status_1C |= 2u;
          result = 1;
        }
        else
        {
          v0_dir = PlGetDirY();
          XZAngleLocal = GetXZAngleLocal(&pPL->pos_94, &this->pEm_0->pos_94, v0_dir);
          v3 = XZAngleLocal;
          if ( XZAngleLocal < 0.0 )
            v3 = -v3;
          v6 = v3;
          if ( v6 > 0.2617994 )
            this->status_1C &= ~2u;
          result = 1;
        }
      }
      else
      {
LABEL_14:
        this->status_1C &= ~2u;
LABEL_15:
        result = 0;
      }
      break;
  }
  return result;
}

//======================================================================
// cSubLuis::damageCheck
// FO: 0x004E5E80 | RVA: 0x004E6A80 | VA: 0x008E6A80 | address: VERIFIED
// 1.1.0 FO: 0x004E70F0 | RVA: 0x004E7CF0 | VA: 0x008E7CF0 | code: same
// called by: cSubLuis::move
//======================================================================
bool __thiscall cSubLuis::damageCheck(cSubLuis *this)
{
  cParts *PartsPtr; // eax
  int v4; // eax
  int v5; // eax
  int v7; // ecx
  cEm *pEm_408; // eax

  if ( this->r_no_0_FC == 4 && !this->r_no_1_FD )
  {
    this->action_714.type_4 = T_EM_DAMAGE;
    this->action_714.rno0_8 = T_EM_DAMAGE;
    *(_WORD *)&this->action_714.rno2_D = 0;
    this->action_714.rno1_C = 0;
    return 1;
  }
  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_10:
    this->analysis_738.status_1C &= ~0x40u;
    v4 = this->m_DmgInfo_328.m_Wep_6 - 0x13;
    this->routine_424.work_2BC[1] = 0;
    if ( !v4 )
    {
      this->routine_424.work_2BC[0] = 8;
LABEL_26:
      this->m_DmgInfo_328.m_Timer_5 = 1;
      goto LABEL_27;
    }
    v5 = v4 - 4;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        if ( this->m_PlAtack_97A-- == 1 )
        {
          this->status_760 |= 2u;
        }
        else
        {
          if ( this->m_PlAtack_97A == 1 )
            cEm::setStatus(this, EM_STATUS_DONT_FIRE);
          this->analysis_738.status_1C |= 0x40u;
          if ( this->m_DmgInfo_328.m_Wep_6 == 0x10 && this->m_PlAtack_97A == 4 )
            this->routine_424.work_2BC[1] = 3;
          else
            this->routine_424.work_2BC[1] = this->m_PlAtack_97A;
        }
        this->routine_424.pTarget_2E8 = pPL;
        this->m_DmgInfo_328.m_Timer_5 = 1;
        v7 = Front_check_0(this, &this->m_DmgInfo_328.m_PosFrom_8, 1.5707964);
        pEm_408 = this->pEm_408;
        this->routine_424.work_2BC[0] = 3 - (v7 != 0);
        SndCall(8u, 0x13u, &pEm_408->childParts_F4->cModel::world_70, pEm_408->id_100, 0, 0);
        goto LABEL_27;
      }
      this->routine_424.work_2BC[0] = 2;
      goto LABEL_26;
    }
    this->m_DmgInfo_328.m_Flag_4 = 0;
    return 0;
  }
  if ( this->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || (PartsPtr = cModel::getPartsPtr(this, 0), cDmgMgr::hitCheck(&DmgMgr, &PartsPtr->world_70, 0) != DMG_TYPE_FIRE) )
  {
    if ( !this->m_DmgInfo_328.m_Flag_4 )
      return 0;
    goto LABEL_10;
  }
  this->routine_424.work_2BC[0] = 3;
LABEL_27:
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0x8000;
  this->status_760 |= 1u;
  return 1;
}

//======================================================================
// cSubLuis::endDamage
// FO: 0x004E60A0 | RVA: 0x004E6CA0 | VA: 0x008E6CA0 | address: VERIFIED
// 1.1.0 FO: 0x004E7310 | RVA: 0x004E7F10 | VA: 0x008E7F10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubLuis::endDamage(cSubLuis *this)
{
  cEm *pEmCatch_3C0; // eax
  cAction::TYPE type_4; // eax

  if ( (this->status_760 & 0x40) != 0 )
  {
    pEmCatch_3C0 = this->pEmCatch_3C0;
    if ( pEmCatch_3C0 )
    {
      if ( pEmCatch_3C0->m_DmgInfo_328.m_Timer_5 )
        this->thankCtr_764 = 0x1E;
    }
  }
  this->status_760 &= ~0x40u;
  type_4 = this->action_714.type_4;
  if ( type_4 != (T_ATTACK_PL|T_ATTACK) )
  {
    if ( type_4 == 8 || type_4 == 9 )
    {
      if ( this->action_714.rno1_C == 2 )
        goto LABEL_11;
    }
    else if ( type_4 )
    {
LABEL_11:
      this->action_714.type_4 = T_STAY;
      this->action_714.rno0_8 = T_STAY;
      *(_WORD *)&this->action_714.rno2_D = 0;
      this->action_714.rno1_C = 0;
    }
  }
  this->routine_424.flag_2A8 |= 1u;
  this->routine_424.intLevel_2A0 = IL_LOW;
}

//======================================================================
// cSubLuis::moveEye
// FO: 0x004E6140 | RVA: 0x004E6D40 | VA: 0x008E6D40 | address: VERIFIED
// 1.1.0 FO: 0x004E73B0 | RVA: 0x004E7FB0 | VA: 0x008E7FB0 | code: same
// called by: cSubLuis::move
//======================================================================
void __thiscall cSubLuis::moveEye(cSubLuis *this)
{
  cParts *PartsPtr; // esi
  int v3; // eax
  double v4; // st7
  cParts *v5; // esi
  cParts *v6; // esi
  float v7; // [esp+10h] [ebp-4h]
  float v8; // [esp+10h] [ebp-4h]
  float x; // [esp+10h] [ebp-4h]
  float v10; // [esp+10h] [ebp-4h]

  PartsPtr = cModel::getPartsPtr(this, 0x1C);
  v3 = dword_87D270++;
  switch ( v3 )
  {
    case 0:
      v7 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 3.141592741012573 * 0.1000000014901161;
      Vec_SetYX_YOnlyifZis0(&stru_87D284, v7);
      goto LABEL_3;
    case 1:
    case 5:
    case 0x5B:
    case 0x61:
      v4 = 0.34906587;
      goto LABEL_15;
    case 2:
    case 0x5C:
    case 0x5F:
      v4 = 0.69813174;
      goto LABEL_15;
    case 3:
      v4 = 0.62831855;
      goto LABEL_15;
    case 4:
      v4 = 0.48869219;
      goto LABEL_15;
    case 6:
    case 0x5A:
LABEL_3:
      v4 = 0.17453294;
      goto LABEL_15;
    case 0x1E:
      Vec_SetYX_YOnlyifZis0(&stru_87D284, 0.0);
      goto LABEL_16;
    case 0x58:
      dword_87D270 = (Rnd() & 3) != 0 ? 0 : 0x5A;
      goto LABEL_16;
    case 0x5D:
      v4 = 0.59341198;
      goto LABEL_15;
    case 0x5E:
      v4 = 0.66322511;
      goto LABEL_15;
    case 0x60:
      v4 = 0.52359879;
      goto LABEL_15;
    case 0x62:
      v4 = 0.17453294;
      dword_87D270 = 0xA;
      goto LABEL_15;
    default:
      v4 = 0.01745329300562541 * 0.0;
LABEL_15:
      PartsPtr->ang_A0.x = v4;
LABEL_16:
      PartsPtr->matUpdate(PartsPtr);
      if ( --dword_87D26C < 0 )
      {
        v8 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 0.03141592670792503;
        stru_87D284.y = stru_87D284.y + v8;
        if ( 0.0 == stru_87D284.z )
          stru_87D284.x = stru_87D284.y;
        dword_87D26C = Rnd() % 3 + 2;
      }
      if ( stru_87D284.y >= -0.31415927 )
      {
        if ( stru_87D284.y > 0.31415927 )
          stru_87D284.y = 0.31415927;
      }
      else
      {
        stru_87D284.y = -0.31415927;
      }
      if ( 0.0 == stru_87D284.z )
        stru_87D284.x = stru_87D284.y;
      x = stru_87D284.x;
      cModel::getPartsPtr(this, 0x20)->ang_A0.y = x;
      v5 = cModel::getPartsPtr(this, 0x20);
      RotMatrix(v5->l_mat_3C, &v5->ang_A0);
      TransMatrix(v5->l_mat_3C, &v5->pos_94);
      ScaleMatrix(v5->l_mat_3C, &v5->scale_AC);
      PSMTXCopy(v5->l_mat_3C, v5->mat_C);
      v10 = stru_87D284.x;
      cModel::getPartsPtr(this, 0x21)->ang_A0.y = v10;
      v6 = cModel::getPartsPtr(this, 0x21);
      RotMatrix(v6->l_mat_3C, &v6->ang_A0);
      TransMatrix(v6->l_mat_3C, &v6->pos_94);
      ScaleMatrix(v6->l_mat_3C, &v6->scale_AC);
      PSMTXCopy(v6->l_mat_3C, v6->mat_C);
      stru_87D284.x = stru_87D284.z * stru_87D284.x + (1.0 - stru_87D284.z) * stru_87D284.y;
      return;
  }
}
// 87D26C: using guessed type int dword_87D26C;
// 87D270: using guessed type int dword_87D270;

//======================================================================
// cSubLuis::neckSet
// FO: 0x004E6590 | RVA: 0x004E7190 | VA: 0x008E7190 | address: VERIFIED
// 1.1.0 FO: 0x004E7800 | RVA: 0x004E8400 | VA: 0x008E8400 | code: same
// called by: cAction::move11cBegin
//======================================================================
void __thiscall cSubLuis::neckSet(cSubLuis *this, float a2, float a3)
{
  this->neckY_988 = Muku2(this->neckY_988, a2, a3) + this->neckY_988;
  this->status_760 |= 8u;
}

//======================================================================
// cSubLuis::neckMove
// FO: 0x004E65E0 | RVA: 0x004E71E0 | VA: 0x008E71E0 | address: VERIFIED
// 1.1.0 FO: 0x004E7850 | RVA: 0x004E8450 | VA: 0x008E8450 | code: same
// called by: cSubLuis::move
//======================================================================
void __thiscall cSubLuis::neckMove(cSubLuis *this)
{
  cParts *PartsPtr; // eax

  if ( (dword_87D278 & 1) == 0 )
  {
    dword_87D278 |= 1u;
    flt_87D274 = 0.62831855;
  }
  if ( (this->status_760 & 8) != 0 )
    this->status_760 &= ~8u;
  else
    this->neckY_988 = Muku2(this->neckY_988, 0.0, flt_87D274) + this->neckY_988;
  PartsPtr = cModel::getPartsPtr(this->pEm_408, 3);
  PartsPtr->flags_1C0 |= 0x40000000u;
  PartsPtr->unionStart_128.y = this->neckY_988;
}
// 87D274: using guessed type float flt_87D274;
// 87D278: using guessed type int dword_87D278;

//======================================================================
// greThrowCheck
// FO: 0x004E6690 | RVA: 0x004E7290 | VA: 0x008E7290 | address: VERIFIED
// 1.1.0 FO: 0x004E7900 | RVA: 0x004E8500 | VA: 0x008E8500 | code: same
// called by: cAnalysis::move
//======================================================================
int greThrowCheck()
{
  cObj *m_pAlive_14; // ecx
  double v1; // st4
  int result; // eax
  float v3; // [esp+0h] [ebp-4h]
  float v4; // [esp+0h] [ebp-4h]

  m_pAlive_14 = ObjMgr.m_pAlive_14;
  if ( !ObjMgr.m_pAlive_14 )
    return 0;
  while ( 1 )
  {
    v3 = m_pAlive_14->pos_94.y - (pSUB->pos_94.y + 2000.0);
    v1 = v3;
    if ( v3 < 0.0 )
      v1 = -v1;
    v4 = v1;
    if ( v4 < 2500.0 )
      break;
LABEL_7:
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    if ( !m_pAlive_14 )
      return 0;
  }
  switch ( m_pAlive_14->id_100 )
  {
    case 0x1Au:
      result = 0x13;
      break;
    case 0x22u:
      if ( m_pAlive_14->type_101 != 1 )
        goto LABEL_7;
      result = 0xD;
      break;
    case 0x29u:
      result = 0x16;
      break;
    case 0x2Au:
      result = 0x17;
      break;
    default:
      goto LABEL_7;
  }
  return result;
}

//======================================================================
// isTarget
// FO: 0x004E67C0 | RVA: 0x004E73C0 | VA: 0x008E73C0 | address: VERIFIED
// 1.1.0 FO: 0x004E7A30 | RVA: 0x004E8630 | VA: 0x008E8630 | code: same
// called by: cAnalysis::move, cRoutine::moveWepFire
//======================================================================
bool __usercall isTarget@<al>(cEm *a1@<esi>, cEm *a2)
{
  uint32_t attr; // [esp+4h] [ebp-C0h] BYREF
  Vec pCross; // [esp+8h] [ebp-BCh] BYREF
  Vec pNorm; // [esp+14h] [ebp-B0h] BYREF
  TARGET_WK pTbl; // [esp+20h] [ebp-A4h] BYREF
  cEm *v7; // [esp+28h] [ebp-9Ch]

  return a1
      && (a1->be_flag_4 & 0x201) == 1
      && a1->hp_324 > 0
      && a1->id_100 >= 0x10u
      && !cEm::checkStatus(a1, (EM_STATUS)(a1->be_flag_4 & 0x201))
      && !cSatMgr::hitCheck(
            &EatMgr,
            &a2->childParts_F4->cModel::world_70,
            &a1->childParts_F4->cModel::world_70,
            0,
            0,
            (SAT_TYPE)0,
            0x400000u)
      && !doorHitCheck(&a1->childParts_F4->cModel::world_70, &a2->childParts_F4->cModel::world_70)
      && (GetWepTargetList2(
            &a2->childParts_F4->cModel::world_70,
            &a1->childParts_F4->cModel::world_70,
            &pTbl,
            2u,
            &pCross,
            &pNorm,
            &attr,
            2u,
            0) <= 1
       || v7 == a1);
}

//======================================================================
// epilogPl_luis
// FO: 0x004E6920 | RVA: 0x004E7520 | VA: 0x008E7520 | address: VERIFIED
// 1.1.0 FO: 0x004E7B90 | RVA: 0x004E8790 | VA: 0x008E8790 | code: same
// called by: nobody found
//======================================================================
void epilogPl_luis()
{
  cObj *m_pAlive_14; // esi
  cObj *v1; // eax
  bool v2; // zf

  m_pAlive_14 = ObjMgr.m_pAlive_14;
  ObjInitFunc[0x1E] = 0;
  while ( m_pAlive_14 )
  {
    v1 = m_pAlive_14;
    v2 = m_pAlive_14->id_100 == 0x1E;
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    if ( v2 )
      cObjMgr::destroy(&ObjMgr, v1);
  }
}

//======================================================================
// bitset_clear_4E7570
// FO: 0x004E6970 | RVA: 0x004E7570 | VA: 0x008E7570 | address: VERIFIED
// 1.1.0 FO: 0x004E7BE0 | RVA: 0x004E87E0 | VA: 0x008E87E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_clear_4E7570(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// zeroInit_4E75A0
// FO: 0x004E69A0 | RVA: 0x004E75A0 | VA: 0x008E75A0 | address: VERIFIED
// 1.1.0 FO: 0x004E7C10 | RVA: 0x004E8810 | VA: 0x008E8810 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_4E75A0(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// zeroInit_4E75B0
// FO: 0x004E69B0 | RVA: 0x004E75B0 | VA: 0x008E75B0 | address: VERIFIED
// 1.1.0 FO: 0x004E7C20 | RVA: 0x004E8820 | VA: 0x008E8820 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_4E75B0(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// zeroInit_4E75C0
// FO: 0x004E69C0 | RVA: 0x004E75C0 | VA: 0x008E75C0 | address: VERIFIED
// 1.1.0 FO: 0x004E7C30 | RVA: 0x004E8830 | VA: 0x008E8830 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_4E75C0(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cObjLuisItem::cObjLuisItem_0
// FO: 0x004E69D0 | RVA: 0x004E75D0 | VA: 0x008E75D0 | address: VERIFIED
// 1.1.0 FO: 0x004E7C40 | RVA: 0x004E8840 | VA: 0x008E8840 | code: same
// called by: nobody found
//======================================================================
cObjLuisItem *__thiscall cObjLuisItem::cObjLuisItem_0(cObjLuisItem *this)
{
  cObj::cObj(this);
  this->__vftable = &cObjLuisItem::`vftable';
  return this;
}

//======================================================================
// cObjLuisItem::cObjLuisItem_dtor_0
// FO: 0x004E69F0 | RVA: 0x004E75F0 | VA: 0x008E75F0 | address: VERIFIED
// 1.1.0 FO: 0x004E7C60 | RVA: 0x004E8860 | VA: 0x008E8860 | code: same
// GameCube name: cObjLuisItem::~cObjLuisItem
// called by: nobody found
//======================================================================
void __thiscall cObjLuisItem::cObjLuisItem_dtor_0(cObjLuisItem *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjLuisItem::cObjLuisItem_dtor
// FO: 0x004E6A10 | RVA: 0x004E7610 | VA: 0x008E7610 | address: VERIFIED
// 1.1.0 FO: 0x004E7C80 | RVA: 0x004E8880 | VA: 0x008E8880 | code: same
// GameCube name: cObjLuisItem::~cObjLuisItem
// called by: nobody found
//======================================================================
cObjLuisItem *__thiscall cObjLuisItem::cObjLuisItem_dtor(cObjLuisItem *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cMot3_ctorWithRoutine_4E7630
// FO: 0x004E6A30 | RVA: 0x004E7630 | VA: 0x008E7630 | address: VERIFIED
// 1.1.0 FO: 0x004E7CA0 | RVA: 0x004E88A0 | VA: 0x008E88A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cRoutine *__thiscall cMot3_ctorWithRoutine_4E7630(cRoutine *this, cEm *pEm)
{
  cMot3::cMot3(&this->mot3_4);
  this->voice_2AC.rno0_0 = 0;
  this->voice_2AC.time_4 = 0;
  this->voice_2AC.seId_8 = 0xF0F0F0F0;
  cRoutine::init(this, pEm);
  return this;
}

//======================================================================
// sub_4E7680
// FO: 0x004E6A80 | RVA: 0x004E7680 | VA: 0x008E7680 | address: VERIFIED
// 1.1.0 FO: 0x004E7CF0 | RVA: 0x004E88F0 | VA: 0x008E88F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_4E7680(float *this, int a2)
{
  *(this + 3) = 0.0;
  *(this + 4) = 0.0;
  *((_BYTE *)this + 0x1C) = 0;
  *(this + 6) = 0.0;
  *(_DWORD *)this = a2;
  *(this + 5) = 0.0;
  *(this + 1) = 0.0;
  *(this + 3) = 0.0;
  *(this + 2) = 1000000.0;
  *((_BYTE *)this + 0x1C) &= ~8u;
  return this;
}

//======================================================================
// sub_4E76D0
// FO: 0x004E6AD0 | RVA: 0x004E76D0 | VA: 0x008E76D0 | address: VERIFIED
// 1.1.0 FO: 0x004E7D40 | RVA: 0x004E8940 | VA: 0x008E8940 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Initialize object with default values and flags
char *__thiscall sub_4E76D0(char *this, int a2)
{
  char *result; // eax

  result = this;
  this[0x20] = 0;
  this[0xC] = 0;
  *(_DWORD *)this = a2;
  *(_WORD *)(this + 0xD) = 0;
  *((_DWORD *)this + 2) = 2;
  *((_DWORD *)this + 1) = 2;
  return result;
}

//======================================================================
// cSubLuis::cSubLuis
// FO: 0x004E6B00 | RVA: 0x004E7700 | VA: 0x008E7700 | address: VERIFIED
// 1.1.0 FO: 0x004E7D70 | RVA: 0x004E8970 | VA: 0x008E8970 | code: same
// called by: LuisInit, newSubLuis_4E88E0
//======================================================================
cSubLuis *__thiscall cSubLuis::cSubLuis(cSubLuis *this)
{
  cEm::cEm(this);
  this->__vftable = &cSubLuis::`vftable';
  cMot3::cMot3(&this->routine_424.mot3_4);
  this->routine_424.voice_2AC.rno0_0 = 0;
  this->routine_424.voice_2AC.time_4 = 0;
  this->routine_424.voice_2AC.seId_8 = 0xF0F0F0F0;
  cRoutine::init(&this->routine_424, this);
  this->action_714.status_20 = 0;
  *(_WORD *)&this->action_714.rno2_D = 0;
  this->action_714.rno1_C = 0;
  this->action_714.pEm_0 = this;
  this->action_714.rno0_8 = T_CHASE_PL;
  this->action_714.type_4 = T_CHASE_PL;
  this->analysis_738.time_C = 0.0;
  this->analysis_738.grenadeTimer_10 = 0.0;
  this->analysis_738.status_1C = 0;
  this->analysis_738.pEmNearDist_18 = 0.0;
  this->analysis_738.pEmNear_14 = 0;
  this->analysis_738.iem_4 = 0;
  this->analysis_738.pEm_0 = this;
  this->analysis_738.time_C = 0.0;
  this->analysis_738.plDist_8 = 1000000.0;
  this->analysis_738.status_1C &= ~8u;
  this->status_760 = 0;
  this->pEm_408 = this;
  this->pFsdTbl_308 = &pl_fs_tbl;
  stru_87D284.y = 0.0;
  stru_87D284.x = 0.0;
  pSUB = (cSubChar *)this;
  stru_87D284.z = 0.40000001;
  return this;
}

//======================================================================
// cSubLuis::cSubLuis_dtor
// FO: 0x004E6C30 | RVA: 0x004E7830 | VA: 0x008E7830 | address: VERIFIED
// 1.1.0 FO: 0x004E7EA0 | RVA: 0x004E8AA0 | VA: 0x008E8AA0 | code: same
// GameCube name: cSubLuis::~cSubLuis
// called by: nobody found
//======================================================================
cSubLuis *__thiscall cSubLuis::cSubLuis_dtor(cSubLuis *this, int a2)
{
  cObj *pWep_75C; // [esp-4h] [ebp-8h]

  pWep_75C = this->pWep_75C;
  this->__vftable = &cSubLuis::`vftable';
  cObjMgr::destroy(&ObjMgr, pWep_75C);
  pSUB = 0;
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubLuis_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cSubLuis::think
// FO: 0x004E6C80 | RVA: 0x004E7880 | VA: 0x008E7880 | address: VERIFIED
// 1.1.0 FO: 0x004E7EF0 | RVA: 0x004E8AF0 | VA: 0x008E8AF0 | code: same
// called by: cSubLuis::move
//======================================================================
void __thiscall cSubLuis::think(cSubLuis *this)
{
  cAction::TYPE type_4; // eax
  uint8_t status_760; // cl
  cFlag_cAnalysis::STAT_ status_1C; // al
  cAction::TYPE v5; // eax
  cAction::TYPE v6; // ecx
  bool v7; // zf
  cAction::TYPE v8; // eax
  cAction::TYPE v9; // eax
  uint8_t set_395; // dl
  cAction::TYPE v11; // eax
  int v12; // edx
  cAction::TYPE v13; // eax
  cAction::TYPE v14; // eax
  cAction::TYPE v15; // eax
  double v16; // st7
  int16_t playerHpCur_4FB4; // ax
  uint8_t m_okTime_97B; // al
  uint8_t v19; // al
  cVoice *p_voice_2AC; // ecx
  int thankCtr_764; // eax
  float v22; // [esp+8h] [ebp-4h]
  float v23; // [esp+8h] [ebp-4h]

  type_4 = this->action_714.type_4;
  if ( type_4 == (T_ATTACK_PL|T_ATTACK) || type_4 == T_EM_DAMAGE )
    return;
  status_760 = this->status_760;
  if ( (status_760 & 1) == 0 )
  {
    status_1C = this->analysis_738.status_1C;
    if ( (status_1C & 0x10) != 0 )
    {
      v5 = this->action_714.type_4;
      if ( v5 == (T_ATTACK_PL|T_ATTACK) )
        goto LABEL_89;
      v6 = 0xA;
      if ( v5 == 8 || v5 == 9 )
        goto LABEL_15;
      goto LABEL_14;
    }
    if ( (status_1C & 2) == 0 && (status_1C & 4) != 0 )
    {
      v5 = this->action_714.type_4;
      if ( v5 == (T_ATTACK_PL|T_ATTACK) )
        goto LABEL_89;
      v6 = 9;
      v7 = v5 == 8;
LABEL_20:
      if ( !v7 )
      {
LABEL_14:
        if ( v5 == v6 )
          goto LABEL_89;
LABEL_15:
        this->action_714.type_4 = v6;
        this->action_714.rno0_8 = v6;
        goto LABEL_88;
      }
      goto LABEL_21;
    }
    if ( (status_760 & 2) != 0 )
    {
      v8 = this->action_714.type_4;
      switch ( v8 )
      {
        case 5:
          goto LABEL_89;
        case 8:
        case 9:
          if ( this->action_714.rno1_C != 2 )
            goto LABEL_89;
          break;
        case 4:
          goto LABEL_89;
      }
      this->action_714.type_4 = T_ATTACK_PL;
      this->action_714.rno0_8 = T_ATTACK_PL;
      goto LABEL_88;
    }
    if ( (status_1C & 2) != 0 )
    {
      v9 = this->action_714.type_4;
      switch ( v9 )
      {
        case 5:
          goto LABEL_89;
        case 9:
          if ( this->action_714.rno1_C != 2 )
            goto LABEL_89;
          break;
        case 8:
          goto LABEL_89;
      }
      this->action_714.type_4 = 8;
      this->action_714.rno0_8 = 8;
      goto LABEL_88;
    }
    set_395 = this->set_395;
    if ( set_395 == 2 && (status_760 & 4) == 0 )
    {
      v11 = this->action_714.type_4;
      switch ( v11 )
      {
        case 5:
          goto LABEL_47;
        case 8:
        case 9:
          if ( this->action_714.rno1_C != 2 )
            goto LABEL_47;
          break;
        case 3:
          goto LABEL_47;
      }
      this->action_714.type_4 = T_GO2F;
      this->action_714.rno0_8 = T_GO2F;
      *(_WORD *)&this->action_714.rno2_D = 0;
      this->action_714.rno1_C = 0;
LABEL_47:
      if ( GetDistance((Vec *)&stru_730068, &this->pos_94) < 1000000.0 )
        this->status_760 |= 4u;
      goto LABEL_89;
    }
    if ( set_395 == 1 )
    {
      if ( cSubLuis::rackCheck(this) || (status_1C = this->analysis_738.status_1C, (status_1C & 0x80u) != 0) )
      {
        v5 = this->action_714.type_4;
        if ( v5 == (T_ATTACK_PL|T_ATTACK) )
          goto LABEL_89;
        v6 = T_ESC_RACK;
        if ( v5 != 8 )
        {
          v7 = v5 == 9;
          goto LABEL_20;
        }
        goto LABEL_21;
      }
    }
    if ( this->set_395 == 1 && (this->action_714.status_20 & 2) == 0 )
    {
      v5 = this->action_714.type_4;
      if ( v5 == (T_ATTACK_PL|T_ATTACK) )
        goto LABEL_89;
      v6 = T_11C_BEGIN;
      if ( v5 != 8 )
      {
        v7 = v5 == 9;
        goto LABEL_20;
      }
LABEL_21:
      if ( this->action_714.rno1_C != 2 )
        goto LABEL_89;
      this->action_714.type_4 = v6;
      this->action_714.rno0_8 = v6;
LABEL_88:
      this->action_714.rno1_C = 0;
      *(_WORD *)&this->action_714.rno2_D = 0;
      goto LABEL_89;
    }
    if ( !this->analysis_738.pEmNear_14 )
    {
      v15 = this->action_714.type_4;
      switch ( v15 )
      {
        case 5:
          goto LABEL_89;
        case 8:
        case 9:
          if ( this->action_714.rno1_C != 2 )
            goto LABEL_89;
          break;
        case 2:
          goto LABEL_89;
      }
      this->action_714.type_4 = T_CHASE_PL;
      this->action_714.rno0_8 = T_CHASE_PL;
      goto LABEL_88;
    }
    if ( (status_1C & 8) == 0
      || stairCheck((float *)pPL)
      || stairCheck((float *)this)
      || !sameFloorCheck((int)this, v12)
      || pG->playerHpCur_4FB4 <= 0 )
    {
      v14 = this->action_714.type_4;
      switch ( v14 )
      {
        case 5:
          goto LABEL_89;
        case 8:
        case 9:
          if ( this->action_714.rno1_C != 2 )
            goto LABEL_89;
          break;
        case 1:
          goto LABEL_89;
      }
      this->action_714.type_4 = T_ATTACK;
      this->action_714.rno0_8 = T_ATTACK;
      goto LABEL_88;
    }
    v13 = this->action_714.type_4;
    if ( v13 != (T_ATTACK_PL|T_ATTACK) )
    {
      if ( v13 == 8 || v13 == 9 )
      {
        if ( this->action_714.rno1_C == 2 )
          goto LABEL_72;
      }
      else if ( v13 != T_GIVE_ITEM )
      {
LABEL_72:
        this->action_714.type_4 = T_GIVE_ITEM;
        this->action_714.rno0_8 = T_GIVE_ITEM;
        *(_WORD *)&this->action_714.rno2_D = 0;
        this->action_714.rno1_C = 0;
      }
    }
    this->analysis_738.status_1C &= ~8u;
    goto LABEL_89;
  }
  if ( this->r_no_0_FC == 4 )
  {
    this->action_714.type_4 = T_EM_DAMAGE;
    this->action_714.rno0_8 = T_EM_DAMAGE;
LABEL_8:
    this->action_714.rno1_C = 0;
    *(_WORD *)&this->action_714.rno2_D = 0;
    goto LABEL_9;
  }
  if ( this->action_714.type_4 != (T_ATTACK_PL|T_ATTACK) )
  {
    this->action_714.type_4 = T_ATTACK_PL|T_ATTACK;
    this->action_714.rno0_8 = T_ATTACK_PL|T_ATTACK;
    goto LABEL_8;
  }
LABEL_9:
  this->status_760 &= ~1u;
  this->analysis_738.status_1C &= ~4u;
LABEL_89:
  v22 = this->pos_94.y - pPL->pos_94.y;
  v16 = v22;
  if ( v22 < 0.0 )
    v16 = -v16;
  v23 = v16;
  if ( v23 >= 1000.0 || (playerHpCur_4FB4 = pG->playerHpCur_4FB4, playerHpCur_4FB4 <= 0) )
  {
    this->m_LeonHp_978 = pG->playerHpCur_4FB4;
  }
  else
  {
    if ( playerHpCur_4FB4 > (int)this->m_LeonHp_978 )
      this->m_LeonHp_978 = playerHpCur_4FB4;
    if ( pG->playerHpCur_4FB4 < (int)this->m_LeonHp_978 && !this->m_okTime_97B )
      this->m_okTime_97B = 0x78;
    if ( this->m_okTime_97B == 0x5A )
      cVoice::set(&this->routine_424.voice_2AC, 0x69, 0x10u, 0x3C);
    if ( this->m_okTime_97B == 1 )
      this->m_LeonHp_978 = pG->playerHpCur_4FB4;
  }
  m_okTime_97B = this->m_okTime_97B;
  if ( m_okTime_97B )
    this->m_okTime_97B = m_okTime_97B - 1;
  if ( this->thankCtr_764 == 1 )
  {
    v19 = Rnd();
    p_voice_2AC = &this->routine_424.voice_2AC;
    if ( (v19 & 0x30) != 0 )
      cVoice::set(p_voice_2AC, 0x6A, 7u, 0x3C);
    else
      cVoice::set(p_voice_2AC, 0x6B, 8u, 0x3C);
  }
  thankCtr_764 = this->thankCtr_764;
  if ( thankCtr_764 )
    this->thankCtr_764 = thankCtr_764 - 1;
}
// 4E8DBC: variable 'v12' is possibly undefined

//======================================================================
// cRoutine::moveWepFire
// FO: 0x004E7290 | RVA: 0x004E7E90 | VA: 0x008E7E90 | address: VERIFIED
// 1.1.0 FO: 0x004E8500 | RVA: 0x004E9100 | VA: 0x008E9100 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveWepFire(cRoutine *this)
{
  cEm *pEm_0; // eax
  cEm *pTarget_2E8; // ecx
  cEm *v4; // ecx
  double v5; // st7
  cEm *v6; // eax
  int v7; // eax
  cEm *v8; // ecx
  float v9; // [esp+14h] [ebp-14h]
  float v10; // [esp+14h] [ebp-14h]
  Vec a_b; // [esp+18h] [ebp-10h] BYREF

  if ( (dword_87D280 & 1) == 0 )
  {
    dword_87D280 |= 1u;
    flt_87D27C = 0.19634955;
  }
  pEm_0 = this->pEm_0;
  switch ( this->pEm_0->r_no_1_FD )
  {
    case 0u:
      pTarget_2E8 = this->pTarget_2E8;
      if ( !pTarget_2E8 )
        goto LABEL_7;
      PSVECSubtract(&pTarget_2E8->childParts_F4->cModel::world_70, &pEm_0->childParts_F4->cModel::world_70, &a_b);
      this->wepAngX_298 = VecElevation(&a_b);
      cMot3::set(
        &this->mot3_4,
        this->pEm_0,
        (uint32_t)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x1D),
        (uint32_t)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x20),
        (uint32_t)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x21),
        0,
        3u,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        0);
      this->pEm_0->r_no_1_FD = 1;
      goto LABEL_6;
    case 1u:
LABEL_6:
      cMot3::move(&this->mot3_4, this->wepAngX_298);
      v4 = this->pTarget_2E8;
      if ( v4 )
      {
        v9 = Muku(&this->pEm_0->pos_94, &v4->pos_94, this->pEm_0->ang_A0.y, 0.39269909);
        this->pEm_0->ang_A0.y = this->pEm_0->ang_A0.y + v9;
        cModel::motionMove(this->pEm_0);
        v5 = v9;
        if ( v9 < 0.0 )
          v5 = -v5;
        v10 = v5;
        if ( flt_87D27C > (double)v10 )
          this->pEm_0->r_no_1_FD = 2;
      }
      else
      {
LABEL_7:
        this->flag_2A8 |= 1u;
        this->intLevel_2A0 = IL_LOW;
      }
      return;
    case 2u:
      if ( !isTarget(this->pTarget_2E8, pEm_0) )
      {
        v6 = this->pTarget_2E8;
        if ( v6 && v6->hp_324 <= 0 )
        {
          v7 = ++this->m_ShootDown_2EC;
          if ( v7 == 0xA )
          {
            cVoice::set(&this->voice_2AC, 0x71, 0xEu, 0x3C);
          }
          else if ( v7 == 0x1E )
          {
            cVoice::set(&this->voice_2AC, 0x72, 0xFu, 0x3C);
          }
        }
        v8 = this->pEm_0;
        this->pTarget_2E8 = 0;
        cModel::motionMove(v8);
LABEL_27:
        *(_DWORD *)&this->pEm_0->r_no_0_FC = 0xB;
        return;
      }
      if ( ++this->bulletNum_2B8 > 0xAu )
      {
        cModel::motionSet(
          this->pEm_0,
          (uint16_t *)((char *)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x35)),
          0xAu,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        this->bulletNum_2B8 = 0;
      }
      else
      {
        cMot3::set(
          &this->mot3_4,
          this->pEm_0,
          (uint32_t)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x32),
          (uint32_t)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x33),
          (uint32_t)this->pEm_0->pFile_380 + *((_DWORD *)this->pEm_0->pFile_380 + 0x34),
          0,
          3u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        cRoutine::shot(this);
      }
      this->pEm_0->r_no_1_FD = 3;
LABEL_24:
      if ( this->bulletNum_2B8 )
        cMot3::move(&this->mot3_4, this->wepAngX_298);
      if ( cModel::motionMove(this->pEm_0) )
        goto LABEL_27;
      return;
    case 3u:
      goto LABEL_24;
    default:
      return;
  }
}
// 87D27C: using guessed type float flt_87D27C;
// 87D280: using guessed type int dword_87D280;

//======================================================================
// cRoutine::setItem
// FO: 0x004E7600 | RVA: 0x004E8200 | VA: 0x008E8200 | address: VERIFIED
// 1.1.0 FO: 0x004E8870 | RVA: 0x004E9470 | VA: 0x008E9470 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::setItem(cRoutine *this)
{
  cObj *v2; // eax
  cObjLuisItem *v3; // edi
  cParts *PartsPtr; // eax
  float ang; // [esp+0h] [ebp-Ch]

  v2 = cManager_cObj_::create(&ObjMgr, 0x1E);
  ang = this->pEm_0->ang_A0.y;
  v3 = (cObjLuisItem *)v2;
  PartsPtr = cModel::getPartsPtr(this->pEm_0, 0xA);
  cObjLuisItem::init(v3, &PartsPtr->world_70, ang);
}

//======================================================================
// cAction::move11cBegin
// FO: 0x004E7640 | RVA: 0x004E8240 | VA: 0x008E8240 | address: VERIFIED
// 1.1.0 FO: 0x004E88B0 | RVA: 0x004E94B0 | VA: 0x008E94B0 | code: same
// called by: cAction::move
//======================================================================
void __thiscall cAction::move11cBegin(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  cSubLuis *pEm_0; // edi

  pEm_0 = (cSubLuis *)this->pEm_0;
  if ( this->rno1_C )
  {
    if ( this->rno1_C != 1 )
      return;
  }
  else
  {
    if ( (this->status_20 & 1) != 0 )
    {
      this->status_20 |= 2u;
      return;
    }
    this->status_20 |= 1u;
    cRoutine::set(routine, T_FOOTWORK);
    *(_WORD *)&this->rno1_C = 1;
  }
  switch ( this->rno2_D )
  {
    case 0xF0u:
      cSubLuis::neckSet(pEm_0, -1.3962635, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF1u:
      cSubLuis::neckSet(pEm_0, -1.0471976, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF2u:
      cSubLuis::neckSet(pEm_0, -0.69813174, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF3u:
      cSubLuis::neckSet(pEm_0, -0.34906587, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF4u:
      cSubLuis::neckSet(pEm_0, -0.17453294, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF5u:
      cSubLuis::neckSet(pEm_0, -0.087266468, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF6u:
      cSubLuis::neckSet(pEm_0, -0.034906585, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF7u:
      cSubLuis::neckSet(pEm_0, -0.017453292, 3.1415927);
      ++this->rno2_D;
      break;
    case 0xF8u:
      this->status_20 |= 2u;
      ++this->rno2_D;
      this->rno1_C = 2;
      break;
    default:
      pEm_0->neckY_988 = Muku2(pEm_0->neckY_988, -1.5707964, 3.1415927) + pEm_0->neckY_988;
      pEm_0->status_760 |= 8u;
      ++this->rno2_D;
      break;
  }
}

//======================================================================
// cAnalysis::move
// FO: 0x004E78D0 | RVA: 0x004E84D0 | VA: 0x008E84D0 | address: VERIFIED
// 1.1.0 FO: 0x004E8B40 | RVA: 0x004E9740 | VA: 0x008E9740 | code: same
// called by: cSubLuis::move
//======================================================================
void __thiscall cAnalysis::move(cAnalysis *this)
{
  cEm *pEmNear_14; // esi
  cEm *v3; // ebx
  cEm *v4; // eax
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  GLOBAL_WK *v10; // ebx
  double v11; // st7
  float Distance; // [esp+18h] [ebp-4h]
  float src; // [esp+18h] [ebp-4h]
  float v14; // [esp+18h] [ebp-4h]
  float v15; // [esp+18h] [ebp-4h]
  float v16; // [esp+18h] [ebp-4h]

  this->time_C = pG->deltaTime_70 + this->time_C;
  pEmNear_14 = this->pEmNear_14;
  v3 = pEm10Rck;
  if ( pEmNear_14 && !isTarget(pEmNear_14, this->pEm_0) )
    this->pEmNear_14 = 0;
  if ( v3 )
  {
    if ( isTarget(v3, this->pEm_0) )
    {
      Distance = GetDistance(&this->pEm_0->pos_94, &v3->pos_94);
      v4 = this->pEmNear_14;
      if ( !v4 || GetDistance(&this->pEm_0->pos_94, &v4->pos_94) > (double)Distance )
      {
        this->pEmNear_14 = v3;
        this->pEmNearDist_18 = Distance;
      }
    }
  }
  v5 = this->pEm_0->pos_94.x - pPL->pos_94.x;
  v6 = v5 * v5;
  v7 = this->pEm_0->pos_94.y - pPL->pos_94.y;
  v8 = v6;
  v9 = this->pEm_0->pos_94.z - pPL->pos_94.z;
  src = v7 * v7 + v8 + v9 * v9;
  this->plDist_8 = SQRTF(src);
  cAnalysis::aimCheck(this);
  v10 = pG;
  if ( !((int)this->time_C % 0x708) && (int)(pG->deltaTime_70 + this->time_C) % 0x708 )
  {
    this->status_1C |= 8u;
    v10 = pG;
  }
  switch ( greThrowCheck() )
  {
    case 0xD:
      v11 = 0.0;
      if ( this->grenadeTimer_10 < 0.0 )
        goto LABEL_26;
      v16 = v10->deltaTime_70 + this->grenadeTimer_10;
      this->grenadeTimer_10 = v16;
      if ( v16 > 1.0 )
        this->status_1C |= 0x10u;
      break;
    case 0x13:
      v11 = 0.0;
      if ( this->grenadeTimer_10 < 0.0 )
        goto LABEL_26;
      v14 = v10->deltaTime_70 + this->grenadeTimer_10;
      this->grenadeTimer_10 = v14;
      if ( v14 > 30.0 )
        this->status_1C |= 0x10u;
      break;
    case 0x16:
    case 0x17:
      v11 = 0.0;
      if ( this->grenadeTimer_10 < 0.0 )
        goto LABEL_26;
      v15 = v10->deltaTime_70 + this->grenadeTimer_10;
      this->grenadeTimer_10 = v15;
      if ( v15 > 5.0 )
        this->status_1C |= 0x10u;
      break;
    default:
      if ( this->grenadeTimer_10 >= -5.0 )
      {
        v11 = this->grenadeTimer_10 - v10->deltaTime_70;
LABEL_26:
        this->grenadeTimer_10 = v11;
      }
      else if ( (this->status_1C & 0x10) != 0 )
      {
        this->status_1C &= ~0x10u;
      }
      break;
  }
}

//======================================================================
// cSubLuis::equipWeapon
// FO: 0x004E7BE0 | RVA: 0x004E87E0 | VA: 0x008E87E0 | address: VERIFIED
// 1.1.0 FO: 0x004E8E50 | RVA: 0x004E9A50 | VA: 0x008E9A50 | code: same
// called by: LuisInit
//======================================================================
void __thiscall cSubLuis::equipWeapon(cSubLuis *this)
{
  cObj *Back; // eax
  cEm *pEm_408; // ecx
  cParts *PartsPtr; // eax
  cObj *pWep_75C; // edx
  cParts *childParts_F4; // ecx
  cObj *v7; // ecx
  Vec a4; // [esp+8h] [ebp-1Ch] BYREF
  Vec a5; // [esp+14h] [ebp-10h] BYREF

  Back = cManager_cObj_::createBack(&ObjMgr, 0xB);
  pEm_408 = this->pEm_408;
  this->pWep_75C = Back;
  cModel::modelInit(
    Back,
    (cModelData *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0xE)),
    (uint32_t)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0xF));
  this->pWep_75C->atari_2B4.m_flag_1A &= 0xFCFFu;
  PartsPtr = cModel::getPartsPtr(this, 0xA);
  pWep_75C = this->pWep_75C;
  a4.x = 0.0;
  childParts_F4 = pWep_75C->childParts_F4;
  a4.y = 0.0;
  a4.z = 0.0;
  childParts_F4->pParent_6C = PartsPtr;
  v7 = this->pWep_75C;
  a5.x = 500.0;
  a5.y = 0.0;
  a5.z = 0.0;
  cLightInfo::init2(&v7->LightInfo_164, 1u, 1, &a4, &a5, 1u);
  LODWORD(this->pWep_75C[1].mat_C[1][1]) = this;
}

//======================================================================
// newSubLuis_4E88E0
// FO: 0x004E7CE0 | RVA: 0x004E88E0 | VA: 0x008E88E0 | address: VERIFIED
// 1.1.0 FO: 0x004E8F50 | RVA: 0x004E9B50 | VA: 0x008E9B50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cSubLuis *__stdcall newSubLuis_4E88E0(cSubLuis *a1)
{
  if ( a1 )
    return cSubLuis::cSubLuis(a1);
  else
    return 0;
}

//======================================================================
// cObjLuisItem::cObjLuisItem
// FO: 0x004E7D00 | RVA: 0x004E8900 | VA: 0x008E8900 | address: VERIFIED
// 1.1.0 FO: 0x004E8F70 | RVA: 0x004E9B70 | VA: 0x008E9B70 | code: same
// called by: nobody found
//======================================================================
cObjLuisItem *__stdcall cObjLuisItem::cObjLuisItem(cObjLuisItem *a1)
{
  if ( !a1 )
    return 0;
  cObj::cObj(a1);
  a1->__vftable = &cObjLuisItem::`vftable';
  return a1;
}

//======================================================================
// LuisInit
// FO: 0x004E7D30 | RVA: 0x004E8930 | VA: 0x008E8930 | address: VERIFIED
// 1.1.0 FO: 0x004E8FA0 | RVA: 0x004E9BA0 | VA: 0x008E9BA0 | code: same
// address taken by: prologPl_luis
//======================================================================
void __cdecl LuisInit(cSubLuis *a1)
{
  cSubLuis *v1; // esi

  if ( a1 )
    v1 = cSubLuis::cSubLuis(a1);
  else
    v1 = 0;
  cSubLuis::modelSet(v1);
  cSubLuis::init(v1);
  cSubLuis::equipWeapon(v1);
}

//======================================================================
// cRoutine::moveThrowItem
// FO: 0x004E7D70 | RVA: 0x004E8970 | VA: 0x008E8970 | address: VERIFIED
// 1.1.0 FO: 0x004E8FE0 | RVA: 0x004E9BE0 | VA: 0x008E9BE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoutine::moveThrowItem(cRoutine *this)
{
  cEm *pEm_0; // ecx
  int v3; // ecx
  cObj *v4; // eax
  cObjLuisItem *v5; // edi
  cParts *PartsPtr; // eax
  float a4; // [esp+4h] [ebp-Ch]

  pEm_0 = this->pEm_0;
  if ( pEm_0->r_no_1_FD )
  {
    if ( pEm_0->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm_0,
      (uint16_t *)((char *)pEm_0->pFile_380 + *((_DWORD *)pEm_0->pFile_380 + 0x3E)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    cVoice::set(&this->voice_2AC, 0x68, 1u, 0x3C);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( MotionCheckCrossFrame(&this->pEm_0->Motion_1D8, 18.0) )
  {
    v4 = cManager_cObj_::create(&ObjMgr, 0x1E);
    a4 = this->pEm_0->ang_A0.y;
    v5 = (cObjLuisItem *)v4;
    PartsPtr = cModel::getPartsPtr(this->pEm_0, 0xA);
    cObjLuisItem::init(v5, &PartsPtr->world_70, a4);
  }
  if ( this->pEm_0->Motion_1D8.Seq_frame_B8 <= 30.0 )
    *(float *)(v3 + 0xA4) = Muku(&this->pEm_0->pos_94, &pPL->pos_94, this->pEm_0->ang_A0.y, 0.31415927)
                          + *(float *)(v3 + 0xA4);
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = IL_LOW;
  }
}
// 4E9CBE: variable 'v3' is possibly undefined

//======================================================================
// cAction::move
// FO: 0x004E7EC0 | RVA: 0x004E8AC0 | VA: 0x008E8AC0 | address: VERIFIED
// 1.1.0 FO: 0x004E9130 | RVA: 0x004E9D30 | VA: 0x008E9D30 | code: same
// called by: cSubLuis::move
//======================================================================
void __thiscall cAction::move(cAction *this, cAnalysis *analysis, cRoutine *routine)
{
  switch ( this->rno0_8 )
  {
    case 0:
      if ( !this->rno1_C )
      {
        cRoutine::set(routine, T_FOOTWORK);
        this->rno1_C = 1;
      }
      break;
    case 1:
      cAction::moveAttack(this, analysis, routine);
      break;
    case 2:
      cAction::moveChasePl(this, analysis, routine);
      break;
    case 3:
      cAction::moveGo2F(this, analysis, routine);
      break;
    case 4:
      cAction::moveAttackPl(this, analysis, routine);
      break;
    case 5:
      if ( this->rno1_C )
      {
        if ( (routine->flag_2A8 & 1) != 0 )
        {
          this->type_4 = T_STAY;
          this->rno0_8 = T_STAY;
          *(_WORD *)&this->rno2_D = 0;
          this->rno1_C = 0;
        }
      }
      else
      {
        cRoutine::set(routine, T_DAMAGE);
        this->rno1_C = 1;
      }
      break;
    case 7:
      cAction::moveGiveItem(this, analysis, routine);
      break;
    case 8:
      cAction::moveDown(this, analysis, routine);
      break;
    case 9:
      cAction::moveUp(this, analysis, routine);
      break;
    case 0xA:
      cAction::moveAvoid(this, analysis, routine);
      break;
    case 0xB:
      cAction::move11cBegin(this, analysis, routine);
      break;
    case 0xC:
      cAction::moveEscRack(this, analysis, routine);
      break;
    default:
      return;
  }
}

//======================================================================
// luisItemInit
// FO: 0x004E8090 | RVA: 0x004E8C90 | VA: 0x008E8C90 | address: VERIFIED
// 1.1.0 FO: 0x004E9300 | RVA: 0x004E9F00 | VA: 0x008E9F00 | code: same
// address taken by: prologPl_luis
//======================================================================
cObj *__cdecl luisItemInit(cObj *a1)
{
  cObj *result; // eax

  if ( a1 )
  {
    result = cObj::cObj(a1);
    a1->__vftable = &cObjLuisItem::`vftable';
  }
  return result;
}

//======================================================================
// prologPl_luis
// FO: 0x004E80C0 | RVA: 0x004E8CC0 | VA: 0x008E8CC0 | address: VERIFIED
// 1.1.0 FO: 0x004E9330 | RVA: 0x004E9F30 | VA: 0x008E9F30 | code: same
// called by: nobody found
//======================================================================
void prologPl_luis()
{
  EmInitFunc = (void (__cdecl *)(cEm *))LuisInit;
  ObjInitFunc[0x1E] = (void (__cdecl *)(cObj *))luisItemInit;
}

//======================================================================
// cRoutine::move
// FO: 0x004E80E0 | RVA: 0x004E8CE0 | VA: 0x008E8CE0 | address: VERIFIED
// 1.1.0 FO: 0x004E9350 | RVA: 0x004E9F50 | VA: 0x008E9F50 | code: same
// called by: cSubLuis::move
//======================================================================
bool __thiscall cRoutine::move(cRoutine *this)
{
  cEm *pEm_0; // ecx
  uint8_t r_no_0_FC; // al
  int time_4; // eax
  int i; // esi

  pEm_0 = this->pEm_0;
  r_no_0_FC = pEm_0->r_no_0_FC;
  if ( r_no_0_FC == 4 )
    ((void (*)(void))LODWORD(pEm_0[1].yarare_344.cross_C.x))();
  else
    funcs_8E9F75[r_no_0_FC](this);
  if ( this->voice_2AC.rno0_0 == 1 )
  {
    time_4 = this->voice_2AC.time_4;
    this->voice_2AC.time_4 = time_4 - 1;
    if ( time_4 < 0 )
    {
      this->voice_2AC.rno0_0 = 0;
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
    }
  }
  return 1;
}
// 827FD8: using guessed type void (__thiscall *funcs_8E9F75[4])(cRoutine *this);

//======================================================================
// cSubLuis::move
// FO: 0x004E8160 | RVA: 0x004E8D60 | VA: 0x008E8D60 | address: VERIFIED
// 1.1.0 FO: 0x004E93D0 | RVA: 0x004E9FD0 | VA: 0x008E9FD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubLuis::move(cSubLuis *this)
{
  pG->Flags_STATUS_1_5020[0] &= ~STA_TAKEAWAY;
  pG->Flags_STATUS_2_5024[0] &= ~STA_SUB_CATCHED;
  cSubLuis::damageCheck(this);
  cAnalysis::move(&this->analysis_738);
  cSubLuis::think(this);
  cAction::move(&this->action_714, &this->analysis_738, &this->routine_424);
  cRoutine::move(&this->routine_424);
  cSubLuis::moveEye(this);
  cSubLuis::neckMove(this);
  cModel::partsWorldCalc(this);
  PlClothMoveLuis(this, &pCloth1, 1);
  EmAtCheck(this);
  cSatMgr::check(&SatMgr, this, 0);
  cAtariInfo::move(&this->atari_2B4);
  PartsWorldPosCalc(this);
  cSubLuis::seqSeCtrl(this);
}

