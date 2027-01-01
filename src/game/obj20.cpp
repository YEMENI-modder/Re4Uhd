// game/obj20.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00326B50 .. 0x00326CC0

#include "bio4.h"

//======================================================================
// cObjObaModel::move
// FO: 0x00326B50 | RVA: 0x00327750 | VA: 0x00727750 | address: VERIFIED
// 1.1.0 FO: 0x00327A40 | RVA: 0x00328640 | VA: 0x00728640 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjObaModel::move(cObjObaModel *this)
{
  cEm *pEm_348; // ecx
  cParts *PartsPtr; // eax
  cEm *v4; // ecx

  pEm_348 = this->pEm_348;
  if ( pEm_348 )
  {
    if ( (pEm_348->be_flag_4 & 0x201) != 1 )
    {
      cObjMgr::destroy(&ObjMgr, this);
      return;
    }
    if ( !this->type_101 )
    {
      PartsPtr = cModel::getPartsPtr(pEm_348, this->Parts_no_344);
      PSMTXMultVec(PartsPtr->mat_C, &this->Offset_338, &this->pos_94);
      v4 = this->pEm_348;
      if ( v4->pos_94.y + 2000.0 > this->pos_94.y )
        this->pos_94.y = v4->pos_94.y;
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
cObjObaModel *__cdecl SetObaModel(cEm *pEm, uint32_t parts_no, Vec *pOffset, float radius, float height, uint8_t type)
{
  cObjObaModel *v6; // esi
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  v6 = (cObjObaModel *)cManager_cObj_::create(&ObjMgr, 0x20);
  if ( !v6 )
    return 0;
  if ( !cModel::modelInit(
          v6,
          (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
          (uint32_t)pG->pCore_48 + pG->pCore_48[9]) )
  {
    cLog::err_nullsubver(0, 0, "SetObaModel() failed.");
    cObjMgr::destroy(&ObjMgr, v6);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  v6->type_101 = type;
  a5.z = 0.0;
  cLightInfo::init2(&v6->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cAtariInfo::init0(&v6->atari_2B4, 0.0, 0.0, 0.0, radius, radius, radius, height, 0, 0x2000u, 0xAu);
  v6->atari_2B4.m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(&v6->atari_2B4, PRI_LV1);
  v6->be_flag_4 &= ~2u;
  v6->pEm_348 = pEm;
  v6->Offset_338 = *pOffset;
  v6->Parts_no_344 = parts_no;
  v6->move(v6);
  return v6;
}

