// game/obj20.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00326B50 .. 0x00326CC0

#include "bio4.h"

//======================================================================
// cObjObaModel::move
// FO: 0x00326B50 | RVA: 0x00327750 | VA: 0x00727750 | address: VERIFIED
// 1.1.0 FO: 0x00327A40 | RVA: 0x00328640 | VA: 0x00728640 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjObaModel::move(cObjObaModel *this)
{
  cEm *pEm;
  cParts *PartsPtr;
  cEm *pEm2;

  pEm = this->pEm_348;
  if ( pEm )
  {
    if ( (pEm->be_flag_4 & 0x201) != 1 )
    {
      cObjMgr::destroy(&ObjMgr, this);
      return;
    }
    if ( !this->type_101 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, this->Parts_no_344);
      PSMTXMultVec(PartsPtr->mat_C, &this->Offset_338, &this->pos_94);
      pEm2 = this->pEm_348;
      if ( pEm2->pos_94.y + 2000.0 > this->pos_94.y )
        this->pos_94.y = pEm2->pos_94.y;
    }
    if ( this->type_101 == 1 )
      PSMTXMultVec(this->pEm_348->mat_C, &this->Offset_338, &this->pos_94);
    if ( (this->pEm_348->atari_2B4.m_flag_1A & 0x200) != 0 )
      this->atari_2B4.m_flag_1A |= 0x200u;
    else
      this->atari_2B4.m_flag_1A &= ~0x200u;
  }
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  ScaleMatrix(this->mat_C, &this->scale_AC);
  this->matUpdate(this);
  cAtariInfo::move(&this->atari_2B4);
}

//======================================================================
// SetObaModel
// FO: 0x00326CC0 | RVA: 0x003278C0 | VA: 0x007278C0 | address: VERIFIED
// 1.1.0 FO: 0x00327BB0 | RVA: 0x003287B0 | VA: 0x007287B0 | code: same
// called by: em2b_R0_Init, em2b_R1_Die_Event, em32_R0_Init
//======================================================================
cObjObaModel *SetObaModel(cEm *pEm, uint32_t parts_no, Vec *pOffset, float radius, float height, uint8_t type)
{
  cObjObaModel *objObaModel;
  Vec vec2;
  Vec vec3;

  objObaModel = (cObjObaModel *)cManager_cObj_::create(&ObjMgr, 0x20);
  if ( !objObaModel )
    return 0;
  if ( !cModel::modelInit(
          objObaModel,
          (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
          (uint32_t)pG->pCore_48 + pG->pCore_48[9]) )
  {
    cLog::err_nullsubver(0, 0, "SetObaModel() failed.");
    cObjMgr::destroy(&ObjMgr, objObaModel);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  objObaModel->type_101 = type;
  vec3.z = 0.0;
  cLightInfo::init2(&objObaModel->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  cAtariInfo::init0(&objObaModel->atari_2B4, 0.0, 0.0, 0.0, radius, radius, radius, height, 0, 0x2000u, 0xAu);
  objObaModel->atari_2B4.m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(&objObaModel->atari_2B4, PRI_LV1);
  objObaModel->be_flag_4 &= ~2u;
  objObaModel->pEm_348 = pEm;
  objObaModel->Offset_338 = *pOffset;
  objObaModel->Parts_no_344 = parts_no;
  objObaModel->move(objObaModel);
  return objObaModel;
}

