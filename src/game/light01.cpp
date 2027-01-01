// game/light01.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00250690 .. 0x002507C0

#include "bio4.h"

//======================================================================
// Light01_Move
// FO: 0x00250690 | RVA: 0x00251290 | VA: 0x00651290 | address: VERIFIED
// 1.1.0 FO: 0x002507C0 | RVA: 0x002513C0 | VA: 0x006513C0 | code: same
// called by: cLight01::move
//======================================================================
void __cdecl Light01_Move(cLight *pLi)
{
  int ColFlick; // edi
  int v2; // edx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  u8 v6; // dl
  u8 a; // dl

  if ( pLi->MoveFree_78.Lit01.ColFlick )
  {
    ColFlick = pLi->MoveFree_78.Lit01.ColFlick;
    v2 = Rnd() % (2 * ColFlick) - ColFlick;
  }
  else
  {
    v2 = 0;
  }
  v3 = v2 + pLi->Col_20.r;
  if ( v3 >= 0 )
  {
    if ( v3 > 0xFF )
      LOBYTE(v3) = 0xFF;
  }
  else
  {
    LOBYTE(v3) = 0;
  }
  pLi->DispCol_13C.r = v3;
  v4 = v2 + pLi->Col_20.g;
  if ( v4 >= 0 )
  {
    if ( v4 > 0xFF )
      LOBYTE(v4) = 0xFF;
  }
  else
  {
    LOBYTE(v4) = 0;
  }
  pLi->DispCol_13C.g = v4;
  v5 = v2 + pLi->Col_20.b;
  if ( v5 >= 0 )
  {
    if ( v5 > 0xFF )
      LOBYTE(v5) = 0xFF;
    a = pLi->Col_20.a;
    pLi->DispCol_13C.b = v5;
    pLi->DispCol_13C.a = a;
  }
  else
  {
    v6 = pLi->Col_20.a;
    pLi->DispCol_13C.b = 0;
    pLi->DispCol_13C.a = v6;
  }
}

//======================================================================
// cLight01::cLight01
// FO: 0x00250760 | RVA: 0x00251360 | VA: 0x00651360 | address: VERIFIED
// 1.1.0 FO: 0x00250890 | RVA: 0x00251490 | VA: 0x00651490 | code: same
// called by: cLightMgr::construct, j_j_cLight01::cLight01
//======================================================================
cLight01 *__thiscall cLight01::cLight01(cLight01 *this)
{
  cLight::cLight(this);
  this->__vftable = &cLight01::`vftable';
  return this;
}

//======================================================================
// cLight01::cLight01_dtor_0
// FO: 0x00250780 | RVA: 0x00251380 | VA: 0x00651380 | address: VERIFIED
// 1.1.0 FO: 0x002508B0 | RVA: 0x002514B0 | VA: 0x006514B0 | code: same
// GameCube name: cLight01::~cLight01
// called by: nobody found
//======================================================================
void __thiscall cLight01::cLight01_dtor_0(cLight01 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cLight01::cLight01_dtor
// FO: 0x002507A0 | RVA: 0x002513A0 | VA: 0x006513A0 | address: VERIFIED
// 1.1.0 FO: 0x002508D0 | RVA: 0x002514D0 | VA: 0x006514D0 | code: same
// GameCube name: cLight01::~cLight01
// called by: nobody found
//======================================================================
cLight01 *__thiscall cLight01::cLight01_dtor(cLight01 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cLight01::move
// FO: 0x002507C0 | RVA: 0x002513C0 | VA: 0x006513C0 | address: VERIFIED
// 1.1.0 FO: 0x002508F0 | RVA: 0x002514F0 | VA: 0x006514F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLight01::move(cLight01 *this)
{
  Light01_Move(this);
}

