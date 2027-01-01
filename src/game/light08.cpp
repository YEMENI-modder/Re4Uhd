// game/light08.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00250FC0 .. 0x00251070

#include "bio4.h"

//======================================================================
// Light08_Move
// FO: 0x00250FC0 | RVA: 0x00251BC0 | VA: 0x00651BC0 | address: VERIFIED
// 1.1.0 FO: 0x002510F0 | RVA: 0x00251CF0 | VA: 0x00651CF0 | code: same
// called by: nobody found
//======================================================================
void Light08_Move(cLight08 *pLi)
{
  cEm *EmPtr;
  cParts *PartsPtr;

  if ( !pLi->MoveFree_78.Lit08.type )
  {
    EmPtr = cEmMgr::getEmPtr(&EmMgr, pLi->MoveFree_78.Lit08.id, 0);
    if ( EmPtr )
    {
      PartsPtr = cModel::getPartsPtr(EmPtr, pLi->MoveFree_78.Lit08.pno);
      if ( PartsPtr )
        cLight::setSpotTarget(pLi, &PartsPtr->world_70);
    }
  }
}

//======================================================================
// cLight08::cLight08
// FO: 0x00251010 | RVA: 0x00251C10 | VA: 0x00651C10 | address: VERIFIED
// 1.1.0 FO: 0x00251140 | RVA: 0x00251D40 | VA: 0x00651D40 | code: same
// called by: cLightMgr::construct, j_j_cLight08::cLight08
// call: __thiscall
//======================================================================
cLight08 *cLight08::cLight08(cLight08 *this)
{
  cLight::cLight(this);
  this->__vftable = &cLight08::`vftable';
  return this;
}

//======================================================================
// cLight08::cLight08_dtor_0
// FO: 0x00251030 | RVA: 0x00251C30 | VA: 0x00651C30 | address: VERIFIED
// 1.1.0 FO: 0x00251160 | RVA: 0x00251D60 | VA: 0x00651D60 | code: same
// GameCube name: cLight08::~cLight08
// called by: nobody found
// call: __thiscall
//======================================================================
void cLight08::cLight08_dtor_0(cLight08 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cLight08::cLight08_dtor
// FO: 0x00251050 | RVA: 0x00251C50 | VA: 0x00651C50 | address: VERIFIED
// 1.1.0 FO: 0x00251180 | RVA: 0x00251D80 | VA: 0x00651D80 | code: same
// GameCube name: cLight08::~cLight08
// called by: nobody found
// call: __thiscall
//======================================================================
cLight08 *cLight08::cLight08_dtor(cLight08 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cLight08::move
// FO: 0x00251070 | RVA: 0x00251C70 | VA: 0x00651C70 | address: VERIFIED
// 1.1.0 FO: 0x002511A0 | RVA: 0x00251DA0 | VA: 0x00651DA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cLight08::move(cLight08 *this)
{
  cEm *EmPtr;
  cParts *PartsPtr;

  if ( !this->MoveFree_78.Lit01.Col.r )
  {
    EmPtr = cEmMgr::getEmPtr(&EmMgr, this->MoveFree_78.Lit01.Col.g, 0);
    if ( EmPtr )
    {
      PartsPtr = cModel::getPartsPtr(EmPtr, this->MoveFree_78.Lit01.Col.b);
      if ( PartsPtr )
        cLight::setSpotTarget(this, &PartsPtr->world_70);
    }
  }
}

