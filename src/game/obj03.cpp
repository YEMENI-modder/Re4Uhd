// game/obj03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x002671A0 .. 0x00267440

#include "bio4.h"

//======================================================================
// cObj03::init
// FO: 0x002671A0 | RVA: 0x00267DA0 | VA: 0x00667DA0 | address: VERIFIED
// 1.1.0 FO: 0x00267410 | RVA: 0x00268010 | VA: 0x00668010 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj03::init(cObj03 *this, cModelData *bin, uint32_t *tpl, PATH_HEADER *pP, cModel *pPp, float spd)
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
// call: __thiscall
//======================================================================
void cObj03::move(cObj03 *this)
{
  int nParts;
  int i;
  cParts *PartsPtr;
  double v5;
  PATH_HEADER *pPath;
  cModel *pPathParent;
  uint16_t pPntNo[2];
  float dist;

  nParts = this->nParts_102;
  dist = this->pathPos_334;
  for ( i = nParts - 1; i >= 0; --i )
  {
    PartsPtr = cModel::getPartsPtr(this, i);
    pPathParent = this->pPathParent_340;
    pPath = this->pPath_344;
    *(float *)pPntNo = 0.0;
    PathGetMatEm(pPath, pPathParent, dist, pPntNo, PartsPtr->mat_C);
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
// call: __thiscall
//======================================================================
cObj03 *cObj03::cObj03(cObj03 *this)
{
  Vec vec2;
  Vec vec3;

  cObj::cObj(this);
  this->pathLen_330 = 0.0;
  this->pathPos_334 = 0.0;
  this->speed_338 = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  *(uint32_t *)&this->r0_32C = 0;
  vec3.x = 500.0;
  this->flag_33C = 0;
  vec3.y = 0.0;
  this->__vftable = &cObj03::`vftable';
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
  return this;
}

//======================================================================
// cObj03::cObj03_dtor_0
// FO: 0x002673E0 | RVA: 0x00267FE0 | VA: 0x00667FE0 | address: VERIFIED
// 1.1.0 FO: 0x00267650 | RVA: 0x00268250 | VA: 0x00668250 | code: same
// GameCube name: cObj03::~cObj03
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj03::cObj03_dtor_0(cObj03 *this)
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
// call: __thiscall
//======================================================================
cObj03 *cObj03::cObj03_dtor(cObj03 *this, int a2)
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
bool compare_268020(uint16_t a1, uint16_t *a2)
{
  return *a2 >= a1 << 6;
}

//======================================================================
// compare_268040
// FO: 0x00267440 | RVA: 0x00268040 | VA: 0x00668040 | address: VERIFIED
// 1.1.0 FO: 0x002676B0 | RVA: 0x002682B0 | VA: 0x006682B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_268040(uint16_t *this, int a2)
{
  return *this > a2 << 6;
}

