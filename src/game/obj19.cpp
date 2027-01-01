// game/obj19.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00322E60 .. 0x00322F40

#include "bio4.h"

//======================================================================
// cItemObj::move
// FO: 0x00322E60 | RVA: 0x00323A60 | VA: 0x00723A60 | address: VERIFIED
// 1.1.0 FO: 0x00323D50 | RVA: 0x00324950 | VA: 0x00724950 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cItemObj::move(cItemObj *this)
{
  this->matUpdate(this);
}

//======================================================================
// cItemObj::cItemObj
// FO: 0x00322E70 | RVA: 0x00323A70 | VA: 0x00723A70 | address: VERIFIED
// 1.1.0 FO: 0x00323D60 | RVA: 0x00324960 | VA: 0x00724960 | code: same
// called by: cManager_newItemObj_263460, cObjMgr::construct
// call: __thiscall
//======================================================================
cItemObj *cItemObj::cItemObj(cItemObj *this)
{
  Vec vec2;
  Vec vec3;

  cObj::cObj(this);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  this->__vftable = &cItemObj::`vftable';
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  return this;
}

//======================================================================
// cItemObj::cItemObj_dtor_0
// FO: 0x00322F00 | RVA: 0x00323B00 | VA: 0x00723B00 | address: VERIFIED
// 1.1.0 FO: 0x00323DF0 | RVA: 0x003249F0 | VA: 0x007249F0 | code: same
// GameCube name: cItemObj::~cItemObj
// called by: nobody found
// call: __thiscall
//======================================================================
void cItemObj::cItemObj_dtor_0(cItemObj *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cItemObj::cItemObj_dtor
// FO: 0x00322F20 | RVA: 0x00323B20 | VA: 0x00723B20 | address: VERIFIED
// 1.1.0 FO: 0x00323E10 | RVA: 0x00324A10 | VA: 0x00724A10 | code: same
// GameCube name: cItemObj::~cItemObj
// called by: nobody found
// call: __thiscall
//======================================================================
cItemObj *cItemObj::cItemObj_dtor(cItemObj *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// setItemObj
// FO: 0x00322F40 | RVA: 0x00323B40 | VA: 0x00723B40 | address: VERIFIED
// 1.1.0 FO: 0x00323E30 | RVA: 0x00324A30 | VA: 0x00724A30 | code: same
// called by: SceAtCreateItemAt, itemZoom, sceAtSetItem
//======================================================================
cObj *setItemObj(uint32_t bin, uint32_t tpl, Vec *pos, Vec *ang)
{
  cObj *obj;
  cObj *obj2;
  cModel_vtbl *v7;
  Vec vec2;
  Vec vec3;

  obj = cManager_cObj_::create(&ObjMgr, 0x19);
  obj2 = obj;
  if ( !obj || !cModel::modelInit(obj, (cModelData *)bin, tpl) )
    return 0;
  obj2->be_flag_4 |= 0x4000u;
  obj2->pos_94 = *pos;
  obj2->ang_A0.x = ang->x;
  obj2->ang_A0.y = ang->y;
  v7 = obj2->__vftable;
  obj2->ang_A0.z = ang->z;
  v7->setNoSuspend(obj2, 1);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 500.0;
  vec3.y = 500.0;
  vec3.z = 0.0;
  cLightInfo::init2(&obj2->LightInfo_164, 1u, 1, &vec2, &vec3, 0x20u);
  return obj2;
}

