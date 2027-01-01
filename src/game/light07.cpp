// game/light07.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00250DF0 .. 0x00250FB0

#include "bio4.h"

//======================================================================
// Light07_Move
// FO: 0x00250DF0 | RVA: 0x002519F0 | VA: 0x006519F0 | address: VERIFIED
// 1.1.0 FO: 0x00250F20 | RVA: 0x00251B20 | VA: 0x00651B20 | code: same
// called by: cLight07::move
//======================================================================
void Light07_Move(cLight07 *pLi)
{
  cLight_MoveFree *p_MoveFree;
  float cosRet;
  float sinRet;
  float v4;
  float v5;
  float sinRet2;
  float cosRet2;
  float cosRet3;
  Vec b;

  p_MoveFree = &pLi->MoveFree_78;
  if ( !pLi->Rno0_138 )
  {
    pLi->DispCol_13C = pLi->Col_20;
    pLi->Rno0_138 = 1;
    goto LABEL_5;
  }
  if ( pLi->Rno0_138 == 1 )
  {
LABEL_5:
    PSVECScale(&pLi->MoveFree_78.Lit07.Speed, &b, pG->deltaTime_70);
    PSVECAdd((const Vec *)p_MoveFree, &b, (Vec *)p_MoveFree);
    p_MoveFree->Lit02.Center_0 = LIMIT_ANGLE(p_MoveFree->Lit02.Center_0);
    pLi->MoveFree_78.Lit07.Rot.y = LIMIT_ANGLE(pLi->MoveFree_78.Lit07.Rot.y);
    pLi->MoveFree_78.Lit07.Rot.z = LIMIT_ANGLE(pLi->MoveFree_78.Lit07.Rot.z);
    cosRet = cos(p_MoveFree->Lit02.Center_0);
    v5 = cosRet;
    sinRet = sin(pLi->MoveFree_78.Lit07.Rot.y);
    pLi->TypeFree_38.Type05.Pos_0.x = sinRet * v5 * 100000.0;
    sinRet2 = sin(p_MoveFree->Lit02.Center_0);
    pLi->TypeFree_38.Type05.Pos_0.y = sinRet2 * 100000.0;
    cosRet2 = cos(p_MoveFree->Lit02.Center_0);
    v4 = cosRet2;
    cosRet3 = cos(pLi->MoveFree_78.Lit07.Rot.y);
    pLi->TypeFree_38.Type05.Pos_0.z = cosRet3 * v4 * 100000.0;
  }
}

//======================================================================
// cLight07::cLight07
// FO: 0x00250F50 | RVA: 0x00251B50 | VA: 0x00651B50 | address: VERIFIED
// 1.1.0 FO: 0x00251080 | RVA: 0x00251C80 | VA: 0x00651C80 | code: same
// called by: cLightMgr::construct, j_j_cLight07::cLight07
// call: __thiscall
//======================================================================
cLight07 *cLight07::cLight07(cLight07 *this)
{
  cLight::cLight(this);
  this->__vftable = &cLight07::`vftable';
  return this;
}

//======================================================================
// cLight07::cLight07_dtor_0
// FO: 0x00250F70 | RVA: 0x00251B70 | VA: 0x00651B70 | address: VERIFIED
// 1.1.0 FO: 0x002510A0 | RVA: 0x00251CA0 | VA: 0x00651CA0 | code: same
// GameCube name: cLight07::~cLight07
// called by: nobody found
// call: __thiscall
//======================================================================
void cLight07::cLight07_dtor_0(cLight07 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cLight07::cLight07_dtor
// FO: 0x00250F90 | RVA: 0x00251B90 | VA: 0x00651B90 | address: VERIFIED
// 1.1.0 FO: 0x002510C0 | RVA: 0x00251CC0 | VA: 0x00651CC0 | code: same
// GameCube name: cLight07::~cLight07
// called by: nobody found
// call: __thiscall
//======================================================================
cLight07 *cLight07::cLight07_dtor(cLight07 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cLight07::move
// FO: 0x00250FB0 | RVA: 0x00251BB0 | VA: 0x00651BB0 | address: VERIFIED
// 1.1.0 FO: 0x002510E0 | RVA: 0x00251CE0 | VA: 0x00651CE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cLight07::move(cLight07 *this)
{
  Light07_Move(this);
}

