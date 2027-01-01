// game/obj03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x002671A0 .. 0x00267440

#include "bio4.h"

//======================================================================
// cObj03::init
// FO: 0x002671A0 | RVA: 0x00267DA0 | VA: 0x00667DA0 | address: VERIFIED
// 1.1.0 FO: 0x00267410 | RVA: 0x00268010 | VA: 0x00668010 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj03::init(cObj03 *this, cModelData *bin, _DWORD *tpl, PATH_HEADER *pP, cModel *pPp, float spd)
{
  if ( cModel::modelInit(this, bin, (uint32_t)tpl) )
  {
    this->pPath_344 = pP;
    this->pathLen_330 = PathGetLength(pP);
    this->pathPos_334 = 0.0;
    this->pPathParent_340 = pPp;
    this->speed_338 = spd;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObj03::init() modelInit() was failed.");
  }
}

//======================================================================
// cObj03::move
// FO: 0x00267220 | RVA: 0x00267E20 | VA: 0x00667E20 | address: VERIFIED
// 1.1.0 FO: 0x00267490 | RVA: 0x00268090 | VA: 0x00668090 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj03::move(cObj03 *this)
{
  int nParts_102; // edi
  int i; // edi
  cParts *PartsPtr; // eax
  double v5; // st7
  PATH_HEADER *pPath_344; // [esp-8h] [ebp-24h]
  cModel *pPathParent_340; // [esp-4h] [ebp-20h]
  uint16_t pPntNo[2]; // [esp+14h] [ebp-8h] BYREF
  float dist; // [esp+18h] [ebp-4h]

  nParts_102 = this->nParts_102;
  dist = this->pathPos_334;
  for ( i = nParts_102 - 1; i >= 0; --i )
  {
    PartsPtr = cModel::getPartsPtr(this, i);
    pPathParent_340 = this->pPathParent_340;
    pPath_344 = this->pPath_344;
    *(float *)pPntNo = 0.0;
    PathGetMatEm(pPath_344, pPathParent_340, dist, pPntNo, PartsPtr->mat_C);
    dist = dist + 40.0;
    if ( this->pathLen_330 < (double)dist )
      dist = dist - this->pathLen_330;
  }
  *(float *)pPntNo = this->speed_338 + this->pathPos_334;
  v5 = *(float *)pPntNo;
  this->pathPos_334 = *(float *)pPntNo;
  if ( this->pathLen_330 < v5 )
    this->pathPos_334 = v5 - this->pathLen_330;
}

//======================================================================
// cObj03::cObj03
// FO: 0x00267320 | RVA: 0x00267F20 | VA: 0x00667F20 | address: VERIFIED
// 1.1.0 FO: 0x00267590 | RVA: 0x00268190 | VA: 0x00668190 | code: same
// called by: cManager_newObj03_263400, cObjMgr::construct
//======================================================================
cObj03 *__thiscall cObj03::cObj03(cObj03 *this)
{
  Vec a4; // [esp+4h] [ebp-1Ch] BYREF
  Vec a5; // [esp+10h] [ebp-10h] BYREF

  cObj::cObj(this);
  this->pathLen_330 = 0.0;
  this->pathPos_334 = 0.0;
  this->speed_338 = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  *(_DWORD *)&this->r0_32C = 0;
  a5.x = 500.0;
  this->flag_33C = 0;
  a5.y = 0.0;
  this->__vftable = &cObj03::`vftable';
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &a4, &a5, 1u);
  return this;
}

//======================================================================
// cObj03::cObj03_dtor_0
// FO: 0x002673E0 | RVA: 0x00267FE0 | VA: 0x00667FE0 | address: VERIFIED
// 1.1.0 FO: 0x00267650 | RVA: 0x00268250 | VA: 0x00668250 | code: same
// GameCube name: cObj03::~cObj03
// called by: nobody found
//======================================================================
void __thiscall cObj03::cObj03_dtor_0(cObj03 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObj03::cObj03_dtor
// FO: 0x00267400 | RVA: 0x00268000 | VA: 0x00668000 | address: VERIFIED
// 1.1.0 FO: 0x00267670 | RVA: 0x00268270 | VA: 0x00668270 | code: same
// GameCube name: cObj03::~cObj03
// called by: nobody found
//======================================================================
cObj03 *__thiscall cObj03::cObj03_dtor(cObj03 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// compare_268020
// FO: 0x00267420 | RVA: 0x00268020 | VA: 0x00668020 | address: VERIFIED
// 1.1.0 FO: 0x00267690 | RVA: 0x00268290 | VA: 0x00668290 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __cdecl compare_268020(unsigned __int16 a1, unsigned __int16 *a2)
{
  return *a2 >= a1 << 6;
}

//======================================================================
// compare_268040
// FO: 0x00267440 | RVA: 0x00268040 | VA: 0x00668040 | address: VERIFIED
// 1.1.0 FO: 0x002676B0 | RVA: 0x002682B0 | VA: 0x006682B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_268040(unsigned __int16 *this, int a2)
{
  return *this > a2 << 6;
}

