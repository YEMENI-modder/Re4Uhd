// game/lightInfo.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0030CFF0 .. 0x0030D270

#include "bio4.h"

//======================================================================
// cLightInfo::cLightInfo
// FO: 0x0030CFF0 | RVA: 0x0030DBF0 | VA: 0x0070DBF0 | address: VERIFIED
// 1.1.0 FO: 0x0030DA10 | RVA: 0x0030E610 | VA: 0x0070E610 | code: same
// called by: cModel::cModel
//======================================================================
cLightInfo *__thiscall cLightInfo::cLightInfo(cLightInfo *this)
{
  this->pLight_30[0] = 0;
  this->pLight_30[1] = 0;
  this->pLight_30[2] = 0;
  this->pLight_30[3] = 0;
  this->pLight_30[4] = 0;
  this->pLight_30[5] = 0;
  this->pLight_30[6] = 0;
  this->pLight_30[7] = 0;
  this->Offset_58.z = 0.0;
  this->Offset_58.y = 0.0;
  *(_DWORD *)&this->EnableMask_50 = 0;
  this->Offset_58.x = 0.0;
  this->SelectMask_54 = 0;
  this->Size_64.z = 0.0;
  this->Size_64.y = 0.0;
  this->Size_64.x = 0.0;
  return this;
}

//======================================================================
// cLightInfo::init2
// FO: 0x0030D040 | RVA: 0x0030DC40 | VA: 0x0070DC40 | address: VERIFIED
// 1.1.0 FO: 0x0030DA60 | RVA: 0x0030E660 | VA: 0x0070E660 | code: same
// called by: BuyMenuSelect::init, EfmSeqSet, Espgen42_TransSub, Espgen43_TransSub, Espgen45_TransSub, LvUpMenuSelect::init, LvUpMenuSelect::move, SellMenuSelect::init (+189 more)
//======================================================================
BOOL __thiscall cLightInfo::init2(
        cLightInfo *this,
        uint8_t type,
        int16_t partsNo,
        Vec *pOffset,
        Vec *pSize,
        uint8_t mask)
{
  float typea; // [esp+14h] [ebp+8h]

  this->pLight_30[0] = 0;
  this->pLight_30[1] = 0;
  this->pLight_30[2] = 0;
  this->pLight_30[3] = 0;
  this->pLight_30[4] = 0;
  this->pLight_30[5] = 0;
  this->pLight_30[6] = 0;
  this->pLight_30[7] = 0;
  this->EnableMask_50 = mask;
  this->PartsNo_52 = partsNo;
  this->Flag_51 = type;
  this->SelectMask_54 = 0xFFFFFFFF;
  this->Offset_58 = *pOffset;
  this->Size_64 = *pSize;
  if ( (type & 3) != 0 )
  {
    if ( (type & 3) == 2 )
    {
      typea = this->Size_64.y * this->Size_64.y + this->Size_64.x * this->Size_64.x + this->Size_64.z * this->Size_64.z;
      this->Radius_70 = SQRTF(typea);
    }
    else
    {
      this->Radius_70 = this->Size_64.x;
    }
    return 1;
  }
  else
  {
    this->Radius_70 = this->Size_64.y + this->Size_64.x;
    return 1;
  }
}

//======================================================================
// cLightInfo::getLightNum
// FO: 0x0030D140 | RVA: 0x0030DD40 | VA: 0x0070DD40 | address: VERIFIED
// 1.1.0 FO: 0x0030DB60 | RVA: 0x0030E760 | VA: 0x0070E760 | code: same
// called by: SetCastShadowLight, commonModelTrans
//======================================================================
uint32_t __thiscall cLightInfo::getLightNum(cLightInfo *this)
{
  cLight **pLight_30; // eax
  unsigned __int8 v2; // dl
  int v3; // ecx

  pLight_30 = this->pLight_30;
  v2 = 0;
  v3 = 8;
  do
  {
    if ( *pLight_30 )
      ++v2;
    ++pLight_30;
    --v3;
  }
  while ( v3 );
  return v2;
}

//======================================================================
// cLightInfo::updateMatrix
// FO: 0x0030D170 | RVA: 0x0030DD70 | VA: 0x0070DD70 | address: VERIFIED
// 1.1.0 FO: 0x0030DB90 | RVA: 0x0030E790 | VA: 0x0070E790 | code: same
// called by: ShdInit, SmdSetParam, cModel::matUpdate, cModel::setPos, cObj04::move, cObjScr::move
//======================================================================
void __thiscall cLightInfo::updateMatrix(cLightInfo *this, cModel *pMod)
{
  int8_t PartsNo_52; // al
  cParts *PartsPtr; // eax
  Vec a; // [esp+Ch] [ebp-40h] BYREF
  float src[3][4]; // [esp+18h] [ebp-34h] BYREF

  a.x = pMod->scale_AC.x * this->Offset_58.x;
  a.y = pMod->scale_AC.y * this->Offset_58.y;
  a.z = pMod->scale_AC.z * this->Offset_58.z;
  RotVector(&a, &pMod->ang_A0, &a);
  PartsNo_52 = this->PartsNo_52;
  if ( PartsNo_52 )
  {
    if ( !pMod->childParts_F4 )
      return;
    PartsPtr = cModel::getPartsPtr(pMod, PartsNo_52 - 1);
    PSVECAdd(&a, &PartsPtr->world_70, &a);
  }
  else
  {
    PSVECAdd(&a, &pMod->pos_94, &a);
  }
  RotMatrix(src, &pMod->ang_A0);
  TransMatrix(src, &a);
  PSMTXInverse(src, this->mat_0);
}

//======================================================================
// cLightInfo::getPos
// FO: 0x0030D270 | RVA: 0x0030DE70 | VA: 0x0070DE70 | address: VERIFIED
// 1.1.0 FO: 0x0030DC90 | RVA: 0x0030E890 | VA: 0x0070E890 | code: same
// called by: lightHitCheckCylinder, lightHitCheckSphere
//======================================================================
cCoord *__thiscall cLightInfo::getPos(cLightInfo *this, cModel *pMod, Vec *pos)
{
  int8_t PartsNo_52; // al
  cCoord *PartsPtr; // edi

  PartsNo_52 = this->PartsNo_52;
  if ( PartsNo_52 <= 0 )
  {
    PSMTXMultVecSR(pMod->mat_C, &this->Offset_58, pos);
    PSVECAdd(pos, &pMod->pos_94, pos);
    return pMod;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pMod, PartsNo_52 - 1);
    if ( !PartsPtr )
    {
      cLog::err_nullsubver(
        0,
        0,
        "litHitCk PNo%d %d %d %x %x",
        this->PartsNo_52 - 1,
        pMod->kindid_12E,
        pMod->id_100,
        this->Flag_51,
        this->EnableMask_50);
      PartsPtr = pMod;
    }
    PSMTXMultVecSR(PartsPtr->mat_C, &this->Offset_58, pos);
    PSVECAdd(pos, &PartsPtr->world_70, pos);
    return PartsPtr;
  }
}

