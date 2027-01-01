// game/ctrl.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x001A4980 .. 0x001A5100

#include "bio4.h"

//======================================================================
// cCtrl::cCtrl
// FO: 0x001A4980 | RVA: 0x001A5580 | VA: 0x005A5580 | address: VERIFIED
// 1.1.0 FO: 0x001A4A70 | RVA: 0x001A5670 | VA: 0x005A5670 | code: same
// called by: nobody found
//======================================================================
cCtrl *__thiscall cCtrl::cCtrl(cCtrl *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cCtrl::`vftable';
  return this;
}

//======================================================================
// cCtrl::cCtrl_dtor_0
// FO: 0x001A49A0 | RVA: 0x001A55A0 | VA: 0x005A55A0 | address: VERIFIED
// 1.1.0 FO: 0x001A4A90 | RVA: 0x001A5690 | VA: 0x005A5690 | code: same
// GameCube name: cCtrl::~cCtrl
// called by: nobody found
//======================================================================
void __thiscall cCtrl::cCtrl_dtor_0(cCtrl *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cCtrl::cCtrl_dtor
// FO: 0x001A49C0 | RVA: 0x001A55C0 | VA: 0x005A55C0 | address: VERIFIED
// 1.1.0 FO: 0x001A4AB0 | RVA: 0x001A56B0 | VA: 0x005A56B0 | code: same
// GameCube name: cCtrl::~cCtrl
// called by: nobody found
//======================================================================
cCtrl *__thiscall cCtrl::cCtrl_dtor(cCtrl *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cManager_cCtrl_::cManager_0
// FO: 0x001A4A00 | RVA: 0x001A5600 | VA: 0x005A5600 | address: VERIFIED
// 1.1.0 FO: 0x001A4AF0 | RVA: 0x001A56F0 | VA: 0x005A56F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cCtrl_::cManager_0(cManager_cCtrl_ *this)
{
  this->__vftable = (cManager_cCtrl__vtbl *)&cManager<cCtrl>::`vftable';
}
// 713850: using guessed type void *cManager<cCtrl>::`vftable';

//======================================================================
// cManager_cCtrl_::cManager_dtor
// FO: 0x001A4A10 | RVA: 0x001A5610 | VA: 0x005A5610 | address: VERIFIED
// 1.1.0 FO: 0x001A4B00 | RVA: 0x001A5700 | VA: 0x005A5700 | code: same
// called by: nobody found
//======================================================================
cManager_cCtrl_ *__thiscall cManager_cCtrl_::cManager_dtor(cManager_cCtrl_ *this, char a2)
{
  this->__vftable = (cManager_cCtrl__vtbl *)&cManager<cCtrl>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 713850: using guessed type void *cManager<cCtrl>::`vftable';

//======================================================================
// cManager_cCtrl_::cManager
// FO: 0x001A4A40 | RVA: 0x001A5640 | VA: 0x005A5640 | address: VERIFIED
// 1.1.0 FO: 0x001A4B30 | RVA: 0x001A5730 | VA: 0x005A5730 | code: same
// called by: nobody found
//======================================================================
cManager_cCtrl_ *__thiscall cManager_cCtrl_::cManager(cManager_cCtrl_ *this, uint32_t a2, uint8_t a3)
{
  this->m_blockSize_C = a2;
  this->__vftable = (cManager_cCtrl__vtbl *)&cManager<cCtrl>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = a3;
  this->m_pAlive_14 = 0;
  return this;
}
// 713850: using guessed type void *cManager<cCtrl>::`vftable';

//======================================================================
// cManager_cCtrl_::at
// FO: 0x001A4A80 | RVA: 0x001A5680 | VA: 0x005A5680 | address: VERIFIED
// 1.1.0 FO: 0x001A4B70 | RVA: 0x001A5770 | VA: 0x005A5770 | code: same
// called by: nobody found
//======================================================================
cCtrl *__thiscall cManager_cCtrl_::at(cManager_cCtrl_ *this, int a2)
{
  return (cCtrl *)((char *)this->m_Array_4 + a2 * this->m_blockSize_C);
}

//======================================================================
// cManager_cCtrl_::dieCheck
// FO: 0x001A4AA0 | RVA: 0x001A56A0 | VA: 0x005A56A0 | address: VERIFIED
// 1.1.0 FO: 0x001A4B90 | RVA: 0x001A5790 | VA: 0x005A5790 | code: same
// called by: cCtrlMgr::move
//======================================================================
BOOL __thiscall cManager_cCtrl_::dieCheck(cManager_cCtrl_ *this)
{
  uint32_t i; // edi
  cCtrl *v3; // ecx
  UNIT_BE_FLAG be_flag_4; // eax

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (cCtrl *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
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
// cManager_cCtrl_::getActiveWork_mb
// FO: 0x001A4B10 | RVA: 0x001A5710 | VA: 0x005A5710 | address: VERIFIED
// 1.1.0 FO: 0x001A4C00 | RVA: 0x001A5800 | VA: 0x005A5800 | code: same
// called by: nobody found
//======================================================================
cCtrl *__thiscall cManager_cCtrl_::getActiveWork_mb(cManager_cCtrl_ *this)
{
  return this->m_pAlive_14;
}

//======================================================================
// cManager_cCtrl_::cManager_1
// FO: 0x001A4B20 | RVA: 0x001A5720 | VA: 0x005A5720 | address: VERIFIED
// 1.1.0 FO: 0x001A4C10 | RVA: 0x001A5810 | VA: 0x005A5810 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cCtrl_::cManager_1(cManager_cCtrl_ *this)
{
  this->__vftable = (cManager_cCtrl__vtbl *)&cManager<cCtrl>::`vftable';
}
// 713850: using guessed type void *cManager<cCtrl>::`vftable';

//======================================================================
// cCtrlMgr::cCtrlMgr_unused
// FO: 0x001A4B30 | RVA: 0x001A5730 | VA: 0x005A5730 | address: VERIFIED
// 1.1.0 FO: 0x001A4C20 | RVA: 0x001A5820 | VA: 0x005A5820 | code: same
// GameCube name: cCtrlMgr::cCtrlMgr
// called by: nobody found
//======================================================================
cCtrlMgr *__thiscall cCtrlMgr::cCtrlMgr_unused(cCtrlMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x214;
  this->m_DieTimelag_10 = 2;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cCtrl__vtbl *)&cCtrlMgr::`vftable';
  return this;
}
// 713878: using guessed type void *cCtrlMgr::`vftable';

//======================================================================
// cCtrlMgr::memAlloc
// FO: 0x001A4B60 | RVA: 0x001A5760 | VA: 0x005A5760 | address: VERIFIED
// 1.1.0 FO: 0x001A4C50 | RVA: 0x001A5850 | VA: 0x005A5850 | code: same
// called by: nobody found
//======================================================================
void *__thiscall cCtrlMgr::memAlloc(cCtrlMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cCtrlMgr::memFree
// FO: 0x001A4B90 | RVA: 0x001A5790 | VA: 0x005A5790 | address: VERIFIED
// 1.1.0 FO: 0x001A4C80 | RVA: 0x001A5880 | VA: 0x005A5880 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrlMgr::memFree(cCtrlMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cCtrlMgr::memClear
// FO: 0x001A4BB0 | RVA: 0x001A57B0 | VA: 0x005A57B0 | address: VERIFIED
// 1.1.0 FO: 0x001A4CA0 | RVA: 0x001A58A0 | VA: 0x005A58A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrlMgr::memClear(cCtrlMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cCtrlMgr::cCtrlMgr_dtor
// FO: 0x001A4BD0 | RVA: 0x001A57D0 | VA: 0x005A57D0 | address: VERIFIED
// 1.1.0 FO: 0x001A4CC0 | RVA: 0x001A58C0 | VA: 0x005A58C0 | code: same
// GameCube name: cCtrlMgr::~cCtrlMgr
// called by: nobody found
//======================================================================
cCtrlMgr *__thiscall cCtrlMgr::cCtrlMgr_dtor(cCtrlMgr *this, char a2)
{
  this->__vftable = (cManager_cCtrl__vtbl *)&cManager<cCtrl>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 713850: using guessed type void *cManager<cCtrl>::`vftable';

//======================================================================
// cCtrl00::cCtrl00_unused
// FO: 0x001A4C00 | RVA: 0x001A5800 | VA: 0x005A5800 | address: VERIFIED
// 1.1.0 FO: 0x001A4CF0 | RVA: 0x001A58F0 | VA: 0x005A58F0 | code: same
// called by: nobody found
//======================================================================
cCtrl_vtbl **__thiscall cCtrl00::cCtrl00_unused(cCtrl_vtbl **this)
{
  *(this + 1) = (cCtrl_vtbl *)1;
  *this = &cCtrl00::`vftable';
  return this;
}

//======================================================================
// cCtrl00::cCtrl00_dtor_unused
// FO: 0x001A4C20 | RVA: 0x001A5820 | VA: 0x005A5820 | address: VERIFIED
// 1.1.0 FO: 0x001A4D10 | RVA: 0x001A5910 | VA: 0x005A5910 | code: same
// GameCube name: cCtrl00::~cCtrl00
// called by: nobody found
//======================================================================
void __thiscall cCtrl00::cCtrl00_dtor_unused(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cCtrl01::cCtrl01_unused
// FO: 0x001A4C40 | RVA: 0x001A5840 | VA: 0x005A5840 | address: VERIFIED
// 1.1.0 FO: 0x001A4D30 | RVA: 0x001A5930 | VA: 0x005A5930 | code: same
// called by: nobody found
//======================================================================
cCtrl_vtbl **__thiscall cCtrl01::cCtrl01_unused(cCtrl_vtbl **this)
{
  *(this + 1) = (cCtrl_vtbl *)1;
  *this = &cCtrl01::`vftable';
  return this;
}

//======================================================================
// cCtrl01::cCtrl01_dtor_unused
// FO: 0x001A4C60 | RVA: 0x001A5860 | VA: 0x005A5860 | address: VERIFIED
// 1.1.0 FO: 0x001A4D50 | RVA: 0x001A5950 | VA: 0x005A5950 | code: same
// GameCube name: cCtrl01::~cCtrl01
// called by: nobody found
//======================================================================
void __thiscall cCtrl01::cCtrl01_dtor_unused(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cCtrl10::cCtrl10_unused
// FO: 0x001A4C80 | RVA: 0x001A5880 | VA: 0x005A5880 | address: VERIFIED
// 1.1.0 FO: 0x001A4D70 | RVA: 0x001A5970 | VA: 0x005A5970 | code: same
// called by: nobody found
//======================================================================
cCtrl_vtbl **__thiscall cCtrl10::cCtrl10_unused(cCtrl_vtbl **this)
{
  *(this + 1) = (cCtrl_vtbl *)1;
  *this = &cCtrl10::`vftable';
  return this;
}

//======================================================================
// cCtrl10::cCtrl10_dtor_unused
// FO: 0x001A4CA0 | RVA: 0x001A58A0 | VA: 0x005A58A0 | address: VERIFIED
// 1.1.0 FO: 0x001A4D90 | RVA: 0x001A5990 | VA: 0x005A5990 | code: same
// GameCube name: cCtrl10::~cCtrl10
// called by: nobody found
//======================================================================
void __thiscall cCtrl10::cCtrl10_dtor_unused(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cCtrl00::cCtrl00_dtor
// FO: 0x001A4D80 | RVA: 0x001A5980 | VA: 0x005A5980 | address: VERIFIED
// 1.1.0 FO: 0x001A4E70 | RVA: 0x001A5A70 | VA: 0x005A5A70 | code: same
// GameCube name: cCtrl00::~cCtrl00
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cCtrl00::cCtrl00_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cCtrl01::cCtrl01_dtor
// FO: 0x001A4DA0 | RVA: 0x001A59A0 | VA: 0x005A59A0 | address: VERIFIED
// 1.1.0 FO: 0x001A4E90 | RVA: 0x001A5A90 | VA: 0x005A5A90 | code: same
// GameCube name: cCtrl01::~cCtrl01
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cCtrl01::cCtrl01_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cCtrl10::cCtrl10_dtor
// FO: 0x001A4DC0 | RVA: 0x001A59C0 | VA: 0x005A59C0 | address: VERIFIED
// 1.1.0 FO: 0x001A4EB0 | RVA: 0x001A5AB0 | VA: 0x005A5AB0 | code: same
// GameCube name: cCtrl10::~cCtrl10
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cCtrl10::cCtrl10_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cCtrl11::cCtrl11_dtor
// FO: 0x001A4DE0 | RVA: 0x001A59E0 | VA: 0x005A59E0 | address: VERIFIED
// 1.1.0 FO: 0x001A4ED0 | RVA: 0x001A5AD0 | VA: 0x005A5AD0 | code: same
// called by: nobody found
//======================================================================
cCtrl11 *__thiscall cCtrl11::cCtrl11_dtor(cCtrl11 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cCtrl12::cCtrl12_dtor
// FO: 0x001A4E00 | RVA: 0x001A5A00 | VA: 0x005A5A00 | address: VERIFIED
// 1.1.0 FO: 0x001A4EF0 | RVA: 0x001A5AF0 | VA: 0x005A5AF0 | code: same
// called by: nobody found
//======================================================================
cCtrl12 *__thiscall cCtrl12::cCtrl12_dtor(cCtrl12 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cCtrl14::cCtrl14_dtor
// FO: 0x001A4E20 | RVA: 0x001A5A20 | VA: 0x005A5A20 | address: VERIFIED
// 1.1.0 FO: 0x001A4F10 | RVA: 0x001A5B10 | VA: 0x005A5B10 | code: same
// called by: nobody found
//======================================================================
cCtrl14 *__thiscall cCtrl14::cCtrl14_dtor(cCtrl14 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl14_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cCtrlMgr::move
// FO: 0x001A4E40 | RVA: 0x001A5A40 | VA: 0x005A5A40 | address: VERIFIED
// 1.1.0 FO: 0x001A4F30 | RVA: 0x001A5B30 | VA: 0x005A5B30 | code: same
// called by: gameMainLoop
//======================================================================
void __thiscall cCtrlMgr::move(cCtrlMgr *this)
{
  uint32_t i; // edi
  cCtrl *v3; // ecx

  cManager_cCtrl_::dieCheck(this);
  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (cCtrl *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1 )
      v3->move(v3);
  }
}

//======================================================================
// cCtrlMgr::trans
// FO: 0x001A4E90 | RVA: 0x001A5A90 | VA: 0x005A5A90 | address: VERIFIED
// 1.1.0 FO: 0x001A4F80 | RVA: 0x001A5B80 | VA: 0x005A5B80 | code: same
// called by: Trans
//======================================================================
BOOL __thiscall cCtrlMgr::trans(cCtrlMgr *this)
{
  uint32_t i; // edi
  cCtrl *v3; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v3 = (cCtrl *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1 )
      v3->trans(v3);
  }
  return 1;
}

//======================================================================
// cManager_cCtrl_::deleteList
// FO: 0x001A4EE0 | RVA: 0x001A5AE0 | VA: 0x005A5AE0 | address: VERIFIED
// 1.1.0 FO: 0x001A4FD0 | RVA: 0x001A5BD0 | VA: 0x005A5BD0 | code: same
// called by: cLightMgr::setElecPower2, cManager_cCtrl_::destroy
//======================================================================
void __thiscall cManager_cCtrl_::deleteList(cManager_cCtrl_ *this, cCtrl *a2)
{
  cCtrl *m_pAlive_14; // eax
  cCtrl *pNext_8; // ecx

  if ( (a2->be_flag_4 & 0x201) == 1 )
  {
    m_pAlive_14 = this->m_pAlive_14;
    if ( m_pAlive_14 == a2 )
    {
      this->m_pAlive_14 = (cCtrl *)a2->pNext_8;
      a2->pNext_8 = 0;
    }
    else if ( m_pAlive_14->pNext_8 )
    {
      while ( 1 )
      {
        pNext_8 = (cCtrl *)m_pAlive_14->pNext_8;
        if ( pNext_8 == a2 )
          break;
        m_pAlive_14 = (cCtrl *)m_pAlive_14->pNext_8;
        if ( !pNext_8->pNext_8 )
          return;
      }
      m_pAlive_14->pNext_8 = a2->pNext_8;
      a2->pNext_8 = 0;
    }
  }
}

//======================================================================
// cCtrlMgr::construct
// FO: 0x001A4F50 | RVA: 0x001A5B50 | VA: 0x005A5B50 | address: VERIFIED
// 1.1.0 FO: 0x001A5040 | RVA: 0x001A5C40 | VA: 0x005A5C40 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cCtrlMgr::construct(cCtrlMgr *this, cCtrl *pCtrl, uint32_t id)
{
  BOOL result; // eax

  pCtrl->Id_C = id;
  switch ( id )
  {
    case 0u:
      pCtrl->__vftable = &cCtrl00::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
    case 1u:
      pCtrl->__vftable = &cCtrl01::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
    case 0x10u:
      pCtrl->__vftable = &cCtrl10::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
    case 0x11u:
      pCtrl->__vftable = &cCtrl11::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
    case 0x12u:
      pCtrl->__vftable = &cCtrl12::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
    case 0x14u:
      pCtrl->__vftable = &cCtrl14::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
    default:
      pCtrl->__vftable = &cCtrl::`vftable';
      pCtrl->be_flag_4 = UNIT_BE_FLAG_ALIVE;
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// cManager_cCtrl_::destroy
// FO: 0x001A5080 | RVA: 0x001A5C80 | VA: 0x005A5C80 | address: VERIFIED
// 1.1.0 FO: 0x001A5170 | RVA: 0x001A5D70 | VA: 0x005A5D70 | code: same
// called by: Ctrl01_Move_maybe_unused, noxref_250320
//======================================================================
void __thiscall cManager_cCtrl_::destroy(cManager_cCtrl_ *this, cCtrl *a2)
{
  if ( a2 )
  {
    cManager_cCtrl_::deleteList(this, a2);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        a2->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        a2->be_flag_4 |= 0x200u;
      }
    }
    else if ( (a2->be_flag_4 & 0x201) == 1 )
    {
      a2->cUnit_dtor(a2, 1);
      a2->be_flag_4 = 0;
    }
  }
}

//======================================================================
// THIS_PTR_ADDR_1A5DF0
// FO: 0x001A5100 | RVA: 0x001A5D00 | VA: 0x005A5D00 | address: VERIFIED
// 1.1.0 FO: 0x001A51F0 | RVA: 0x001A5DF0 | VA: 0x005A5DF0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_1A5DF0(void *this)
{
  return this;
}

