// game/obj.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 153 | FO 0x00262630 .. 0x00264620

#include "bio4.h"

//======================================================================
// cObjMgr::log
// FO: 0x00262630 | RVA: 0x00263230 | VA: 0x00663230 | address: VERIFIED
// 1.1.0 FO: 0x002628A0 | RVA: 0x002634A0 | VA: 0x006634A0 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void cObjMgr::log(int a1, char *errId, ...)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF

  cLog::vwarn_nullsub(6u, 0, errId, (va_list)&savedregs);
}
// 2634B8: positive sp value 10 has been found

//======================================================================
// objMove
// FO: 0x00262650 | RVA: 0x00263250 | VA: 0x00663250 | address: VERIFIED
// 1.1.0 FO: 0x002628C0 | RVA: 0x002634C0 | VA: 0x006634C0 | code: same
// called by: nobody found
// does: Per-frame update of one object.
//======================================================================
void objMove(cObj *pObj)
{
  UNIT_BE_FLAG be_flag;

  be_flag = pObj->be_flag_4;
  if ( (be_flag & UNIT_BE_FLAG_MOVE) != 0
    && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag & UNIT_BE_FLAG_NO_SUSPEND) != 0) )
  {
    pObj->move(pObj);
    ShapeMove(pObj->pModelInfo_15C);
    cModel::updateOldPos(pObj);
  }
}

//======================================================================
// cObj::cObj
// FO: 0x002626B0 | RVA: 0x002632B0 | VA: 0x006632B0 | address: VERIFIED
// 1.1.0 FO: 0x00262920 | RVA: 0x00263520 | VA: 0x00663520 | code: same
// called by: cItemObj::cItemObj, cObj03::cObj03, cObjBox::cObjBox, cObjLuisItem::cObjLuisItem, cObjLuisItem::cObjLuisItem_0, cObjScr::cObjScr, cObjWep::cObjWep, cSubWep::cSubWep (+1 more)
// call: __thiscall
//======================================================================
cObj *cObj::cObj(cObj *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->__vftable = &cObj::`vftable';
  this->kindid_12E = 1;
  return this;
}

//======================================================================
// cObj::setStatus
// FO: 0x002626E0 | RVA: 0x002632E0 | VA: 0x006632E0 | address: VERIFIED
// 1.1.0 FO: 0x00262950 | RVA: 0x00263550 | VA: 0x00663550 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj::setStatus(cObj *this, OBJ_STATUS id)
{
  this->m_StatusFlag_324 |= 1 << id;
}

//======================================================================
// cObj::clearStatus
// FO: 0x00262700 | RVA: 0x00263300 | VA: 0x00663300 | address: VERIFIED
// 1.1.0 FO: 0x00262970 | RVA: 0x00263570 | VA: 0x00663570 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj::clearStatus(cObj *this, OBJ_STATUS id)
{
  this->m_StatusFlag_324 &= ~(1 << id);
}

//======================================================================
// cObj::checkStatus
// FO: 0x00262730 | RVA: 0x00263330 | VA: 0x00663330 | address: VERIFIED
// 1.1.0 FO: 0x002629A0 | RVA: 0x002635A0 | VA: 0x006635A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cObj::checkStatus(cObj *this, OBJ_STATUS id)
{
  return ((1 << id) & this->m_StatusFlag_324) != 0;
}

//======================================================================
// cManager_cObj_dtor_263360
// FO: 0x00262760 | RVA: 0x00263360 | VA: 0x00663360 | address: VERIFIED
// 1.1.0 FO: 0x002629D0 | RVA: 0x002635D0 | VA: 0x006635D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cObj_dtor_263360(uint32_t *this)
{
  *this = &cManager<cObj>::`vftable';
}

//======================================================================
// cManager_cObj_::cManager_dtor
// FO: 0x00262770 | RVA: 0x00263370 | VA: 0x00663370 | address: VERIFIED
// 1.1.0 FO: 0x002629E0 | RVA: 0x002635E0 | VA: 0x006635E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cObj_ *cManager_cObj_::cManager_dtor(cManager_cObj_ *this, char a2)
{
  this->__vftable = (cManager_cObj__vtbl *)&cManager<cObj>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cManager_cObj_::cManager
// FO: 0x002627A0 | RVA: 0x002633A0 | VA: 0x006633A0 | address: VERIFIED
// 1.1.0 FO: 0x00262A10 | RVA: 0x00263610 | VA: 0x00663610 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cObj_ *cManager_cObj_::cManager(cManager_cObj_ *this, uint32_t a2, uint8_t a3)
{
  this->m_blockSize_C = a2;
  this->__vftable = (cManager_cObj__vtbl *)&cManager<cObj>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = a3;
  this->m_pAlive_14 = 0;
  return this;
}

//======================================================================
// cManager_newObjScr_2633E0
// FO: 0x002627E0 | RVA: 0x002633E0 | VA: 0x006633E0 | address: VERIFIED
// 1.1.0 FO: 0x00262A50 | RVA: 0x00263650 | VA: 0x00663650 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObjScr *cManager_newObjScr_2633E0(cObjScr *scrObj)
{
  if ( scrObj )
    return cObjScr::cObjScr(scrObj);
  else
    return 0;
}

//======================================================================
// cManager_newObj03_263400
// FO: 0x00262800 | RVA: 0x00263400 | VA: 0x00663400 | address: VERIFIED
// 1.1.0 FO: 0x00262A70 | RVA: 0x00263670 | VA: 0x00663670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObj03 *cManager_newObj03_263400(cObj03 *obj03)
{
  if ( obj03 )
    return cObj03::cObj03(obj03);
  else
    return 0;
}

//======================================================================
// j_j_cObjBox::cObjBox
// FO: 0x00262820 | RVA: 0x00263420 | VA: 0x00663420 | address: VERIFIED
// 1.1.0 FO: 0x00262A90 | RVA: 0x00263690 | VA: 0x00663690 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjBox *j_j_cObjBox::cObjBox(cObjBox *objBox)
{
  if ( objBox )
    return cObjBox::cObjBox(objBox);
  else
    return 0;
}

//======================================================================
// cManager_newObjWep_263440
// FO: 0x00262840 | RVA: 0x00263440 | VA: 0x00663440 | address: VERIFIED
// 1.1.0 FO: 0x00262AB0 | RVA: 0x002636B0 | VA: 0x006636B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObjWep *cManager_newObjWep_263440(cObjWep *wepObj)
{
  if ( wepObj )
    return cObjWep::cObjWep(wepObj);
  else
    return 0;
}

//======================================================================
// cManager_newItemObj_263460
// FO: 0x00262860 | RVA: 0x00263460 | VA: 0x00663460 | address: VERIFIED
// 1.1.0 FO: 0x00262AD0 | RVA: 0x002636D0 | VA: 0x006636D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cItemObj *cManager_newItemObj_263460(cItemObj *itemObj)
{
  if ( itemObj )
    return cItemObj::cItemObj(itemObj);
  else
    return 0;
}

//======================================================================
// cManager_newObjGrenade_263480
// FO: 0x00262880 | RVA: 0x00263480 | VA: 0x00663480 | address: VERIFIED
// 1.1.0 FO: 0x00262AF0 | RVA: 0x002636F0 | VA: 0x006636F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObjGrenade *cManager_newObjGrenade_263480(cObjGrenade *objGrenade)
{
  if ( objGrenade )
    return cObjGrenade::cObjGrenade(objGrenade);
  else
    return 0;
}

//======================================================================
// cManager_newObjLauncher_2634A0
// FO: 0x002628A0 | RVA: 0x002634A0 | VA: 0x006634A0 | address: VERIFIED
// 1.1.0 FO: 0x00262B10 | RVA: 0x00263710 | VA: 0x00663710 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObjLauncher *cManager_newObjLauncher_2634A0(cObjLauncher *objLauncher)
{
  if ( objLauncher )
    return cObjLauncher::cObjLauncher(objLauncher);
  else
    return 0;
}

//======================================================================
// cObjGreFire_safe_constructor
// FO: 0x002628C0 | RVA: 0x002634C0 | VA: 0x006634C0 | address: VERIFIED
// 1.1.0 FO: 0x00262B30 | RVA: 0x00263730 | VA: 0x00663730 | code: same
// called by: nobody found
//======================================================================
// Safe constructor for cObjGreFire with null check
cObjGreFire *__stdcall cObjGreFire_safe_constructor(cObjGreFire *fire_obj)
{
  if ( fire_obj )
    return cObjGreFire::cObjGreFire(fire_obj);
  else
    return 0;
}

//======================================================================
// cManager_newObjGreLight_2634E0
// FO: 0x002628E0 | RVA: 0x002634E0 | VA: 0x006634E0 | address: VERIFIED
// 1.1.0 FO: 0x00262B50 | RVA: 0x00263750 | VA: 0x00663750 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObjGreLight *cManager_newObjGreLight_2634E0(cObjGreLight *objGreLight)
{
  if ( objGreLight )
    return cObjGreLight::cObjGreLight(objGreLight);
  else
    return 0;
}

//======================================================================
// cManager_newObjEgg_263500
// FO: 0x00262900 | RVA: 0x00263500 | VA: 0x00663500 | address: VERIFIED
// 1.1.0 FO: 0x00262B70 | RVA: 0x00263770 | VA: 0x00663770 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cObjEgg *cManager_newObjEgg_263500(cObjEgg *objEgg)
{
  if ( objEgg )
    return cObjEgg::cObjEgg(objEgg);
  else
    return 0;
}

//======================================================================
// clear2Fields_263520
// FO: 0x00262920 | RVA: 0x00263520 | VA: 0x00663520 | address: VERIFIED
// 1.1.0 FO: 0x00262B90 | RVA: 0x00263790 | VA: 0x00663790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear2Fields_263520(float *this)
{
  float *result;

  result = this;
  this[0xB] = 0.0;
  this[0x1D] = 0.0;
  return result;
}

//======================================================================
// clear1Fields_263530
// FO: 0x00262930 | RVA: 0x00263530 | VA: 0x00663530 | address: VERIFIED
// 1.1.0 FO: 0x00262BA0 | RVA: 0x002637A0 | VA: 0x006637A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *clear1Fields_263530(uint16_t *this)
{
  *(this + 0x37) = 0;
  return this;
}

//======================================================================
// clear1Fields_263540
// FO: 0x00262940 | RVA: 0x00263540 | VA: 0x00663540 | address: VERIFIED
// 1.1.0 FO: 0x00262BB0 | RVA: 0x002637B0 | VA: 0x006637B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *clear1Fields_263540(uint16_t *this)
{
  *(this + 0x2F) = 0;
  return this;
}

//======================================================================
// clear1Fields_263550
// FO: 0x00262950 | RVA: 0x00263550 | VA: 0x00663550 | address: VERIFIED
// 1.1.0 FO: 0x00262BC0 | RVA: 0x002637C0 | VA: 0x006637C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear1Fields_263550(float *this)
{
  *(this + 0xC) = 0.0;
  return this;
}

//======================================================================
// clear2Fields_263560
// FO: 0x00262960 | RVA: 0x00263560 | VA: 0x00663560 | address: VERIFIED
// 1.1.0 FO: 0x00262BD0 | RVA: 0x002637D0 | VA: 0x006637D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Clear two float members at offsets 0x2C and 0x74
float *__thiscall clear2Fields_263560(float *this)
{
  float *result; // eax

  result = this;
  this[0xB] = 0.0;
  this[0x1D] = 0.0;
  return result;
}

//======================================================================
// cManager_cObj_::deleteList
// FO: 0x00262970 | RVA: 0x00263570 | VA: 0x00663570 | address: VERIFIED
// 1.1.0 FO: 0x00262BE0 | RVA: 0x002637E0 | VA: 0x006637E0 | code: same
// called by: cManager_cObj_::destroy
// call: __thiscall
//======================================================================
cObj *cManager_cObj_::deleteList(cManager_cObj_ *this, int obj)
{
  cObj *result;
  cUnit *pNext;

  result = (cObj *)(((cObj *)obj)->be_flag_4 & 0x201);
  if ( result == (cObj *)1 )
  {
    result = this->m_pAlive_14;
    if ( result == (cObj *)obj )
    {
      result = *(cObj **)(obj + 8);
      this->m_pAlive_14 = result;
      *(uint32_t *)(obj + 8) = 0;
    }
    else if ( result->pNext_8 )
    {
      while ( 1 )
      {
        pNext = result->pNext_8;
        if ( pNext == (cUnit *)obj )
          break;
        result = (cObj *)result->pNext_8;
        if ( !pNext->pNext_8 )
          return result;
      }
      result->pNext_8 = *(cUnit **)(obj + 8);
      *(uint32_t *)(obj + 8) = 0;
    }
  }
  return result;
}

//======================================================================
// cUnit_dtor_2635E0
// FO: 0x002629E0 | RVA: 0x002635E0 | VA: 0x006635E0 | address: VERIFIED
// 1.1.0 FO: 0x00262C50 | RVA: 0x00263850 | VA: 0x00663850 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_2635E0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cManager_cObj_dtor_263600
// FO: 0x00262A00 | RVA: 0x00263600 | VA: 0x00663600 | address: VERIFIED
// 1.1.0 FO: 0x00262C70 | RVA: 0x00263870 | VA: 0x00663870 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cObj_dtor_263600(uint32_t *this)
{
  *this = &cManager<cObj>::`vftable';
}

//======================================================================
// cObjMgr::cObjMgr
// FO: 0x00262A10 | RVA: 0x00263610 | VA: 0x00663610 | address: VERIFIED
// 1.1.0 FO: 0x00262C80 | RVA: 0x00263880 | VA: 0x00663880 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjMgr *cObjMgr::cObjMgr(cObjMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x3DC;
  this->m_DieTimelag_10 = 2;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cObj__vtbl *)&cObjMgr::`vftable';
  this->Guid_1C = 0;
  return this;
}

//======================================================================
// cObjMgr::memAlloc
// FO: 0x00262A40 | RVA: 0x00263640 | VA: 0x00663640 | address: VERIFIED
// 1.1.0 FO: 0x00262CB0 | RVA: 0x002638B0 | VA: 0x006638B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cObjMgr::memAlloc(cObjMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cObjMgr::memFree
// FO: 0x00262A70 | RVA: 0x00263670 | VA: 0x00663670 | address: VERIFIED
// 1.1.0 FO: 0x00262CE0 | RVA: 0x002638E0 | VA: 0x006638E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMgr::memFree(cObjMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cObjMgr::memClear
// FO: 0x00262A90 | RVA: 0x00263690 | VA: 0x00663690 | address: VERIFIED
// 1.1.0 FO: 0x00262D00 | RVA: 0x00263900 | VA: 0x00663900 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjMgr::memClear(cObjMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cObjMgr::cObjMgr_dtor
// FO: 0x00262AB0 | RVA: 0x002636B0 | VA: 0x006636B0 | address: VERIFIED
// 1.1.0 FO: 0x00262D20 | RVA: 0x00263920 | VA: 0x00663920 | code: same
// GameCube name: cObjMgr::~cObjMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cObjMgr *cObjMgr::cObjMgr_dtor(cObjMgr *this, char a2)
{
  this->__vftable = (cManager_cObj__vtbl *)&cManager<cObj>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cObj::cObj_dtor
// FO: 0x00262AE0 | RVA: 0x002636E0 | VA: 0x006636E0 | address: VERIFIED
// 1.1.0 FO: 0x00262D50 | RVA: 0x00263950 | VA: 0x00663950 | code: same
// GameCube name: cObj::~cObj
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cObj::cObj_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cManager_cObj_::destroy
// FO: 0x00262B00 | RVA: 0x00263700 | VA: 0x00663700 | address: VERIFIED
// 1.1.0 FO: 0x00262D70 | RVA: 0x00263970 | VA: 0x00663970 | code: same
// called by: cObjMgr::destroy
// call: __thiscall
//======================================================================
void cManager_cObj_::destroy(cManager_cObj_ *this, cObj *obj)
{
  if ( obj )
  {
    cManager_cObj_::deleteList(this, (int)obj);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        obj->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        obj->be_flag_4 |= 0x200u;
      }
    }
    else if ( (obj->be_flag_4 & 0x201) == 1 )
    {
      obj->cUnit_dtor(obj, 1);
      obj->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cManager_cObj_::dieCheck
// FO: 0x00262B80 | RVA: 0x00263780 | VA: 0x00663780 | address: VERIFIED
// 1.1.0 FO: 0x00262DF0 | RVA: 0x002639F0 | VA: 0x006639F0 | code: same
// called by: cObjMgr::move
// call: __thiscall
//======================================================================
int cManager_cObj_::dieCheck(cManager_cObj_ *this)
{
  uint32_t i;
  cObj *obj;
  UNIT_BE_FLAG be_flag;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    obj = (cObj *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    be_flag = obj->be_flag_4;
    if ( (be_flag & 0x601) != 0 )
    {
      if ( (be_flag & 0x400) != 0 )
      {
        obj->be_flag_4 = 0;
        obj->cUnit_dtor(obj, 1);
      }
      else if ( (be_flag & 0x200) != 0 )
      {
        obj->be_flag_4 = be_flag | 0x400;
      }
    }
  }
  return 1;
}

//======================================================================
// cObj00::cObj00_0
// FO: 0x00262BF0 | RVA: 0x002637F0 | VA: 0x006637F0 | address: VERIFIED
// 1.1.0 FO: 0x00262E60 | RVA: 0x00263A60 | VA: 0x00663A60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj00 *cObj00::cObj00_0(cObj00 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj00::`vftable';
  return this;
}

//======================================================================
// cObj01::cObj01_0
// FO: 0x00262C20 | RVA: 0x00263820 | VA: 0x00663820 | address: VERIFIED
// 1.1.0 FO: 0x00262E90 | RVA: 0x00263A90 | VA: 0x00663A90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj01 *cObj01::cObj01_0(cObj01 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj01::`vftable';
  this->timer_358 = 0.0;
  this->release_timer_3A0 = 0.0;
  return this;
}

//======================================================================
// cObj04::cObj04_0
// FO: 0x00262C60 | RVA: 0x00263860 | VA: 0x00663860 | address: VERIFIED
// 1.1.0 FO: 0x00262ED0 | RVA: 0x00263AD0 | VA: 0x00663AD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj04 *cObj04::cObj04_0(cObj04 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj04::`vftable';
  this->Life_time_39A = 0;
  return this;
}

//======================================================================
// cObj05::cObj05_0
// FO: 0x00262C90 | RVA: 0x00263890 | VA: 0x00663890 | address: VERIFIED
// 1.1.0 FO: 0x00262F00 | RVA: 0x00263B00 | VA: 0x00663B00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj05 *cObj05::cObj05_0(cObj05 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj05::`vftable';
  this->Life_time_38A = 0;
  return this;
}

//======================================================================
// cObj08::cObj08_0
// FO: 0x00262CC0 | RVA: 0x002638C0 | VA: 0x006638C0 | address: VERIFIED
// 1.1.0 FO: 0x00262F30 | RVA: 0x00263B30 | VA: 0x00663B30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj08 *cObj08::cObj08_0(cObj08 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj08::`vftable';
  this->timer_35C = 0.0;
  return this;
}

//======================================================================
// cObj09::cObj09_0
// FO: 0x00262CF0 | RVA: 0x002638F0 | VA: 0x006638F0 | address: VERIFIED
// 1.1.0 FO: 0x00262F60 | RVA: 0x00263B60 | VA: 0x00663B60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj09 *cObj09::cObj09_0(cObj09 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj09::`vftable';
  return this;
}

//======================================================================
// cWepItem::cWepItem_0
// FO: 0x00262D20 | RVA: 0x00263920 | VA: 0x00663920 | address: VERIFIED
// 1.1.0 FO: 0x00262F90 | RVA: 0x00263B90 | VA: 0x00663B90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cWepItem *cWepItem::cWepItem_0(cWepItem *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cWepItem::`vftable';
  this->timer_358 = 0.0;
  this->release_timer_3A0 = 0.0;
  return this;
}

//======================================================================
// cObj12::cObj12_0
// FO: 0x00262D60 | RVA: 0x00263960 | VA: 0x00663960 | address: VERIFIED
// 1.1.0 FO: 0x00262FD0 | RVA: 0x00263BD0 | VA: 0x00663BD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj12 *cObj12::cObj12_0(cObj12 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj12::`vftable';
  return this;
}

//======================================================================
// cObjLadder::cObjLadder_0
// FO: 0x00262D90 | RVA: 0x00263990 | VA: 0x00663990 | address: VERIFIED
// 1.1.0 FO: 0x00263000 | RVA: 0x00263C00 | VA: 0x00663C00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjLadder *cObjLadder::cObjLadder_0(cObjLadder *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjLadder::`vftable';
  return this;
}

//======================================================================
// cObjBell::cObjBell_0
// FO: 0x00262DC0 | RVA: 0x002639C0 | VA: 0x006639C0 | address: VERIFIED
// 1.1.0 FO: 0x00263030 | RVA: 0x00263C30 | VA: 0x00663C30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBell *cObjBell::cObjBell_0(cObjBell *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjBell::`vftable';
  return this;
}

//======================================================================
// cObjGatling::cObjGatling_0
// FO: 0x00262DF0 | RVA: 0x002639F0 | VA: 0x006639F0 | address: VERIFIED
// 1.1.0 FO: 0x00263060 | RVA: 0x00263C60 | VA: 0x00663C60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGatling *cObjGatling::cObjGatling_0(cObjGatling *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjGatling::`vftable';
  return this;
}

//======================================================================
// cObj16::cObj16_0
// FO: 0x00262E20 | RVA: 0x00263A20 | VA: 0x00663A20 | address: VERIFIED
// 1.1.0 FO: 0x00263090 | RVA: 0x00263C90 | VA: 0x00663C90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj16 *cObj16::cObj16_0(cObj16 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj16::`vftable';
  return this;
}

//======================================================================
// cObj18::cObj18_0
// FO: 0x00262E50 | RVA: 0x00263A50 | VA: 0x00663A50 | address: VERIFIED
// 1.1.0 FO: 0x002630C0 | RVA: 0x00263CC0 | VA: 0x00663CC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj18 *cObj18::cObj18_0(cObj18 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj18::`vftable';
  return this;
}

//======================================================================
// cObjSpear::cObjSpear_0
// FO: 0x00262E80 | RVA: 0x00263A80 | VA: 0x00663A80 | address: VERIFIED
// 1.1.0 FO: 0x002630F0 | RVA: 0x00263CF0 | VA: 0x00663CF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjSpear *cObjSpear::cObjSpear_0(cObjSpear *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjSpear::`vftable';
  return this;
}

//======================================================================
// cObj1c::cObj1c_0
// FO: 0x00262EB0 | RVA: 0x00263AB0 | VA: 0x00663AB0 | address: VERIFIED
// 1.1.0 FO: 0x00263120 | RVA: 0x00263D20 | VA: 0x00663D20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj1c *cObj1c::cObj1c_0(cObj1c *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj1c::`vftable';
  return this;
}

//======================================================================
// cObjChain::cObjChain_0
// FO: 0x00262EE0 | RVA: 0x00263AE0 | VA: 0x00663AE0 | address: VERIFIED
// 1.1.0 FO: 0x00263150 | RVA: 0x00263D50 | VA: 0x00663D50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjChain *cObjChain::cObjChain_0(cObjChain *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjChain::`vftable';
  return this;
}

//======================================================================
// cObjObaModel::cObjObaModel_0
// FO: 0x00262F10 | RVA: 0x00263B10 | VA: 0x00663B10 | address: VERIFIED
// 1.1.0 FO: 0x00263180 | RVA: 0x00263D80 | VA: 0x00663D80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjObaModel *cObjObaModel::cObjObaModel_0(cObjObaModel *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjObaModel::`vftable';
  return this;
}

//======================================================================
// cObj26::cObj26_0
// FO: 0x00262F40 | RVA: 0x00263B40 | VA: 0x00663B40 | address: VERIFIED
// 1.1.0 FO: 0x002631B0 | RVA: 0x00263DB0 | VA: 0x00663DB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj26 *cObj26::cObj26_0(cObj26 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj26::`vftable';
  return this;
}

//======================================================================
// cObjGondola::cObjGondola_0
// FO: 0x00262F70 | RVA: 0x00263B70 | VA: 0x00663B70 | address: VERIFIED
// 1.1.0 FO: 0x002631E0 | RVA: 0x00263DE0 | VA: 0x00663DE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGondola *cObjGondola::cObjGondola_0(cObjGondola *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjGondola::`vftable';
  return this;
}

//======================================================================
// cObjRobo::cObjRobo_0
// FO: 0x00262FA0 | RVA: 0x00263BA0 | VA: 0x00663BA0 | address: VERIFIED
// 1.1.0 FO: 0x00263210 | RVA: 0x00263E10 | VA: 0x00663E10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjRobo *cObjRobo::cObjRobo_0(cObjRobo *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjRobo::`vftable';
  return this;
}

//======================================================================
// cObjMissile::cObjMissile_0
// FO: 0x00262FD0 | RVA: 0x00263BD0 | VA: 0x00663BD0 | address: VERIFIED
// 1.1.0 FO: 0x00263240 | RVA: 0x00263E40 | VA: 0x00663E40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjMissile *cObjMissile::cObjMissile_0(cObjMissile *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjMissile::`vftable';
  return this;
}

//======================================================================
// cObjYagura::cObjYagura_0
// FO: 0x00263000 | RVA: 0x00263C00 | VA: 0x00663C00 | address: VERIFIED
// 1.1.0 FO: 0x00263270 | RVA: 0x00263E70 | VA: 0x00663E70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjYagura *cObjYagura::cObjYagura_0(cObjYagura *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjYagura::`vftable';
  return this;
}

//======================================================================
// cObjTrolley::cObjTrolley_0
// FO: 0x00263030 | RVA: 0x00263C30 | VA: 0x00663C30 | address: VERIFIED
// 1.1.0 FO: 0x002632A0 | RVA: 0x00263EA0 | VA: 0x00663EA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjTrolley *cObjTrolley::cObjTrolley_0(cObjTrolley *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjTrolley::`vftable';
  return this;
}

//======================================================================
// cObjBull::cObjBull_0
// FO: 0x00263060 | RVA: 0x00263C60 | VA: 0x00663C60 | address: VERIFIED
// 1.1.0 FO: 0x002632D0 | RVA: 0x00263ED0 | VA: 0x00663ED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBull *cObjBull::cObjBull_0(cObjBull *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjBull::`vftable';
  return this;
}

//======================================================================
// cObjPillar::cObjPillar_0
// FO: 0x00263090 | RVA: 0x00263C90 | VA: 0x00663C90 | address: VERIFIED
// 1.1.0 FO: 0x00263300 | RVA: 0x00263F00 | VA: 0x00663F00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjPillar *cObjPillar::cObjPillar_0(cObjPillar *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjPillar::`vftable';
  return this;
}

//======================================================================
// cObjGon::cObjGon_0
// FO: 0x002630C0 | RVA: 0x00263CC0 | VA: 0x00663CC0 | address: VERIFIED
// 1.1.0 FO: 0x00263330 | RVA: 0x00263F30 | VA: 0x00663F30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGon *cObjGon::cObjGon_0(cObjGon *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjGon::`vftable';
  return this;
}

//======================================================================
// cObj41::cObj41_0
// FO: 0x002630F0 | RVA: 0x00263CF0 | VA: 0x00663CF0 | address: VERIFIED
// 1.1.0 FO: 0x00263360 | RVA: 0x00263F60 | VA: 0x00663F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj41 *cObj41::cObj41_0(cObj41 *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObj41::`vftable';
  return this;
}

//======================================================================
// cObjBattery::cObjBattery_0
// FO: 0x00263120 | RVA: 0x00263D20 | VA: 0x00663D20 | address: VERIFIED
// 1.1.0 FO: 0x00263390 | RVA: 0x00263F90 | VA: 0x00663F90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBattery *cObjBattery::cObjBattery_0(cObjBattery *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjBattery::`vftable';
  return this;
}

//======================================================================
// cUnit_dtor_263D50
// FO: 0x00263150 | RVA: 0x00263D50 | VA: 0x00663D50 | address: VERIFIED
// 1.1.0 FO: 0x002633C0 | RVA: 0x00263FC0 | VA: 0x00663FC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263D50(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263D70
// FO: 0x00263170 | RVA: 0x00263D70 | VA: 0x00663D70 | address: VERIFIED
// 1.1.0 FO: 0x002633E0 | RVA: 0x00263FE0 | VA: 0x00663FE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263D70(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263D90
// FO: 0x00263190 | RVA: 0x00263D90 | VA: 0x00663D90 | address: VERIFIED
// 1.1.0 FO: 0x00263400 | RVA: 0x00264000 | VA: 0x00664000 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263D90(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263DB0
// FO: 0x002631B0 | RVA: 0x00263DB0 | VA: 0x00663DB0 | address: VERIFIED
// 1.1.0 FO: 0x00263420 | RVA: 0x00264020 | VA: 0x00664020 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263DB0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263DD0
// FO: 0x002631D0 | RVA: 0x00263DD0 | VA: 0x00663DD0 | address: VERIFIED
// 1.1.0 FO: 0x00263440 | RVA: 0x00264040 | VA: 0x00664040 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263DD0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263DF0
// FO: 0x002631F0 | RVA: 0x00263DF0 | VA: 0x00663DF0 | address: VERIFIED
// 1.1.0 FO: 0x00263460 | RVA: 0x00264060 | VA: 0x00664060 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263DF0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263E10
// FO: 0x00263210 | RVA: 0x00263E10 | VA: 0x00663E10 | address: VERIFIED
// 1.1.0 FO: 0x00263480 | RVA: 0x00264080 | VA: 0x00664080 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263E10(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263E30
// FO: 0x00263230 | RVA: 0x00263E30 | VA: 0x00663E30 | address: VERIFIED
// 1.1.0 FO: 0x002634A0 | RVA: 0x002640A0 | VA: 0x006640A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263E30(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263E50
// FO: 0x00263250 | RVA: 0x00263E50 | VA: 0x00663E50 | address: VERIFIED
// 1.1.0 FO: 0x002634C0 | RVA: 0x002640C0 | VA: 0x006640C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263E50(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_destructor
// FO: 0x00263270 | RVA: 0x00263E70 | VA: 0x00663E70 | address: VERIFIED
// 1.1.0 FO: 0x002634E0 | RVA: 0x002640E0 | VA: 0x006640E0 | code: same
// called by: nobody found
//======================================================================
// cUnit destructor: clear flags and reset vtable
void __thiscall cUnit_destructor(cUnit_vtbl **unit_obj)
{
  unit_obj[1] = (cUnit_vtbl *)((unsigned int)unit_obj[1] & 0xFFFFF9FE);
  *unit_obj = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263E90
// FO: 0x00263290 | RVA: 0x00263E90 | VA: 0x00663E90 | address: VERIFIED
// 1.1.0 FO: 0x00263500 | RVA: 0x00264100 | VA: 0x00664100 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263E90(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263EB0
// FO: 0x002632B0 | RVA: 0x00263EB0 | VA: 0x00663EB0 | address: VERIFIED
// 1.1.0 FO: 0x00263520 | RVA: 0x00264120 | VA: 0x00664120 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263EB0(cUnit_vtbl **this)
{
  this[1] = (cUnit_vtbl *)((uint32_t)this[1] & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263ED0
// FO: 0x002632D0 | RVA: 0x00263ED0 | VA: 0x00663ED0 | address: VERIFIED
// 1.1.0 FO: 0x00263540 | RVA: 0x00264140 | VA: 0x00664140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263ED0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263EF0
// FO: 0x002632F0 | RVA: 0x00263EF0 | VA: 0x00663EF0 | address: VERIFIED
// 1.1.0 FO: 0x00263560 | RVA: 0x00264160 | VA: 0x00664160 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263EF0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263F10
// FO: 0x00263310 | RVA: 0x00263F10 | VA: 0x00663F10 | address: VERIFIED
// 1.1.0 FO: 0x00263580 | RVA: 0x00264180 | VA: 0x00664180 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263F10(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263F30
// FO: 0x00263330 | RVA: 0x00263F30 | VA: 0x00663F30 | address: VERIFIED
// 1.1.0 FO: 0x002635A0 | RVA: 0x002641A0 | VA: 0x006641A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263F30(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263F50
// FO: 0x00263350 | RVA: 0x00263F50 | VA: 0x00663F50 | address: VERIFIED
// 1.1.0 FO: 0x002635C0 | RVA: 0x002641C0 | VA: 0x006641C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263F50(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263F70
// FO: 0x00263370 | RVA: 0x00263F70 | VA: 0x00663F70 | address: VERIFIED
// 1.1.0 FO: 0x002635E0 | RVA: 0x002641E0 | VA: 0x006641E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263F70(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263F90
// FO: 0x00263390 | RVA: 0x00263F90 | VA: 0x00663F90 | address: VERIFIED
// 1.1.0 FO: 0x00263600 | RVA: 0x00264200 | VA: 0x00664200 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263F90(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263FB0
// FO: 0x002633B0 | RVA: 0x00263FB0 | VA: 0x00663FB0 | address: VERIFIED
// 1.1.0 FO: 0x00263620 | RVA: 0x00264220 | VA: 0x00664220 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263FB0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263FD0
// FO: 0x002633D0 | RVA: 0x00263FD0 | VA: 0x00663FD0 | address: VERIFIED
// 1.1.0 FO: 0x00263640 | RVA: 0x00264240 | VA: 0x00664240 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263FD0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_263FF0
// FO: 0x002633F0 | RVA: 0x00263FF0 | VA: 0x00663FF0 | address: VERIFIED
// 1.1.0 FO: 0x00263660 | RVA: 0x00264260 | VA: 0x00664260 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_263FF0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_264010
// FO: 0x00263410 | RVA: 0x00264010 | VA: 0x00664010 | address: VERIFIED
// 1.1.0 FO: 0x00263680 | RVA: 0x00264280 | VA: 0x00664280 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_264010(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_264030
// FO: 0x00263430 | RVA: 0x00264030 | VA: 0x00664030 | address: VERIFIED
// 1.1.0 FO: 0x002636A0 | RVA: 0x002642A0 | VA: 0x006642A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_264030(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_264050
// FO: 0x00263450 | RVA: 0x00264050 | VA: 0x00664050 | address: VERIFIED
// 1.1.0 FO: 0x002636C0 | RVA: 0x002642C0 | VA: 0x006642C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_264050(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_264070
// FO: 0x00263470 | RVA: 0x00264070 | VA: 0x00664070 | address: VERIFIED
// 1.1.0 FO: 0x002636E0 | RVA: 0x002642E0 | VA: 0x006642E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_264070(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_264090
// FO: 0x00263490 | RVA: 0x00264090 | VA: 0x00664090 | address: VERIFIED
// 1.1.0 FO: 0x00263700 | RVA: 0x00264300 | VA: 0x00664300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_264090(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cUnit_dtor_2640B0
// FO: 0x002634B0 | RVA: 0x002640B0 | VA: 0x006640B0 | address: VERIFIED
// 1.1.0 FO: 0x00263720 | RVA: 0x00264320 | VA: 0x00664320 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_2640B0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cObjMgr::move
// FO: 0x00263540 | RVA: 0x00264140 | VA: 0x00664140 | address: VERIFIED
// 1.1.0 FO: 0x002637B0 | RVA: 0x002643B0 | VA: 0x006643B0 | code: same
// called by: gameMainLoop
// does: Per-frame update of all objects.
// call: __thiscall
//======================================================================
void cObjMgr::move(cObjMgr *this)
{
  cObj *pAlive;
  cModel *model;
  UNIT_BE_FLAG be_flag;

  cManager_cObj_::dieCheck(this);
  pAlive = this->m_pAlive_14;
  while ( pAlive )
  {
    model = pAlive;
    be_flag = pAlive->be_flag_4;
    pAlive = (cObj *)pAlive->pNext_8;
    if ( (be_flag & UNIT_BE_FLAG_MOVE) != 0
      && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag & UNIT_BE_FLAG_NO_SUSPEND) != 0) )
    {
      model->move(model);
      ShapeMove(model->pModelInfo_15C);
      cModel::updateOldPos(model);
    }
  }
}

//======================================================================
// cObjMgr::destroy
// FO: 0x002635C0 | RVA: 0x002641C0 | VA: 0x006641C0 | address: VERIFIED
// 1.1.0 FO: 0x00263830 | RVA: 0x00264430 | VA: 0x00664430 | code: same
// called by: BlockDestroy, DelObj12_CART, DelObj18, EfmDeleteEventSub, EfmDeleteSub, EfmSeqSet, EfmSetObj04, EfmSetObj05 (+140 more)
// does: Removes an object.
// call: __thiscall
//======================================================================
void cObjMgr::destroy(cObjMgr *this, cObj *pObj)
{
  if ( (pObj->be_flag_4 & 0x201) == 1 )
  {
    cModel::push(pObj);
    cManager_cObj_::destroy(this, pObj);
  }
}

//======================================================================
// R101Ev30_ForceDestroyFallObj12
// FO: 0x00263600 | RVA: 0x00264200 | VA: 0x00664200 | address: VERIFIED
// 1.1.0 FO: 0x00263870 | RVA: 0x00264470 | VA: 0x00664470 | code: same
// called by: r101_Event30
//======================================================================
void R101Ev30_ForceDestroyFallObj12()
{
  cObj *pAlive;
  cObj *obj;

  pAlive = ObjMgr.m_pAlive_14;
  while ( pAlive )
  {
    obj = pAlive;
    pAlive = (cObj *)pAlive->pNext_8;
    Obj12_ForceDestroy(obj);
  }
}

//======================================================================
// cObj00::cObj00
// FO: 0x00263630 | RVA: 0x00264230 | VA: 0x00664230 | address: VERIFIED
// 1.1.0 FO: 0x002638A0 | RVA: 0x002644A0 | VA: 0x006644A0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj00 *cObj00::cObj00(cObj00 *obj00)
{
  if ( !obj00 )
    return 0;
  cModel::cModel(obj00);
  obj00->be_flag_4 |= 0x21u;
  obj00->kindid_12E = 1;
  obj00->__vftable = &cObj00::`vftable';
  return obj00;
}

//======================================================================
// cObj01::cObj01
// FO: 0x00263670 | RVA: 0x00264270 | VA: 0x00664270 | address: VERIFIED
// 1.1.0 FO: 0x002638E0 | RVA: 0x002644E0 | VA: 0x006644E0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj01 *cObj01::cObj01(cObj01 *obj01)
{
  if ( !obj01 )
    return 0;
  cModel::cModel(obj01);
  obj01->be_flag_4 |= 0x21u;
  obj01->kindid_12E = 1;
  obj01->__vftable = &cObj01::`vftable';
  obj01->timer_358 = 0.0;
  obj01->release_timer_3A0 = 0.0;
  return obj01;
}

//======================================================================
// cObj04::cObj04
// FO: 0x002636C0 | RVA: 0x002642C0 | VA: 0x006642C0 | address: VERIFIED
// 1.1.0 FO: 0x00263930 | RVA: 0x00264530 | VA: 0x00664530 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj04 *cObj04::cObj04(cObj04 *obj04)
{
  if ( !obj04 )
    return 0;
  cModel::cModel(obj04);
  obj04->be_flag_4 |= 0x21u;
  obj04->kindid_12E = 1;
  obj04->__vftable = &cObj04::`vftable';
  obj04->Life_time_39A = 0;
  return obj04;
}

//======================================================================
// cObj05::cObj05
// FO: 0x00263710 | RVA: 0x00264310 | VA: 0x00664310 | address: VERIFIED
// 1.1.0 FO: 0x00263980 | RVA: 0x00264580 | VA: 0x00664580 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj05 *cObj05::cObj05(cObj05 *obj05)
{
  if ( !obj05 )
    return 0;
  cModel::cModel(obj05);
  obj05->be_flag_4 |= 0x21u;
  obj05->kindid_12E = 1;
  obj05->__vftable = &cObj05::`vftable';
  obj05->Life_time_38A = 0;
  return obj05;
}

//======================================================================
// cObj08::cObj08
// FO: 0x00263760 | RVA: 0x00264360 | VA: 0x00664360 | address: VERIFIED
// 1.1.0 FO: 0x002639D0 | RVA: 0x002645D0 | VA: 0x006645D0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj08 *cObj08::cObj08(cObj08 *obj08)
{
  if ( !obj08 )
    return 0;
  cModel::cModel(obj08);
  obj08->be_flag_4 |= 0x21u;
  obj08->kindid_12E = 1;
  obj08->__vftable = &cObj08::`vftable';
  obj08->timer_35C = 0.0;
  return obj08;
}

//======================================================================
// cObj09::cObj09
// FO: 0x002637B0 | RVA: 0x002643B0 | VA: 0x006643B0 | address: VERIFIED
// 1.1.0 FO: 0x00263A20 | RVA: 0x00264620 | VA: 0x00664620 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj09 *cObj09::cObj09(cObj09 *obj09)
{
  if ( !obj09 )
    return 0;
  cModel::cModel(obj09);
  obj09->be_flag_4 |= 0x21u;
  obj09->kindid_12E = 1;
  obj09->__vftable = &cObj09::`vftable';
  return obj09;
}

//======================================================================
// cWepItem::cWepItem
// FO: 0x002637F0 | RVA: 0x002643F0 | VA: 0x006643F0 | address: VERIFIED
// 1.1.0 FO: 0x00263A60 | RVA: 0x00264660 | VA: 0x00664660 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cWepItem *cWepItem::cWepItem(cWepItem *wepItem)
{
  if ( !wepItem )
    return 0;
  cModel::cModel(wepItem);
  wepItem->be_flag_4 |= 0x21u;
  wepItem->kindid_12E = 1;
  wepItem->__vftable = &cWepItem::`vftable';
  wepItem->timer_358 = 0.0;
  wepItem->release_timer_3A0 = 0.0;
  return wepItem;
}

//======================================================================
// cObj12::cObj12
// FO: 0x00263840 | RVA: 0x00264440 | VA: 0x00664440 | address: VERIFIED
// 1.1.0 FO: 0x00263AB0 | RVA: 0x002646B0 | VA: 0x006646B0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj12 *cObj12::cObj12(cObj12 *obj12)
{
  if ( !obj12 )
    return 0;
  cModel::cModel(obj12);
  obj12->be_flag_4 |= 0x21u;
  obj12->kindid_12E = 1;
  obj12->__vftable = &cObj12::`vftable';
  return obj12;
}

//======================================================================
// cObjLadder::cObjLadder
// FO: 0x00263880 | RVA: 0x00264480 | VA: 0x00664480 | address: VERIFIED
// 1.1.0 FO: 0x00263AF0 | RVA: 0x002646F0 | VA: 0x006646F0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjLadder *cObjLadder::cObjLadder(cObjLadder *objLadder)
{
  if ( !objLadder )
    return 0;
  cModel::cModel(objLadder);
  objLadder->be_flag_4 |= 0x21u;
  objLadder->kindid_12E = 1;
  objLadder->__vftable = &cObjLadder::`vftable';
  return objLadder;
}

//======================================================================
// cObjBell::cObjBell
// FO: 0x002638C0 | RVA: 0x002644C0 | VA: 0x006644C0 | address: VERIFIED
// 1.1.0 FO: 0x00263B30 | RVA: 0x00264730 | VA: 0x00664730 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjBell *cObjBell::cObjBell(cObjBell *objBell)
{
  if ( !objBell )
    return 0;
  cModel::cModel(objBell);
  objBell->be_flag_4 |= 0x21u;
  objBell->kindid_12E = 1;
  objBell->__vftable = &cObjBell::`vftable';
  return objBell;
}

//======================================================================
// cObjGatling::cObjGatling
// FO: 0x00263900 | RVA: 0x00264500 | VA: 0x00664500 | address: VERIFIED
// 1.1.0 FO: 0x00263B70 | RVA: 0x00264770 | VA: 0x00664770 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjGatling *cObjGatling::cObjGatling(cObjGatling *objGatling)
{
  if ( !objGatling )
    return 0;
  cModel::cModel(objGatling);
  objGatling->be_flag_4 |= 0x21u;
  objGatling->kindid_12E = 1;
  objGatling->__vftable = &cObjGatling::`vftable';
  return objGatling;
}

//======================================================================
// cObj16::cObj16
// FO: 0x00263940 | RVA: 0x00264540 | VA: 0x00664540 | address: VERIFIED
// 1.1.0 FO: 0x00263BB0 | RVA: 0x002647B0 | VA: 0x006647B0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj16 *cObj16::cObj16(cObj16 *obj16)
{
  if ( !obj16 )
    return 0;
  cModel::cModel(obj16);
  obj16->be_flag_4 |= 0x21u;
  obj16->kindid_12E = 1;
  obj16->__vftable = &cObj16::`vftable';
  return obj16;
}

//======================================================================
// cObj18::cObj18
// FO: 0x00263980 | RVA: 0x00264580 | VA: 0x00664580 | address: VERIFIED
// 1.1.0 FO: 0x00263BF0 | RVA: 0x002647F0 | VA: 0x006647F0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj18 *cObj18::cObj18(cObj18 *obj18)
{
  if ( !obj18 )
    return 0;
  cModel::cModel(obj18);
  obj18->be_flag_4 |= 0x21u;
  obj18->kindid_12E = 1;
  obj18->__vftable = &cObj18::`vftable';
  return obj18;
}

//======================================================================
// cObjSpear::cObjSpear
// FO: 0x002639C0 | RVA: 0x002645C0 | VA: 0x006645C0 | address: VERIFIED
// 1.1.0 FO: 0x00263C30 | RVA: 0x00264830 | VA: 0x00664830 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjSpear *cObjSpear::cObjSpear(cObjSpear *objSpear)
{
  if ( !objSpear )
    return 0;
  cModel::cModel(objSpear);
  objSpear->be_flag_4 |= 0x21u;
  objSpear->kindid_12E = 1;
  objSpear->__vftable = &cObjSpear::`vftable';
  return objSpear;
}

//======================================================================
// cObj1c::cObj1c
// FO: 0x00263A00 | RVA: 0x00264600 | VA: 0x00664600 | address: VERIFIED
// 1.1.0 FO: 0x00263C70 | RVA: 0x00264870 | VA: 0x00664870 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj1c *cObj1c::cObj1c(cObj1c *obj1c)
{
  if ( !obj1c )
    return 0;
  cModel::cModel(obj1c);
  obj1c->be_flag_4 |= 0x21u;
  obj1c->kindid_12E = 1;
  obj1c->__vftable = &cObj1c::`vftable';
  return obj1c;
}

//======================================================================
// cObjChain::cObjChain
// FO: 0x00263A40 | RVA: 0x00264640 | VA: 0x00664640 | address: VERIFIED
// 1.1.0 FO: 0x00263CB0 | RVA: 0x002648B0 | VA: 0x006648B0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjChain *cObjChain::cObjChain(cObjChain *objChain)
{
  if ( !objChain )
    return 0;
  cModel::cModel(objChain);
  objChain->be_flag_4 |= 0x21u;
  objChain->kindid_12E = 1;
  objChain->__vftable = &cObjChain::`vftable';
  return objChain;
}

//======================================================================
// cObjObaModel::cObjObaModel
// FO: 0x00263A80 | RVA: 0x00264680 | VA: 0x00664680 | address: VERIFIED
// 1.1.0 FO: 0x00263CF0 | RVA: 0x002648F0 | VA: 0x006648F0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjObaModel *cObjObaModel::cObjObaModel(cObjObaModel *objObaModel)
{
  if ( !objObaModel )
    return 0;
  cModel::cModel(objObaModel);
  objObaModel->be_flag_4 |= 0x21u;
  objObaModel->kindid_12E = 1;
  objObaModel->__vftable = &cObjObaModel::`vftable';
  return objObaModel;
}

//======================================================================
// cObjRocket::cObjRocket
// FO: 0x00263AC0 | RVA: 0x002646C0 | VA: 0x006646C0 | address: VERIFIED
// 1.1.0 FO: 0x00263D30 | RVA: 0x00264930 | VA: 0x00664930 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjRocket *cObjRocket::cObjRocket(cObjRocket *objRocket)
{
  if ( !objRocket )
    return 0;
  cModel::cModel(objRocket);
  objRocket->be_flag_4 |= 0x21u;
  objRocket->kindid_12E = 1;
  objRocket->__vftable = &cObjRocket::`vftable';
  return objRocket;
}

//======================================================================
// cObj26::cObj26
// FO: 0x00263B00 | RVA: 0x00264700 | VA: 0x00664700 | address: VERIFIED
// 1.1.0 FO: 0x00263D70 | RVA: 0x00264970 | VA: 0x00664970 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj26 *cObj26::cObj26(cObj26 *obj26)
{
  if ( !obj26 )
    return 0;
  cModel::cModel(obj26);
  obj26->be_flag_4 |= 0x21u;
  obj26->kindid_12E = 1;
  obj26->__vftable = &cObj26::`vftable';
  return obj26;
}

//======================================================================
// cObjGondola::cObjGondola
// FO: 0x00263B40 | RVA: 0x00264740 | VA: 0x00664740 | address: VERIFIED
// 1.1.0 FO: 0x00263DB0 | RVA: 0x002649B0 | VA: 0x006649B0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjGondola *cObjGondola::cObjGondola(cObjGondola *objGondola)
{
  if ( !objGondola )
    return 0;
  cModel::cModel(objGondola);
  objGondola->be_flag_4 |= 0x21u;
  objGondola->kindid_12E = 1;
  objGondola->__vftable = &cObjGondola::`vftable';
  return objGondola;
}

//======================================================================
// cObjRobo::cObjRobo
// FO: 0x00263B80 | RVA: 0x00264780 | VA: 0x00664780 | address: VERIFIED
// 1.1.0 FO: 0x00263DF0 | RVA: 0x002649F0 | VA: 0x006649F0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjRobo *cObjRobo::cObjRobo(cObjRobo *objRobo)
{
  if ( !objRobo )
    return 0;
  cModel::cModel(objRobo);
  objRobo->be_flag_4 |= 0x21u;
  objRobo->kindid_12E = 1;
  objRobo->__vftable = &cObjRobo::`vftable';
  return objRobo;
}

//======================================================================
// cObjMissile::cObjMissile
// FO: 0x00263BC0 | RVA: 0x002647C0 | VA: 0x006647C0 | address: VERIFIED
// 1.1.0 FO: 0x00263E30 | RVA: 0x00264A30 | VA: 0x00664A30 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjMissile *cObjMissile::cObjMissile(cObjMissile *objMissile)
{
  if ( !objMissile )
    return 0;
  cModel::cModel(objMissile);
  objMissile->be_flag_4 |= 0x21u;
  objMissile->kindid_12E = 1;
  objMissile->__vftable = &cObjMissile::`vftable';
  return objMissile;
}

//======================================================================
// cObjYagura::cObjYagura
// FO: 0x00263C00 | RVA: 0x00264800 | VA: 0x00664800 | address: VERIFIED
// 1.1.0 FO: 0x00263E70 | RVA: 0x00264A70 | VA: 0x00664A70 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjYagura *cObjYagura::cObjYagura(cObjYagura *objYagura)
{
  if ( !objYagura )
    return 0;
  cModel::cModel(objYagura);
  objYagura->be_flag_4 |= 0x21u;
  objYagura->kindid_12E = 1;
  objYagura->__vftable = &cObjYagura::`vftable';
  return objYagura;
}

//======================================================================
// cObjTrolley::cObjTrolley
// FO: 0x00263C40 | RVA: 0x00264840 | VA: 0x00664840 | address: VERIFIED
// 1.1.0 FO: 0x00263EB0 | RVA: 0x00264AB0 | VA: 0x00664AB0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjTrolley *cObjTrolley::cObjTrolley(cObjTrolley *objTrolley)
{
  if ( !objTrolley )
    return 0;
  cModel::cModel(objTrolley);
  objTrolley->be_flag_4 |= 0x21u;
  objTrolley->kindid_12E = 1;
  objTrolley->__vftable = &cObjTrolley::`vftable';
  return objTrolley;
}

//======================================================================
// cObjBull::cObjBull
// FO: 0x00263C80 | RVA: 0x00264880 | VA: 0x00664880 | address: VERIFIED
// 1.1.0 FO: 0x00263EF0 | RVA: 0x00264AF0 | VA: 0x00664AF0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjBull *cObjBull::cObjBull(cObjBull *objBull)
{
  if ( !objBull )
    return 0;
  cModel::cModel(objBull);
  objBull->be_flag_4 |= 0x21u;
  objBull->kindid_12E = 1;
  objBull->__vftable = &cObjBull::`vftable';
  return objBull;
}

//======================================================================
// cObjPillar::cObjPillar
// FO: 0x00263CC0 | RVA: 0x002648C0 | VA: 0x006648C0 | address: VERIFIED
// 1.1.0 FO: 0x00263F30 | RVA: 0x00264B30 | VA: 0x00664B30 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjPillar *cObjPillar::cObjPillar(cObjPillar *objPillar)
{
  if ( !objPillar )
    return 0;
  cModel::cModel(objPillar);
  objPillar->be_flag_4 |= 0x21u;
  objPillar->kindid_12E = 1;
  objPillar->__vftable = &cObjPillar::`vftable';
  return objPillar;
}

//======================================================================
// cObjGon::cObjGon
// FO: 0x00263D00 | RVA: 0x00264900 | VA: 0x00664900 | address: VERIFIED
// 1.1.0 FO: 0x00263F70 | RVA: 0x00264B70 | VA: 0x00664B70 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjGon *cObjGon::cObjGon(cObjGon *objGon)
{
  if ( !objGon )
    return 0;
  cModel::cModel(objGon);
  objGon->be_flag_4 |= 0x21u;
  objGon->kindid_12E = 1;
  objGon->__vftable = &cObjGon::`vftable';
  return objGon;
}

//======================================================================
// cObj41::cObj41
// FO: 0x00263D40 | RVA: 0x00264940 | VA: 0x00664940 | address: VERIFIED
// 1.1.0 FO: 0x00263FB0 | RVA: 0x00264BB0 | VA: 0x00664BB0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObj41 *cObj41::cObj41(cObj41 *obj41)
{
  if ( !obj41 )
    return 0;
  cModel::cModel(obj41);
  obj41->be_flag_4 |= 0x21u;
  obj41->kindid_12E = 1;
  obj41->__vftable = &cObj41::`vftable';
  return obj41;
}

//======================================================================
// cObjBattery::cObjBattery
// FO: 0x00263D80 | RVA: 0x00264980 | VA: 0x00664980 | address: VERIFIED
// 1.1.0 FO: 0x00263FF0 | RVA: 0x00264BF0 | VA: 0x00664BF0 | code: same
// called by: cObjMgr::construct
// call: __stdcall
//======================================================================
cObjBattery *cObjBattery::cObjBattery(cObjBattery *objBattery)
{
  if ( !objBattery )
    return 0;
  cModel::cModel(objBattery);
  objBattery->be_flag_4 |= 0x21u;
  objBattery->kindid_12E = 1;
  objBattery->__vftable = &cObjBattery::`vftable';
  return objBattery;
}

//======================================================================
// cObj00::cObj00_dtor
// FO: 0x00263DC0 | RVA: 0x002649C0 | VA: 0x006649C0 | address: VERIFIED
// 1.1.0 FO: 0x00264030 | RVA: 0x00264C30 | VA: 0x00664C30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj00 *cObj00::cObj00_dtor(cObj00 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj01::cObj01_dtor
// FO: 0x00263DE0 | RVA: 0x002649E0 | VA: 0x006649E0 | address: VERIFIED
// 1.1.0 FO: 0x00264050 | RVA: 0x00264C50 | VA: 0x00664C50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj01 *cObj01::cObj01_dtor(cObj01 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj04::cObj04_dtor
// FO: 0x00263E00 | RVA: 0x00264A00 | VA: 0x00664A00 | address: VERIFIED
// 1.1.0 FO: 0x00264070 | RVA: 0x00264C70 | VA: 0x00664C70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj04 *cObj04::cObj04_dtor(cObj04 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj05::cObj05_dtor
// FO: 0x00263E20 | RVA: 0x00264A20 | VA: 0x00664A20 | address: VERIFIED
// 1.1.0 FO: 0x00264090 | RVA: 0x00264C90 | VA: 0x00664C90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj05 *cObj05::cObj05_dtor(cObj05 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj08::cObj08_dtor
// FO: 0x00263E40 | RVA: 0x00264A40 | VA: 0x00664A40 | address: VERIFIED
// 1.1.0 FO: 0x002640B0 | RVA: 0x00264CB0 | VA: 0x00664CB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj08 *cObj08::cObj08_dtor(cObj08 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj09::cObj09_dtor
// FO: 0x00263E60 | RVA: 0x00264A60 | VA: 0x00664A60 | address: VERIFIED
// 1.1.0 FO: 0x002640D0 | RVA: 0x00264CD0 | VA: 0x00664CD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj09 *cObj09::cObj09_dtor(cObj09 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cWepItem::cWepItem_dtor
// FO: 0x00263E80 | RVA: 0x00264A80 | VA: 0x00664A80 | address: VERIFIED
// 1.1.0 FO: 0x002640F0 | RVA: 0x00264CF0 | VA: 0x00664CF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cWepItem *cWepItem::cWepItem_dtor(cWepItem *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj12::cObj12_dtor
// FO: 0x00263EA0 | RVA: 0x00264AA0 | VA: 0x00664AA0 | address: VERIFIED
// 1.1.0 FO: 0x00264110 | RVA: 0x00264D10 | VA: 0x00664D10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj12 *cObj12::cObj12_dtor(cObj12 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjLadder::cObjLadder_dtor
// FO: 0x00263EC0 | RVA: 0x00264AC0 | VA: 0x00664AC0 | address: VERIFIED
// 1.1.0 FO: 0x00264130 | RVA: 0x00264D30 | VA: 0x00664D30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjLadder *cObjLadder::cObjLadder_dtor(cObjLadder *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjBell::cObjBell_dtor
// FO: 0x00263EE0 | RVA: 0x00264AE0 | VA: 0x00664AE0 | address: VERIFIED
// 1.1.0 FO: 0x00264150 | RVA: 0x00264D50 | VA: 0x00664D50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBell *cObjBell::cObjBell_dtor(cObjBell *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGatling::cObjGatling_dtor
// FO: 0x00263F00 | RVA: 0x00264B00 | VA: 0x00664B00 | address: VERIFIED
// 1.1.0 FO: 0x00264170 | RVA: 0x00264D70 | VA: 0x00664D70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGatling *cObjGatling::cObjGatling_dtor(cObjGatling *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj16::cObj16_dtor
// FO: 0x00263F20 | RVA: 0x00264B20 | VA: 0x00664B20 | address: VERIFIED
// 1.1.0 FO: 0x00264190 | RVA: 0x00264D90 | VA: 0x00664D90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj16 *cObj16::cObj16_dtor(cObj16 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj18::cObj18_dtor
// FO: 0x00263F40 | RVA: 0x00264B40 | VA: 0x00664B40 | address: VERIFIED
// 1.1.0 FO: 0x002641B0 | RVA: 0x00264DB0 | VA: 0x00664DB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj18 *cObj18::cObj18_dtor(cObj18 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjSpear::cObjSpear_dtor
// FO: 0x00263F60 | RVA: 0x00264B60 | VA: 0x00664B60 | address: VERIFIED
// 1.1.0 FO: 0x002641D0 | RVA: 0x00264DD0 | VA: 0x00664DD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjSpear *cObjSpear::cObjSpear_dtor(cObjSpear *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj1c::cObj1c_dtor
// FO: 0x00263F80 | RVA: 0x00264B80 | VA: 0x00664B80 | address: VERIFIED
// 1.1.0 FO: 0x002641F0 | RVA: 0x00264DF0 | VA: 0x00664DF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj1c *cObj1c::cObj1c_dtor(cObj1c *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjChain::cObjChain_dtor
// FO: 0x00263FA0 | RVA: 0x00264BA0 | VA: 0x00664BA0 | address: VERIFIED
// 1.1.0 FO: 0x00264210 | RVA: 0x00264E10 | VA: 0x00664E10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjChain *cObjChain::cObjChain_dtor(cObjChain *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjObaModel::cObjObaModel_dtor
// FO: 0x00263FC0 | RVA: 0x00264BC0 | VA: 0x00664BC0 | address: VERIFIED
// 1.1.0 FO: 0x00264230 | RVA: 0x00264E30 | VA: 0x00664E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjObaModel *cObjObaModel::cObjObaModel_dtor(cObjObaModel *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj26::cObj26_dtor
// FO: 0x00263FE0 | RVA: 0x00264BE0 | VA: 0x00664BE0 | address: VERIFIED
// 1.1.0 FO: 0x00264250 | RVA: 0x00264E50 | VA: 0x00664E50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj26 *cObj26::cObj26_dtor(cObj26 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGondola::cObjGondola_dtor
// FO: 0x00264000 | RVA: 0x00264C00 | VA: 0x00664C00 | address: VERIFIED
// 1.1.0 FO: 0x00264270 | RVA: 0x00264E70 | VA: 0x00664E70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGondola *cObjGondola::cObjGondola_dtor(cObjGondola *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjRobo::cObjRobo_dtor
// FO: 0x00264020 | RVA: 0x00264C20 | VA: 0x00664C20 | address: VERIFIED
// 1.1.0 FO: 0x00264290 | RVA: 0x00264E90 | VA: 0x00664E90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjRobo *cObjRobo::cObjRobo_dtor(cObjRobo *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMissile::cObjMissile_dtor
// FO: 0x00264040 | RVA: 0x00264C40 | VA: 0x00664C40 | address: VERIFIED
// 1.1.0 FO: 0x002642B0 | RVA: 0x00264EB0 | VA: 0x00664EB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjMissile *cObjMissile::cObjMissile_dtor(cObjMissile *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjYagura::cObjYagura_dtor
// FO: 0x00264060 | RVA: 0x00264C60 | VA: 0x00664C60 | address: VERIFIED
// 1.1.0 FO: 0x002642D0 | RVA: 0x00264ED0 | VA: 0x00664ED0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjYagura *cObjYagura::cObjYagura_dtor(cObjYagura *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjTrolley::cObjTrolley_dtor
// FO: 0x00264080 | RVA: 0x00264C80 | VA: 0x00664C80 | address: VERIFIED
// 1.1.0 FO: 0x002642F0 | RVA: 0x00264EF0 | VA: 0x00664EF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjTrolley *cObjTrolley::cObjTrolley_dtor(cObjTrolley *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjBull::cObjBull_dtor
// FO: 0x002640A0 | RVA: 0x00264CA0 | VA: 0x00664CA0 | address: VERIFIED
// 1.1.0 FO: 0x00264310 | RVA: 0x00264F10 | VA: 0x00664F10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBull *cObjBull::cObjBull_dtor(cObjBull *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjPillar::cObjPillar_dtor
// FO: 0x002640C0 | RVA: 0x00264CC0 | VA: 0x00664CC0 | address: VERIFIED
// 1.1.0 FO: 0x00264330 | RVA: 0x00264F30 | VA: 0x00664F30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjPillar *cObjPillar::cObjPillar_dtor(cObjPillar *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGon::cObjGon_dtor
// FO: 0x002640E0 | RVA: 0x00264CE0 | VA: 0x00664CE0 | address: VERIFIED
// 1.1.0 FO: 0x00264350 | RVA: 0x00264F50 | VA: 0x00664F50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGon *cObjGon::cObjGon_dtor(cObjGon *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObj41::cObj41_dtor
// FO: 0x00264100 | RVA: 0x00264D00 | VA: 0x00664D00 | address: VERIFIED
// 1.1.0 FO: 0x00264370 | RVA: 0x00264F70 | VA: 0x00664F70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj41 *cObj41::cObj41_dtor(cObj41 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjBattery::cObjBattery_dtor
// FO: 0x00264120 | RVA: 0x00264D20 | VA: 0x00664D20 | address: VERIFIED
// 1.1.0 FO: 0x00264390 | RVA: 0x00264F90 | VA: 0x00664F90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjBattery *cObjBattery::cObjBattery_dtor(cObjBattery *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjMgr::construct
// FO: 0x00264140 | RVA: 0x00264D40 | VA: 0x00664D40 | address: VERIFIED
// 1.1.0 FO: 0x002643B0 | RVA: 0x00264FB0 | VA: 0x00664FB0 | code: same
// called by: cObjMgr::construct_0
// does: Creates the right class for an object id.
// call: __thiscall
//======================================================================
BOOL cObjMgr::construct(cObjMgr *this, cObj *pObj, OBJ_ID id)
{
  cObj *obj;

  switch ( id )
  {
    case ID_NORMAL:
      obj = cObj00::cObj00((cObj00 *)pObj);
      break;
    case ID_MAGAZINE:
      obj = cObj01::cObj01((cObj01 *)pObj);
      break;
    case ID_SCROLL:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjScr::cObjScr((cObjScr *)pObj);
      break;
    case ID_03:
      if ( !pObj )
        goto LABEL_6;
      obj = cObj03::cObj03((cObj03 *)pObj);
      break;
    case ID_ESP:
      obj = cObj04::cObj04((cObj04 *)pObj);
      break;
    case ID_KABOOM:
      obj = cObj05::cObj05((cObj05 *)pObj);
      break;
    case ID_BOX:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjBox::cObjBox((cObjBox *)pObj);
      break;
    case ID_MISSILE:
      obj = cObj08::cObj08((cObj08 *)pObj);
      break;
    case ID_ESP2:
      obj = cObj09::cObj09((cObj09 *)pObj);
      break;
    case ID_WEP_ITEM:
      obj = cWepItem::cWepItem((cWepItem *)pObj);
      break;
    case ID_PL_WEAPON:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjWep::cObjWep((cObjWep *)pObj);
      break;
    case ID_EM12_WEAPON:
      obj = cObj12::cObj12((cObj12 *)pObj);
      break;
    case ID_LADDER:
      obj = cObjLadder::cObjLadder((cObjLadder *)pObj);
      break;
    case ID_BELL:
      obj = cObjBell::cObjBell((cObjBell *)pObj);
      break;
    case ID_GATLING:
      obj = cObjGatling::cObjGatling((cObjGatling *)pObj);
      break;
    case ID_EM10_PARASITE:
      obj = cObj16::cObj16((cObj16 *)pObj);
      break;
    case ID_EVENT:
      obj = cObj18::cObj18((cObj18 *)pObj);
      break;
    case ID_ITEM:
      if ( !pObj )
        goto LABEL_6;
      obj = cItemObj::cItemObj((cItemObj *)pObj);
      break;
    case ID_WEP_GRENADE:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjGrenade::cObjGrenade((cObjGrenade *)pObj);
      break;
    case ID_SPEAR:
      obj = cObjSpear::cObjSpear((cObjSpear *)pObj);
      break;
    case ID_FLOATISLAND:
      obj = cObj1c::cObj1c((cObj1c *)pObj);
      break;
    case ID_CHAIN:
      obj = cObjChain::cObjChain((cObjChain *)pObj);
      break;
    case ID_PILLAR:
      obj = cObjPillar::cObjPillar((cObjPillar *)pObj);
      break;
    case ID_OBAMODEL:
      obj = cObjObaModel::cObjObaModel((cObjObaModel *)pObj);
      break;
    case ID_WEP_ROCKET:
      obj = cObjRocket::cObjRocket((cObjRocket *)pObj);
      break;
    case ID_WEP_LAUNCHER:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjLauncher::cObjLauncher((cObjLauncher *)pObj);
      break;
    case ID_EM2B_PARASITE:
      obj = cObj26::cObj26((cObj26 *)pObj);
      break;
    case ID_WEP_GRE_FIRE:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjGreFire::cObjGreFire((cObjGreFire *)pObj);
      break;
    case ID_WEP_GRE_LIGHT:
      if ( !pObj )
        goto LABEL_6;
      obj = cObjGreLight::cObjGreLight((cObjGreLight *)pObj);
      break;
    case ID_GONDOLA:
      obj = cObjGondola::cObjGondola((cObjGondola *)pObj);
      break;
    case ID_ROBO:
      obj = cObjRobo::cObjRobo((cObjRobo *)pObj);
      break;
    case ID_HELI_MISSILE:
      obj = cObjMissile::cObjMissile((cObjMissile *)pObj);
      break;
    case ID_YAGURA:
      obj = cObjYagura::cObjYagura((cObjYagura *)pObj);
      break;
    case ID_WEP_EGG:
      if ( pObj )
        obj = cObjEgg::cObjEgg((cObjEgg *)pObj);
      else
LABEL_6:
        obj = 0;
      break;
    case ID_TROLLEY:
      obj = cObjTrolley::cObjTrolley((cObjTrolley *)pObj);
      break;
    case ID_BULL:
      obj = cObjBull::cObjBull((cObjBull *)pObj);
      break;
    case ID_GON:
      obj = cObjGon::cObjGon((cObjGon *)pObj);
      break;
    case ID_EM3F_TENTACLE:
      obj = cObj41::cObj41((cObj41 *)pObj);
      break;
    case ID_PL_BATTERY:
      obj = cObjBattery::cObjBattery((cObjBattery *)pObj);
      break;
    default:
      obj = pObj;
      ObjInitFunc[id](pObj);
      break;
  }
  obj->guid_F8 = this->Guid_1C++;
  obj->id_100 = id;
  return 1;
}

//======================================================================
// cObjMgr::construct_0
// FO: 0x00264620 | RVA: 0x00265220 | VA: 0x00665220 | address: VERIFIED
// 1.1.0 FO: 0x00264890 | RVA: 0x00265490 | VA: 0x00665490 | code: same
// GameCube name: cObjMgr::construct
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cObjMgr::construct_0(cObjMgr *this, cObj *pObj, uint32_t id)
{
  return cObjMgr::construct(this, pObj, (OBJ_ID)id);
}

