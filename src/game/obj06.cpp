// game/obj06.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x00268C80 .. 0x00268D20

#include "bio4.h"

//======================================================================
// cObjBox::move
// FO: 0x00268C80 | RVA: 0x00269880 | VA: 0x00669880 | address: VERIFIED
// 1.1.0 FO: 0x00268EF0 | RVA: 0x00269AF0 | VA: 0x00669AF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBox::move(cObjBox *this)
{
  float *mat;

  mat = this->mat_C[0];
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix((float (*)[4])mat, &this->pos_94);
  ScaleMatrix((float (*)[4])mat, &this->scale_AC);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}

//======================================================================
// cObjBox::cObjBox
// FO: 0x00268CE0 | RVA: 0x002698E0 | VA: 0x006698E0 | address: VERIFIED
// 1.1.0 FO: 0x00268F50 | RVA: 0x00269B50 | VA: 0x00669B50 | code: same
// called by: cObjMgr::construct, j_j_cObjBox::cObjBox
// call: __thiscall
//======================================================================
cObjBox *cObjBox::cObjBox(cObjBox *this)
{
  cObj::cObj(this);
  this->__vftable = &cObjBox::`vftable';
  return this;
}

//======================================================================
// cObjBox::cObjBox_dtor_0
// FO: 0x00268D00 | RVA: 0x00269900 | VA: 0x00669900 | address: VERIFIED
// 1.1.0 FO: 0x00268F70 | RVA: 0x00269B70 | VA: 0x00669B70 | code: same
// GameCube name: cObjBox::~cObjBox
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjBox::cObjBox_dtor_0(cObjBox *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjBox::cObjBox_dtor
// FO: 0x00268D20 | RVA: 0x00269920 | VA: 0x00669920 | address: VERIFIED
// 1.1.0 FO: 0x00268F90 | RVA: 0x00269B90 | VA: 0x00669B90 | code: same
// GameCube name: cObjBox::~cObjBox
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBox *cObjBox::cObjBox_dtor(cObjBox *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

