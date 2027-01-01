// game/em.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 68 | FO 0x001AE030 .. 0x006FC000

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7FDAEC = 1.5707964; // weak | EXE VA 0x00BFCAEC (1.1.0: 0x00BFDAEC) VERIFIED
BOOL battleCheckFlag; // EXE VA 0x00C537D8 (1.1.0: 0x00C57058) LIKELY
float flt_85706C; // weak | EXE VA 0x00C537EC (1.1.0: 0x00C5706C) VERIFIED

//======================================================================
// sub_1AEC30
// FO: 0x001AE030 | RVA: 0x001AEC30 | VA: 0x005AEC30 | address: VERIFIED
// 1.1.0 FO: 0x001AE160 | RVA: 0x001AED60 | VA: 0x005AED60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1AEC30(uint32_t *this)
{
  return *(this + 1) & 0x800;
}

//======================================================================
// cEmMgr::log
// FO: 0x001AE040 | RVA: 0x001AEC40 | VA: 0x005AEC40 | address: VERIFIED
// 1.1.0 FO: 0x001AE170 | RVA: 0x001AED70 | VA: 0x005AED70 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void cEmMgr::log(cEmMgr *this, char *pStr, ...)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF

  cLog::vwarn_nullsub(6u, 0, pStr, (va_list)&savedregs);
}
// 1AED88: positive sp value 10 has been found

//======================================================================
// cEm::setStatus
// FO: 0x001AE060 | RVA: 0x001AEC60 | VA: 0x005AEC60 | address: VERIFIED
// 1.1.0 FO: 0x001AE190 | RVA: 0x001AED90 | VA: 0x005AED90 | code: same
// called by: EmSceMotSet, Obj_bull_drive, Obj_bull_look, Obj_bull_lookback, Obj_bull_operation, SetBar, SetBarrel, SetBox (+208 more)
// does: Sets a status bit on an enemy.
// call: __thiscall
//======================================================================
void cEm::setStatus(cEm *this, EM_STATUS id)
{
  this->m_StatusFlag_3CC |= 1 << id;
  if ( id == EM_STATUS_ACTIVE )
    this->m_StatusFlag_3CC |= 0x1000u;
}

//======================================================================
// cEm::clearStatus
// FO: 0x001AE0A0 | RVA: 0x001AECA0 | VA: 0x005AECA0 | address: VERIFIED
// 1.1.0 FO: 0x001AE1D0 | RVA: 0x001AEDD0 | VA: 0x005AEDD0 | code: same
// called by: SetBarrel, SetBox, SetDoor, SetEmBarred, cEm10::move, cEm10::setLost, cEm2c::move, cEm2d::move (+84 more)
// does: Clears a status bit on an enemy.
// call: __thiscall
//======================================================================
void cEm::clearStatus(cEm *this, EM_STATUS id)
{
  this->m_StatusFlag_3CC &= ~(1 << id);
  if ( id == EM_STATUS_ACTIVE )
    this->m_StatusFlag_3CC &= ~0x1000u;
}

//======================================================================
// cEm::checkStatus
// FO: 0x001AE0E0 | RVA: 0x001AECE0 | VA: 0x005AECE0 | address: VERIFIED
// 1.1.0 FO: 0x001AE210 | RVA: 0x001AEE10 | VA: 0x005AEE10 | code: same
// called by: EmFarDelete, InverseKinematics, PlWepLockCtrl_AutoKnife, R10b_chkEmDie, R12d_chkEmDie_mb, R332RocketShootMain, R356RocketShootMain, R504_Event_Function_8440 (+60 more)
// does: Tests a status bit on an enemy.
// call: __thiscall
//======================================================================
BOOL cEm::checkStatus(cEm *this, EM_STATUS id)
{
  return ((1 << id) & this->m_StatusFlag_3CC) != 0;
}

//======================================================================
// cEm::checkThrow
// FO: 0x001AE110 | RVA: 0x001AED10 | VA: 0x005AED10 | address: VERIFIED
// 1.1.0 FO: 0x001AE240 | RVA: 0x001AEE40 | VA: 0x005AEE40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm::checkThrow(cEm *this)
{
  return 0;
}

//======================================================================
// cEm::setItem
// FO: 0x001AE120 | RVA: 0x001AED20 | VA: 0x005AED20 | address: VERIFIED
// 1.1.0 FO: 0x001AE250 | RVA: 0x001AEE50 | VA: 0x005AEE50 | code: same
// called by: nobody found
// does: Sets the item an enemy drops: id, amount, flags and effect color.
// call: __thiscall
//======================================================================
void cEm::setItem(
        cEm *this,
        uint16_t item_id,
        uint16_t num,
        uint16_t item_flg,
        uint16_t auto_item_flg,
        int8_t item_eff)
{
  this->Item_id_3DE = item_id;
  this->Item_num_3E0 = num;
  this->Item_flg_3E2 = item_flg;
  this->Auto_item_flg_3E4 = auto_item_flg;
  this->Item_eff_3D9 = item_eff;
}

//======================================================================
// cEm::setNoItem
// FO: 0x001AE170 | RVA: 0x001AED70 | VA: 0x005AED70 | address: VERIFIED
// 1.1.0 FO: 0x001AE2A0 | RVA: 0x001AEEA0 | VA: 0x005AEEA0 | code: same
// called by: nobody found
// does: Makes an enemy drop nothing.
// call: __thiscall
//======================================================================
void cEm::setNoItem(cEm *this)
{
  *(uint32_t *)&this->Item_id_3DE = 0xFFFF;
  *(uint32_t *)&this->Item_flg_3E2 = 0;
  this->Item_eff_3D9 = 0;
}

//======================================================================
// cEm::initWork
// FO: 0x001AE1A0 | RVA: 0x001AEDA0 | VA: 0x005AEDA0 | address: VERIFIED
// 1.1.0 FO: 0x001AE2D0 | RVA: 0x001AEED0 | VA: 0x005AEED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm::initWork(cEm *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->kindid_12E = 0;
  return 1;
}

//======================================================================
// cDmgInfo::set_0
// FO: 0x001AE1C0 | RVA: 0x001AEDC0 | VA: 0x005AEDC0 | address: VERIFIED
// 1.1.0 FO: 0x001AE2F0 | RVA: 0x001AEEF0 | VA: 0x005AEEF0 | code: same
// GameCube name: cDmgInfo::set
// called by: EmAtkHitCk, EmAtkSetDamageSub, PlWepHitCheck, PlWepHitCheck2, PlWepHitCheck3, em10TorchFrameAtkCkSub, emMineHitCk, emWepShotHitVaseCk (+3 more)
// call: __thiscall
//======================================================================
void cDmgInfo::set_0(
        cDmgInfo *this,
        uint8_t flag,
        uint8_t timer,
        uint8_t wep,
        Vec *pos,
        float dist,
        YARARE_INFO *pYarare)
{
  float z;

  this->m_Dist_mb_0 = 0.0;
  this->m_Flag_4 = flag | 1;
  this->m_Timer_5 = timer;
  this->m_Wep_6 = wep;
  this->m_PosFrom_8.x = pos->x;
  this->m_PosFrom_8.y = pos->y;
  z = pos->z;
  this->m_Dist_mb_14 = dist;
  this->m_PosFrom_8.z = z;
  this->m_pDamageYarare_18 = pYarare;
  if ( wep >= 0x31u )
  {
    cLog::err_nullsubver(0, 0, "Wep Id Over! %d", wep);
    this->m_Wep_6 = 2;
  }
}

//======================================================================
// cDmgInfo::set
// FO: 0x001AE240 | RVA: 0x001AEE40 | VA: 0x005AEE40 | address: VERIFIED
// 1.1.0 FO: 0x001AE370 | RVA: 0x001AEF70 | VA: 0x005AEF70 | code: same
// called by: DiedemoExec, PlSetDamage, PlSetLadder, R208Main, R332ExecCrane, R334_WeaponHitCheck, R334_playerDamageMotion_426470, R354ExecCrane (+191 more)
// does: Starts a short period in which a character ignores new hits (`timer` frames).
// call: __thiscall
//======================================================================
void cDmgInfo::set(cDmgInfo *this, uint8_t flag, uint8_t timer)
{
  this->m_Dist_mb_0 = 0.0;
  this->m_Flag_4 = flag;
  this->m_Timer_5 = timer;
}

//======================================================================
// cDmgInfo::clear
// FO: 0x001AE260 | RVA: 0x001AEE60 | VA: 0x005AEE60 | address: VERIFIED
// 1.1.0 FO: 0x001AE390 | RVA: 0x001AEF90 | VA: 0x005AEF90 | code: same
// called by: EndPlDamage, EndSubDamage, R30dShutterFrontEvent, R332ExecCraneEnd, R334_playerDamageMotion_426470, R354ExecCraneEnd, R513_moveObject_3B9650, R518_setPosAng_3C2540 (+37 more)
// does: Ends the no-hit period.
// call: __thiscall
//======================================================================
void cDmgInfo::clear(cDmgInfo *this)
{
  *(uint16_t *)&this->m_Flag_4 = 0;
  this->m_Dist_mb_0 = 0.0;
}

//======================================================================
// cDmgInfo::move
// FO: 0x001AE270 | RVA: 0x001AEE70 | VA: 0x005AEE70 | address: VERIFIED
// 1.1.0 FO: 0x001AE3A0 | RVA: 0x001AEFA0 | VA: 0x005AEFA0 | code: same
// called by: cPlayer::move, emMove
// does: Counts the no-hit period down each frame.
// call: __thiscall
//======================================================================
void cDmgInfo::move(cDmgInfo *this)
{
  int8_t Timer;
  float Dist_mb;

  Timer = this->m_Timer_5;
  if ( Timer >= 0 && (Timer & 0x7F) != 0 )
  {
    Dist_mb = pG->deltaTime_70 + this->m_Dist_mb_0;
    this->m_Dist_mb_0 = Dist_mb;
    if ( Dist_mb >= 1.0 )
    {
      this->m_Timer_5 = Timer - 1;
      this->m_Dist_mb_0 = Dist_mb - 1.0;
    }
    if ( !this->m_Timer_5 )
      this->m_Flag_4 = 0;
  }
}

//======================================================================
// IsGanado
// FO: 0x001AE2D0 | RVA: 0x001AEED0 | VA: 0x005AEED0 | address: VERIFIED
// 1.1.0 FO: 0x001AE400 | RVA: 0x001AF000 | VA: 0x005AF000 | code: same
// called by: EmFarDeleteNoWrap, GetWepTargetList2, GetWepTargetListBomb, R513_removeEnemies_3BE640, SceCountEmAliveGanado, SetMine, SubCkNearEm, cEmWrap::ckBowgunFire (+42 more)
// does: Tells whether an enemy id is one of the Ganado types (0x10-0x20 and 0x40-0x4F, except 0x4B and 0x4E).
//======================================================================
bool IsGanado(int id)
{
  if ( id == 0x4B || id == 0x4E )
    return 0;
  if ( (uint32_t)(id - 0x40) <= 0xF )
    return 1;
  if ( id < 0x10 )
    return 0;
  return id <= 0x20;
}

//======================================================================
// cManager_cEm_::cManager_1
// FO: 0x001AE310 | RVA: 0x001AEF10 | VA: 0x005AEF10 | address: VERIFIED
// 1.1.0 FO: 0x001AE440 | RVA: 0x001AF040 | VA: 0x005AF040 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cEm_::cManager_1(cManager_cEm_ *this)
{
  this->__vftable = (cManager_cEm__vtbl *)&cManager<cEm>::`vftable';
}

//======================================================================
// cManager_cEm_::cManager_dtor
// FO: 0x001AE320 | RVA: 0x001AEF20 | VA: 0x005AEF20 | address: VERIFIED
// 1.1.0 FO: 0x001AE450 | RVA: 0x001AF050 | VA: 0x005AF050 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmMgr *cManager_cEm_::cManager_dtor(cManager_cEm_ *this, char a2)
{
  this->__vftable = (cManager_cEm__vtbl *)&cManager<cEm>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return (cEmMgr *)this;
}

//======================================================================
// cManager_cEm_::cManager
// FO: 0x001AE350 | RVA: 0x001AEF50 | VA: 0x005AEF50 | address: VERIFIED
// 1.1.0 FO: 0x001AE480 | RVA: 0x001AF080 | VA: 0x005AF080 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cEm_ *cManager_cEm_::cManager(cManager_cEm_ *this, uint32_t size, uint8_t timelag)
{
  this->m_blockSize_C = size;
  this->__vftable = (cManager_cEm__vtbl *)&cManager<cEm>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = timelag;
  this->m_pAlive_14 = 0;
  return this;
}

//======================================================================
// cManager_cEm_::applyFuncAll
// FO: 0x001AE390 | RVA: 0x001AEF90 | VA: 0x005AEF90 | address: VERIFIED
// 1.1.0 FO: 0x001AE4C0 | RVA: 0x001AF0C0 | VA: 0x005AF0C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cEm_::applyFuncAll(cManager_cEm_ *this, void (*a2)(cEm *))
{
  cEm *pAlive;
  cEm *em;

  pAlive = this->m_pAlive_14;
  while ( pAlive )
  {
    em = pAlive;
    pAlive = (cEm *)pAlive->pNext_8;
    a2(em);
  }
}

//======================================================================
// j_j_cPlLeon::cPlLeon
// FO: 0x001AE3C0 | RVA: 0x001AEFC0 | VA: 0x005AEFC0 | address: VERIFIED
// 1.1.0 FO: 0x001AE4F0 | RVA: 0x001AF0F0 | VA: 0x005AF0F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cPlLeon *j_j_cPlLeon::cPlLeon(cPlLeon *plLeon)
{
  if ( plLeon )
    return cPlLeon::cPlLeon(plLeon);
  else
    return 0;
}

//======================================================================
// j_j_cPlAshley::cPlAshley
// FO: 0x001AE3E0 | RVA: 0x001AEFE0 | VA: 0x005AEFE0 | address: VERIFIED
// 1.1.0 FO: 0x001AE510 | RVA: 0x001AF110 | VA: 0x005AF110 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cPlAshley *j_j_cPlAshley::cPlAshley(cPlAshley *plAshley)
{
  if ( plAshley )
    return cPlAshley::cPlAshley(plAshley);
  else
    return 0;
}

//======================================================================
// cUnit_dtor_1AF000
// FO: 0x001AE400 | RVA: 0x001AF000 | VA: 0x005AF000 | address: VERIFIED
// 1.1.0 FO: 0x001AE530 | RVA: 0x001AF130 | VA: 0x005AF130 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_1AF000(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cManager_cEm_::arrayFree
// FO: 0x001AE420 | RVA: 0x001AF020 | VA: 0x005AF020 | address: VERIFIED
// 1.1.0 FO: 0x001AE550 | RVA: 0x001AF150 | VA: 0x005AF150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cManager_cEm_::arrayFree(cManager_cEm_ *this)
{
  if ( !this->m_Array_4 )
    return 0;
  this->memFree(this, this->m_Array_4);
  this->m_Array_4 = 0;
  return 1;
}

//======================================================================
// cManager_cEm_::deleteList
// FO: 0x001AE450 | RVA: 0x001AF050 | VA: 0x005AF050 | address: VERIFIED
// 1.1.0 FO: 0x001AE580 | RVA: 0x001AF180 | VA: 0x005AF180 | code: same
// called by: cManager_cEm_::destroy
// call: __thiscall
//======================================================================
uint32_t cManager_cEm_::deleteList(cManager_cEm_ *this, cEm *em)
{
  uint32_t result;
  cEm *em2;

  result = em->be_flag_4 & 0x201;
  if ( result == 1 )
  {
    result = (uint32_t)this->m_pAlive_14;
    if ( (cEm *)result == em )
    {
      result = (uint32_t)em->pNext_8;
      this->m_pAlive_14 = (cEm *)result;
      em->pNext_8 = 0;
    }
    else if ( *(uint32_t *)(result + 8) )
    {
      while ( 1 )
      {
        em2 = *(cEm **)(result + 8);
        if ( em2 == em )
          break;
        result = *(uint32_t *)(result + 8);
        if ( !em2->pNext_8 )
          return result;
      }
      *(uint32_t *)(result + 8) = em->pNext_8;
      em->pNext_8 = 0;
    }
  }
  return result;
}

//======================================================================
// cManager_cEm_::cManager_0
// FO: 0x001AE4C0 | RVA: 0x001AF0C0 | VA: 0x005AF0C0 | address: VERIFIED
// 1.1.0 FO: 0x001AE5F0 | RVA: 0x001AF1F0 | VA: 0x005AF1F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cEm_::cManager_0(cManager_cEm_ *this)
{
  this->__vftable = (cManager_cEm__vtbl *)&cManager<cEm>::`vftable';
}

//======================================================================
// cEmMgr::cEmMgr
// FO: 0x001AE4D0 | RVA: 0x001AF0D0 | VA: 0x005AF0D0 | address: VERIFIED
// 1.1.0 FO: 0x001AE600 | RVA: 0x001AF200 | VA: 0x005AF200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmMgr *cEmMgr::cEmMgr(cEmMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0xE08;
  this->m_DieTimelag_10 = 2;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cEm__vtbl *)&cEmMgr::`vftable';
  this->m_nMaxActiveWork_1C = 0;
  return this;
}

//======================================================================
// cEmMgr::memAlloc
// FO: 0x001AE500 | RVA: 0x001AF100 | VA: 0x005AF100 | address: VERIFIED
// 1.1.0 FO: 0x001AE630 | RVA: 0x001AF230 | VA: 0x005AF230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cEmMgr::memAlloc(cEmMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cEmMgr::memFree
// FO: 0x001AE530 | RVA: 0x001AF130 | VA: 0x005AF130 | address: VERIFIED
// 1.1.0 FO: 0x001AE660 | RVA: 0x001AF260 | VA: 0x005AF260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMgr::memFree(cEmMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cEmMgr::memClear
// FO: 0x001AE550 | RVA: 0x001AF150 | VA: 0x005AF150 | address: VERIFIED
// 1.1.0 FO: 0x001AE680 | RVA: 0x001AF280 | VA: 0x005AF280 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMgr::memClear(cEmMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cEmMgr::cEmMgr_dtor
// FO: 0x001AE570 | RVA: 0x001AF170 | VA: 0x005AF170 | address: VERIFIED
// 1.1.0 FO: 0x001AE6A0 | RVA: 0x001AF2A0 | VA: 0x005AF2A0 | code: same
// GameCube name: cEmMgr::~cEmMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cEmMgr *cEmMgr::cEmMgr_dtor(cEmMgr *this, char a2)
{
  this->__vftable = (cManager_cEm__vtbl *)&cManager<cEm>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// battleCheck
// FO: 0x001AE5A0 | RVA: 0x001AF1A0 | VA: 0x005AF1A0 | address: VERIFIED
// 1.1.0 FO: 0x001AE6D0 | RVA: 0x001AF2D0 | VA: 0x005AF2D0 | code: same
// called by: nobody found
//======================================================================
void battleCheck(cEm *pEm)
{
  if ( (pEm->m_StatusFlag_3CC & 1) != 0 )
    battleCheckFlag = 1;
}

//======================================================================
// activeCheck_maybe
// FO: 0x001AE5C0 | RVA: 0x001AF1C0 | VA: 0x005AF1C0 | address: VERIFIED
// 1.1.0 FO: 0x001AE6F0 | RVA: 0x001AF2F0 | VA: 0x005AF2F0 | code: same
// called by: nobody found
//======================================================================
void activeCheck_maybe(cEm *pEm)
{
  if ( (pEm->m_StatusFlag_3CC & 0x20) != 0 )
    battleCheckFlag = 1;
}

//======================================================================
// cEmMgr::getEmPtr
// FO: 0x001AE5F0 | RVA: 0x001AF1F0 | VA: 0x005AF1F0 | address: VERIFIED
// 1.1.0 FO: 0x001AE720 | RVA: 0x001AF320 | VA: 0x005AF320 | code: same
// called by: Light08_Move, cLight08::move, cLight::calcParent, cLight::getNormal
// does: Returns the next living enemy with an id, starting after `pEm` (or from the first).
// call: __thiscall
//======================================================================
cEm *cEmMgr::getEmPtr(cEmMgr *this, uint8_t id, cEm *pEm)
{
  cEm *result;

  if ( pEm )
    result = (cEm *)pEm->pNext_8;
  else
    result = this->m_pAlive_14;
  if ( !result )
    return 0;
  while ( result->id_100 != id )
  {
    result = (cEm *)result->pNext_8;
    if ( !result )
      return 0;
  }
  return result;
}

//======================================================================
// cDmgInfo::cDmgInfo
// FO: 0x001AE640 | RVA: 0x001AF240 | VA: 0x005AF240 | address: VERIFIED
// 1.1.0 FO: 0x001AE770 | RVA: 0x001AF370 | VA: 0x005AF370 | code: same
// called by: SceSys_initializer, cSceSys::cSceSys
// call: __thiscall
//======================================================================
cDmgInfo *cDmgInfo::cDmgInfo(cDmgInfo *this)
{
  this->m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_Flag_4 = 0;
  return this;
}

//======================================================================
// cManager_cEm_::arrayAlloc
// FO: 0x001AE650 | RVA: 0x001AF250 | VA: 0x005AF250 | address: VERIFIED
// 1.1.0 FO: 0x001AE780 | RVA: 0x001AF380 | VA: 0x005AF380 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cManager_cEm_::arrayAlloc(cManager_cEm_ *this, uint32_t workNum)
{
  cEm *em;

  if ( this->m_Array_4 )
  {
    this->memFree(this, this->m_Array_4);
    this->m_Array_4 = 0;
  }
  em = (cEm *)this->memAlloc(this, workNum * this->m_blockSize_C);
  this->m_Array_4 = em;
  this->m_nArray_8 = workNum;
  if ( workNum )
    this->memClear(this, em, workNum * this->m_blockSize_C);
  return 1;
}

//======================================================================
// cManager_cEm_::destroy
// FO: 0x001AE6C0 | RVA: 0x001AF2C0 | VA: 0x005AF2C0 | address: VERIFIED
// 1.1.0 FO: 0x001AE7F0 | RVA: 0x001AF3F0 | VA: 0x005AF3F0 | code: same
// called by: cEmMgr::destroy, cEmMgr::destroyAll, killEm
// call: __thiscall
//======================================================================
void cManager_cEm_::destroy(cManager_cEm_ *this, cEm *pT)
{
  if ( pT )
  {
    cManager_cEm_::deleteList(this, pT);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        pT->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        pT->be_flag_4 |= 0x200u;
      }
    }
    else if ( (pT->be_flag_4 & 0x201) == 1 )
    {
      pT->cUnit_dtor(pT, 1);
      pT->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cManager_cEm_::dieCheck
// FO: 0x001AE740 | RVA: 0x001AF340 | VA: 0x005AF340 | address: VERIFIED
// 1.1.0 FO: 0x001AE870 | RVA: 0x001AF470 | VA: 0x005AF470 | code: same
// called by: cEmMgr::move
// call: __thiscall
//======================================================================
BOOL cManager_cEm_::dieCheck(cManager_cEm_ *this)
{
  uint32_t i;
  cEm *em;
  UNIT_BE_FLAG be_flag;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    em = (cEm *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag = em->be_flag_4;
    if ( (be_flag & 0x601) != 0 )
    {
      if ( (be_flag & 0x400) != 0 )
      {
        em->be_flag_4 = 0;
        em->cUnit_dtor(em, 1);
      }
      else if ( (be_flag & 0x200) != 0 )
      {
        em->be_flag_4 = be_flag | 0x400;
      }
    }
  }
  return 1;
}

//======================================================================
// cEmMgr::arrayAlloc
// FO: 0x001AE7B0 | RVA: 0x001AF3B0 | VA: 0x005AF3B0 | address: VERIFIED
// 1.1.0 FO: 0x001AE8E0 | RVA: 0x001AF4E0 | VA: 0x005AF4E0 | code: same
// called by: gameRoomInit
// call: __thiscall
//======================================================================
BOOL cEmMgr::arrayAlloc(cEmMgr *this, uint32_t workNum)
{
  cEm *em;

  if ( this->m_Array_4 )
  {
    this->memFree(this, this->m_Array_4);
    this->m_Array_4 = 0;
  }
  em = (cEm *)((void *(__thiscall *)(cEmMgr *__hidden))this->memAlloc)(this);
  this->m_Array_4 = em;
  this->m_nArray_8 = workNum;
  if ( workNum )
    this->memClear(this, em, workNum * this->m_blockSize_C);
  pPL = 0;
  pSUB = 0;
  pSUB2 = 0;
  return 1;
}

//======================================================================
// cEmMgr::destroy
// FO: 0x001AE840 | RVA: 0x001AF440 | VA: 0x005AF440 | address: VERIFIED
// 1.1.0 FO: 0x001AE970 | RVA: 0x001AF570 | VA: 0x005AF570 | code: same
// called by: EmFarDeleteNoWrap, PlDataRelease, R10b_chkEmDie, R10b_chkWater, R12d_chkEmDie_mb, R12d_chkWater_mb, R12e_removeEnemies_59F500, R12f_removeEnemies_5A13C0 (+109 more)
// call: __thiscall
//======================================================================
void cEmMgr::destroy(cEmMgr *this, cEm *pEm)
{
  if ( pEm && (pEm->be_flag_4 & 0x201) == 1 )
  {
    cModel::push(pEm);
    cManager_cEm_::destroy(this, pEm);
  }
  else
  {
    cLog::err_1(0, 0, "cEmMgr::destroy() WORK IS ALREADY DEAD. %08X", pEm);
  }
}

//======================================================================
// cEmMgr::isBattle
// FO: 0x001AE8A0 | RVA: 0x001AF4A0 | VA: 0x005AF4A0 | address: VERIFIED
// 1.1.0 FO: 0x001AE9D0 | RVA: 0x001AF5D0 | VA: 0x005AF5D0 | code: same
// called by: CameraControl::areaHitCheck
// does: Tells whether any enemy is in battle state.
// call: __thiscall
//======================================================================
BOOL cEmMgr::isBattle(cEmMgr *this)
{
  cEm *pAlive;
  BOOL result;
  bool flag;

  pAlive = this->m_pAlive_14;
  result = 0;
  battleCheckFlag = 0;
  while ( pAlive )
  {
    flag = (pAlive->m_StatusFlag_3CC & 1) == 0;
    pAlive = (cEm *)pAlive->pNext_8;
    if ( !flag )
    {
      result = 1;
      battleCheckFlag = 1;
    }
  }
  return result;
}

//======================================================================
// cEmMgr::isActive
// FO: 0x001AE8E0 | RVA: 0x001AF4E0 | VA: 0x005AF4E0 | address: VERIFIED
// 1.1.0 FO: 0x001AEA10 | RVA: 0x001AF610 | VA: 0x005AF610 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEmMgr::isActive(cEmMgr *this)
{
  cEm *pAlive;
  BOOL result;
  bool flag;

  pAlive = this->m_pAlive_14;
  result = 0;
  battleCheckFlag = 0;
  while ( pAlive )
  {
    flag = (pAlive->m_StatusFlag_3CC & 0x20) == 0;
    pAlive = (cEm *)pAlive->pNext_8;
    if ( !flag )
    {
      result = 1;
      battleCheckFlag = 1;
    }
  }
  return result;
}

//======================================================================
// killEm
// FO: 0x001AE920 | RVA: 0x001AF520 | VA: 0x005AF520 | address: VERIFIED
// 1.1.0 FO: 0x001AEA50 | RVA: 0x001AF650 | VA: 0x005AF650 | code: same
// called by: nobody found
// does: Removes an enemy from the game at once (no death animation, no kill count).
//======================================================================
void killEm(cEm *pEm)
{
  if ( pEm->id_100 )
  {
    if ( (pEm->be_flag_4 & 0x201) == 1 )
    {
      cModel::push(pEm);
      cManager_cEm_::destroy(&EmMgr, pEm);
    }
    else
    {
      cLog::err_1(0, 0, "cEmMgr::destroy() WORK IS ALREADY DEAD. %08X", pEm);
    }
  }
}

//======================================================================
// cEmMgr::destroyAll
// FO: 0x001AE980 | RVA: 0x001AF580 | VA: 0x005AF580 | address: VERIFIED
// 1.1.0 FO: 0x001AEAB0 | RVA: 0x001AF6B0 | VA: 0x005AF6B0 | code: same
// called by: r106_Event, r128_Event_mb, r200_execEvent00
// does: Removes every enemy object except the player.
// call: __thiscall
//======================================================================
void cEmMgr::destroyAll(cEmMgr *this)
{
  cEm *pAlive;
  cEm *em;
  bool flag;

  pAlive = this->m_pAlive_14;
  while ( pAlive )
  {
    em = pAlive;
    flag = pAlive->id_100 == EM_PLAYER;
    pAlive = (cEm *)pAlive->pNext_8;
    if ( !flag )
    {
      if ( (em->be_flag_4 & 0x201) == 1 )
      {
        cModel::push(em);
        cManager_cEm_::destroy(&EmMgr, em);
      }
      else
      {
        cLog::err_1(0, 0, "cEmMgr::destroy() WORK IS ALREADY DEAD. %08X", em);
      }
    }
  }
}

//======================================================================
// cEm::cEm
// FO: 0x001AE9F0 | RVA: 0x001AF5F0 | VA: 0x005AF5F0 | address: VERIFIED
// 1.1.0 FO: 0x001AEB20 | RVA: 0x001AF720 | VA: 0x005AF720 | code: same
// called by: Em09Init, Em10Init, Em11Init, Em12Init, Em13Init, Em14Init, Em15Init, Em16Init (+141 more)
// call: __thiscall
//======================================================================
cEm *cEm::cEm(cEm *this)
{
  cModel::cModel(this);
  this->__vftable = &cEm::`vftable';
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  return this;
}

//======================================================================
// cEm::cEm_dtor
// FO: 0x001AEA30 | RVA: 0x001AF630 | VA: 0x005AF630 | address: VERIFIED
// 1.1.0 FO: 0x001AEB60 | RVA: 0x001AF760 | VA: 0x005AF760 | code: same
// GameCube name: cEm::~cEm
// called by: nobody found
// call: __thiscall
//======================================================================
cEm *cEm::cEm_dtor(cEm *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emMove
// FO: 0x001AEA50 | RVA: 0x001AF650 | VA: 0x005AF650 | address: VERIFIED
// 1.1.0 FO: 0x001AEB80 | RVA: 0x001AF780 | VA: 0x005AF780 | code: same
// called by: cEmMgr::move
// does: Per-frame update of one enemy: distance to the player, hit timers, then its own move function.
//======================================================================
void emMove(cEm *pEm)
{
  UNIT_BE_FLAG be_flag;
  double pos_x;
  double pos_z;
  uint8_t v4;
  uint16_t call_no;
  cParts *PartsPtr;
  cModelInfo *pModelInfo;

  be_flag = pEm->be_flag_4;
  if ( (be_flag & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1 )
  {
    if ( ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag & UNIT_BE_FLAG_NO_SUSPEND) != 0)
      && pEm != pPL
      && (pEm != pSUB || (pG->Flags_STOP_0_170 & SPF_SUBCHAR) == 0) )
    {
      pos_x = pPL->pos_94.x - pEm->pos_94.x;
      pos_z = pPL->pos_94.z - pEm->pos_94.z;
      pEm->l_pl_378 = pos_z * pos_z + pos_x * pos_x;
      pEm->l_sub_37C = 1.0e16;
      cDmgInfo::move(&pEm->m_DmgInfo_328);
      pEm->move(pEm);
      if ( (pEm->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1 )
      {
        pModelInfo = pEm->pModelInfo_15C;
        pEm->be_flag_4 &= ~0x20000000u;
        ShapeMove(pModelInfo);
        v4 = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
        if ( v4 )
        {
          call_no = v4 - 1;
          PartsPtr = cModel::getPartsPtr(pEm, 0);
          SndCall(8u, call_no, &PartsPtr->world_70, pEm->id_100, 0, pEm);
          BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
        }
        cModel::updateOldPos(pEm);
        pEm->invisible_factor2_158 = 1.0;
      }
    }
  }
  else
  {
    cLog::err_1(0, 0, "cEmMgr::destroy() WORK IS ALREADY DEAD. %08X", pEm);
  }
}

//======================================================================
// cEm::cEm_0
// FO: 0x001AEBC0 | RVA: 0x001AF7C0 | VA: 0x005AF7C0 | address: VERIFIED
// 1.1.0 FO: 0x001AECF0 | RVA: 0x001AF8F0 | VA: 0x005AF8F0 | code: same
// GameCube name: cEm::cEm
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEm *cEm::cEm_0(cEm *em)
{
  if ( !em )
    return 0;
  cModel::cModel(em);
  em->__vftable = &cEm::`vftable';
  em->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&em->m_DmgInfo_328.m_Flag_4 = 0;
  em->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  em->kindid_12E = 0;
  return em;
}

//======================================================================
// cEmObj::cEmObj_0
// FO: 0x001AEC20 | RVA: 0x001AF820 | VA: 0x005AF820 | address: VERIFIED
// 1.1.0 FO: 0x001AED50 | RVA: 0x001AF950 | VA: 0x005AF950 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmObj *cEmObj::cEmObj_0(cEmObj *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmObj::`vftable';
  return this;
}

//======================================================================
// cEmObj::cEmObj_dtor
// FO: 0x001AEC60 | RVA: 0x001AF860 | VA: 0x005AF860 | address: VERIFIED
// 1.1.0 FO: 0x001AED90 | RVA: 0x001AF990 | VA: 0x005AF990 | code: same
// GameCube name: cEmObj::~cEmObj
// called by: nobody found
// call: __thiscall
//======================================================================
cEmObj *cEmObj::cEmObj_dtor(cEmObj *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEmMgr::move
// FO: 0x001AF480 | RVA: 0x001B0080 | VA: 0x005B0080 | address: VERIFIED
// 1.1.0 FO: 0x001AF5B0 | RVA: 0x001B01B0 | VA: 0x005B01B0 | code: same
// called by: gameMainLoop
// does: Per-frame update of all enemies.
// call: __thiscall
//======================================================================
void cEmMgr::move(cEmMgr *this)
{
  Flags_STOP_0 flagsStop;
  cEm *pAlive;
  cEm *em;

  cManager_cEm_::dieCheck(this);
  RouteCk();
  flagsStop = pG->Flags_STOP_0_170;
  if ( (flagsStop & SPF_EM) != 0 )
  {
    if ( pSUB && (flagsStop & SPF_SUBCHAR) == 0 )
      emMove(pSUB);
  }
  else
  {
    pAlive = this->m_pAlive_14;
    while ( pAlive )
    {
      em = pAlive;
      pAlive = (cEm *)pAlive->pNext_8;
      emMove(em);
    }
  }
}

//======================================================================
// cEmObj::cEmObj
// FO: 0x001AF4F0 | RVA: 0x001B00F0 | VA: 0x005B00F0 | address: VERIFIED
// 1.1.0 FO: 0x001AF620 | RVA: 0x001B0220 | VA: 0x005B0220 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmObj *cEmObj::cEmObj(cEmObj *emObj)
{
  if ( !emObj )
    return 0;
  cModel::cModel(emObj);
  emObj->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emObj->m_DmgInfo_328.m_Flag_4 = 0;
  emObj->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emObj->kindid_12E = 0;
  emObj->__vftable = &cEmObj::`vftable';
  return emObj;
}

//======================================================================
// cEmDoor::cEmDoor
// FO: 0x001AF550 | RVA: 0x001B0150 | VA: 0x005B0150 | address: VERIFIED
// 1.1.0 FO: 0x001AF680 | RVA: 0x001B0280 | VA: 0x005B0280 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmDoor *cEmDoor::cEmDoor(cEmDoor *emDoor)
{
  if ( !emDoor )
    return 0;
  cModel::cModel(emDoor);
  emDoor->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emDoor->m_DmgInfo_328.m_Flag_4 = 0;
  emDoor->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emDoor->kindid_12E = 0;
  emDoor->__vftable = &cEmDoor::`vftable';
  return emDoor;
}

//======================================================================
// cEmWep::cEmWep
// FO: 0x001AF5B0 | RVA: 0x001B01B0 | VA: 0x005B01B0 | address: VERIFIED
// 1.1.0 FO: 0x001AF6E0 | RVA: 0x001B02E0 | VA: 0x005B02E0 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmWep *cEmWep::cEmWep(cEmWep *emWep)
{
  if ( !emWep )
    return 0;
  cModel::cModel(emWep);
  emWep->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emWep->m_DmgInfo_328.m_Flag_4 = 0;
  emWep->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emWep->kindid_12E = 0;
  emWep->__vftable = &cEmWep::`vftable';
  return emWep;
}

//======================================================================
// cEmBox::cEmBox
// FO: 0x001AF610 | RVA: 0x001B0210 | VA: 0x005B0210 | address: VERIFIED
// 1.1.0 FO: 0x001AF740 | RVA: 0x001B0340 | VA: 0x005B0340 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmBox *cEmBox::cEmBox(cEmBox *emBox)
{
  if ( !emBox )
    return 0;
  cModel::cModel(emBox);
  emBox->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emBox->m_DmgInfo_328.m_Flag_4 = 0;
  emBox->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emBox->kindid_12E = 0;
  emBox->__vftable = &cEmBox::`vftable';
  return emBox;
}

//======================================================================
// cEmRack::cEmRack
// FO: 0x001AF670 | RVA: 0x001B0270 | VA: 0x005B0270 | address: VERIFIED
// 1.1.0 FO: 0x001AF7A0 | RVA: 0x001B03A0 | VA: 0x005B03A0 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmRack *cEmRack::cEmRack(cEmRack *emRack)
{
  if ( !emRack )
    return 0;
  cModel::cModel(emRack);
  emRack->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emRack->m_DmgInfo_328.m_Flag_4 = 0;
  emRack->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emRack->kindid_12E = 0;
  emRack->__vftable = &cEmRack::`vftable';
  return emRack;
}

//======================================================================
// cEmWindow::cEmWindow
// FO: 0x001AF6D0 | RVA: 0x001B02D0 | VA: 0x005B02D0 | address: VERIFIED
// 1.1.0 FO: 0x001AF800 | RVA: 0x001B0400 | VA: 0x005B0400 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmWindow *cEmWindow::cEmWindow(cEmWindow *emWindow)
{
  if ( !emWindow )
    return 0;
  cModel::cModel(emWindow);
  emWindow->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emWindow->m_DmgInfo_328.m_Flag_4 = 0;
  emWindow->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emWindow->kindid_12E = 0;
  emWindow->__vftable = &cEmWindow::`vftable';
  return emWindow;
}

//======================================================================
// cEmTorch::cEmTorch
// FO: 0x001AF730 | RVA: 0x001B0330 | VA: 0x005B0330 | address: VERIFIED
// 1.1.0 FO: 0x001AF860 | RVA: 0x001B0460 | VA: 0x005B0460 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmTorch *cEmTorch::cEmTorch(cEmTorch *emTorch)
{
  if ( !emTorch )
    return 0;
  cModel::cModel(emTorch);
  emTorch->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emTorch->m_DmgInfo_328.m_Flag_4 = 0;
  emTorch->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emTorch->kindid_12E = 0;
  emTorch->__vftable = &cEmTorch::`vftable';
  return emTorch;
}

//======================================================================
// cEmBarrel::cEmBarrel
// FO: 0x001AF790 | RVA: 0x001B0390 | VA: 0x005B0390 | address: VERIFIED
// 1.1.0 FO: 0x001AF8C0 | RVA: 0x001B04C0 | VA: 0x005B04C0 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmBarrel *cEmBarrel::cEmBarrel(cEmBarrel *emBarrel)
{
  if ( !emBarrel )
    return 0;
  cModel::cModel(emBarrel);
  emBarrel->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emBarrel->m_DmgInfo_328.m_Flag_4 = 0;
  emBarrel->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emBarrel->kindid_12E = 0;
  emBarrel->__vftable = &cEmBarrel::`vftable';
  return emBarrel;
}

//======================================================================
// cEmTree::cEmTree
// FO: 0x001AF7F0 | RVA: 0x001B03F0 | VA: 0x005B03F0 | address: VERIFIED
// 1.1.0 FO: 0x001AF920 | RVA: 0x001B0520 | VA: 0x005B0520 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmTree *cEmTree::cEmTree(cEmTree *emTree)
{
  if ( !emTree )
    return 0;
  cModel::cModel(emTree);
  emTree->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emTree->m_DmgInfo_328.m_Flag_4 = 0;
  emTree->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emTree->kindid_12E = 0;
  emTree->__vftable = &cEmTree::`vftable';
  return emTree;
}

//======================================================================
// cEmRock::cEmRock
// FO: 0x001AF850 | RVA: 0x001B0450 | VA: 0x005B0450 | address: VERIFIED
// 1.1.0 FO: 0x001AF980 | RVA: 0x001B0580 | VA: 0x005B0580 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmRock *cEmRock::cEmRock(cEmRock *emRock)
{
  if ( !emRock )
    return 0;
  cModel::cModel(emRock);
  emRock->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emRock->m_DmgInfo_328.m_Flag_4 = 0;
  emRock->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emRock->kindid_12E = 0;
  emRock->__vftable = &cEmRock::`vftable';
  return emRock;
}

//======================================================================
// cEmSwitch::cEmSwitch
// FO: 0x001AF8B0 | RVA: 0x001B04B0 | VA: 0x005B04B0 | address: VERIFIED
// 1.1.0 FO: 0x001AF9E0 | RVA: 0x001B05E0 | VA: 0x005B05E0 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmSwitch *cEmSwitch::cEmSwitch(cEmSwitch *emSwitch)
{
  if ( !emSwitch )
    return 0;
  cModel::cModel(emSwitch);
  emSwitch->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emSwitch->m_DmgInfo_328.m_Flag_4 = 0;
  emSwitch->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emSwitch->kindid_12E = 0;
  emSwitch->__vftable = &cEmSwitch::`vftable';
  return emSwitch;
}

//======================================================================
// cEmItem::cEmItem
// FO: 0x001AF910 | RVA: 0x001B0510 | VA: 0x005B0510 | address: VERIFIED
// 1.1.0 FO: 0x001AFA40 | RVA: 0x001B0640 | VA: 0x005B0640 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmItem *cEmItem::cEmItem(cEmItem *emItem)
{
  if ( !emItem )
    return 0;
  cModel::cModel(emItem);
  emItem->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emItem->m_DmgInfo_328.m_Flag_4 = 0;
  emItem->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emItem->kindid_12E = 0;
  emItem->__vftable = &cEmItem::`vftable';
  return emItem;
}

//======================================================================
// cEmHit::cEmHit
// FO: 0x001AF970 | RVA: 0x001B0570 | VA: 0x005B0570 | address: VERIFIED
// 1.1.0 FO: 0x001AFAA0 | RVA: 0x001B06A0 | VA: 0x005B06A0 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmHit *cEmHit::cEmHit(cEmHit *emHit)
{
  if ( !emHit )
    return 0;
  cModel::cModel(emHit);
  emHit->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emHit->m_DmgInfo_328.m_Flag_4 = 0;
  emHit->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emHit->kindid_12E = 0;
  emHit->__vftable = &cEmHit::`vftable';
  return emHit;
}

//======================================================================
// cEmBarred::cEmBarred
// FO: 0x001AF9D0 | RVA: 0x001B05D0 | VA: 0x005B05D0 | address: VERIFIED
// 1.1.0 FO: 0x001AFB00 | RVA: 0x001B0700 | VA: 0x005B0700 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmBarred *cEmBarred::cEmBarred(cEmBarred *emBarred)
{
  if ( !emBarred )
    return 0;
  cModel::cModel(emBarred);
  emBarred->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emBarred->m_DmgInfo_328.m_Flag_4 = 0;
  emBarred->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emBarred->kindid_12E = 0;
  emBarred->__vftable = &cEmBarred::`vftable';
  return emBarred;
}

//======================================================================
// cEmMine::cEmMine
// FO: 0x001AFA30 | RVA: 0x001B0630 | VA: 0x005B0630 | address: VERIFIED
// 1.1.0 FO: 0x001AFB60 | RVA: 0x001B0760 | VA: 0x005B0760 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmMine *cEmMine::cEmMine(cEmMine *emMine)
{
  if ( !emMine )
    return 0;
  cModel::cModel(emMine);
  emMine->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emMine->m_DmgInfo_328.m_Flag_4 = 0;
  emMine->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emMine->kindid_12E = 0;
  emMine->__vftable = &cEmMine::`vftable';
  return emMine;
}

//======================================================================
// cEmShield::cEmShield
// FO: 0x001AFA90 | RVA: 0x001B0690 | VA: 0x005B0690 | address: VERIFIED
// 1.1.0 FO: 0x001AFBC0 | RVA: 0x001B07C0 | VA: 0x005B07C0 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmShield *cEmShield::cEmShield(cEmShield *emShield)
{
  if ( !emShield )
    return 0;
  cModel::cModel(emShield);
  emShield->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emShield->m_DmgInfo_328.m_Flag_4 = 0;
  emShield->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emShield->kindid_12E = 0;
  emShield->__vftable = &cEmShield::`vftable';
  return emShield;
}

//======================================================================
// cEmBar::cEmBar
// FO: 0x001AFAF0 | RVA: 0x001B06F0 | VA: 0x005B06F0 | address: VERIFIED
// 1.1.0 FO: 0x001AFC20 | RVA: 0x001B0820 | VA: 0x005B0820 | code: same
// called by: cEmMgr::construct
// call: __stdcall
//======================================================================
cEmBar *cEmBar::cEmBar(cEmBar *emBar)
{
  if ( !emBar )
    return 0;
  cModel::cModel(emBar);
  emBar->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&emBar->m_DmgInfo_328.m_Flag_4 = 0;
  emBar->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  emBar->kindid_12E = 0;
  emBar->__vftable = &cEmBar::`vftable';
  return emBar;
}

//======================================================================
// cEmMgr::construct
// FO: 0x001AFB50 | RVA: 0x001B0750 | VA: 0x005B0750 | address: VERIFIED
// 1.1.0 FO: 0x001AFC80 | RVA: 0x001B0880 | VA: 0x005B0880 | code: same
// called by: nobody found
// does: Creates the right class for an enemy id, and loads its module if needed.
// call: __thiscall
//======================================================================
BOOL cEmMgr::construct(cEmMgr *this, cEm *pEm, uint32_t id)
{
  cEm *em;
  BOOL result;
  int id2;
  void *pFile;

  if ( id > 0xFF )
  {
LABEL_11:
    result = (BOOL)EmReadSearch(id, 0, 0);
    em = pEm;
    pEm->pFile_380 = (void *)result;
    if ( !result )
      return result;
    EmInitFunc(pEm);
  }
  else
  {
    if ( id != 0xFF )
    {
      switch ( id )
      {
        case 0:
          switch ( pG->curPlType_4FC8 )
          {
            case PlayerType_Leon:
              if ( !pEm )
                goto LABEL_7;
              em = cPlLeon::cPlLeon((cPlLeon *)pEm);
              break;
            case PlayerType_Ashley:
              if ( pEm )
                em = cPlAshley::cPlAshley((cPlAshley *)pEm);
              else
LABEL_7:
                em = 0;
              break;
            case PlayerType_Ada:
            case PlayerType_Hunk:
            case PlayerType_Krauser:
            case PlayerType_Wesker:
              em = pEm;
              PlInitFunc(pEm);
              break;
            default:
              em = pEm;
              break;
          }
          goto LABEL_32;
        case 0x50:
          em = cEmObj::cEmObj((cEmObj *)pEm);
          goto LABEL_32;
        case 0x51:
          em = cEmDoor::cEmDoor((cEmDoor *)pEm);
          goto LABEL_32;
        case 0x52:
          em = cEmWep::cEmWep((cEmWep *)pEm);
          goto LABEL_32;
        case 0x53:
          em = cEmBox::cEmBox((cEmBox *)pEm);
          goto LABEL_32;
        case 0x55:
          em = cEmRack::cEmRack((cEmRack *)pEm);
          goto LABEL_32;
        case 0x56:
          em = cEmWindow::cEmWindow((cEmWindow *)pEm);
          goto LABEL_32;
        case 0x57:
          em = cEmTorch::cEmTorch((cEmTorch *)pEm);
          goto LABEL_32;
        case 0x58:
          em = cEmBarrel::cEmBarrel((cEmBarrel *)pEm);
          goto LABEL_32;
        case 0x59:
          em = cEmTree::cEmTree((cEmTree *)pEm);
          goto LABEL_32;
        case 0x5A:
          em = cEmRock::cEmRock((cEmRock *)pEm);
          goto LABEL_32;
        case 0x5B:
          em = cEmSwitch::cEmSwitch((cEmSwitch *)pEm);
          goto LABEL_32;
        case 0x5C:
          em = cEmItem::cEmItem((cEmItem *)pEm);
          goto LABEL_32;
        case 0x5D:
          em = cEmHit::cEmHit((cEmHit *)pEm);
          goto LABEL_32;
        case 0x5E:
          em = cEmBarred::cEmBarred((cEmBarred *)pEm);
          goto LABEL_32;
        case 0x5F:
          em = cEmMine::cEmMine((cEmMine *)pEm);
          goto LABEL_32;
        case 0x60:
          em = cEmShield::cEmShield((cEmShield *)pEm);
          goto LABEL_32;
        case 0x61:
          em = cEmBar::cEmBar((cEmBar *)pEm);
          goto LABEL_32;
        default:
          goto LABEL_11;
      }
    }
    em = cEm::cEm_0(pEm);
  }
LABEL_32:
  id2 = em->id_100;
  if ( id2 != 0x4B
    && id2 != 0x4E
    && ((uint32_t)(id2 - 0x40) <= 0xF || em->id_100 >= 0x10u && em->id_100 <= EM_SW_SOLDIER_WW_SUPER_SALVADOR) )
  {
    em->id_100 = 0x10;
  }
  em->guid_F8 = this->m_nMaxActiveWork_1C++;
  pFile = em->pFile_380;
  em->be_flag_4 |= 0x2000040u;
  em->id_100 = id;
  em->pFile2_384 = pFile;
  em->emListIndex_3A0 = 0xFF;
  return 1;
}

//======================================================================
// dynInit_flt_85706C_plusPi_6FCC00
// FO: 0x006FC000 | RVA: 0x006FCC00 | VA: 0x00AFCC00 | address: VERIFIED
// 1.1.0 FO: 0x006FD350 | RVA: 0x006FDF50 | VA: 0x00AFDF50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85706C_plusPi_6FCC00()
{
  flt_85706C = flt_7FDAEC + 3.141592741012573;
}

