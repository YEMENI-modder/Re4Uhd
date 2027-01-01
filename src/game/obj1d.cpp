// game/obj1d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00325EE0 .. 0x003269B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj1d_R1_move_tbl[4])(cObjChain *pObj) = { &obj1d_R1_Set, &obj1d_R1_LostWait, &obj1d_R1_Lost, &obj1d_R1_Parent }; // EXE VA 0x00C175C4 (1.1.0: 0x00C1ADDC) LIKELY

//======================================================================
// obj1d_R1_Set
// FO: 0x00325EE0 | RVA: 0x00326AE0 | VA: 0x00726AE0 | address: VERIFIED
// 1.1.0 FO: 0x00326DD0 | RVA: 0x003279D0 | VA: 0x007279D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1d_R1_Set(cObjChain *pObj)
{
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pObj, 0);
  }
  else
  {
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1d_R1_LostWait
// FO: 0x00325F60 | RVA: 0x00326B60 | VA: 0x00726B60 | address: VERIFIED
// 1.1.0 FO: 0x00326E50 | RVA: 0x00327A50 | VA: 0x00727A50 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1d_R1_LostWait(cObjChain *pObj)
{
  float v1; // [esp+8h] [ebp-14h]
  float pos2d[2]; // [esp+Ch] [ebp-10h] BYREF
  float pos2d_8; // [esp+14h] [ebp-8h]

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pObj->Timer_330 = 90.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 90.0;
    ++pObj->r_no_2_FE;
  }
  if ( pObj->Timer_330 <= 0.0 )
  {
    v1 = pObj->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pObj->invisible_factor_154 = v1;
    if ( v1 <= 0.0 )
    {
      pObj->invisible_factor_154 = 0.0;
LABEL_10:
      *(_DWORD *)&pObj->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
  }
  GetScreenPos(pObj->pos_94, (Vec *)pos2d);
  if ( pos2d_8 > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1d_R1_Lost
// FO: 0x003260F0 | RVA: 0x00326CF0 | VA: 0x00726CF0 | address: VERIFIED
// 1.1.0 FO: 0x00326FE0 | RVA: 0x00327BE0 | VA: 0x00727BE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1d_R1_Lost(cObjChain *pObj)
{
  if ( !pObj->r_no_2_FE )
  {
    pObj->be_flag_4 &= 0xFFFFFFDD;
    pObj->r_no_2_FE = 1;
    cObjMgr::destroy(&ObjMgr, pObj);
  }
}

//======================================================================
// obj1d_R1_Parent
// FO: 0x00326120 | RVA: 0x00326D20 | VA: 0x00726D20 | address: VERIFIED
// 1.1.0 FO: 0x00327010 | RVA: 0x00327C10 | VA: 0x00727C10 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj1d_R1_Parent(cObjChain *pObj)
{
  cEm *pEm_oya_338; // ebx
  float *v2; // edi
  float *v3; // ebx
  double v4; // st7
  const float *m; // [esp+10h] [ebp-E0h]
  Quaternion q; // [esp+14h] [ebp-DCh] BYREF
  Quaternion v7; // [esp+24h] [ebp-CCh] BYREF
  Quaternion r; // [esp+34h] [ebp-BCh] BYREF
  Vec vec; // [esp+44h] [ebp-ACh] BYREF
  Vec pos2; // [esp+50h] [ebp-A0h] BYREF
  Vec dst; // [esp+5Ch] [ebp-94h] BYREF
  Vec src; // [esp+68h] [ebp-88h] BYREF
  Vec unit; // [esp+74h] [ebp-7Ch] BYREF
  Vec v14; // [esp+80h] [ebp-70h] BYREF
  float ab[3][4]; // [esp+8Ch] [ebp-64h] BYREF
  float v16[3][4]; // [esp+BCh] [ebp-34h] BYREF

  pEm_oya_338 = pObj->pEm_oya_338;
  v2 = pObj->mat_C[0];
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  if ( pEm_oya_338 && pEm_oya_338->childParts_F4 )
  {
    m = cModel::getPartsPtr(pEm_oya_338, pObj->Parts1_33C)->mat_C[0];
    PSMTXConcat((const float (*)[4])m, (const float (*)[4])v2, ab);
    v3 = cModel::getPartsPtr(pEm_oya_338, pObj->Parts2_340)->mat_C[0];
    PSMTXConcat((const float (*)[4])v3, (const float (*)[4])v2, v16);
    if ( (pObj->Be_flg_32C & 2) == 0 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      v14.x = ab[0][2];
      v14.y = ab[1][2];
      v14.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      v4 = 0.0;
      if ( 0.0 != v14.x || 0.0 != v14.y )
        goto LABEL_18;
      if ( 0.0 == v14.z )
        v14.z = 1.0;
      if ( 0.0 == v14.z )
      {
        v14.z = 0.0;
        v14.y = 0.0;
        v14.x = 0.0;
      }
      else
      {
LABEL_18:
        PSVECNormalize(&v14, &v14);
        v4 = 0.0;
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = v14.x;
      ab[1][2] = v14.y;
      ab[2][2] = v14.z;
      src.x = v16[0][0];
      src.y = v16[1][0];
      src.z = v16[2][0];
      unit.x = v16[0][1];
      unit.y = v16[1][1];
      unit.z = v16[2][1];
      v14.x = v16[0][2];
      v14.y = v16[1][2];
      v14.z = v16[2][2];
      if ( v4 == v16[0][0] && v4 == v16[1][0] && v4 == v16[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != v14.x || 0.0 != v14.y )
        goto LABEL_33;
      if ( 0.0 == v14.z )
        v14.z = 1.0;
      if ( 0.0 == v14.z )
      {
        v14.z = 0.0;
        v14.y = 0.0;
        v14.x = 0.0;
      }
      else
      {
LABEL_33:
        PSVECNormalize(&v14, &v14);
      }
      v16[0][0] = src.x;
      v16[1][0] = src.y;
      v16[2][0] = src.z;
      v16[0][1] = unit.x;
      v16[1][1] = unit.y;
      v16[2][1] = unit.z;
      v16[0][2] = v14.x;
      v16[1][2] = v14.y;
      v16[2][2] = v14.z;
    }
    C_QUATMtx(&r, ab);
    C_QUATMtx(&v7, v16);
    C_QUATSlerp(&r, &v7, &q, 0.5);
    PSMTXQuat((float (*)[4])v2, &q);
    PSMTXMultVec((const float (*)[4])m, &pObj->Offset1_344, &dst);
    PSMTXMultVec((const float (*)[4])v3, &pObj->Offset2_350, &pos2);
    PosToPos(&dst, &pos2, &vec, 0.5);
    TransMatrix((float (*)[4])v2, &vec);
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    pObj->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pObj, 0);
  }
  else
  {
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjChain::setParent
// FO: 0x00326740 | RVA: 0x00327340 | VA: 0x00727340 | address: VERIFIED
// 1.1.0 FO: 0x00327630 | RVA: 0x00328230 | VA: 0x00728230 | code: same
// called by: AdaRibbonSet, em10BeltSet, em10ChainSet, em2bChainSet, pl0fLongRopeSet
//======================================================================
void __thiscall cObjChain::setParent(cObjChain *this, cEm *pEm, uint32_t parts1, Vec *pPos1, uint32_t mode)
{
  this->pEm_oya_338 = pEm;
  this->Parts1_33C = parts1;
  this->Parts2_340 = parts1;
  this->Offset1_344 = *pPos1;
  this->Offset2_350 = *pPos1;
  if ( mode )
    this->Be_flg_32C |= 2u;
  else
    this->Be_flg_32C &= ~2u;
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjChain::setParent2
// FO: 0x003267F0 | RVA: 0x003273F0 | VA: 0x007273F0 | address: VERIFIED
// 1.1.0 FO: 0x003276E0 | RVA: 0x003282E0 | VA: 0x007282E0 | code: same
// called by: Em2bShortRopeSet, em2bShortRopeSet
//======================================================================
void __thiscall cObjChain::setParent2(
        cObjChain *this,
        cEm *pEm,
        uint32_t parts1,
        Vec *pPos1,
        uint32_t parts2,
        Vec *pPos2,
        uint32_t mode)
{
  this->pEm_oya_338 = pEm;
  this->Parts2_340 = parts2;
  this->Parts1_33C = parts1;
  this->Offset1_344 = *pPos1;
  this->Offset2_350 = *pPos2;
  if ( mode )
    this->Be_flg_32C |= 2u;
  else
    this->Be_flg_32C &= ~2u;
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjChain::setChain
// FO: 0x003268A0 | RVA: 0x003274A0 | VA: 0x007274A0 | address: VERIFIED
// 1.1.0 FO: 0x00327790 | RVA: 0x00328390 | VA: 0x00728390 | code: same
// called by: AdaRibbonSet, Em2bShortRopeSet, R213StatusSetChain, em10BeltSet, em10ChainSet, em2bChainSet, em2bShortRopeSet, pl0fLongRopeSet
//======================================================================
void __thiscall cObjChain::setChain(cObjChain *this, CLOTH_INFO *pCloth)
{
  this->pCloth_35C = pCloth;
  if ( pCloth )
    PenClothSet((cEm *)this, pCloth, 100.0);
}

//======================================================================
// cObjChain::chainMove
// FO: 0x003268E0 | RVA: 0x003274E0 | VA: 0x007274E0 | address: VERIFIED
// 1.1.0 FO: 0x003277D0 | RVA: 0x003283D0 | VA: 0x007283D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjChain::chainMove(cObjChain *this)
{
  CLOTH_INFO *pCloth_35C; // eax

  pCloth_35C = this->pCloth_35C;
  if ( pCloth_35C )
  {
    PenClothMove(this, pCloth_35C, 0);
    this->be_flag_4 &= 0xFF1FFFFF;
  }
}

//======================================================================
// cObjChain::move
// FO: 0x00326910 | RVA: 0x00327510 | VA: 0x00727510 | address: VERIFIED
// 1.1.0 FO: 0x00327800 | RVA: 0x00328400 | VA: 0x00728400 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjChain::move(cObjChain *this)
{
  cEm *pEm_oya_338; // eax
  CLOTH_INFO *pCloth_35C; // eax

  pEm_oya_338 = this->pEm_oya_338;
  if ( !pEm_oya_338 || (pEm_oya_338->be_flag_4 & 0x201) == 1 )
  {
    if ( this->Motion_1D8.fcvDataPtr_0 )
      MotionMove(this, 0);
    Obj1d_R1_move_tbl[this->r_no_1_FD](this);
    if ( (this->be_flag_4 & 0x201) == 1 )
    {
      pCloth_35C = this->pCloth_35C;
      if ( pCloth_35C )
      {
        PenClothMove(this, pCloth_35C, 0);
        this->be_flag_4 &= 0xFF1FFFFF;
      }
    }
  }
  else
  {
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// SetChain
// FO: 0x003269B0 | RVA: 0x003275B0 | VA: 0x007275B0 | address: VERIFIED
// 1.1.0 FO: 0x003278A0 | RVA: 0x003284A0 | VA: 0x007284A0 | code: same
// called by: AdaRibbonSet, Em2bShortRopeSet, R213StatusSetChain, em10BeltSet, em10ChainSet, em2bChainSet, em2bShortRopeSet, pl0fLongRopeSet
//======================================================================
cObjChain *__cdecl SetChain(cModelData *bin, uint32_t tpl, Vec *pos, Vec *ang)
{
  cObjChain *Back; // eax
  cObjChain *v5; // esi
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  Back = (cObjChain *)cManager_cObj_::createBack(&ObjMgr, 0x1D);
  v5 = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetChain() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, v5);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  v5->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 100000.0;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 2u);
  v5->pos_94 = *pos;
  v5->pos_old_110 = *pos;
  v5->ang_A0 = *ang;
  v5->pEm_oya_338 = 0;
  v5->Parts1_33C = 0;
  v5->Parts2_340 = 0;
  v5->pCloth_35C = 0;
  *(_DWORD *)&v5->r_no_0_FC = 1;
  Obj1d_R1_move_tbl[0](v5);
  return v5;
}
// 81ADDC: invalid function type 'void (__cdecl *Obj1d_R1_move_tbl[4])(cObjChain *pObj)' has been ignored

