// game/map_obj.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 28 | FO 0x0030D430 .. 0x0030DA10

#include "bio4.h"

// ---- Globals used only by this file ----
int timer_738; // weak | EXE VA 0x00C6D7A4 (1.1.0: 0x00C71024) VERIFIED

//======================================================================
// cMap::move
// FO: 0x0030D430 | RVA: 0x0030E030 | VA: 0x0070E030 | address: VERIFIED
// 1.1.0 FO: 0x0030DE50 | RVA: 0x0030EA50 | VA: 0x0070EA50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cMap::move(cMap *this)
{
  if ( !this->r_no_0_FC )
  {
    timer_738 = 0;
    this->r_no_0_FC = 1;
  }
}
// 871024: using guessed type int timer_738;

//======================================================================
// cManager_cMap_::cManager
// FO: 0x0030D460 | RVA: 0x0030E060 | VA: 0x0070E060 | address: VERIFIED
// 1.1.0 FO: 0x0030DE80 | RVA: 0x0030EA80 | VA: 0x0070EA80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cMap_::cManager(cManager_cMap_ *this)
{
  this->__vftable = (cManager_cMap__vtbl *)&cManager<cMap>::`vftable';
}
// 7252B4: using guessed type void *cManager<cMap>::`vftable';

//======================================================================
// cManager_cMap_::cManager_dtor
// FO: 0x0030D470 | RVA: 0x0030E070 | VA: 0x0070E070 | address: VERIFIED
// 1.1.0 FO: 0x0030DE90 | RVA: 0x0030EA90 | VA: 0x0070EA90 | code: same
// called by: nobody found
//======================================================================
cManager_cMap_ *__thiscall cManager_cMap_::cManager_dtor(cManager_cMap_ *this, char a2)
{
  this->__vftable = (cManager_cMap__vtbl *)&cManager<cMap>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7252B4: using guessed type void *cManager<cMap>::`vftable';

//======================================================================
// cManager_cMap_ctor_30E0A0
// FO: 0x0030D4A0 | RVA: 0x0030E0A0 | VA: 0x0070E0A0 | address: VERIFIED
// 1.1.0 FO: 0x0030DEC0 | RVA: 0x0030EAC0 | VA: 0x0070EAC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall cManager_cMap_ctor_30E0A0(_DWORD *this, int a2, char a3)
{
  _DWORD *result; // eax

  result = this;
  this[3] = a2;
  *this = &cManager<cMap>::`vftable';
  this[1] = 0;
  this[2] = 0;
  *((_BYTE *)this + 0x10) = a3;
  this[5] = 0;
  return result;
}
// 7252B4: using guessed type void *cManager<cMap>::`vftable';

//======================================================================
// dynArray_at_30E0E0
// FO: 0x0030D4E0 | RVA: 0x0030E0E0 | VA: 0x0070E0E0 | address: VERIFIED
// 1.1.0 FO: 0x0030DF00 | RVA: 0x0030EB00 | VA: 0x0070EB00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __thiscall dynArray_at_30E0E0(_DWORD *this, unsigned int a2)
{
  if ( a2 < *(this + 2) )
    return *(this + 1) + a2 * *(this + 3);
  else
    return 0;
}

//======================================================================
// sub_30E110
// FO: 0x0030D510 | RVA: 0x0030E110 | VA: 0x0070E110 | address: VERIFIED
// 1.1.0 FO: 0x0030DF30 | RVA: 0x0030EB30 | VA: 0x0070EB30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_30E110(_DWORD *this)
{
  return this[2];
}

//======================================================================
// sub_30E120
// FO: 0x0030D520 | RVA: 0x0030E120 | VA: 0x0070E120 | address: VERIFIED
// 1.1.0 FO: 0x0030DF40 | RVA: 0x0030EB40 | VA: 0x0070EB40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_30E120(_DWORD *this, int a2)
{
  return this[1] + a2 * this[3];
}

//======================================================================
// sub_30E140
// FO: 0x0030D540 | RVA: 0x0030E140 | VA: 0x0070E140 | address: VERIFIED
// 1.1.0 FO: 0x0030DF60 | RVA: 0x0030EB60 | VA: 0x0070EB60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_30E140(_DWORD *this)
{
  return this[5];
}

//======================================================================
// cManager_cMap_dtor_30E150
// FO: 0x0030D550 | RVA: 0x0030E150 | VA: 0x0070E150 | address: VERIFIED
// 1.1.0 FO: 0x0030DF70 | RVA: 0x0030EB70 | VA: 0x0070EB70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall cManager_cMap_dtor_30E150(_DWORD *this)
{
  *this = &cManager<cMap>::`vftable';
}
// 7252B4: using guessed type void *cManager<cMap>::`vftable';

//======================================================================
// cMapMgr::cMapMgr
// FO: 0x0030D560 | RVA: 0x0030E160 | VA: 0x0070E160 | address: VERIFIED
// 1.1.0 FO: 0x0030DF80 | RVA: 0x0030EB80 | VA: 0x0070EB80 | code: same
// called by: nobody found
//======================================================================
cMapMgr *__thiscall cMapMgr::cMapMgr(cMapMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x328;
  this->m_DieTimelag_10 = 0;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cMap__vtbl *)&cMapMgr::`vftable';
  return this;
}
// 7252DC: using guessed type void *cMapMgr::`vftable';

//======================================================================
// cMapMgr::memAlloc
// FO: 0x0030D590 | RVA: 0x0030E190 | VA: 0x0070E190 | address: VERIFIED
// 1.1.0 FO: 0x0030DFB0 | RVA: 0x0030EBB0 | VA: 0x0070EBB0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall cMapMgr::memAlloc(cMapMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cMapMgr::memFree
// FO: 0x0030D5C0 | RVA: 0x0030E1C0 | VA: 0x0070E1C0 | address: VERIFIED
// 1.1.0 FO: 0x0030DFE0 | RVA: 0x0030EBE0 | VA: 0x0070EBE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cMapMgr::memFree(cMapMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cMapMgr::memClear
// FO: 0x0030D5E0 | RVA: 0x0030E1E0 | VA: 0x0070E1E0 | address: VERIFIED
// 1.1.0 FO: 0x0030E000 | RVA: 0x0030EC00 | VA: 0x0070EC00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cMapMgr::memClear(cMapMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cMapMgr::cMapMgr_dtor
// FO: 0x0030D600 | RVA: 0x0030E200 | VA: 0x0070E200 | address: VERIFIED
// 1.1.0 FO: 0x0030E020 | RVA: 0x0030EC20 | VA: 0x0070EC20 | code: same
// GameCube name: cMapMgr::~cMapMgr
// called by: nobody found
//======================================================================
cManager_cMap_ *__thiscall cMapMgr::cMapMgr_dtor(cManager_cMap_ *this, char a2)
{
  this->__vftable = (cManager_cMap__vtbl *)&cManager<cMap>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 7252B4: using guessed type void *cManager<cMap>::`vftable';

//======================================================================
// cMapMgr::room
// FO: 0x0030D630 | RVA: 0x0030E230 | VA: 0x0070E230 | address: VERIFIED
// 1.1.0 FO: 0x0030E050 | RVA: 0x0030EC50 | VA: 0x0070EC50 | code: same
// called by: mapModelInit
//======================================================================
cMap *__thiscall cMapMgr::room(cMapMgr *this, uint32_t room_no, uint8_t part)
{
  uint32_t m_nArray_8; // edi
  int v4; // edx
  cMap *result; // eax

  m_nArray_8 = this->m_nArray_8;
  v4 = 0;
  if ( !m_nArray_8 )
    return 0;
  while ( 1 )
  {
    result = (cMap *)((char *)this->m_Array_4 + v4 * this->m_blockSize_C);
    if ( (result->be_flag_4 & 0x201) == 1 && room_no == result->id_100 && part == result->part_324 )
      break;
    if ( ++v4 >= m_nArray_8 )
      return 0;
  }
  return result;
}
// 30EC66: conditional instruction was optimized away because edi.4!=0

//======================================================================
// cMap::cMap
// FO: 0x0030D6A0 | RVA: 0x0030E2A0 | VA: 0x0070E2A0 | address: VERIFIED
// 1.1.0 FO: 0x0030E0C0 | RVA: 0x0030ECC0 | VA: 0x0070ECC0 | code: same
// called by: nobody found
//======================================================================
cMap *__thiscall cMap::cMap(cMap *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x1023u;
  this->__vftable = &cMap::`vftable';
  this->kindid_12E = 2;
  return this;
}

//======================================================================
// cMap::cMap_dtor_0
// FO: 0x0030D6D0 | RVA: 0x0030E2D0 | VA: 0x0070E2D0 | address: VERIFIED
// 1.1.0 FO: 0x0030E0F0 | RVA: 0x0030ECF0 | VA: 0x0070ECF0 | code: same
// GameCube name: cMap::~cMap
// called by: nobody found
//======================================================================
void __thiscall cMap::cMap_dtor_0(cMap *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cMap::cMap_dtor
// FO: 0x0030D6F0 | RVA: 0x0030E2F0 | VA: 0x0070E2F0 | address: VERIFIED
// 1.1.0 FO: 0x0030E110 | RVA: 0x0030ED10 | VA: 0x0070ED10 | code: same
// GameCube name: cMap::~cMap
// called by: nobody found
//======================================================================
cMap *__thiscall cMap::cMap_dtor(cMap *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cManager_cMap_::dieCheck
// FO: 0x0030D710 | RVA: 0x0030E310 | VA: 0x0070E310 | address: VERIFIED
// 1.1.0 FO: 0x0030E130 | RVA: 0x0030ED30 | VA: 0x0070ED30 | code: same
// called by: cMapMgr::move
//======================================================================
BOOL __thiscall cManager_cMap_::dieCheck(cManager_cMap_ *this)
{
  uint32_t i; // edi
  cMap *v3; // ecx
  UNIT_BE_FLAG be_flag_4; // eax

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (cMap *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 0x601) != 0 )
    {
      if ( (be_flag_4 & 0x400) != 0 )
      {
        v3->be_flag_4 = 0;
        v3->cUnit_dtor(v3, 1);
      }
      else if ( (be_flag_4 & 0x200) != 0 )
      {
        v3->be_flag_4 = be_flag_4 | 0x400;
      }
    }
  }
  return 1;
}

//======================================================================
// cManager_cMap_::deleteList
// FO: 0x0030D780 | RVA: 0x0030E380 | VA: 0x0070E380 | address: VERIFIED
// 1.1.0 FO: 0x0030E1A0 | RVA: 0x0030EDA0 | VA: 0x0070EDA0 | code: same
// called by: cManager_cMap_::destroy
//======================================================================
void __thiscall cManager_cMap_::deleteList(cManager_cMap_ *this, cMap *pT)
{
  cMap *m_pAlive_14; // eax
  cMap *pNext_8; // ecx

  if ( (pT->be_flag_4 & 0x201) == 1 )
  {
    m_pAlive_14 = this->m_pAlive_14;
    if ( m_pAlive_14 == pT )
    {
      this->m_pAlive_14 = (cMap *)pT->pNext_8;
      pT->pNext_8 = 0;
    }
    else if ( m_pAlive_14->pNext_8 )
    {
      while ( 1 )
      {
        pNext_8 = (cMap *)m_pAlive_14->pNext_8;
        if ( pNext_8 == pT )
          break;
        m_pAlive_14 = (cMap *)m_pAlive_14->pNext_8;
        if ( !pNext_8->pNext_8 )
          return;
      }
      m_pAlive_14->pNext_8 = pT->pNext_8;
      pT->pNext_8 = 0;
    }
  }
}

//======================================================================
// cMapMgr::construct
// FO: 0x0030D7F0 | RVA: 0x0030E3F0 | VA: 0x0070E3F0 | address: VERIFIED
// 1.1.0 FO: 0x0030E210 | RVA: 0x0030EE10 | VA: 0x0070EE10 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cMapMgr::construct(cMapMgr *this, cMap *pMap, uint32_t room_no)
{
  uint32_t m_nArray_8; // esi
  uint8_t v4; // bl
  uint32_t i; // edx
  cMap *v6; // eax
  cMap *v7; // esi

  m_nArray_8 = this->m_nArray_8;
  v4 = 0;
  for ( i = 0; i < m_nArray_8; ++i )
  {
    v6 = (cMap *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v6->be_flag_4 & 0x201) == 1 && room_no == v6->id_100 )
      ++v4;
  }
  v7 = pMap;
  if ( pMap )
  {
    cModel::cModel(pMap);
    pMap->be_flag_4 |= 0x1023u;
    pMap->__vftable = &cMap::`vftable';
    pMap->kindid_12E = 2;
  }
  else
  {
    v7 = 0;
  }
  v7->part_324 = v4;
  v7->id_100 = room_no;
  return 1;
}
// 30EE23: conditional instruction was optimized away because esi.4!=0

//======================================================================
// cMapMgr::move
// FO: 0x0030D8A0 | RVA: 0x0030E4A0 | VA: 0x0070E4A0 | address: VERIFIED
// 1.1.0 FO: 0x0030E2C0 | RVA: 0x0030EEC0 | VA: 0x0070EEC0 | code: same
// called by: SsMapMain::move, mapModelDisp
//======================================================================
void __thiscall cMapMgr::move(cMapMgr *this)
{
  uint32_t i; // ebx
  cModel *v3; // esi
  UNIT_BE_FLAG be_flag_4; // eax

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (cMap *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1 && (be_flag_4 & 0x20) != 0 )
    {
      cManager_cMap_::dieCheck(this);
      v3->move(v3);
      cModel::updateOldPos(v3);
    }
  }
}
// 30EED0: conditional instruction was optimized away because eax.4!=0

//======================================================================
// cManager_cMap_::destroy
// FO: 0x0030D910 | RVA: 0x0030E510 | VA: 0x0070E510 | address: VERIFIED
// 1.1.0 FO: 0x0030E330 | RVA: 0x0030EF30 | VA: 0x0070EF30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cMap_::destroy(cManager_cMap_ *this, cMap *pT)
{
  if ( pT )
  {
    cManager_cMap_::deleteList(this, pT);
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
// cEm_init_countdown_timer
// FO: 0x0030D990 | RVA: 0x0030E590 | VA: 0x0070E590 | address: VERIFIED
// 1.1.0 FO: 0x0030E3B0 | RVA: 0x0030EFB0 | VA: 0x0070EFB0 | code: same
// called by: nobody found
//======================================================================
// cEm structure: Initialize countdown timer at offset 0x98 and set state flag
void __thiscall cEm_init_countdown_timer(cEm *cEm_obj, int time_param1, int time_param2, int time_param3)
{
  CountDown *countdown_ptr; // ecx

  countdown_ptr = (CountDown *)&cEm_obj->pos_94.y;
  countdown_ptr->m_state_0 |= 1u;
  CountDown::initTime(countdown_ptr, time_param1, time_param2, time_param3);
}

//======================================================================
// cEm_get_countdown_time
// FO: 0x0030D9B0 | RVA: 0x0030E5B0 | VA: 0x0070E5B0 | address: VERIFIED
// 1.1.0 FO: 0x0030E3D0 | RVA: 0x0030EFD0 | VA: 0x0070EFD0 | code: same
// called by: nobody found
//======================================================================
// cEm structure: Get countdown time at offset 0x98
void __thiscall cEm_get_countdown_time(cEm *cEm_obj, int *time_param1, int *time_param2, int *time_param3)
{
  CountDown::getTime((CountDown *)&cEm_obj->pos_94.y, time_param1, time_param2, time_param3);
}

//======================================================================
// wrap_CountDown_getFrame_30E5D0
// FO: 0x0030D9D0 | RVA: 0x0030E5D0 | VA: 0x0070E5D0 | address: VERIFIED
// 1.1.0 FO: 0x0030E3F0 | RVA: 0x0030EFF0 | VA: 0x0070EFF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall wrap_CountDown_getFrame_30E5D0(float *this)
{
  return CountDown::getFrame((CountDown *)(this + 0x26));
}

//======================================================================
// CountDown_Control
// FO: 0x0030D9E0 | RVA: 0x0030E5E0 | VA: 0x0070E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0030E400 | RVA: 0x0030F000 | VA: 0x0070F000 | code: same
// called by: nobody found
//======================================================================
// 倒计时控制：根据参数控制倒计时的进入/退出帧动画
void __thiscall CountDown_Control(char *cEm_obj, char is_frame_in)
{
  CountDown *countdown_ptr; // ecx

  countdown_ptr = (CountDown *)(cEm_obj + 0x98);
  if ( is_frame_in )
    CountDown::frameIn(countdown_ptr);
  else
    CountDown::frameOut(countdown_ptr);
}

//======================================================================
// clear3Fields_30E610
// FO: 0x0030DA10 | RVA: 0x0030E610 | VA: 0x0070E610 | address: VERIFIED
// 1.1.0 FO: 0x0030E430 | RVA: 0x0030F030 | VA: 0x0070F030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear3Fields_30E610(float *this)
{
  *(this + 2) = 0.0;
  *(this + 3) = 0.0;
  *(this + 0xC) = 0.0;
  return this;
}

