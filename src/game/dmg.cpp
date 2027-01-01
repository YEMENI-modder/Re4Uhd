// game/dmg.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 108 | FO 0x001A7A10 .. 0x006FBF00

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7FC60C = 1.5707964; // weak | EXE VA 0x00BFB60C (1.1.0: 0x00BFC60C) VERIFIED
float flt_851EE8; // weak | EXE VA 0x00C4E668 (1.1.0: 0x00C51EE8) VERIFIED

//======================================================================
// cDmg::cDmg
// FO: 0x001A7A10 | RVA: 0x001A8610 | VA: 0x005A8610 | address: VERIFIED
// 1.1.0 FO: 0x001A7B20 | RVA: 0x001A8720 | VA: 0x005A8720 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cDmg *cDmg::cDmg(cDmg *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = (cDmg_vtbl *)&cDmg::`vftable';
  return this;
}

//======================================================================
// cDmg::cDmg_dtor_0
// FO: 0x001A7A30 | RVA: 0x001A8630 | VA: 0x005A8630 | address: VERIFIED
// 1.1.0 FO: 0x001A7B40 | RVA: 0x001A8740 | VA: 0x005A8740 | code: same
// GameCube name: cDmg::~cDmg
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmg::cDmg_dtor_0(cDmg *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cDmg_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cDmg::cDmg_dtor
// FO: 0x001A7A50 | RVA: 0x001A8650 | VA: 0x005A8650 | address: VERIFIED
// 1.1.0 FO: 0x001A7B60 | RVA: 0x001A8760 | VA: 0x005A8760 | code: same
// GameCube name: cDmg::~cDmg
// called by: nobody found
// call: __thiscall
//======================================================================
cDmg *cDmg::cDmg_dtor(cDmg *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cDmg_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cDmgCyl::hitCheck
// FO: 0x001A7A70 | RVA: 0x001A8670 | VA: 0x005A8670 | address: VERIFIED
// 1.1.0 FO: 0x001A7B80 | RVA: 0x001A8780 | VA: 0x005A8780 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
DMG_TYPE cDmgCyl::hitCheck(cDmgCyl *this, Vec *pPos, Vec *pFrom)
{
  double Pos_x;
  double v4;
  double Pos_z;

  if ( this->m_Height_28 + this->m_Pos_18.y < pPos->y )
    return DMG_TYPE_NO_HIT;
  if ( this->m_Pos_18.y - this->m_Height_28 > pPos->y )
    return DMG_TYPE_NO_HIT;
  Pos_x = pPos->x - this->m_Pos_18.x;
  v4 = Pos_x * Pos_x;
  Pos_z = pPos->z - this->m_Pos_18.z;
  if ( this->m_Radius_24 * this->m_Radius_24 < Pos_z * Pos_z + v4 )
    return DMG_TYPE_NO_HIT;
  if ( pFrom )
    *pFrom = this->m_Pos_18;
  return this->m_Type_10;
}

//======================================================================
// cDmgP4::hitCheck
// FO: 0x001A7B10 | RVA: 0x001A8710 | VA: 0x005A8710 | address: VERIFIED
// 1.1.0 FO: 0x001A7C20 | RVA: 0x001A8820 | VA: 0x005A8820 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
DMG_TYPE cDmgP4::hitCheck(cDmgP4 *this, Vec *pPos, Vec *pFrom)
{
  cDmgP4 *dmgP4;
  Vec *Pos;
  int v5;

  dmgP4 = this;
  Pos = this->m_Pos_18;
  if ( !HitCheckPoint4(pPos, this->m_Pos_18) )
    return DMG_TYPE_NO_HIT;
  if ( pFrom )
  {
    v5 = 4;
    pFrom->x = 0.0;
    pFrom->y = 0.0;
    pFrom->z = 0.0;
    do
    {
      PSVECAdd(pFrom, Pos++, pFrom);
      --v5;
    }
    while ( v5 );
    PSVECScale(pFrom, pFrom, 0.25);
    dmgP4 = this;
  }
  return dmgP4->m_Type_10;
}

//======================================================================
// cManager_cDmg_::cManager_dtor_0
// FO: 0x001A7BB0 | RVA: 0x001A87B0 | VA: 0x005A87B0 | address: VERIFIED
// 1.1.0 FO: 0x001A7CC0 | RVA: 0x001A88C0 | VA: 0x005A88C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cDmg_::cManager_dtor_0(cManager_cDmg_ *this)
{
  this->__vftable = (cManager_cDmg__vtbl *)&cManager<cDmg>::`vftable';
}

//======================================================================
// cManager_cDmg_::cManager_dtor
// FO: 0x001A7BC0 | RVA: 0x001A87C0 | VA: 0x005A87C0 | address: VERIFIED
// 1.1.0 FO: 0x001A7CD0 | RVA: 0x001A88D0 | VA: 0x005A88D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cDmg_ *cManager_cDmg_::cManager_dtor(cManager_cDmg_ *this, char a2)
{
  this->__vftable = (cManager_cDmg__vtbl *)&cManager<cDmg>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cManager_cDmg_::cManager
// FO: 0x001A7BF0 | RVA: 0x001A87F0 | VA: 0x005A87F0 | address: VERIFIED
// 1.1.0 FO: 0x001A7D00 | RVA: 0x001A8900 | VA: 0x005A8900 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cDmg_ *cManager_cDmg_::cManager(cManager_cDmg_ *this, uint32_t a2, uint8_t a3)
{
  this->m_blockSize_C = a2;
  this->__vftable = (cManager_cDmg__vtbl *)&cManager<cDmg>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = a3;
  this->m_pAlive_14 = 0;
  return this;
}

//======================================================================
// dynArray_at_1A8830
// FO: 0x001A7C30 | RVA: 0x001A8830 | VA: 0x005A8830 | address: VERIFIED
// 1.1.0 FO: 0x001A7D40 | RVA: 0x001A8940 | VA: 0x005A8940 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t dynArray_at_1A8830(uint32_t *this, uint32_t a2)
{
  if ( a2 < *(this + 2) )
    return *(this + 1) + a2 * *(this + 3);
  else
    return 0;
}

//======================================================================
// sub_1A8860
// FO: 0x001A7C60 | RVA: 0x001A8860 | VA: 0x005A8860 | address: VERIFIED
// 1.1.0 FO: 0x001A7D70 | RVA: 0x001A8970 | VA: 0x005A8970 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1A8860(uint32_t *this, int a2)
{
  return this[1] + a2 * this[3];
}

//======================================================================
// get_dword_this_14_1A8990
// FO: 0x001A7C80 | RVA: 0x001A8880 | VA: 0x005A8880 | address: VERIFIED
// 1.1.0 FO: 0x001A7D90 | RVA: 0x001A8990 | VA: 0x005A8990 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_1A8990(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// cDmgMgr::cDmgMgr_dtor_0
// FO: 0x001A7C90 | RVA: 0x001A8890 | VA: 0x005A8890 | address: VERIFIED
// 1.1.0 FO: 0x001A7DA0 | RVA: 0x001A89A0 | VA: 0x005A89A0 | code: same
// GameCube name: cDmgMgr::~cDmgMgr
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmgMgr::cDmgMgr_dtor_0(cDmgMgr *this)
{
  this->__vftable = (cManager_cDmg__vtbl *)&cManager<cDmg>::`vftable';
}

//======================================================================
// cDmgMgr::cDmgMgr
// FO: 0x001A7CA0 | RVA: 0x001A88A0 | VA: 0x005A88A0 | address: VERIFIED
// 1.1.0 FO: 0x001A7DB0 | RVA: 0x001A89B0 | VA: 0x005A89B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cDmgMgr *cDmgMgr::cDmgMgr(cDmgMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x118;
  this->m_DieTimelag_10 = 2;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cDmg__vtbl *)&cDmgMgr::`vftable';
  return this;
}

//======================================================================
// cDmgMgr::memAlloc
// FO: 0x001A7CD0 | RVA: 0x001A88D0 | VA: 0x005A88D0 | address: VERIFIED
// 1.1.0 FO: 0x001A7DE0 | RVA: 0x001A89E0 | VA: 0x005A89E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cDmgMgr::memAlloc(cDmgMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cDmgMgr::memFree
// FO: 0x001A7D00 | RVA: 0x001A8900 | VA: 0x005A8900 | address: VERIFIED
// 1.1.0 FO: 0x001A7E10 | RVA: 0x001A8A10 | VA: 0x005A8A10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmgMgr::memFree(cDmgMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cDmgMgr::memClear
// FO: 0x001A7D20 | RVA: 0x001A8920 | VA: 0x005A8920 | address: VERIFIED
// 1.1.0 FO: 0x001A7E30 | RVA: 0x001A8A30 | VA: 0x005A8A30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmgMgr::memClear(cDmgMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cDmgMgr::cDmgMgr_dtor
// FO: 0x001A7D40 | RVA: 0x001A8940 | VA: 0x005A8940 | address: VERIFIED
// 1.1.0 FO: 0x001A7E50 | RVA: 0x001A8A50 | VA: 0x005A8A50 | code: same
// GameCube name: cDmgMgr::~cDmgMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cDmgMgr *cDmgMgr::cDmgMgr_dtor(cDmgMgr *this, char a2)
{
  this->__vftable = (cManager_cDmg__vtbl *)&cManager<cDmg>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cDmgCyl::cDmgCyl
// FO: 0x001A7D70 | RVA: 0x001A8970 | VA: 0x005A8970 | address: VERIFIED
// 1.1.0 FO: 0x001A7E80 | RVA: 0x001A8A80 | VA: 0x005A8A80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cDmgCyl *cDmgCyl::cDmgCyl(cDmgCyl *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = (cDmg_vtbl *)&cDmgCyl::`vftable';
  return this;
}

//======================================================================
// cDmgCyl::cDmgCyl_dtor_0
// FO: 0x001A7D90 | RVA: 0x001A8990 | VA: 0x005A8990 | address: VERIFIED
// 1.1.0 FO: 0x001A7EA0 | RVA: 0x001A8AA0 | VA: 0x005A8AA0 | code: same
// GameCube name: cDmgCyl::~cDmgCyl
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmgCyl::cDmgCyl_dtor_0(cDmgCyl *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cDmg_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cDmgP4::cDmgP4
// FO: 0x001A7DB0 | RVA: 0x001A89B0 | VA: 0x005A89B0 | address: VERIFIED
// 1.1.0 FO: 0x001A7EC0 | RVA: 0x001A8AC0 | VA: 0x005A8AC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cDmgP4 *cDmgP4::cDmgP4(cDmgP4 *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = (cDmg_vtbl *)&cDmgP4::`vftable';
  return this;
}

//======================================================================
// cDmgP4::cDmgP4_dtor_0
// FO: 0x001A7DD0 | RVA: 0x001A89D0 | VA: 0x005A89D0 | address: VERIFIED
// 1.1.0 FO: 0x001A7EE0 | RVA: 0x001A8AE0 | VA: 0x005A8AE0 | code: same
// GameCube name: cDmgP4::~cDmgP4
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmgP4::cDmgP4_dtor_0(cDmgP4 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cDmg_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cDmgCyl::cDmgCyl_dtor
// FO: 0x001A7DF0 | RVA: 0x001A89F0 | VA: 0x005A89F0 | address: VERIFIED
// 1.1.0 FO: 0x001A7F00 | RVA: 0x001A8B00 | VA: 0x005A8B00 | code: same
// GameCube name: cDmgCyl::~cDmgCyl
// called by: nobody found
// call: __thiscall
//======================================================================
cDmgCyl *cDmgCyl::cDmgCyl_dtor(cDmgCyl *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cDmg_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cDmgP4::cDmgP4_dtor
// FO: 0x001A7E10 | RVA: 0x001A8A10 | VA: 0x005A8A10 | address: VERIFIED
// 1.1.0 FO: 0x001A7F20 | RVA: 0x001A8B20 | VA: 0x005A8B20 | code: same
// GameCube name: cDmgP4::~cDmgP4
// called by: nobody found
// call: __thiscall
//======================================================================
cDmgP4 *cDmgP4::cDmgP4_dtor(cDmgP4 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cDmg_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cDmgMgr::hitCheck
// FO: 0x001A7E30 | RVA: 0x001A8A30 | VA: 0x005A8A30 | address: VERIFIED
// 1.1.0 FO: 0x001A7F40 | RVA: 0x001A8B40 | VA: 0x005A8B40 | code: same
// called by: cEmWindow::DmCk, cPlayer::dmgCheck, cSubChar::dmgCheck, cSubChar::frontCheck, cSubLuis::damageCheck, cSubSubLeon::damageCheck, em10CrashCk, em10DmCk (+30 more)
// does: Returns the type of the first live damage area that hits a position, or DMG_TYPE_NO_HIT.
// call: __thiscall
//======================================================================
DMG_TYPE cDmgMgr::hitCheck(cDmgMgr *this, Vec *pPos, Vec *pFrom)
{
  int v4;
  cDmg *dmg;

  v4 = 0;
  if ( !this->m_nArray_8 )
    return DMG_TYPE_NO_HIT;
  while ( 1 )
  {
    dmg = (cDmg *)((char *)this->m_Array_4 + v4 * this->m_blockSize_C);
    if ( (dmg->be_flag_4 & 0x201) == 1 )
    {
      if ( dmg->hitCheck(dmg, pPos, pFrom) )
        break;
    }
    if ( ++v4 >= this->m_nArray_8 )
      return DMG_TYPE_NO_HIT;
  }
  return dmg->m_Type_10;
}
// 1A8B53: conditional instruction was optimized away because eax.4!=0

//======================================================================
// cManager_cDmg_::dieCheck
// FO: 0x001A7EB0 | RVA: 0x001A8AB0 | VA: 0x005A8AB0 | address: VERIFIED
// 1.1.0 FO: 0x001A7FC0 | RVA: 0x001A8BC0 | VA: 0x005A8BC0 | code: same
// called by: cDmgMgr::move
// call: __thiscall
//======================================================================
BOOL cManager_cDmg_::dieCheck(cManager_cDmg_ *this)
{
  uint32_t i;
  cDmg *dmg;
  UNIT_BE_FLAG be_flag;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    dmg = (cDmg *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag = dmg->be_flag_4;
    if ( (be_flag & 0x601) != 0 )
    {
      if ( (be_flag & 0x400) != 0 )
      {
        dmg->be_flag_4 = 0;
        dmg->cUnit_dtor(dmg, 1);
      }
      else if ( (be_flag & 0x200) != 0 )
      {
        dmg->be_flag_4 = be_flag | 0x400;
      }
    }
  }
  return 1;
}

//======================================================================
// linkedList_addUnique_1A8B20
// FO: 0x001A7F20 | RVA: 0x001A8B20 | VA: 0x005A8B20 | address: VERIFIED
// 1.1.0 FO: 0x001A8030 | RVA: 0x001A8C30 | VA: 0x005A8C30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Add node to head of linked list at offset 0x14
int __thiscall linkedList_addUnique_1A8B20(_DWORD *this, int a2)
{
  int result; // eax

  result = this[5];
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(_DWORD *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)(a2 + 8) = this[5];
    this[5] = a2;
  }
  return result;
}

//======================================================================
// cManager_cDmg_::deleteList
// FO: 0x001A7F50 | RVA: 0x001A8B50 | VA: 0x005A8B50 | address: VERIFIED
// 1.1.0 FO: 0x001A8060 | RVA: 0x001A8C60 | VA: 0x005A8C60 | code: same
// called by: cDmg::beginEvent, cManager_cDmg_::destroy
// call: __thiscall
//======================================================================
void cManager_cDmg_::deleteList(cManager_cDmg_ *this, cDmg *dmg)
{
  cDmg *pAlive;
  cDmg *pNext;

  if ( (dmg->be_flag_4 & 0x201) == 1 )
  {
    pAlive = this->m_pAlive_14;
    if ( pAlive == dmg )
    {
      this->m_pAlive_14 = (cDmg *)dmg->pNext_8;
      dmg->pNext_8 = 0;
    }
    else if ( pAlive->pNext_8 )
    {
      while ( 1 )
      {
        pNext = (cDmg *)pAlive->pNext_8;
        if ( pNext == dmg )
          break;
        pAlive = (cDmg *)pAlive->pNext_8;
        if ( !pNext->pNext_8 )
          return;
      }
      pAlive->pNext_8 = dmg->pNext_8;
      dmg->pNext_8 = 0;
    }
  }
}

//======================================================================
// cDmgMgr::construct
// FO: 0x001A7FC0 | RVA: 0x001A8BC0 | VA: 0x005A8BC0 | address: VERIFIED
// 1.1.0 FO: 0x001A80D0 | RVA: 0x001A8CD0 | VA: 0x005A8CD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cDmgMgr::construct(cDmgMgr *this, cDmg *pDmg, DMG_ID id)
{
  BOOL result;

  result = 1;
  if ( id == ID_POINT4 )
  {
    if ( pDmg )
    {
      pDmg->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      pDmg->__vftable = (cDmg_vtbl *)&cDmgP4::`vftable';
      pDmg->m_Id_C = 1;
      return result;
    }
  }
  else if ( pDmg )
  {
    pDmg->be_flag_4 = UNIT_BE_FLAG_ALIVE;
    pDmg->__vftable = (cDmg_vtbl *)&cDmgCyl::`vftable';
    pDmg->m_Id_C = id;
    return result;
  }
  MEMORY[0xC] = id;
  return result;
}

//======================================================================
// cDmgMgr::construct_0
// FO: 0x001A8020 | RVA: 0x001A8C20 | VA: 0x005A8C20 | address: VERIFIED
// 1.1.0 FO: 0x001A8130 | RVA: 0x001A8D30 | VA: 0x005A8D30 | code: same
// GameCube name: cDmgMgr::construct
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cDmgMgr::construct_0(cDmgMgr *this, cDmg *pDmg, uint32_t id)
{
  BOOL result;

  result = 1;
  if ( id == 1 )
  {
    if ( pDmg )
    {
      pDmg->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      pDmg->__vftable = (cDmg_vtbl *)&cDmgP4::`vftable';
      pDmg->m_Id_C = 1;
      return result;
    }
  }
  else if ( pDmg )
  {
    pDmg->be_flag_4 = UNIT_BE_FLAG_ALIVE;
    pDmg->__vftable = (cDmg_vtbl *)&cDmgCyl::`vftable';
    pDmg->m_Id_C = id;
    return result;
  }
  MEMORY[0xC] = id;
  return result;
}

//======================================================================
// cDmgMgr::move
// FO: 0x001A8080 | RVA: 0x001A8C80 | VA: 0x005A8C80 | address: VERIFIED
// 1.1.0 FO: 0x001A8190 | RVA: 0x001A8D90 | VA: 0x005A8D90 | code: same
// called by: gameMainLoop
// call: __thiscall
//======================================================================
void cDmgMgr::move(cDmgMgr *this)
{
  uint32_t i;
  cDmg *dmg;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    dmg = (cDmg *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    cManager_cDmg_::dieCheck(this);
    if ( (dmg->be_flag_4 & 0x201) == 1 && dmg->m_Time_14-- == 1 )
      this->destroy(this, dmg);
  }
}
// 1A8DA0: conditional instruction was optimized away because eax.4!=0

//======================================================================
// cManager_cDmg_::create
// FO: 0x001A80F0 | RVA: 0x001A8CF0 | VA: 0x005A8CF0 | address: VERIFIED
// 1.1.0 FO: 0x001A8200 | RVA: 0x001A8E00 | VA: 0x005A8E00 | code: same
// called by: cDmgMgr::set, cDmgMgr::set_0
// call: __thiscall
//======================================================================
cDmg *cManager_cDmg_::create(cManager_cDmg_ *this, uint32_t a2)
{
  uint32_t v3;
  uint32_t blockSize;
  cDmg *Array;
  cDmg *pAlive;

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  blockSize = this->m_blockSize_C;
  Array = this->m_Array_4;
  while ( (Array->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    Array = (cDmg *)((char *)Array + blockSize);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, Array, this->m_blockSize_C);
  if ( !this->construct(this, Array, a2) )
    return 0;
  pAlive = this->m_pAlive_14;
  if ( pAlive )
  {
    while ( pAlive != Array )
    {
      pAlive = (cDmg *)pAlive->pNext_8;
      if ( !pAlive )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    Array->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = Array;
  }
  return Array;
}

//======================================================================
// cManager_cDmg_::destroy
// FO: 0x001A8190 | RVA: 0x001A8D90 | VA: 0x005A8D90 | address: VERIFIED
// 1.1.0 FO: 0x001A82A0 | RVA: 0x001A8EA0 | VA: 0x005A8EA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cDmg_::destroy(cManager_cDmg_ *this, cDmg *dmg)
{
  if ( dmg )
  {
    cManager_cDmg_::deleteList(this, dmg);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        dmg->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        dmg->be_flag_4 |= 0x200u;
      }
    }
    else if ( (dmg->be_flag_4 & 0x201) == 1 )
    {
      dmg->cUnit_dtor(dmg, 1);
      dmg->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cDmgMgr::set
// FO: 0x001A8210 | RVA: 0x001A8E10 | VA: 0x005A8E10 | address: VERIFIED
// 1.1.0 FO: 0x001A8320 | RVA: 0x001A8F20 | VA: 0x005A8F20 | code: same
// called by: cObj01::dmgSet, cObj01::move00, cObjGreFire::explode, cSubWep::dmgSet, cWepItem::dmgSet, cWepItem::move00, em10SetCrash, em10_R1_Backhold (+26 more)
// does: Creates a cylinder-shaped damage area (type, duration, position, radius, height).
// call: __thiscall
//======================================================================
BOOL cDmgMgr::set(cDmgMgr *this, DMG_TYPE type, uint32_t time, Vec *pPos, float radius, float height)
{
  cDmgCyl *result;
  float z;

  result = (cDmgCyl *)cManager_cDmg_::create(this, 0);
  if ( result )
  {
    result->m_Type_10 = type;
    result->m_Time_14 = time;
    result->m_Pos_18.x = pPos->x;
    result->m_Pos_18.y = pPos->y;
    z = pPos->z;
    result->m_Radius_24 = radius;
    result->m_Pos_18.z = z;
    result->m_Height_28 = height;
    return 1;
  }
  return (BOOL)result;
}

//======================================================================
// cDmgMgr::set_0
// FO: 0x001A8270 | RVA: 0x001A8E70 | VA: 0x005A8E70 | address: VERIFIED
// 1.1.0 FO: 0x001A8380 | RVA: 0x001A8F80 | VA: 0x005A8F80 | code: same
// GameCube name: cDmgMgr::set
// called by: sceAtFunc_damage
// call: __thiscall
//======================================================================
BOOL cDmgMgr::set_0(cManager_cDmg_ *this, DMG_TYPE type, uint32_t time, Vec *pPos4, float height)
{
  cDmgP4 *result;
  float z;

  result = (cDmgP4 *)cManager_cDmg_::create(this, 1u);
  if ( result )
  {
    result->m_Type_10 = type;
    result->m_Time_14 = time;
    result->m_Pos_18[0] = *pPos4;
    result->m_Pos_18[1] = pPos4[1];
    result->m_Pos_18[2] = pPos4[2];
    result->m_Pos_18[3].x = pPos4[3].x;
    result->m_Pos_18[3].y = pPos4[3].y;
    z = pPos4[3].z;
    result->m_Height_48 = height;
    result->m_Pos_18[3].z = z;
    return 1;
  }
  return (BOOL)result;
}

//======================================================================
// cDmg::beginEvent
// FO: 0x001A8310 | RVA: 0x001A8F10 | VA: 0x005A8F10 | address: VERIFIED
// 1.1.0 FO: 0x001A8420 | RVA: 0x001A9020 | VA: 0x005A9020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cDmg::beginEvent(void *this, uint32_t flag)
{
  if ( this )
  {
    cManager_cDmg_::deleteList(&DmgMgr, (cDmg *)this);
    if ( DmgMgr.m_DieTimelag_10 )
    {
      if ( DmgMgr.m_DieTimelag_10 == 1 )
      {
        ((cDmg *)this)->be_flag_4 |= 0x600u;
      }
      else if ( DmgMgr.m_DieTimelag_10 == 2 )
      {
        ((cDmg *)this)->be_flag_4 |= 0x200u;
      }
    }
    else if ( (((cDmg *)this)->be_flag_4 & 0x201) == 1 )
    {
      (**(void (__thiscall ***)(void *, int))this)(this, 1);
      ((cDmg *)this)->be_flag_4 = 0;
    }
  }
}

//======================================================================
// Flags_CONFIG_SetBit
// FO: 0x001A8390 | RVA: 0x001A8F90 | VA: 0x005A8F90 | address: VERIFIED
// 1.1.0 FO: 0x001A84A0 | RVA: 0x001A90A0 | VA: 0x005A90A0 | code: same
// called by: nobody found
//======================================================================
Flags_CONFIG_0 *Flags_CONFIG_SetBit(CONFIG_FLAG a1)
{
  Flags_CONFIG_0 *result;

  result = &pSys->flags_CONFIG_0[a1 >> 5];
  *result |= 0x80000000 >> (a1 & 0x1F);
  return result;
}

//======================================================================
// Flags_CONFIG_UnsetBit
// FO: 0x001A83C0 | RVA: 0x001A8FC0 | VA: 0x005A8FC0 | address: VERIFIED
// 1.1.0 FO: 0x001A84D0 | RVA: 0x001A90D0 | VA: 0x005A90D0 | code: same
// called by: ConfigInputINIRead, ConfigUsrInputINIRead
//======================================================================
Flags_CONFIG_0 *Flags_CONFIG_UnsetBit(CONFIG_FLAG a1)
{
  Flags_CONFIG_0 *result;

  result = &pSys->flags_CONFIG_0[a1 >> 5];
  *result &= ~(0x80000000 >> (a1 & 0x1F));
  return result;
}

//======================================================================
// sub_1A8FF0
// FO: 0x001A83F0 | RVA: 0x001A8FF0 | VA: 0x005A8FF0 | address: VERIFIED
// 1.1.0 FO: 0x001A8500 | RVA: 0x001A9100 | VA: 0x005A9100 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1A8FF0(uint32_t *this)
{
  return HIWORD(*this) & 7;
}

//======================================================================
// sub_1A9000
// FO: 0x001A8400 | RVA: 0x001A9000 | VA: 0x005A9000 | address: VERIFIED
// 1.1.0 FO: 0x001A8510 | RVA: 0x001A9110 | VA: 0x005A9110 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1A9000(int *this, int a2)
{
  int result;

  *this &= 0xFFF8FFFF;
  result = *this | (a2 << 0x10);
  *this = result;
  return result;
}

//======================================================================
// compare_1A9020
// FO: 0x001A8420 | RVA: 0x001A9020 | VA: 0x005A9020 | address: VERIFIED
// 1.1.0 FO: 0x001A8530 | RVA: 0x001A9130 | VA: 0x005A9130 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Test if any flags in mask are set
bool __thiscall compare_1A9020(_DWORD *this, int a2)
{
  return (*this & a2) != 0;
}

//======================================================================
// sub_1A9040
// FO: 0x001A8440 | RVA: 0x001A9040 | VA: 0x005A9040 | address: VERIFIED
// 1.1.0 FO: 0x001A8550 | RVA: 0x001A9150 | VA: 0x005A9150 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Set flags using OR operation
int __thiscall sub_1A9040(_DWORD *this, int a2)
{
  int result; // eax

  result = a2;
  *this |= a2;
  return result;
}

//======================================================================
// sub_1A9050
// FO: 0x001A8450 | RVA: 0x001A9050 | VA: 0x005A9050 | address: VERIFIED
// 1.1.0 FO: 0x001A8560 | RVA: 0x001A9160 | VA: 0x005A9160 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1A9050(int *this, int a2)
{
  int result;

  result = ~a2 & *this;
  *this = result;
  return result;
}

//======================================================================
// compare_1A9070
// FO: 0x001A8470 | RVA: 0x001A9070 | VA: 0x005A9070 | address: VERIFIED
// 1.1.0 FO: 0x001A8580 | RVA: 0x001A9180 | VA: 0x005A9180 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_1A9070(uint32_t *this)
{
  return (*this & 1) == 0;
}

//======================================================================
// sub_1A9080
// FO: 0x001A8480 | RVA: 0x001A9080 | VA: 0x005A9080 | address: VERIFIED
// 1.1.0 FO: 0x001A8590 | RVA: 0x001A9190 | VA: 0x005A9190 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_1A9080(uint32_t *this, int a2)
{
  *this |= a2;
  return a2;
}

//======================================================================
// compare_1A9090
// FO: 0x001A8490 | RVA: 0x001A9090 | VA: 0x005A9090 | address: VERIFIED
// 1.1.0 FO: 0x001A85A0 | RVA: 0x001A91A0 | VA: 0x005A91A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_1A9090(uint32_t *this, int a2)
{
  return (*this & a2) != 0;
}

//======================================================================
// Concurrency::details::_NonReentrantLock::_Release
// FO: 0x001A84B0 | RVA: 0x001A90B0 | VA: 0x005A90B0 | address: VERIFIED
// 1.1.0 FO: 0x001A85C0 | RVA: 0x001A91C0 | VA: 0x005A91C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Concurrency::details::_NonReentrantLock::_Release(Concurrency::details::_NonReentrantLock *this)
{
  *(uint32_t *)this = 0;
}

//======================================================================
// sub_1A90C0
// FO: 0x001A84C0 | RVA: 0x001A90C0 | VA: 0x005A90C0 | address: VERIFIED
// 1.1.0 FO: 0x001A85D0 | RVA: 0x001A91D0 | VA: 0x005A91D0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_1A90C0(uint8_t *this)
{
  return *this & 1;
}

//======================================================================
// vcall_0x18_1A90D0
// FO: 0x001A84D0 | RVA: 0x001A90D0 | VA: 0x005A90D0 | address: VERIFIED
// 1.1.0 FO: 0x001A85E0 | RVA: 0x001A91E0 | VA: 0x005A91E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x18_1A90D0(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 0x18))(a1);
}

//======================================================================
// sub_1A90F0
// FO: 0x001A84F0 | RVA: 0x001A90F0 | VA: 0x005A90F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8600 | RVA: 0x001A9200 | VA: 0x005A9200 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
int sub_1A90F0(int (***a1)(uint32_t, int), int a2)
{
  return (**a1)(a1, a2);
}

//======================================================================
// vcall_0x4_1A9110
// FO: 0x001A8510 | RVA: 0x001A9110 | VA: 0x005A9110 | address: VERIFIED
// 1.1.0 FO: 0x001A8620 | RVA: 0x001A9220 | VA: 0x005A9220 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x4_1A9110(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 4))(a1, a2);
}

//======================================================================
// vcall_0x8_1A9130
// FO: 0x001A8530 | RVA: 0x001A9130 | VA: 0x005A9130 | address: VERIFIED
// 1.1.0 FO: 0x001A8640 | RVA: 0x001A9240 | VA: 0x005A9240 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x8_1A9130(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 8))(a1, a2, a3);
}

//======================================================================
// vcall_0xC_1A9150
// FO: 0x001A8550 | RVA: 0x001A9150 | VA: 0x005A9150 | address: VERIFIED
// 1.1.0 FO: 0x001A8660 | RVA: 0x001A9260 | VA: 0x005A9260 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0xC_1A9150(int a1, int a2, int a3, int a4, int a5)
{
  return (*(int (__stdcall **)(int, int, int, int, int))(*(uint32_t *)a1 + 0xC))(a1, a2, a3, a4, a5);
}

//======================================================================
// vcall_0x10_1A9180
// FO: 0x001A8580 | RVA: 0x001A9180 | VA: 0x005A9180 | address: VERIFIED
// 1.1.0 FO: 0x001A8690 | RVA: 0x001A9290 | VA: 0x005A9290 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x10_1A9180(int a1, int a2, int a3, int a4, int a5)
{
  return (*(int (__stdcall **)(int, int, int, int, int))(*(uint32_t *)a1 + 0x10))(a1, a2, a3, a4, a5);
}

//======================================================================
// vcall_0x14_1A91B0
// FO: 0x001A85B0 | RVA: 0x001A91B0 | VA: 0x005A91B0 | address: VERIFIED
// 1.1.0 FO: 0x001A86C0 | RVA: 0x001A92C0 | VA: 0x005A92C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x14_1A91B0(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x14))(a1, a2, a3);
}

//======================================================================
// vcall_0x1C_1A91D0
// FO: 0x001A85D0 | RVA: 0x001A91D0 | VA: 0x005A91D0 | address: VERIFIED
// 1.1.0 FO: 0x001A86E0 | RVA: 0x001A92E0 | VA: 0x005A92E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x1C_1A91D0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x1C))(a1, a2);
}

//======================================================================
// vcall_0x0_1A91F0
// FO: 0x001A85F0 | RVA: 0x001A91F0 | VA: 0x005A91F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8700 | RVA: 0x001A9300 | VA: 0x005A9300 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x0_1A91F0(int (***a1)(uint32_t))
{
  return (**a1)(a1);
}

//======================================================================
// vcall_0x4_1A9210
// FO: 0x001A8610 | RVA: 0x001A9210 | VA: 0x005A9210 | address: VERIFIED
// 1.1.0 FO: 0x001A8720 | RVA: 0x001A9320 | VA: 0x005A9320 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x4_1A9210(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 4))(a1, a2);
}

//======================================================================
// vcall_0x8_1A9230
// FO: 0x001A8630 | RVA: 0x001A9230 | VA: 0x005A9230 | address: VERIFIED
// 1.1.0 FO: 0x001A8740 | RVA: 0x001A9340 | VA: 0x005A9340 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x8_1A9230(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 8))(a1, a2);
}

//======================================================================
// vcall_0xC_1A9250
// FO: 0x001A8650 | RVA: 0x001A9250 | VA: 0x005A9250 | address: VERIFIED
// 1.1.0 FO: 0x001A8760 | RVA: 0x001A9360 | VA: 0x005A9360 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0xC_1A9250(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0xC))(a1, a2, a3);
}

//======================================================================
// vcall_0x10_1A9270
// FO: 0x001A8670 | RVA: 0x001A9270 | VA: 0x005A9270 | address: VERIFIED
// 1.1.0 FO: 0x001A8780 | RVA: 0x001A9380 | VA: 0x005A9380 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x10_1A9270(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int))(*(uint32_t *)a1 + 0x10))(a1, a2, a3, a4, a5, a6);
}

//======================================================================
// vcall_0x14_1A92A0
// FO: 0x001A86A0 | RVA: 0x001A92A0 | VA: 0x005A92A0 | address: VERIFIED
// 1.1.0 FO: 0x001A87B0 | RVA: 0x001A93B0 | VA: 0x005A93B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x14_1A92A0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int))(*(uint32_t *)a1 + 0x14))(a1, a2, a3, a4, a5, a6);
}

//======================================================================
// vcall_0x18_1A92D0
// FO: 0x001A86D0 | RVA: 0x001A92D0 | VA: 0x005A92D0 | address: VERIFIED
// 1.1.0 FO: 0x001A87E0 | RVA: 0x001A93E0 | VA: 0x005A93E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Virtual function call with 3 parameters at vtable offset 0x18
int __stdcall vcall_0x18_1A92D0(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(_DWORD *)a1 + 0x18))(a1, a2, a3);
}

//======================================================================
// vcall_0x1C_1A92F0
// FO: 0x001A86F0 | RVA: 0x001A92F0 | VA: 0x005A92F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8800 | RVA: 0x001A9400 | VA: 0x005A9400 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x1C_1A92F0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x1C))(a1, a2);
}

//======================================================================
// vcall_0x0_1A9310
// FO: 0x001A8710 | RVA: 0x001A9310 | VA: 0x005A9310 | address: VERIFIED
// 1.1.0 FO: 0x001A8820 | RVA: 0x001A9420 | VA: 0x005A9420 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x0_1A9310(int (***a1)(uint32_t))
{
  return (**a1)(a1);
}

//======================================================================
// vcall_0x4_1A9330
// FO: 0x001A8730 | RVA: 0x001A9330 | VA: 0x005A9330 | address: VERIFIED
// 1.1.0 FO: 0x001A8840 | RVA: 0x001A9440 | VA: 0x005A9440 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x4_1A9330(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 4))(a1);
}

//======================================================================
// vcall_0x8_1A9350
// FO: 0x001A8750 | RVA: 0x001A9350 | VA: 0x005A9350 | address: VERIFIED
// 1.1.0 FO: 0x001A8860 | RVA: 0x001A9460 | VA: 0x005A9460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x8_1A9350(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 8))(a1, a2);
}

//======================================================================
// vcall_0xC_1A9370
// FO: 0x001A8770 | RVA: 0x001A9370 | VA: 0x005A9370 | address: VERIFIED
// 1.1.0 FO: 0x001A8880 | RVA: 0x001A9480 | VA: 0x005A9480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0xC_1A9370(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0xC))(a1, a2);
}

//======================================================================
// vcall_0x10_1A9390
// FO: 0x001A8790 | RVA: 0x001A9390 | VA: 0x005A9390 | address: VERIFIED
// 1.1.0 FO: 0x001A88A0 | RVA: 0x001A94A0 | VA: 0x005A94A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x10_1A9390(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x10))(a1, a2);
}

//======================================================================
// vcall_0x14_1A93B0
// FO: 0x001A87B0 | RVA: 0x001A93B0 | VA: 0x005A93B0 | address: VERIFIED
// 1.1.0 FO: 0x001A88C0 | RVA: 0x001A94C0 | VA: 0x005A94C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x14_1A93B0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x14))(a1, a2);
}

//======================================================================
// vcall_0x18_1A93D0
// FO: 0x001A87D0 | RVA: 0x001A93D0 | VA: 0x005A93D0 | address: VERIFIED
// 1.1.0 FO: 0x001A88E0 | RVA: 0x001A94E0 | VA: 0x005A94E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x18_1A93D0(int a1, float a2)
{
  return (*(int (__stdcall **)(int, uint32_t))(*(uint32_t *)a1 + 0x18))(a1, LODWORD(a2));
}

//======================================================================
// vcall_0x1C_1A93F0
// FO: 0x001A87F0 | RVA: 0x001A93F0 | VA: 0x005A93F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8900 | RVA: 0x001A9500 | VA: 0x005A9500 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x1C_1A93F0(int a1, int a2, int a3, int a4)
{
  return (*(int (__stdcall **)(int, int, int, int))(*(uint32_t *)a1 + 0x1C))(a1, a2, a3, a4);
}

//======================================================================
// vcall_0x20_1A9420
// FO: 0x001A8820 | RVA: 0x001A9420 | VA: 0x005A9420 | address: VERIFIED
// 1.1.0 FO: 0x001A8930 | RVA: 0x001A9530 | VA: 0x005A9530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x20_1A9420(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x20))(a1, a2);
}

//======================================================================
// vcall_0x0_1A9440
// FO: 0x001A8840 | RVA: 0x001A9440 | VA: 0x005A9440 | address: VERIFIED
// 1.1.0 FO: 0x001A8950 | RVA: 0x001A9550 | VA: 0x005A9550 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x0_1A9440(int (***a1)(uint32_t))
{
  return (**a1)(a1);
}

//======================================================================
// vcall_0x4_1A9460
// FO: 0x001A8860 | RVA: 0x001A9460 | VA: 0x005A9460 | address: VERIFIED
// 1.1.0 FO: 0x001A8970 | RVA: 0x001A9570 | VA: 0x005A9570 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x4_1A9460(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 4))(a1, a2);
}

//======================================================================
// vcall_0x8_1A9480
// FO: 0x001A8880 | RVA: 0x001A9480 | VA: 0x005A9480 | address: VERIFIED
// 1.1.0 FO: 0x001A8990 | RVA: 0x001A9590 | VA: 0x005A9590 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x8_1A9480(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 8))(a1, a2);
}

//======================================================================
// vcall_0xC_1A94A0
// FO: 0x001A88A0 | RVA: 0x001A94A0 | VA: 0x005A94A0 | address: VERIFIED
// 1.1.0 FO: 0x001A89B0 | RVA: 0x001A95B0 | VA: 0x005A95B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0xC_1A94A0(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 0xC))(a1);
}

//======================================================================
// vcall_0x10_1A94C0
// FO: 0x001A88C0 | RVA: 0x001A94C0 | VA: 0x005A94C0 | address: VERIFIED
// 1.1.0 FO: 0x001A89D0 | RVA: 0x001A95D0 | VA: 0x005A95D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x10_1A94C0(int a1, int a2, int a3, int a4)
{
  return (*(int (__stdcall **)(int, int, int, int))(*(uint32_t *)a1 + 0x10))(a1, a2, a3, a4);
}

//======================================================================
// vcall_0x14_1A94F0
// FO: 0x001A88F0 | RVA: 0x001A94F0 | VA: 0x005A94F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8A00 | RVA: 0x001A9600 | VA: 0x005A9600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x14_1A94F0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x14))(a1, a2);
}

//======================================================================
// vcall_0x18_1A9510
// FO: 0x001A8910 | RVA: 0x001A9510 | VA: 0x005A9510 | address: VERIFIED
// 1.1.0 FO: 0x001A8A20 | RVA: 0x001A9620 | VA: 0x005A9620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x18_1A9510(int a1, int a2, float a3)
{
  return (*(int (__stdcall **)(int, int, uint32_t))(*(uint32_t *)a1 + 0x18))(a1, a2, LODWORD(a3));
}

//======================================================================
// vcall_0x1C_1A9540
// FO: 0x001A8940 | RVA: 0x001A9540 | VA: 0x005A9540 | address: VERIFIED
// 1.1.0 FO: 0x001A8A50 | RVA: 0x001A9650 | VA: 0x005A9650 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x1C_1A9540(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x1C))(a1, a2, a3);
}

//======================================================================
// vcall_0x20_1A9560
// FO: 0x001A8960 | RVA: 0x001A9560 | VA: 0x005A9560 | address: VERIFIED
// 1.1.0 FO: 0x001A8A70 | RVA: 0x001A9670 | VA: 0x005A9670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x20_1A9560(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x20))(a1, a2);
}

//======================================================================
// vcall_0x24_1A9580
// FO: 0x001A8980 | RVA: 0x001A9580 | VA: 0x005A9580 | address: VERIFIED
// 1.1.0 FO: 0x001A8A90 | RVA: 0x001A9690 | VA: 0x005A9690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x24_1A9580(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x24))(a1, a2);
}

//======================================================================
// vcall_0x28_1A95A0
// FO: 0x001A89A0 | RVA: 0x001A95A0 | VA: 0x005A95A0 | address: VERIFIED
// 1.1.0 FO: 0x001A8AB0 | RVA: 0x001A96B0 | VA: 0x005A96B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x28_1A95A0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x28))(a1, a2);
}

//======================================================================
// vcall_0x2C_1A95C0
// FO: 0x001A89C0 | RVA: 0x001A95C0 | VA: 0x005A95C0 | address: VERIFIED
// 1.1.0 FO: 0x001A8AD0 | RVA: 0x001A96D0 | VA: 0x005A96D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Virtual function call with 5 parameters at offset 0x2C
int __stdcall vcall_0x2C_1A95C0(int a1, int a2, int a3, int a4, int a5)
{
  return (*(int (__stdcall **)(int, int, int, int, int))(*(_DWORD *)a1 + 0x2C))(a1, a2, a3, a4, a5);
}

//======================================================================
// vcall_0x4_1A95F0
// FO: 0x001A89F0 | RVA: 0x001A95F0 | VA: 0x005A95F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8B00 | RVA: 0x001A9700 | VA: 0x005A9700 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x4_1A95F0(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 4))(a1);
}

//======================================================================
// vcall_0x8_1A9610
// FO: 0x001A8A10 | RVA: 0x001A9610 | VA: 0x005A9610 | address: VERIFIED
// 1.1.0 FO: 0x001A8B20 | RVA: 0x001A9720 | VA: 0x005A9720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x8_1A9610(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 8))(a1);
}

//======================================================================
// vcall_0xC_1A9630
// FO: 0x001A8A30 | RVA: 0x001A9630 | VA: 0x005A9630 | address: VERIFIED
// 1.1.0 FO: 0x001A8B40 | RVA: 0x001A9740 | VA: 0x005A9740 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0xC_1A9630(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0xC))(a1, a2);
}

//======================================================================
// vcall_0x10_1A9650
// FO: 0x001A8A50 | RVA: 0x001A9650 | VA: 0x005A9650 | address: VERIFIED
// 1.1.0 FO: 0x001A8B60 | RVA: 0x001A9760 | VA: 0x005A9760 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x10_1A9650(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x10))(a1, a2, a3);
}

//======================================================================
// vcall_0x14_1A9670
// FO: 0x001A8A70 | RVA: 0x001A9670 | VA: 0x005A9670 | address: VERIFIED
// 1.1.0 FO: 0x001A8B80 | RVA: 0x001A9780 | VA: 0x005A9780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x14_1A9670(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x14))(a1, a2);
}

//======================================================================
// vcall_0x18_1A9690
// FO: 0x001A8A90 | RVA: 0x001A9690 | VA: 0x005A9690 | address: VERIFIED
// 1.1.0 FO: 0x001A8BA0 | RVA: 0x001A97A0 | VA: 0x005A97A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x18_1A9690(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x18))(a1, a2);
}

//======================================================================
// vcall_0x1C_1A96B0
// FO: 0x001A8AB0 | RVA: 0x001A96B0 | VA: 0x005A96B0 | address: VERIFIED
// 1.1.0 FO: 0x001A8BC0 | RVA: 0x001A97C0 | VA: 0x005A97C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x1C_1A96B0(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 0x1C))(a1);
}

//======================================================================
// vcall_0x20_1A96D0
// FO: 0x001A8AD0 | RVA: 0x001A96D0 | VA: 0x005A96D0 | address: VERIFIED
// 1.1.0 FO: 0x001A8BE0 | RVA: 0x001A97E0 | VA: 0x005A97E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x20_1A96D0(int a1)
{
  return (*(int (__stdcall **)(int))(*(uint32_t *)a1 + 0x20))(a1);
}

//======================================================================
// vcall_0x24_1A96F0
// FO: 0x001A8AF0 | RVA: 0x001A96F0 | VA: 0x005A96F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8C00 | RVA: 0x001A9800 | VA: 0x005A9800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x24_1A96F0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int))(*(uint32_t *)a1 + 0x24))(a1, a2, a3, a4, a5, a6);
}

//======================================================================
// vcall_0x28_1A9720
// FO: 0x001A8B20 | RVA: 0x001A9720 | VA: 0x005A9720 | address: VERIFIED
// 1.1.0 FO: 0x001A8C30 | RVA: 0x001A9830 | VA: 0x005A9830 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x28_1A9720(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int))(*(uint32_t *)a1 + 0x28))(a1, a2, a3, a4, a5, a6);
}

//======================================================================
// vcall_0x2C_1A9750
// FO: 0x001A8B50 | RVA: 0x001A9750 | VA: 0x005A9750 | address: VERIFIED
// 1.1.0 FO: 0x001A8C60 | RVA: 0x001A9860 | VA: 0x005A9860 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x2C_1A9750(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x2C))(a1, a2, a3);
}

//======================================================================
// vcall_0x30_1A9770
// FO: 0x001A8B70 | RVA: 0x001A9770 | VA: 0x005A9770 | address: VERIFIED
// 1.1.0 FO: 0x001A8C80 | RVA: 0x001A9880 | VA: 0x005A9880 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x30_1A9770(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int, int, int))(*(uint32_t *)a1 + 0x30))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}

//======================================================================
// virtual_call_13_params
// FO: 0x001A8BB0 | RVA: 0x001A97B0 | VA: 0x005A97B0 | address: VERIFIED
// 1.1.0 FO: 0x001A8CC0 | RVA: 0x001A98C0 | VA: 0x005A98C0 | code: same
// called by: nobody found
//======================================================================
// Virtual function call with 13 parameters
int __stdcall virtual_call_13_params(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int))(*(_DWORD *)a1 + 0x34))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13);
}

//======================================================================
// vcall_0x38_1A9820
// FO: 0x001A8C20 | RVA: 0x001A9820 | VA: 0x005A9820 | address: VERIFIED
// 1.1.0 FO: 0x001A8D30 | RVA: 0x001A9930 | VA: 0x005A9930 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x38_1A9820(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17)
{
  return (*(int (__stdcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int))(*(uint32_t *)a1 + 0x38))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17);
}

//======================================================================
// vcall_0x3C_1A98B0
// FO: 0x001A8CB0 | RVA: 0x001A98B0 | VA: 0x005A98B0 | address: VERIFIED
// 1.1.0 FO: 0x001A8DC0 | RVA: 0x001A99C0 | VA: 0x005A99C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x3C_1A98B0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x3C))(a1, a2);
}

//======================================================================
// vcall_0x40_1A98D0
// FO: 0x001A8CD0 | RVA: 0x001A98D0 | VA: 0x005A98D0 | address: VERIFIED
// 1.1.0 FO: 0x001A8DE0 | RVA: 0x001A99E0 | VA: 0x005A99E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x40_1A98D0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x40))(a1, a2);
}

//======================================================================
// vcall_0x44_1A98F0
// FO: 0x001A8CF0 | RVA: 0x001A98F0 | VA: 0x005A98F0 | address: VERIFIED
// 1.1.0 FO: 0x001A8E00 | RVA: 0x001A9A00 | VA: 0x005A9A00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x44_1A98F0(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x44))(a1, a2);
}

//======================================================================
// vcall_0x48_1A9910
// FO: 0x001A8D10 | RVA: 0x001A9910 | VA: 0x005A9910 | address: VERIFIED
// 1.1.0 FO: 0x001A8E20 | RVA: 0x001A9A20 | VA: 0x005A9A20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x48_1A9910(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x48))(a1, a2, a3);
}

//======================================================================
// vcall_0x4C_1A9930
// FO: 0x001A8D30 | RVA: 0x001A9930 | VA: 0x005A9930 | address: VERIFIED
// 1.1.0 FO: 0x001A8E40 | RVA: 0x001A9A40 | VA: 0x005A9A40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x4C_1A9930(int a1, int a2, float a3)
{
  return (*(int (__stdcall **)(int, int, uint32_t))(*(uint32_t *)a1 + 0x4C))(a1, a2, LODWORD(a3));
}

//======================================================================
// vcall_0x50_1A9960
// FO: 0x001A8D60 | RVA: 0x001A9960 | VA: 0x005A9960 | address: VERIFIED
// 1.1.0 FO: 0x001A8E70 | RVA: 0x001A9A70 | VA: 0x005A9A70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x50_1A9960(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x50))(a1, a2, a3);
}

//======================================================================
// vcall_0x54_1A9980
// FO: 0x001A8D80 | RVA: 0x001A9980 | VA: 0x005A9980 | address: VERIFIED
// 1.1.0 FO: 0x001A8E90 | RVA: 0x001A9A90 | VA: 0x005A9A90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x54_1A9980(int a1, int a2)
{
  return (*(int (__stdcall **)(int, int))(*(uint32_t *)a1 + 0x54))(a1, a2);
}

//======================================================================
// vcall_0x58_1A99A0
// FO: 0x001A8DA0 | RVA: 0x001A99A0 | VA: 0x005A99A0 | address: VERIFIED
// 1.1.0 FO: 0x001A8EB0 | RVA: 0x001A9AB0 | VA: 0x005A9AB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x58_1A99A0(int a1, int a2, float a3)
{
  return (*(int (__stdcall **)(int, int, uint32_t))(*(uint32_t *)a1 + 0x58))(a1, a2, LODWORD(a3));
}

//======================================================================
// vcall_0x5C_1A99D0
// FO: 0x001A8DD0 | RVA: 0x001A99D0 | VA: 0x005A99D0 | address: VERIFIED
// 1.1.0 FO: 0x001A8EE0 | RVA: 0x001A9AE0 | VA: 0x005A9AE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int vcall_0x5C_1A99D0(int a1, int a2, int a3)
{
  return (*(int (__stdcall **)(int, int, int))(*(uint32_t *)a1 + 0x5C))(a1, a2, a3);
}

//======================================================================
// dynInit_flt_851EE8_plusPi_6FCB00
// FO: 0x006FBF00 | RVA: 0x006FCB00 | VA: 0x00AFCB00 | address: VERIFIED
// 1.1.0 FO: 0x006FD250 | RVA: 0x006FDE50 | VA: 0x00AFDE50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_851EE8_plusPi_6FCB00()
{
  flt_851EE8 = flt_7FC60C + 3.141592741012573;
}

