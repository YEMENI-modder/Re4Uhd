// pl_subleon/pl_subleon.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 59 | FO 0x004DFA00 .. 0x004E29C0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__thiscall *funcs_8E476C[4])(cRoutineLeon *this) = // EXE VA 0x00C246D4 (1.1.0: 0x00C27F3C) VERIFIED
{
  &cRoutineLeon::moveFootwork,
  &cRoutineLeon::moveDamage,
  &cRoutineLeon::moveDie,
  &cRoutineLeon::moveEvent_nullsub
}; // weak
float flt_87D240; // weak | EXE VA 0x00C799C0 (1.1.0: 0x00C7D240) VERIFIED
int dword_87D244; // weak | EXE VA 0x00C799C4 (1.1.0: 0x00C7D244) VERIFIED
int dword_87D248; // weak | EXE VA 0x00C799C8 (1.1.0: 0x00C7D248) VERIFIED
int dword_87D24C; // weak | EXE VA 0x00C799CC (1.1.0: 0x00C7D24C) VERIFIED
float flt_87D250; // weak | EXE VA 0x00C799D0 (1.1.0: 0x00C7D250) VERIFIED
int dword_87D254; // weak | EXE VA 0x00C799D4 (1.1.0: 0x00C7D254) VERIFIED
Vec stru_87D258; // EXE VA 0x00C799D8 (1.1.0: 0x00C7D258) VERIFIED

//======================================================================
// cSubSubLeon::modelSet
// FO: 0x004DFA00 | RVA: 0x004E0600 | VA: 0x008E0600 | address: VERIFIED
// 1.1.0 FO: 0x004E0C70 | RVA: 0x004E1870 | VA: 0x008E1870 | code: same
// called by: SubLeonInit
// call: __thiscall
//======================================================================
void cSubSubLeon::modelSet(cSubSubLeon *this)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 4)),
          (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5)) )
    cLog::err_nullsubver(0, 0, "cSubSubLeon::init() failed.");
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 7)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 6));
  if ( modelInfo )
    cModel::addModel(this, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 8)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0xA));
  if ( modelInfo2 )
    cModel::addModel(this, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 9)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0xA));
  if ( modelInfo3 )
    cModel::addModel(this, modelInfo3);
}

//======================================================================
// cRoutineLeon::moveFootwork
// FO: 0x004DFB10 | RVA: 0x004E0710 | VA: 0x008E0710 | address: VERIFIED
// 1.1.0 FO: 0x004E0D80 | RVA: 0x004E1980 | VA: 0x008E1980 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveFootwork(cRoutineLeon *this)
{
  cEm *pEm;

  pEm = this->pEm_0;
  if ( !pEm->r_no_1_FD )
  {
    cModel::motionSet(
      pEm,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  cModel::motionMove(this->pEm_0);
}

//======================================================================
// cRoutineLeon::moveDie
// FO: 0x004DFB60 | RVA: 0x004E0760 | VA: 0x008E0760 | address: VERIFIED
// 1.1.0 FO: 0x004E0DD0 | RVA: 0x004E19D0 | VA: 0x008E19D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveDie(cRoutineLeon *this)
{
  cEm *pEm;
  cParts *PartsPtr;
  uint8_t id2;

  pEm = this->pEm_0;
  if ( pEm->r_no_1_FD )
  {
    if ( pEm->r_no_1_FD == 1 )
    {
      if ( cModel::motionMove(pEm) )
        this->pEm_0->r_no_1_FD = 2;
    }
    else if ( pEm->r_no_1_FD == 2 )
    {
      cModel::motionMove(pEm);
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x28)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    id2 = this->pEm_0->id_100;
    PartsPtr = cModel::getPartsPtr(this->pEm_0, 4);
    SndCall(1u, 5u, &PartsPtr->world_70, id2, 0, 0);
    this->pEm_0->m_DmgInfo_328.m_Timer_5 |= 0x80u;
    this->pEm_0->atari_2B4.m_parts_no_18 = 4;
    this->pEm_0->r_no_1_FD = 1;
  }
}

//======================================================================
// cRoutineLeon::set
// FO: 0x004DFC60 | RVA: 0x004E0860 | VA: 0x008E0860 | address: VERIFIED
// 1.1.0 FO: 0x004E0ED0 | RVA: 0x004E1AD0 | VA: 0x008E1AD0 | code: same
// called by: cActionLeon::move, cActionLeon::moveAttack
// call: __thiscall
//======================================================================
bool cRoutineLeon::set(cRoutineLeon *this, cRoutineLeon::TYPE type)
{
  int v2;
  int intLevel;
  bool result;

  switch ( type )
  {
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xB:
      v2 = 0;
      goto LABEL_5;
    case 1:
      v2 = 2;
      goto LABEL_5;
    case 0xA:
      v2 = 1;
LABEL_5:
      intLevel = this->intLevel_2A0;
      if ( v2 <= intLevel )
      {
        if ( v2 == intLevel )
        {
          this->pEm_0->r_no_0_FC = type;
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
        this->intStack_2A4[intLevel] = this->pEm_0->r_no_0_FC;
        this->intLevel_2A0 = v2;
        this->pEm_0->r_no_0_FC = type;
        this->pEm_0->r_no_3_FF = 0;
        this->pEm_0->r_no_2_FE = 0;
        this->pEm_0->r_no_1_FD = 0;
        this->flag_2A8 &= ~1u;
        result = 1;
      }
      break;
    default:
      cLog::err_nullsubver(0, 0, "SUBLEON: unknnown routine was set %d", type);
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// cRoutineLeon::end
// FO: 0x004DFDA0 | RVA: 0x004E09A0 | VA: 0x008E09A0 | address: VERIFIED
// 1.1.0 FO: 0x004E1010 | RVA: 0x004E1C10 | VA: 0x008E1C10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::end(cRoutineLeon *this)
{
  this->flag_2A8 |= 1u;
  this->intLevel_2A0 = 0;
}

//======================================================================
// cRoutineLeon::eor
// FO: 0x004DFDC0 | RVA: 0x004E09C0 | VA: 0x008E09C0 | address: VERIFIED
// 1.1.0 FO: 0x004E1030 | RVA: 0x004E1C30 | VA: 0x008E1C30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cRoutineLeon::eor(cRoutineLeon *this)
{
  return this->flag_2A8 & 1;
}

//======================================================================
// cActionLeon::init
// FO: 0x004DFDD0 | RVA: 0x004E09D0 | VA: 0x008E09D0 | address: VERIFIED
// 1.1.0 FO: 0x004E1040 | RVA: 0x004E1C40 | VA: 0x008E1C40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cActionLeon::init(cActionLeon *this, cEm *pEm)
{
  this->rno1_C = 0;
  this->pEm_0 = pEm;
  *(uint16_t *)&this->rno2_D = 0;
  this->rno0_8 = 1;
  this->type_4 = 1;
}

//======================================================================
// cActionLeon::moveAttack
// FO: 0x004DFE00 | RVA: 0x004E0A00 | VA: 0x008E0A00 | address: VERIFIED
// 1.1.0 FO: 0x004E1070 | RVA: 0x004E1C70 | VA: 0x008E1C70 | code: same
// called by: cActionLeon::move
// call: __thiscall
//======================================================================
void cActionLeon::moveAttack(
        cActionLeon *this,
        $37BF26A0097DC6062FD877C6EFD97440 *analysis,
        cRoutineLeon *routine)
{
  int intLevel;
  int intLevel2;
  uint8_t rndRet;
  uint32_t work;
  int intLevel3;
  cEm *em;
  cEm *pTarget;
  int intLevel4;

  switch ( this->rno1_C )
  {
    case 0:
      if ( *((uint32_t *)analysis + 5) )
      {
        intLevel = routine->intLevel_2A0;
        if ( intLevel >= 0 )
        {
          if ( intLevel )
          {
LABEL_7:
            routine->pTarget_2DC = (cEm *)analysis[5];
            this->rno1_C = 1;
            return;
          }
        }
        else
        {
          routine->intStack_2A4[intLevel] = routine->pEm_0->r_no_0_FC;
          routine->intLevel_2A0 = 0;
        }
        routine->pEm_0->r_no_0_FC = 8;
        routine->pEm_0->r_no_3_FF = 0;
        routine->pEm_0->r_no_2_FE = 0;
        routine->pEm_0->r_no_1_FD = 0;
        routine->flag_2A8 &= ~1u;
        goto LABEL_7;
      }
      if ( this->pEm_0->r_no_0_FC )
        cRoutineLeon::set(routine, (cRoutineLeon::TYPE)0);
      return;
    case 1:
      if ( (routine->flag_2A8 & 1) != 0 )
        this->rno1_C = 2;
      return;
    case 2:
      intLevel2 = routine->intLevel_2A0;
      if ( intLevel2 >= 0 )
      {
        if ( intLevel2 )
          goto LABEL_16;
      }
      else
      {
        routine->intStack_2A4[intLevel2] = routine->pEm_0->r_no_0_FC;
        routine->intLevel_2A0 = 0;
      }
      routine->pEm_0->r_no_0_FC = 9;
      routine->pEm_0->r_no_3_FF = 0;
      routine->pEm_0->r_no_2_FE = 0;
      routine->pEm_0->r_no_1_FD = 0;
      routine->flag_2A8 &= ~1u;
LABEL_16:
      rndRet = Rnd();
      this->rno1_C = 3;
      this->work_10[0] = rndRet % 0x14;
      return;
    case 3:
      work = this->work_10[0];
      if ( work )
      {
        this->work_10[0] = work - 1;
        return;
      }
      if ( *((uint32_t *)analysis + 5) )
      {
        intLevel3 = routine->intLevel_2A0;
        if ( intLevel3 >= 1 )
        {
          if ( intLevel3 != 1 )
          {
LABEL_24:
            routine->pTarget_2DC = (cEm *)analysis[5];
            this->rno1_C = 4;
            return;
          }
        }
        else
        {
          routine->intStack_2A4[intLevel3] = routine->pEm_0->r_no_0_FC;
          routine->intLevel_2A0 = 1;
        }
        routine->pEm_0->r_no_0_FC = 0xA;
        routine->pEm_0->r_no_3_FF = 0;
        routine->pEm_0->r_no_2_FE = 0;
        routine->pEm_0->r_no_1_FD = 0;
        routine->flag_2A8 &= ~1u;
        goto LABEL_24;
      }
      routine->pTarget_2DC = 0;
      return;
    case 4:
      if ( (routine->flag_2A8 & 1) == 0 )
        return;
      em = (cEm *)*((uint32_t *)analysis + 5);
      if ( !em )
      {
        intLevel4 = routine->intLevel_2A0;
        routine->pTarget_2DC = 0;
        if ( intLevel4 >= 0 )
        {
          if ( intLevel4 )
          {
LABEL_40:
            this->rno1_C = 5;
            return;
          }
        }
        else
        {
          routine->intStack_2A4[intLevel4] = routine->pEm_0->r_no_0_FC;
          routine->intLevel_2A0 = 0;
        }
        routine->pEm_0->r_no_0_FC = 0xB;
        routine->pEm_0->r_no_3_FF = 0;
        routine->pEm_0->r_no_2_FE = 0;
        routine->pEm_0->r_no_1_FD = 0;
        routine->flag_2A8 &= ~1u;
        goto LABEL_40;
      }
      if ( em != routine->pTarget_2DC && *((float *)analysis + 6) < 2000.0 )
        routine->pTarget_2DC = em;
      pTarget = routine->pTarget_2DC;
      if ( !pTarget || (pTarget->be_flag_4 & 0x201) != 1 || pTarget->hp_324 <= 0 )
        routine->pTarget_2DC = (cEm *)analysis[5];
      this->rno1_C = 3;
      this->work_10[0] = Rnd() % 0x14;
      return;
    case 5:
      if ( (routine->flag_2A8 & 1) != 0 )
        this->rno1_C = 0;
      return;
    default:
      return;
  }
}

//======================================================================
// cActionLeon::moveGo2F
// FO: 0x004E0180 | RVA: 0x004E0D80 | VA: 0x008E0D80 | address: VERIFIED
// 1.1.0 FO: 0x004E13F0 | RVA: 0x004E1FF0 | VA: 0x008E1FF0 | code: same
// called by: cActionLeon::move
// call: __thiscall
//======================================================================
void cActionLeon::moveGo2F(
        cActionLeon *this,
        $37BF26A0097DC6062FD877C6EFD97440 *analysis,
        cRoutineLeon *routine)
{
  int intLevel;

  if ( this->rno1_C )
  {
    if ( this->rno1_C == 1 && (routine->flag_2A8 & 1) != 0 )
    {
      routine->pos_2D0.x = 53360.0;
      routine->pos_2D0.y = 3500.0;
      routine->pos_2D0.z = 10540.0;
      this->rno1_C = 2;
    }
  }
  else
  {
    intLevel = routine->intLevel_2A0;
    if ( intLevel >= 0 )
    {
      if ( intLevel )
        return;
    }
    else
    {
      routine->intStack_2A4[intLevel] = routine->pEm_0->r_no_0_FC;
      routine->intLevel_2A0 = 0;
    }
    routine->pEm_0->r_no_0_FC = 6;
    routine->pEm_0->r_no_3_FF = 0;
    routine->pEm_0->r_no_2_FE = 0;
    routine->pEm_0->r_no_1_FD = 0;
    routine->flag_2A8 &= ~1u;
    routine->pos_2D0.x = 59750.0;
    routine->pos_2D0.y = 1563.0;
    routine->fwork_2C0[0] = 1000.0;
    routine->pos_2D0.z = 10540.0;
    this->rno1_C = 1;
  }
}

//======================================================================
// cActionLeon::set
// FO: 0x004E02A0 | RVA: 0x004E0EA0 | VA: 0x008E0EA0 | address: VERIFIED
// 1.1.0 FO: 0x004E1510 | RVA: 0x004E2110 | VA: 0x008E2110 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cActionLeon::set(cActionLeon *this, cActionLeon::TYPE type)
{
  cActionLeon::TYPE type2;

  if ( type == 4 || (type2 = this->type_4, type2 != 3) && type != type2 )
  {
    this->type_4 = type;
    this->rno0_8 = type;
    *(uint16_t *)&this->rno2_D = 0;
    this->rno1_C = 0;
  }
}

//======================================================================
// cAnalysisLeon::init
// FO: 0x004E02E0 | RVA: 0x004E0EE0 | VA: 0x008E0EE0 | address: VERIFIED
// 1.1.0 FO: 0x004E1550 | RVA: 0x004E2150 | VA: 0x008E2150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cAnalysisLeon::init($37BF26A0097DC6062FD877C6EFD97440 *this, cEm *pEm)
{
  *((float *)this + 6) = 0.0;
  *this = ($37BF26A0097DC6062FD877C6EFD97440)pEm;
  *((float *)this + 2) = 1000000.0;
  *((uint32_t *)this + 5) = 0;
  *((uint32_t *)this + 1) = 0;
  *((uint32_t *)this + 3) = 0;
}

//======================================================================
// cRoutineLeon::shot
// FO: 0x004E0310 | RVA: 0x004E0F10 | VA: 0x008E0F10 | address: VERIFIED
// 1.1.0 FO: 0x004E1580 | RVA: 0x004E2180 | VA: 0x008E2180 | code: same
// called by: cRoutineLeon::moveWepFire
// call: __thiscall
//======================================================================
void cRoutineLeon::shot(cRoutineLeon *this)
{
  cEm *pEm;
  int16_t hp;
  Vec pPos2;
  Vec a;

  if ( this->pTarget_2DC )
  {
    pEm = this->pEm_0;
    a.x = 0.0;
    a.y = 1600.0;
    a.z = 500.0;
    PSMTXMultVecSR(pEm->mat_C, &a, &a);
    PSVECAdd(&a, &this->pEm_0->pos_94, &a);
    pPos2 = cModel::getPartsPtr(this->pTarget_2DC, (uint8_t)this->pTarget_2DC->target_parts0_394)->world_70;
    hp = this->pEm_0->hp_324;
    this->pEm_0->hp_324 = 0;
    PlWepHitCheck2(0, &a, &pPos2, WEP_RED9, 0, 6000.0);
    this->pEm_0->hp_324 = hp;
    EstSet_0(
      (cModel *)LODWORD(this->pEm_0[1].yarare_344.offset_0.y),
      0xFFFFFFFF,
      0,
      0,
      1u,
      1u,
      ESP_CORE_FLAG_NONE,
      0xAu,
      0,
      0);
    SndCall(8u, 0, &this->pEm_0->childParts_F4->world_70, this->pEm_0->id_100, 0, 0);
  }
}

//======================================================================
// cSubSubLeon::seqSeCtrl_mb
// FO: 0x004E0470 | RVA: 0x004E1070 | VA: 0x008E1070 | address: VERIFIED
// 1.1.0 FO: 0x004E16E0 | RVA: 0x004E22E0 | VA: 0x008E22E0 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
void cSubSubLeon::seqSeCtrl_mb(cSubSubLeon *this)
{
  uint8_t v2;
  uint16_t call_no;
  int idx2;
  uint16_t blk;
  cParts *PartsPtr;
  uint8_t id2;

  v2 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    call_no = v2 - 1;
    switch ( v2 )
    {
      case 1:
      case 3:
        idx2 = 0x14;
        blk = 5;
        call_no += 7;
        break;
      case 2:
      case 4:
        idx2 = 0x18;
        blk = 5;
        call_no += 7;
        break;
      case 5:
      case 6:
        idx2 = 0;
        blk = 5;
        call_no += 7;
        break;
      default:
        idx2 = 0;
        blk = 8;
        break;
    }
    id2 = this->id_100;
    PartsPtr = cModel::getPartsPtr(this, idx2);
    SndCall(blk, call_no, &PartsPtr->world_70, id2, 0, 0);
    BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
  }
}

//======================================================================
// cSubSubLeon::endActionLeon
// FO: 0x004E0530 | RVA: 0x004E1130 | VA: 0x008E1130 | address: VERIFIED
// 1.1.0 FO: 0x004E17A0 | RVA: 0x004E23A0 | VA: 0x008E23A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubSubLeon::endActionLeon(cSubSubLeon *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0;
}

//======================================================================
// cAnalysisLeon_isTargetVisible_4E1140
// FO: 0x004E0540 | RVA: 0x004E1140 | VA: 0x008E1140 | address: VERIFIED
// 1.1.0 FO: 0x004E17B0 | RVA: 0x004E23B0 | VA: 0x008E23B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cAnalysisLeon::move, cRoutineLeon::moveWepFire
// call: bool __usercall cAnalysisLeon_isTargetVisible_4E1140@<al>(cEm *a1@<esi>, cEm *a2)
//======================================================================
bool cAnalysisLeon_isTargetVisible_4E1140(cEm *em, cEm *em2)
{
  return em
      && (em->be_flag_4 & 0x201) == 1
      && em->hp_324 > 0
      && em->id_100 >= 0x10u
      && !cEm::checkStatus(em, (EM_STATUS)(em->be_flag_4 & 0x201))
      && !cSatMgr::hitCheck(
            &EatMgr,
            &em2->childParts_F4->cModel::world_70,
            &em->childParts_F4->cModel::world_70,
            0,
            0,
            (SAT_TYPE)0,
            0x400000u);
}

//======================================================================
// bitset_clear_4E11E0
// FO: 0x004E05E0 | RVA: 0x004E11E0 | VA: 0x008E11E0 | address: VERIFIED
// 1.1.0 FO: 0x004E1850 | RVA: 0x004E2450 | VA: 0x008E2450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_clear_4E11E0(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_clear_4E1210
// FO: 0x004E0610 | RVA: 0x004E1210 | VA: 0x008E1210 | address: VERIFIED
// 1.1.0 FO: 0x004E1880 | RVA: 0x004E2480 | VA: 0x008E2480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_clear_4E1210(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// zeroInit_4E1240
// FO: 0x004E0640 | RVA: 0x004E1240 | VA: 0x008E1240 | address: VERIFIED
// 1.1.0 FO: 0x004E18B0 | RVA: 0x004E24B0 | VA: 0x008E24B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void zeroInit_4E1240(uint8_t *this)
{
  *this = 0;
}

//======================================================================
// zeroInit_4E1250
// FO: 0x004E0650 | RVA: 0x004E1250 | VA: 0x008E1250 | address: VERIFIED
// 1.1.0 FO: 0x004E18C0 | RVA: 0x004E24C0 | VA: 0x008E24C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void zeroInit_4E1250(uint8_t *this)
{
  *this = 0;
}

//======================================================================
// zeroInit_4E1260
// FO: 0x004E0660 | RVA: 0x004E1260 | VA: 0x008E1260 | address: VERIFIED
// 1.1.0 FO: 0x004E18D0 | RVA: 0x004E24D0 | VA: 0x008E24D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void zeroInit_4E1260(uint8_t *this)
{
  *this = 0;
}

//======================================================================
// cRoutineLeon::end_0
// FO: 0x004E0670 | RVA: 0x004E1270 | VA: 0x008E1270 | address: VERIFIED
// 1.1.0 FO: 0x004E18E0 | RVA: 0x004E24E0 | VA: 0x008E24E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::end_0(cRoutineLeon *this)
{
  this->flag_2A8 |= 1u;
  this->intLevel_2A0 = 0;
}

//======================================================================
// cSubSubLeon::cSubSubLeon_dtor_0
// FO: 0x004E0690 | RVA: 0x004E1290 | VA: 0x008E1290 | address: VERIFIED
// 1.1.0 FO: 0x004E1900 | RVA: 0x004E2500 | VA: 0x008E2500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubSubLeon::cSubSubLeon_dtor_0(cSubSubLeon *this)
{
  float y;

  y = this->m_Yarare_75C[0].cross_C.y;
  this->__vftable = &cSubSubLeon::`vftable';
  cObjMgr::destroy(&ObjMgr, (cObj *)LODWORD(y));
  pSUB = 0;
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubSubLeon_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cSubSubLeon::init
// FO: 0x004E06D0 | RVA: 0x004E12D0 | VA: 0x008E12D0 | address: VERIFIED
// 1.1.0 FO: 0x004E1940 | RVA: 0x004E2540 | VA: 0x008E2540 | code: same
// called by: SubLeonInit, cSubSubLeon::modelSet
// call: __thiscall
//======================================================================
void cSubSubLeon::init(cSubSubLeon *this)
{
  cEm *pEm;
  Vec vec2;
  Vec vec3;

  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  this->TevScaleGroup_12D = 1;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &vec2, &vec3, 0x40u);
  cAtariInfo::init0(&this->atari_2B4, 0.0, -200.0, 0.0, 300.0, 200.0, 400.0, 900.0, 1, 0x1000u, 0xAu);
  pEm = this->pEm_408;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_parts0_394 = 4;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts1_404 = 4;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  cEm::setStatus(this, EM_STATUS_LOCKOFF);
  this->be_flag_4 |= 0x2000000u;
  *((uint8_t *)this + 0x96E) = 5;
  *(uint32_t *)&this->hp_324 = 0x4B004B0;
  *((uint16_t *)this + 0x4B6) = pG->playerHpCur_4FB4;
  *((uint8_t *)this + 0x96F) = 0;
  this->m_Yarare_75C[0].radius_18 = 0.0;
  *((uint32_t *)this + 0x25F) = 0;
  this->set_395 = 0;
  YarareInit(this, 0.0, -30.0, 0.0, 150.0, 100.0, 2, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[0].height_1C, 0.0, 0.0, 0.0, 170.0, 120.0, 3, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[1].height_1C, -20.0, -300.0, 0.0, 120.0, 300.0, 0x13, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[2].height_1C, 20.0, -300.0, 0.0, 120.0, 300.0, 0x17, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[3].height_1C, 0.0, 0.0, 20.0, 140.0, 65.0, 5, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[4].height_1C, -20.0, -400.0, 0.0, 150.0, 400.0, 0x14, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[5].height_1C, 20.0, -400.0, 0.0, 150.0, 400.0, 0x18, 1u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[6].height_1C, -350.0, 0.0, 0.0, 100.0, 350.0, 9, 3u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[7].height_1C, 0.0, 0.0, 0.0, 100.0, 350.0, 0xF, 3u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[8].height_1C, -180.0, 0.0, 0.0, 120.0, 180.0, 8, 3u);
  YarareAdd(this, (YARARE_INFO *)&this->m_Yarare_75C[9].height_1C, 0.0, 0.0, 0.0, 120.0, 180.0, 0xE, 3u);
  MotionSetCore(
    this->pEm_408,
    &this->pEm_408->Motion_1D8,
    (uint16_t *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0x10)),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  cModel::motionMove(this);
}

//======================================================================
// cRoutineLeon::init
// FO: 0x004E0BF0 | RVA: 0x004E17F0 | VA: 0x008E17F0 | address: VERIFIED
// 1.1.0 FO: 0x004E1E60 | RVA: 0x004E2A60 | VA: 0x008E2A60 | code: same
// called by: cMot3_ctorWithRoutineLeon_4E2F60, cSubSubLeon::cSubSubLeon
// call: __thiscall
//======================================================================
void cRoutineLeon::init(cRoutineLeon *this, cEm *pEm)
{
  int intLevel;

  this->pEm_0 = pEm;
  pEm->r_no_3_FF = 0;
  this->pEm_0->r_no_2_FE = 0;
  this->pEm_0->r_no_1_FD = 0;
  this->pEm_0->r_no_0_FC = 0;
  intLevel = this->intLevel_2A0;
  *(uint16_t *)&this->intStack_2A4[1] = 0xFFFF;
  this->intStack_2A4[0] = 0xFF;
  this->bulletNum_2AC = 0;
  if ( intLevel >= 0 )
  {
    if ( intLevel )
      return;
  }
  else
  {
    this->intStack_2A4[intLevel] = this->pEm_0->r_no_0_FC;
    this->intLevel_2A0 = 0;
  }
  this->pEm_0->r_no_0_FC = 0;
  this->pEm_0->r_no_3_FF = 0;
  this->pEm_0->r_no_2_FE = 0;
  this->pEm_0->r_no_1_FD = 0;
  this->flag_2A8 &= ~1u;
}

//======================================================================
// cRoutineLeon::moveDamage
// FO: 0x004E0CB0 | RVA: 0x004E18B0 | VA: 0x008E18B0 | address: VERIFIED
// 1.1.0 FO: 0x004E1F20 | RVA: 0x004E2B20 | VA: 0x008E2B20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveDamage(cRoutineLeon *this)
{
  cEm *pEm;
  uint16_t *pMot;
  uint32_t *pFile;
  int v5;
  uint32_t motionMoveRet;

  pEm = this->pEm_0;
  pMot = 0;
  switch ( pEm->r_no_1_FD )
  {
    case 0:
      switch ( this->work_2B0[0] )
      {
        case 0:
          pFile = pEm->pFile_380;
          v5 = pFile[0x21];
          pEm->r_no_1_FD = 1;
          goto LABEL_12;
        case 1:
          pFile = pEm->pFile_380;
          v5 = pFile[0x22];
          pEm->r_no_1_FD = 1;
          goto LABEL_12;
        case 2:
          pFile = pEm->pFile_380;
          v5 = pFile[0x23];
          pEm->r_no_1_FD = 1;
          goto LABEL_12;
        case 3:
          pFile = pEm->pFile_380;
          v5 = pFile[0x24];
          pEm->r_no_1_FD = 1;
          goto LABEL_12;
        case 4:
          pFile = pEm->pFile_380;
          v5 = pFile[0x25];
          pEm->r_no_1_FD = 1;
          goto LABEL_12;
        case 5:
          pFile = pEm->pFile_380;
          v5 = pFile[0x26];
          pEm->r_no_1_FD = 1;
          goto LABEL_12;
        case 6:
          pFile = pEm->pFile_380;
          v5 = pFile[0x27];
          pEm->r_no_1_FD = 0xA;
          goto LABEL_12;
        case 7:
          pFile = pEm->pFile_380;
          v5 = pFile[0x29];
          pEm->r_no_1_FD = 0xA;
          goto LABEL_12;
        case 8:
          pFile = pEm->pFile_380;
          v5 = pFile[0x2B];
          pEm->r_no_1_FD = 0x14;
LABEL_12:
          pMot = (uint16_t *)((char *)pFile + v5);
          break;
        default:
          break;
      }
      MotionSetCore(this->pEm_0, &this->pEm_0->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      SndCall(8u, 5u, &this->pEm_0->childParts_F4->world_70, this->pEm_0->id_100, 0, 0);
      goto LABEL_14;
    case 1:
LABEL_14:
      motionMoveRet = cModel::motionMove(this->pEm_0);
      goto LABEL_15;
    case 0xA:
      MotionMove(pEm, 0);
      return;
    case 0x14:
      if ( MotionMove(pEm, 0) )
        this->pEm_0->r_no_1_FD = 0x15;
      return;
    case 0x15:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      this->pEm_0->r_no_1_FD = 0x16;
      goto LABEL_21;
    case 0x16:
LABEL_21:
      motionMoveRet = MotionMove(this->pEm_0, 0);
LABEL_15:
      if ( motionMoveRet )
      {
        cDmgInfo::clear(&this->pEm_0->m_DmgInfo_328);
        this->pEm_0->r_no_1_FD = 0x32;
      }
      break;
    case 0x32:
      pEm->r_no_1_FD = 0x33;
      break;
    case 0x33:
      this->flag_2A8 |= 1u;
      this->intLevel_2A0 = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// cRoutineLeon::moveWalk
// FO: 0x004E0FC0 | RVA: 0x004E1BC0 | VA: 0x008E1BC0 | address: VERIFIED
// 1.1.0 FO: 0x004E2230 | RVA: 0x004E2E30 | VA: 0x008E2E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveWalk(cRoutineLeon *this)
{
  cEm *pEm;
  float Distance_0;
  Vec vec2;

  RouteCkToPos(this->pEm_0, &this->pos_2D0, &vec2, 0, 0);
  if ( !this->pEm_0->r_no_1_FD )
  {
    cModel::motionSet(
      this->pEm_0,
      (uint16_t *)((char *)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x15)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  pEm = this->pEm_0;
  pEm->ang_A0.y = Muku(&pEm->pos_94, &vec2, pEm->ang_A0.y, 0.20943952) + pEm->ang_A0.y;
  cModel::motionMove(this->pEm_0);
  Distance_0 = GetDistance_0(&this->pEm_0->pos_94, &this->pos_2D0);
  if ( Distance_0 < this->fwork_2C0[0] * this->fwork_2C0[0] )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = 0;
  }
}

//======================================================================
// cRoutineLeon::moveRun
// FO: 0x004E10F0 | RVA: 0x004E1CF0 | VA: 0x008E1CF0 | address: VERIFIED
// 1.1.0 FO: 0x004E2360 | RVA: 0x004E2F60 | VA: 0x008E2F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveRun(cRoutineLeon *this)
{
  cEm *pEm;
  float Distance_0;
  BOOL routeCkToPosRet;
  Vec vec2;

  routeCkToPosRet = RouteCkToPos(this->pEm_0, &this->pos_2D0, &vec2, 0, 0);
  if ( !this->pEm_0->r_no_1_FD )
  {
    cModel::motionSet(
      this->pEm_0,
      (uint16_t *)((char *)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x17)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  pEm = this->pEm_0;
  pEm->ang_A0.y = Muku(&pEm->pos_94, &vec2, pEm->ang_A0.y, 0.20943952) + pEm->ang_A0.y;
  cModel::motionMove(this->pEm_0);
  Distance_0 = GetDistance_0(&this->pEm_0->pos_94, &this->pos_2D0);
  if ( Distance_0 < this->fwork_2C0[0] * this->fwork_2C0[0] && routeCkToPosRet )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = 0;
  }
}

//======================================================================
// cRoutineLeon::moveWepReady
// FO: 0x004E1230 | RVA: 0x004E1E30 | VA: 0x008E1E30 | address: VERIFIED
// 1.1.0 FO: 0x004E24A0 | RVA: 0x004E30A0 | VA: 0x008E30A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveWepReady(cRoutineLeon *this)
{
  cEm *pEm;
  cEm *pTarget;
  cEm *pEm2;
  cEm *pEm3;

  pEm = this->pEm_0;
  if ( pEm->r_no_1_FD )
  {
    if ( pEm->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  pTarget = this->pTarget_2DC;
  if ( pTarget )
  {
    pEm2 = this->pEm_0;
    pEm2->ang_A0.y = Muku(&pEm2->pos_94, &pTarget->pos_94, pEm2->ang_A0.y, 0.44879895) + pEm2->ang_A0.y;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    pEm3 = this->pEm_0;
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = 0;
    pEm3->r_no_0_FC = 9;
    this->pEm_0->r_no_3_FF = 0;
    this->pEm_0->r_no_2_FE = 0;
    this->pEm_0->r_no_1_FD = 0;
    this->flag_2A8 &= ~1u;
  }
}

//======================================================================
// cRoutineLeon::moveWepSet
// FO: 0x004E1330 | RVA: 0x004E1F30 | VA: 0x008E1F30 | address: VERIFIED
// 1.1.0 FO: 0x004E25A0 | RVA: 0x004E31A0 | VA: 0x008E31A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveWepSet(cRoutineLeon *this)
{
  cEm *pEm;
  int r_no_1;
  cEm *pTarget;
  cParts *childParts;
  cEm *pTarget2;
  cEm *pEm2;
  Vec a_b;

  pEm = this->pEm_0;
  r_no_1 = this->pEm_0->r_no_1_FD;
  if ( r_no_1 )
  {
    if ( r_no_1 != 1 )
      goto LABEL_10;
  }
  else
  {
    cMot3::set(
      &this->mot3_4,
      pEm,
      (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1C),
      (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1F),
      (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x20),
      0,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    pTarget = this->pTarget_2DC;
    if ( !pTarget || (childParts = pTarget->childParts_F4) == 0 )
    {
      cModel::motionMove(this->pEm_0);
      *(uint32_t *)&this->pEm_0->r_no_0_FC = 0xC;
      goto LABEL_10;
    }
    PSVECSubtract(&childParts->world_70, &this->pEm_0->childParts_F4->world_70, &a_b);
    this->wepAngX_298 = VecElevation(&a_b);
    this->pEm_0->r_no_1_FD = 1;
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = 0;
  }
  cMot3::move(&this->mot3_4, this->wepAngX_298);
  pTarget2 = this->pTarget_2DC;
  if ( pTarget2 )
  {
    pEm2 = this->pEm_0;
    pEm2->ang_A0.y = Muku(&this->pEm_0->pos_94, &pTarget2->pos_94, this->pEm_0->ang_A0.y, 0.20943952) + pEm2->ang_A0.y;
  }
LABEL_10:
  cModel::motionMove(this->pEm_0);
}

//======================================================================
// cRoutineLeon::moveWepFire
// FO: 0x004E14D0 | RVA: 0x004E20D0 | VA: 0x008E20D0 | address: VERIFIED
// 1.1.0 FO: 0x004E2740 | RVA: 0x004E3340 | VA: 0x008E3340 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveWepFire(cRoutineLeon *this)
{
  cEm *pEm;
  cEm *pTarget;
  cEm *pTarget2;
  double v5;
  cEm *pTarget3;
  cEm *pEm2;
  cEm *pEm3;
  float mukuRet;
  float v10;
  Vec a_b;

  if ( (dword_87D244 & 1) == 0 )
  {
    dword_87D244 |= 1u;
    flt_87D240 = 0.19634955;
  }
  pEm = this->pEm_0;
  switch ( this->pEm_0->r_no_1_FD )
  {
    case 0:
      pTarget = this->pTarget_2DC;
      if ( !pTarget )
        goto LABEL_7;
      PSVECSubtract(&pTarget->childParts_F4->cModel::world_70, &pEm->childParts_F4->cModel::world_70, &a_b);
      this->wepAngX_298 = VecElevation(&a_b);
      cMot3::set(
        &this->mot3_4,
        this->pEm_0,
        (uint32_t)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x1C),
        (uint32_t)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x1F),
        (uint32_t)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x20),
        0,
        3u,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        0);
      this->pEm_0->r_no_1_FD = 1;
      goto LABEL_6;
    case 1:
LABEL_6:
      cMot3::move(&this->mot3_4, this->wepAngX_298);
      pTarget2 = this->pTarget_2DC;
      if ( pTarget2 )
      {
        mukuRet = Muku(&this->pEm_0->pos_94, &pTarget2->pos_94, this->pEm_0->ang_A0.y, 0.39269909);
        this->pEm_0->ang_A0.y = this->pEm_0->ang_A0.y + mukuRet;
        cModel::motionMove(this->pEm_0);
        v5 = mukuRet;
        if ( mukuRet < 0.0 )
          v5 = -v5;
        v10 = v5;
        if ( flt_87D240 > (double)v10 )
          this->pEm_0->r_no_1_FD = 2;
      }
      else
      {
LABEL_7:
        this->flag_2A8 |= 1u;
        this->intLevel_2A0 = 0;
      }
      return;
    case 2:
      if ( cAnalysisLeon_isTargetVisible_4E1140(this->pTarget_2DC, pEm) )
      {
        cMot3::set(
          &this->mot3_4,
          this->pEm_0,
          (uint32_t)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x32),
          (uint32_t)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x33),
          (uint32_t)this->pEm_0->pFile_380 + *((uint32_t *)this->pEm_0->pFile_380 + 0x34),
          0,
          3u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        cRoutineLeon::shot(this);
        this->machineCount_2AD = Rnd() % 3 + 3;
        this->pEm_0->r_no_1_FD = 3;
LABEL_18:
        if ( this->bulletNum_2AC )
          cMot3::move(&this->mot3_4, this->wepAngX_298);
        cModel::motionMove(this->pEm_0);
        if ( this->pEm_0->Motion_1D8.Seq_frame_B8 >= 3.0 )
        {
          pEm3 = this->pEm_0;
          cMot3::set(
            &this->mot3_4,
            pEm3,
            (uint32_t)pEm3->pFile_380 + *((uint32_t *)pEm3->pFile_380 + 0x32),
            (uint32_t)pEm3->pFile_380 + *((uint32_t *)pEm3->pFile_380 + 0x33),
            (uint32_t)pEm3->pFile_380 + *((uint32_t *)pEm3->pFile_380 + 0x34),
            0,
            3u,
            PUSH,
            (MOTION_FLAGS_mb)4u,
            0);
          cRoutineLeon::shot(this);
          --this->machineCount_2AD;
        }
        if ( this->machineCount_2AD <= 0 )
          this->pEm_0->r_no_1_FD = 4;
      }
      else
      {
        pTarget3 = this->pTarget_2DC;
        if ( pTarget3 && pTarget3->hp_324 <= 0 )
          ++this->m_ShootDown_2E0;
        pEm2 = this->pEm_0;
        this->pTarget_2DC = 0;
        cModel::motionMove(pEm2);
LABEL_27:
        *(uint32_t *)&this->pEm_0->r_no_0_FC = 0xB;
      }
      return;
    case 3:
      goto LABEL_18;
    case 4:
      if ( this->bulletNum_2AC )
        cMot3::move(&this->mot3_4, this->wepAngX_298);
      if ( cModel::motionMove(this->pEm_0) )
        goto LABEL_27;
      return;
    default:
      return;
  }
}

//======================================================================
// cRoutineLeon::moveWepDown
// FO: 0x004E18B0 | RVA: 0x004E24B0 | VA: 0x008E24B0 | address: VERIFIED
// 1.1.0 FO: 0x004E2B20 | RVA: 0x004E3720 | VA: 0x008E3720 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveWepDown(cRoutineLeon *this)
{
  cEm *pEm;

  pEm = this->pEm_0;
  if ( pEm->r_no_1_FD )
  {
    if ( pEm->r_no_1_FD != 1 )
      return;
  }
  else
  {
    cModel::motionSet(
      pEm,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35)),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = 0;
  }
}

//======================================================================
// cRoutineLeon::moveTurn180
// FO: 0x004E1920 | RVA: 0x004E2520 | VA: 0x008E2520 | address: VERIFIED
// 1.1.0 FO: 0x004E2B90 | RVA: 0x004E3790 | VA: 0x008E3790 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cRoutineLeon::moveTurn180(cRoutineLeon *this)
{
  cEm *pEm;

  pEm = this->pEm_0;
  if ( !pEm->r_no_1_FD )
  {
    cModel::motionSet(
      pEm,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
      5u,
      0,
      (MOTION_FLAGS_mb)5u,
      0);
    this->pEm_0->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this->pEm_0) )
  {
    this->flag_2A8 |= 1u;
    this->intLevel_2A0 = 0;
  }
}

//======================================================================
// cActionLeon::move
// FO: 0x004E1990 | RVA: 0x004E2590 | VA: 0x008E2590 | address: VERIFIED
// 1.1.0 FO: 0x004E2C00 | RVA: 0x004E3800 | VA: 0x008E3800 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
void cActionLeon::move(
        cActionLeon *this,
        $37BF26A0097DC6062FD877C6EFD97440 *analysis,
        cRoutineLeon *routine)
{
  switch ( this->rno0_8 )
  {
    case 0:
      if ( !this->rno1_C )
      {
        cRoutineLeon::set(routine, (cRoutineLeon::TYPE)0);
        this->rno1_C = 1;
      }
      break;
    case 1:
      cActionLeon::moveAttack(this, analysis, routine);
      break;
    case 2:
      cActionLeon::moveGo2F(this, analysis, routine);
      break;
    case 3:
      if ( this->rno1_C )
      {
        if ( (routine->flag_2A8 & 1) != 0 )
        {
          this->type_4 = 0;
          this->rno0_8 = 0;
          *(uint16_t *)&this->rno2_D = 0;
          this->rno1_C = 0;
        }
      }
      else
      {
        cRoutineLeon::set(routine, (cRoutineLeon::TYPE)1);
        this->rno1_C = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cAnalysisLeon::move
// FO: 0x004E1A60 | RVA: 0x004E2660 | VA: 0x008E2660 | address: VERIFIED
// 1.1.0 FO: 0x004E2CD0 | RVA: 0x004E38D0 | VA: 0x008E38D0 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
void cAnalysisLeon::move($37BF26A0097DC6062FD877C6EFD97440 *this)
{
  cEm *em;
  cEm *em2;
  int v4;
  float Distance;

  ++*((uint32_t *)this + 3);
  em = (cEm *)*((uint32_t *)this + 5);
  em2 = pEm10Rck;
  if ( em && !cAnalysisLeon_isTargetVisible_4E1140(em, *(cEm **)this) )
    *((uint32_t *)this + 5) = 0;
  if ( em2 )
  {
    if ( cAnalysisLeon_isTargetVisible_4E1140(em2, *(cEm **)this) )
    {
      Distance = GetDistance((Vec *)(*this + 0x94), &em2->pos_94);
      v4 = *((uint32_t *)this + 5);
      if ( !v4 || GetDistance((Vec *)(*this + 0x94), (Vec *)(v4 + 0x94)) > (double)Distance )
      {
        *((uint32_t *)this + 5) = em2;
        *((float *)this + 6) = Distance;
      }
    }
  }
}

//======================================================================
// cSubSubLeon::damageCheck
// FO: 0x004E1B30 | RVA: 0x004E2730 | VA: 0x008E2730 | address: VERIFIED
// 1.1.0 FO: 0x004E2DA0 | RVA: 0x004E39A0 | VA: 0x008E39A0 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
bool cSubSubLeon::damageCheck(cSubSubLeon *this)
{
  cParts *PartsPtr;
  int v4;
  int v5;

  if ( this->r_no_0_FC == 4 && !this->r_no_1_FD )
  {
    this->action_708.type_4 = 4;
    this->action_708.rno0_8 = 4;
    *(uint16_t *)&this->action_708.rno2_D = 0;
    this->action_708.rno1_C = 0;
    return 1;
  }
  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_10:
    LOBYTE(this->m_Yarare_75C[0].offset_0.z) &= ~1u;
    v4 = this->m_DmgInfo_328.m_Wep_6 - 0x13;
    this->routine_424.work_2B0[1] = 0;
    if ( !v4 )
    {
      this->routine_424.work_2B0[0] = 8;
      goto LABEL_18;
    }
    v5 = v4 - 4;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        this->routine_424.pTarget_2DC = pPL;
        this->m_DmgInfo_328.m_Timer_5 = 1;
        this->routine_424.work_2B0[0] = 3 - (Front_check_0(this, &this->m_DmgInfo_328.m_PosFrom_8, 1.5707964) != 0);
        SndCall(8u, 0x13u, &this->pEm_408->childParts_F4->world_70, this->pEm_408->id_100, 0, 0);
        goto LABEL_19;
      }
      this->routine_424.work_2B0[0] = 2;
LABEL_18:
      this->m_DmgInfo_328.m_Timer_5 = 1;
      goto LABEL_19;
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
  this->routine_424.work_2B0[0] = 3;
LABEL_19:
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0x8000;
  LOBYTE(this->m_Yarare_75C[0].cross_C.z) |= 1u;
  return 1;
}

//======================================================================
// cSubSubLeon::endDamage
// FO: 0x004E1CE0 | RVA: 0x004E28E0 | VA: 0x008E28E0 | address: VERIFIED
// 1.1.0 FO: 0x004E2F50 | RVA: 0x004E3B50 | VA: 0x008E3B50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubSubLeon::endDamage(cSubSubLeon *this)
{
  cEm *pEmCatch;
  cActionLeon::TYPE type2;

  if ( (LOBYTE(this->m_Yarare_75C[0].cross_C.z) & 0x40) != 0 )
  {
    pEmCatch = this->pEmCatch_3C0;
    if ( pEmCatch )
    {
      if ( pEmCatch->m_DmgInfo_328.m_Timer_5 )
        LODWORD(this->m_Yarare_75C[0].radius_18) = 0x1E;
    }
  }
  LOBYTE(this->m_Yarare_75C[0].cross_C.z) &= ~0x40u;
  type2 = this->action_708.type_4;
  if ( type2 != 3 && type2 )
  {
    this->action_708.type_4 = 0;
    this->action_708.rno0_8 = 0;
    *(uint16_t *)&this->action_708.rno2_D = 0;
    this->action_708.rno1_C = 0;
  }
  this->routine_424.flag_2A8 |= 1u;
  this->routine_424.intLevel_2A0 = 0;
}

//======================================================================
// cSubSubLeon::moveEye
// FO: 0x004E1D60 | RVA: 0x004E2960 | VA: 0x008E2960 | address: VERIFIED
// 1.1.0 FO: 0x004E2FD0 | RVA: 0x004E3BD0 | VA: 0x008E3BD0 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
void cSubSubLeon::moveEye(cSubSubLeon *this)
{
  cParts *PartsPtr;
  int v3;
  double v4;
  cParts *part;
  cParts *part2;
  float v7;
  float v8;
  float x;
  float v10;

  PartsPtr = cModel::getPartsPtr(this, 0x1C);
  v3 = dword_87D24C++;
  switch ( v3 )
  {
    case 0:
      v7 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 3.141592741012573 * 0.1000000014901161;
      Vec_SetYX_YOnlyifZis0(&stru_87D258, v7);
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
      Vec_SetYX_YOnlyifZis0(&stru_87D258, 0.0);
      goto LABEL_16;
    case 0x58:
      dword_87D24C = (Rnd() & 3) != 0 ? 0 : 0x5A;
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
      dword_87D24C = 0xA;
      goto LABEL_15;
    default:
      v4 = 0.01745329300562541 * 0.0;
LABEL_15:
      PartsPtr->ang_A0.x = v4;
LABEL_16:
      PartsPtr->matUpdate(PartsPtr);
      if ( --dword_87D248 < 0 )
      {
        v8 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 0.03141592670792503;
        stru_87D258.y = stru_87D258.y + v8;
        if ( 0.0 == stru_87D258.z )
          stru_87D258.x = stru_87D258.y;
        dword_87D248 = Rnd() % 3 + 2;
      }
      if ( stru_87D258.y >= -0.31415927 )
      {
        if ( stru_87D258.y > 0.31415927 )
          stru_87D258.y = 0.31415927;
      }
      else
      {
        stru_87D258.y = -0.31415927;
      }
      if ( 0.0 == stru_87D258.z )
        stru_87D258.x = stru_87D258.y;
      x = stru_87D258.x;
      cModel::getPartsPtr(this, 0x20)->ang_A0.y = x;
      part = cModel::getPartsPtr(this, 0x20);
      RotMatrix(part->l_mat_3C, &part->ang_A0);
      TransMatrix(part->l_mat_3C, &part->pos_94);
      ScaleMatrix(part->l_mat_3C, &part->scale_AC);
      PSMTXCopy(part->l_mat_3C, part->mat_C);
      v10 = stru_87D258.x;
      cModel::getPartsPtr(this, 0x21)->ang_A0.y = v10;
      part2 = cModel::getPartsPtr(this, 0x21);
      RotMatrix(part2->l_mat_3C, &part2->ang_A0);
      TransMatrix(part2->l_mat_3C, &part2->pos_94);
      ScaleMatrix(part2->l_mat_3C, &part2->scale_AC);
      PSMTXCopy(part2->l_mat_3C, part2->mat_C);
      stru_87D258.x = stru_87D258.z * stru_87D258.x + (1.0 - stru_87D258.z) * stru_87D258.y;
      return;
  }
}

//======================================================================
// cSubSubLeon::neckSet
// FO: 0x004E21B0 | RVA: 0x004E2DB0 | VA: 0x008E2DB0 | address: VERIFIED
// 1.1.0 FO: 0x004E3420 | RVA: 0x004E4020 | VA: 0x008E4020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubSubLeon::neckSet(cSubSubLeon *this, float dst_dir, float add)
{
  *((float *)this + 0x260) = Muku2(*((float *)this + 0x260), dst_dir, add) + *((float *)this + 0x260);
  LOBYTE(this->m_Yarare_75C[0].cross_C.z) |= 8u;
}

//======================================================================
// cSubSubLeon::neckMove
// FO: 0x004E2200 | RVA: 0x004E2E00 | VA: 0x008E2E00 | address: VERIFIED
// 1.1.0 FO: 0x004E3470 | RVA: 0x004E4070 | VA: 0x008E4070 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
void cSubSubLeon::neckMove(cSubSubLeon *this)
{
  cParts *PartsPtr;

  if ( (dword_87D254 & 1) == 0 )
  {
    dword_87D254 |= 1u;
    flt_87D250 = 0.62831855;
  }
  if ( (LOBYTE(this->m_Yarare_75C[0].cross_C.z) & 8) != 0 )
    LOBYTE(this->m_Yarare_75C[0].cross_C.z) &= ~8u;
  else
    *((float *)this + 0x260) = Muku2(*((float *)this + 0x260), 0.0, flt_87D250) + *((float *)this + 0x260);
  PartsPtr = cModel::getPartsPtr(this->pEm_408, 3);
  PartsPtr->flags_1C0 |= 0x40000000u;
  PartsPtr->unionStart_128.y = *((float *)this + 0x260);
}

//======================================================================
// epilogPl_subleon
// FO: 0x004E22B0 | RVA: 0x004E2EB0 | VA: 0x008E2EB0 | address: VERIFIED
// 1.1.0 FO: 0x004E3520 | RVA: 0x004E4120 | VA: 0x008E4120 | code: same
// called by: nobody found
//======================================================================
void epilogPl_subleon()
{
  cObj *pAlive;
  cObj *obj;
  bool flag;

  pAlive = ObjMgr.m_pAlive_14;
  ObjInitFunc[0x1E] = 0;
  while ( pAlive )
  {
    obj = pAlive;
    flag = pAlive->id_100 == 0x1E;
    pAlive = (cObj *)pAlive->pNext_8;
    if ( flag )
      cObjMgr::destroy(&ObjMgr, obj);
  }
}

//======================================================================
// bitset_clear_4E2F00
// FO: 0x004E2300 | RVA: 0x004E2F00 | VA: 0x008E2F00 | address: VERIFIED
// 1.1.0 FO: 0x004E3570 | RVA: 0x004E4170 | VA: 0x008E4170 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_clear_4E2F00(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// zeroInit_4E2F30
// FO: 0x004E2330 | RVA: 0x004E2F30 | VA: 0x008E2F30 | address: VERIFIED
// 1.1.0 FO: 0x004E35A0 | RVA: 0x004E41A0 | VA: 0x008E41A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *zeroInit_4E2F30(uint8_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// zeroInit_4E2F40
// FO: 0x004E2340 | RVA: 0x004E2F40 | VA: 0x008E2F40 | address: VERIFIED
// 1.1.0 FO: 0x004E35B0 | RVA: 0x004E41B0 | VA: 0x008E41B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *zeroInit_4E2F40(uint8_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// zeroInit_4E2F50
// FO: 0x004E2350 | RVA: 0x004E2F50 | VA: 0x008E2F50 | address: VERIFIED
// 1.1.0 FO: 0x004E35C0 | RVA: 0x004E41C0 | VA: 0x008E41C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *zeroInit_4E2F50(uint8_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cMot3_ctorWithRoutineLeon_4E2F60
// FO: 0x004E2360 | RVA: 0x004E2F60 | VA: 0x008E2F60 | address: VERIFIED
// 1.1.0 FO: 0x004E35D0 | RVA: 0x004E41D0 | VA: 0x008E41D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
cRoutineLeon *cMot3_ctorWithRoutineLeon_4E2F60(cRoutineLeon *this, cEm *pEm)
{
  cMot3::cMot3(&this->mot3_4);
  cRoutineLeon::init(this, pEm);
  return this;
}

//======================================================================
// cAnalysisLeon::init_0
// FO: 0x004E2390 | RVA: 0x004E2F90 | VA: 0x008E2F90 | address: VERIFIED
// 1.1.0 FO: 0x004E3600 | RVA: 0x004E4200 | VA: 0x008E4200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cAnalysisLeon::init_0($37BF26A0097DC6062FD877C6EFD97440 *this, cEm *pEm)
{
  *((uint8_t *)this + 0x1C) = 0;
  *((float *)this + 6) = 0.0;
  *this = ($37BF26A0097DC6062FD877C6EFD97440)pEm;
  *((float *)this + 2) = 1000000.0;
  *((uint32_t *)this + 5) = 0;
  *((uint32_t *)this + 1) = 0;
  *((uint32_t *)this + 3) = 0;
}

//======================================================================
// cActionLeon::init_0
// FO: 0x004E23D0 | RVA: 0x004E2FD0 | VA: 0x008E2FD0 | address: VERIFIED
// 1.1.0 FO: 0x004E3640 | RVA: 0x004E4240 | VA: 0x008E4240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cActionLeon::init_0(cActionLeon *this, cEm *pEm)
{
  this->status_20 = 0;
  this->rno1_C = 0;
  this->pEm_0 = pEm;
  *(uint16_t *)&this->rno2_D = 0;
  this->rno0_8 = 1;
  this->type_4 = 1;
}

//======================================================================
// cSubSubLeon::cSubSubLeon
// FO: 0x004E2400 | RVA: 0x004E3000 | VA: 0x008E3000 | address: VERIFIED
// 1.1.0 FO: 0x004E3670 | RVA: 0x004E4270 | VA: 0x008E4270 | code: same
// called by: SubLeonInit, j_j_cSubSubLeon::cSubSubLeon
// call: __thiscall
//======================================================================
cSubSubLeon *cSubSubLeon::cSubSubLeon(cSubSubLeon *this)
{
  cEm::cEm(this);
  this->__vftable = &cSubSubLeon::`vftable';
  cMot3::cMot3(&this->routine_424.mot3_4);
  cRoutineLeon::init(&this->routine_424, this);
  this->action_708.status_20 = 0;
  *(uint16_t *)&this->action_708.rno2_D = 0;
  this->action_708.rno1_C = 0;
  this->action_708.pEm_0 = this;
  this->action_708.rno0_8 = 1;
  this->action_708.type_4 = 1;
  LOBYTE(this->m_Yarare_75C[0].offset_0.z) = 0;
  this->m_Yarare_75C[0].offset_0.y = 0.0;
  this->m_Yarare_75C[0].offset_0.x = 0.0;
  *(float *)&this->pWep_750 = 1000000.0;
  this->m_pFunc_74C = 0;
  *(uint32_t *)&this->status_754 = 0;
  this->analysis_72C = ($37BF26A0097DC6062FD877C6EFD97440)this;
  LOBYTE(this->m_Yarare_75C[0].cross_C.z) = 0;
  this->pEm_408 = this;
  this->pFsdTbl_308 = &pl_fs_tbl;
  stru_87D258.y = 0.0;
  stru_87D258.x = 0.0;
  pSUB = (cSubChar *)this;
  stru_87D258.z = 0.40000001;
  return this;
}

//======================================================================
// cSubSubLeon::cSubSubLeon_dtor
// FO: 0x004E24F0 | RVA: 0x004E30F0 | VA: 0x008E30F0 | address: VERIFIED
// 1.1.0 FO: 0x004E3760 | RVA: 0x004E4360 | VA: 0x008E4360 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSubSubLeon *cSubSubLeon::cSubSubLeon_dtor(cSubSubLeon *this, int a2)
{
  float y;

  y = this->m_Yarare_75C[0].cross_C.y;
  this->__vftable = &cSubSubLeon::`vftable';
  cObjMgr::destroy(&ObjMgr, (cObj *)LODWORD(y));
  pSUB = 0;
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubSubLeon_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cSubSubLeon::think
// FO: 0x004E2540 | RVA: 0x004E3140 | VA: 0x008E3140 | address: VERIFIED
// 1.1.0 FO: 0x004E37B0 | RVA: 0x004E43B0 | VA: 0x008E43B0 | code: same
// called by: cSubSubLeon::move
// call: __thiscall
//======================================================================
void cSubSubLeon::think(cSubSubLeon *this)
{
  cActionLeon::TYPE type2;
  int v3;
  char z_low;
  cActionLeon::TYPE type3;
  cActionLeon::TYPE type4;

  type2 = this->action_708.type_4;
  v3 = ++*((uint32_t *)this + 0x25F);
  if ( type2 == 3 || type2 == 4 )
    return;
  z_low = LOBYTE(this->m_Yarare_75C[0].cross_C.z);
  if ( (z_low & 1) != 0 )
  {
    if ( this->r_no_0_FC == 4 )
    {
      this->action_708.type_4 = 4;
      this->action_708.rno0_8 = 4;
    }
    else
    {
      if ( this->action_708.type_4 == 3 )
      {
LABEL_9:
        LOBYTE(this->m_Yarare_75C[0].cross_C.z) &= ~1u;
        return;
      }
      this->action_708.type_4 = 3;
      this->action_708.rno0_8 = 3;
    }
    this->action_708.rno1_C = 0;
    *(uint16_t *)&this->action_708.rno2_D = 0;
    goto LABEL_9;
  }
  if ( v3 < 0x258 || (z_low & 4) != 0 )
  {
    if ( !LODWORD(this->m_Yarare_75C[0].offset_0.x) )
      return;
    goto LABEL_18;
  }
  type3 = this->action_708.type_4;
  if ( type3 != 3 && type3 != 2 )
  {
    this->action_708.type_4 = 2;
    this->action_708.rno0_8 = 2;
    *(uint16_t *)&this->action_708.rno2_D = 0;
    this->action_708.rno1_C = 0;
  }
  if ( GetDistance((Vec *)&v0, &this->pos_94) < 1000000.0 )
  {
    LOBYTE(this->m_Yarare_75C[0].cross_C.z) |= 4u;
LABEL_18:
    type4 = this->action_708.type_4;
    if ( type4 != 3 && type4 != 1 )
    {
      this->action_708.rno1_C = 0;
      *(uint16_t *)&this->action_708.rno2_D = 0;
      this->action_708.rno0_8 = 1;
      this->action_708.type_4 = 1;
    }
  }
}

//======================================================================
// cRoutineLeon::move
// FO: 0x004E26B0 | RVA: 0x004E32B0 | VA: 0x008E32B0 | address: VERIFIED
// 1.1.0 FO: 0x004E3920 | RVA: 0x004E4520 | VA: 0x008E4520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cRoutineLeon::move(cRoutineLeon *this)
{
  uint8_t r_no_02;

  r_no_02 = this->pEm_0->r_no_0_FC;
  if ( r_no_02 == 4 )
  {
    ((void (*)(void))LODWORD(this->pEm_0[1].yarare_344.offset_0.x))();
    return 1;
  }
  else if ( r_no_02 < 0xCu )
  {
    funcs_8E476C[r_no_02](this);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cRoutineLeon::move r_no_0 over %d", r_no_02);
    return 0;
  }
}

//======================================================================
// cSubSubLeon::equipWeapon
// FO: 0x004E2710 | RVA: 0x004E3310 | VA: 0x008E3310 | address: VERIFIED
// 1.1.0 FO: 0x004E3980 | RVA: 0x004E4580 | VA: 0x008E4580 | code: same
// called by: SubLeonInit
// call: __thiscall
//======================================================================
void cSubSubLeon::equipWeapon(cSubSubLeon *this)
{
  cObj *Back;
  cEm *pEm;
  cParts *PartsPtr;
  float y;
  int v6;
  float cross_y;
  Vec vec2;
  Vec vec3;

  Back = cManager_cObj_::createBack(&ObjMgr, 0xB);
  pEm = this->pEm_408;
  LODWORD(this->m_Yarare_75C[0].cross_C.y) = Back;
  cModel::modelInit(
    Back,
    (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
    (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE));
  *(uint16_t *)(LODWORD(this->m_Yarare_75C[0].cross_C.y) + 0x2CE) &= 0xFCFFu;
  PartsPtr = cModel::getPartsPtr(this, 0xA);
  y = this->m_Yarare_75C[0].cross_C.y;
  vec2.x = 0.0;
  v6 = *(uint32_t *)(LODWORD(y) + 0xF4);
  vec2.y = 0.0;
  vec2.z = 0.0;
  *(uint32_t *)(v6 + 0x6C) = PartsPtr;
  cross_y = this->m_Yarare_75C[0].cross_C.y;
  vec3.x = 500.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  cLightInfo::init2((cLightInfo *)(LODWORD(cross_y) + 0x164), 1u, 1, &vec2, &vec3, 1u);
  *(uint32_t *)(LODWORD(this->m_Yarare_75C[0].cross_C.y) + 0x34C) = this;
}

//======================================================================
// j_j_cSubSubLeon::cSubSubLeon
// FO: 0x004E2810 | RVA: 0x004E3410 | VA: 0x008E3410 | address: VERIFIED
// 1.1.0 FO: 0x004E3A80 | RVA: 0x004E4680 | VA: 0x008E4680 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cSubSubLeon *j_j_cSubSubLeon::cSubSubLeon(cSubSubLeon *subSubLeon)
{
  if ( subSubLeon )
    return cSubSubLeon::cSubSubLeon(subSubLeon);
  else
    return 0;
}

//======================================================================
// SubLeonInit
// FO: 0x004E2830 | RVA: 0x004E3430 | VA: 0x008E3430 | address: VERIFIED
// 1.1.0 FO: 0x004E3AA0 | RVA: 0x004E46A0 | VA: 0x008E46A0 | code: same
// address taken by: prologPl_subleon
//======================================================================
void SubLeonInit(cSubSubLeon *subSubLeon)
{
  cSubSubLeon *subSubLeon2;

  if ( subSubLeon )
    subSubLeon2 = cSubSubLeon::cSubSubLeon(subSubLeon);
  else
    subSubLeon2 = 0;
  cSubSubLeon::modelSet(subSubLeon2);
  cSubSubLeon::init(subSubLeon2);
  cSubSubLeon::equipWeapon(subSubLeon2);
}

//======================================================================
// cSubSubLeon::move
// FO: 0x004E2870 | RVA: 0x004E3470 | VA: 0x008E3470 | address: VERIFIED
// 1.1.0 FO: 0x004E3AE0 | RVA: 0x004E46E0 | VA: 0x008E46E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubSubLeon::move(cSubSubLeon *this)
{
  uint8_t r_no_02;

  pG->Flags_STATUS_1_5020[0] &= ~STA_TAKEAWAY;
  pG->Flags_STATUS_2_5024[0] &= ~STA_SUB_CATCHED;
  cSubSubLeon::damageCheck(this);
  cAnalysisLeon::move(&this->analysis_72C);
  cSubSubLeon::think(this);
  cActionLeon::move(&this->action_708, &this->analysis_72C, &this->routine_424);
  r_no_02 = this->routine_424.pEm_0->r_no_0_FC;
  if ( r_no_02 == 4 )
  {
    ((void (*)(void))LODWORD(this->routine_424.pEm_0[1].yarare_344.offset_0.x))();
  }
  else if ( r_no_02 < 0xCu )
  {
    funcs_8E476C[r_no_02](&this->routine_424);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cRoutineLeon::move r_no_0 over %d", r_no_02);
  }
  cSubSubLeon::moveEye(this);
  cSubSubLeon::neckMove(this);
  cModel::partsWorldCalc(this);
  EmAtCheck(this);
  cSatMgr::check(&SatMgr, this, 0);
  cAtariInfo::move(&this->atari_2B4);
  PartsWorldPosCalc(this);
  cSubSubLeon::seqSeCtrl_mb(this);
}

//======================================================================
// prologPl_subleon
// FO: 0x004E2980 | RVA: 0x004E3580 | VA: 0x008E3580 | address: VERIFIED
// 1.1.0 FO: 0x004E3BF0 | RVA: 0x004E47F0 | VA: 0x008E47F0 | code: same
// called by: nobody found
//======================================================================
void prologPl_subleon()
{
  EmInitFunc = (void (__cdecl *)(cEm *))SubLeonInit;
}

//======================================================================
// field_get_2_4E3590
// FO: 0x004E2990 | RVA: 0x004E3590 | VA: 0x008E3590 | address: VERIFIED
// 1.1.0 FO: 0x004E3C00 | RVA: 0x004E4800 | VA: 0x008E4800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
double field_get_2_4E3590(float *this)
{
  return *(this + 2);
}

//======================================================================
// compare_4E35A0
// FO: 0x004E29A0 | RVA: 0x004E35A0 | VA: 0x008E35A0 | address: VERIFIED
// 1.1.0 FO: 0x004E3C10 | RVA: 0x004E4810 | VA: 0x008E4810 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_4E35A0(uint32_t *this, int a2)
{
  return *(this + 1) == a2;
}

//======================================================================
// cSubLuis::modelSet
// FO: 0x004E29C0 | RVA: 0x004E35C0 | VA: 0x008E35C0 | address: VERIFIED
// 1.1.0 FO: 0x004E3C30 | RVA: 0x004E4830 | VA: 0x008E4830 | code: same
// called by: LuisInit
// call: __thiscall
//======================================================================
void cSubLuis::modelSet(cSubLuis *this)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;

  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 4)),
          (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5)) )
    cLog::err_nullsubver(0, 0, "cSubLuis::init() failed.");
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 6)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 7));
  if ( modelInfo )
    cModel::addModel(this, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 8)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 7));
  this->m_pFace_974 = modelInfo2;
  if ( modelInfo2 )
    cModel::addModel(this, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 9)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5));
  if ( modelInfo3 )
    cModel::addModel(this, modelInfo3);
  modelInfo4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0xA)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5));
  if ( modelInfo4 )
    cModel::addModel(this, modelInfo4);
  modelInfo5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0xB)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5));
  if ( modelInfo5 )
    cModel::addModel(this, modelInfo5);
}

