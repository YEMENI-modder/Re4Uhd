// game/objGon.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x0032E960 .. 0x0032F440

#include "bio4.h"

// ---- Globals used only by this file ----
float PosYSub = 1000.0; // EXE VA 0x00C177A4 (1.1.0: 0x00C1AFBC) VERIFIED
void (__cdecl *R0Tbl_1353[2])(cObjGon *pObj) = { &cObjGon::R0Init, &cObjGon::R0Move };

//======================================================================
// cObjGon::R0Init
// FO: 0x0032E960 | RVA: 0x0032F560 | VA: 0x0072F560 | address: VERIFIED
// 1.1.0 FO: 0x0032F850 | RVA: 0x00330450 | VA: 0x00730450 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjGon::R0Init(cObjGon *pObj)
{
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  start_seq_frame = (float)((0x3E8 * pObj->GondolaNo_344) >> 2);
  MotionSetCore(
    pObj,
    &pObj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    start_seq_frame,
    0);
  if ( !pObj->field_348 )
    MotionPause(pObj);
  *(_DWORD *)&pObj->r_no_0_FC = 1;
}

//======================================================================
// cObjGon::SatMoveSub
// FO: 0x0032E9F0 | RVA: 0x0032F5F0 | VA: 0x0072F5F0 | address: VERIFIED
// 1.1.0 FO: 0x0032F8E0 | RVA: 0x003304E0 | VA: 0x007304E0 | code: same
// called by: cObjGon::SatMove
//======================================================================
bool __thiscall cObjGon::SatMoveSub(cObjGon *this, cObjGon *pObj, cModel *pMod, Vec *pPosCenter, Vec *pVecMov)
{
  int id_100; // ecx
  float z; // eax
  float v7; // edx
  float v8; // esi
  float v9; // edi
  float v11; // [esp+Ch] [ebp-20h]
  float v12; // [esp+Ch] [ebp-20h]
  Vec ab; // [esp+10h] [ebp-1Ch] BYREF
  Vec a; // [esp+1Ch] [ebp-10h] BYREF

  if ( pObj->GondolaNo_344 == 3 && !pMod->kindid_12E )
  {
    pMod->be_flag_4 &= ~0x100000u;
    a.x = 0.0;
    a.y = 0.0;
    a.z = 0.0;
    LODWORD(pMod[1].mtx_C4[0][0]) &= ~1u;
    pMod[1].mtx_C4[0][1] = 0.0;
    id_100 = pMod->id_100;
    pMod[1].mtx_C4[0][2] = 0.0;
    pMod[1].mtx_C4[0][3] = 0.0;
    if ( IsGanado(id_100) && pMod->id_100 != 0x18 )
    {
      z = pMod[1].atari_2B4.m_Pos_30.z;
      if ( z != 0.0 )
      {
        *(_DWORD *)(LODWORD(z) + 4) &= ~0x100000u;
        *(_DWORD *)(LODWORD(z) + 0x3E8) &= ~1u;
        a.x = 0.0;
        a.y = 0.0;
        a.z = 0.0;
        *(float *)(LODWORD(z) + 0x3EC) = 0.0;
        v7 = a.z;
        *(float *)(LODWORD(z) + 0x3F0) = 0.0;
        *(float *)(LODWORD(z) + 0x3F4) = v7;
      }
    }
  }
  if ( pMod->pos_94.x < pPosCenter->x - 1100.0 )
    return 0;
  if ( pMod->pos_94.x > pPosCenter->x + 1100.0 )
    return 0;
  if ( pMod->pos_94.z < pPosCenter->z - 1600.0 )
    return 0;
  if ( pMod->pos_94.z > pPosCenter->z + 1600.0 )
    return 0;
  v11 = pPosCenter->y - pMod->pos_94.y;
  v12 = fabs(v11);
  if ( PosYSub < (double)v12 )
    return 0;
  PSVECAdd(&pMod->pos_94, pVecMov, &ab);
  cModel::setPos(pMod, &ab);
  if ( !pMod->kindid_12E )
  {
    pMod->be_flag_4 |= 0x100000u;
    LODWORD(pMod[1].mtx_C4[0][0]) |= 1u;
    *(Vec *)&pMod[1].mtx_C4[0][1] = *pVecMov;
    PSVECAdd((const Vec *)&pMod[1].world_old2_88.y, pVecMov, (Vec *)&pMod[1].world_old2_88.y);
    if ( IsGanado(pMod->id_100) && pMod->id_100 != 0x18 )
    {
      v8 = pMod[1].atari_2B4.m_Pos_30.z;
      if ( v8 != 0.0 )
      {
        v9 = pMod[1].atari_2B4.m_Pos_30.z;
        do
        {
          a.x = *(float *)(LODWORD(v9) + 0x3C);
          a.y = *(float *)(LODWORD(v9) + 0x40);
          a.z = *(float *)(LODWORD(v9) + 0x44);
          PSVECAdd(&a, pVecMov, &a);
          *(Vec *)(LODWORD(v9) + 0x3C) = a;
          *(float *)(LODWORD(v9) + 0x48) = 1.0;
          v9 = *(float *)(LODWORD(v9) + 0xF4);
        }
        while ( v9 != 0.0 );
        *(_DWORD *)(LODWORD(v8) + 4) |= 0x100000u;
        *(_DWORD *)(LODWORD(v8) + 0x3E8) |= 1u;
        *(Vec *)(LODWORD(v8) + 0x3EC) = *pVecMov;
      }
    }
  }
  return 1;
}

//======================================================================
// cObjGon::SatMove
// FO: 0x0032ED10 | RVA: 0x0032F910 | VA: 0x0072F910 | address: VERIFIED
// 1.1.0 FO: 0x0032FC00 | RVA: 0x00330800 | VA: 0x00730800 | code: same
// called by: cObjGon::R0Move
//======================================================================
void __thiscall cObjGon::SatMove(cObjGon *this, cObjGon *pObj, Vec *pPosOld)
{
  cPlayer *v3; // edi
  cParts *PartsPtr; // eax
  uint32_t i; // edi
  cModel *v7; // esi
  cSat **pEat_338; // esi
  int v9; // edi
  cSat *v10; // ecx
  cObjScr *pObjScr_340; // ecx
  Vec ang; // [esp+Ch] [ebp-34h] BYREF
  Vec a_b; // [esp+18h] [ebp-28h] BYREF
  Vec a; // [esp+24h] [ebp-1Ch] BYREF
  Vec pos; // [esp+30h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  v3 = pPL;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  PartsPtr = cModel::getPartsPtr(pObj, 1);
  pos.x = pPosOld->x;
  pos.y = pPosOld->y;
  pos.z = pPosOld->z;
  a.x = 0.0;
  a.y = 100.0;
  a.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &a, &a);
  PSVECSubtract(&a, pPosOld, &a_b);
  if ( (v3->stat_468 & 0x100) == 0 && cObjGon::SatMoveSub(this, pObj, v3, &pos, &a_b) )
  {
    pG->Pl_adjust_4F74 = a_b;
    CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, v3->mat_C, v3->pFloor_norm_128);
    pG->Flags_STATUS_0_501C[0] |= STA_RIDE_GONDOLA;
  }
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v7 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v7->be_flag_4 & 0x201) == 1 && IsGanado(v7->id_100) && v7->id_100 != 0x18 )
      cObjGon::SatMoveSub(this, pObj, v7, &pos, &a_b);
  }
  pEat_338 = pObj->pEat_338;
  v9 = 2;
  do
  {
    v10 = pEat_338[-2u];
    if ( v10 )
      cSat::setCoord(v10, &pos, &ang);
    if ( *pEat_338 )
      cSat::setCoord(*pEat_338, &pos, &ang);
    ++pEat_338;
    --v9;
  }
  while ( v9 );
  pObjScr_340 = pObj->pObjScr_340;
  if ( pObjScr_340 )
    cModel::setPos(pObjScr_340, &pos);
}

//======================================================================
// cObjGon::R0Move
// FO: 0x0032EF30 | RVA: 0x0032FB30 | VA: 0x0072FB30 | address: VERIFIED
// 1.1.0 FO: 0x0032FE20 | RVA: 0x00330A20 | VA: 0x00730A20 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjGon::R0Move(cObjGon *pObj)
{
  uint8_t r_no_1_32D; // al
  cParts *PartsPtr; // eax
  Vec src; // [esp+4h] [ebp-10h] BYREF

  r_no_1_32D = pObj->r_no_1_32D;
  if ( !r_no_1_32D )
  {
    pObj->r_no_1_32D = 1;
    goto LABEL_5;
  }
  if ( r_no_1_32D == 1 )
  {
LABEL_5:
    PartsPtr = cModel::getPartsPtr(pObj, 1);
    src.x = 0.0;
    src.y = 100.0;
    src.z = 0.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    MotionMove(pObj, 0);
    cModel::partsWorldCalc(pObj);
    cObjGon::SatMove(pObj, pObj, &src);
  }
}

//======================================================================
// SetObjGon
// FO: 0x0032EFF0 | RVA: 0x0032FBF0 | VA: 0x0072FBF0 | address: VERIFIED
// 1.1.0 FO: 0x0032FEE0 | RVA: 0x00330AE0 | VA: 0x00730AE0 | code: same
// called by: R513_createObject_3B71C0, R532_createObject_3CC6C0
//======================================================================
cObjGon *__cdecl SetObjGon(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint32_t gondolaNo)
{
  cObjGon *v5; // esi
  cObjGon *result; // eax
  float y; // ecx
  float z; // edx
  Vec *p_ang_A0; // eax
  uint8_t v10; // cl
  cSat *v11; // eax
  cSat *v12; // eax
  cObjScr *v13; // eax
  cObjScr *v14; // edi
  uint8_t v15; // [esp-4h] [ebp-88h]
  uint8_t v16; // [esp-4h] [ebp-88h]
  Vec v17; // [esp+10h] [ebp-74h] BYREF
  Vec v18; // [esp+1Ch] [ebp-68h] BYREF
  Vec a5; // [esp+28h] [ebp-5Ch] BYREF
  Vec a4; // [esp+34h] [ebp-50h] BYREF
  _DWORD v21[4]; // [esp+40h] [ebp-44h]
  uint32_t at_no[4]; // [esp+50h] [ebp-34h]
  _DWORD v23[4]; // [esp+60h] [ebp-24h]
  _DWORD v24[4]; // [esp+70h] [ebp-14h]

  v24[0] = 1;
  v24[1] = 2;
  v24[2] = 3;
  v24[3] = 4;
  v23[0] = 5;
  v23[1] = 6;
  v23[2] = 7;
  v23[3] = 8;
  v21[0] = 0xC;
  v21[1] = 0xB;
  v21[2] = 0xA;
  v21[3] = 0xD;
  at_no[0] = 0x27;
  at_no[1] = 0x28;
  at_no[2] = 0x29;
  at_no[3] = 0x2A;
  v5 = (cObjGon *)cManager_cObj_::create(&ObjMgr, 0x40);
  result = 0;
  if ( v5 )
  {
    *(_DWORD *)&v5->r_no_0_32C = 0;
    v5->pSat_330[0] = 0;
    v5->pSat_330[1] = 0;
    v5->pEat_338[0] = 0;
    v5->pEat_338[1] = 0;
    v5->pObjScr_340 = 0;
    v5->GondolaNo_344 = 0;
    v5->field_348 = 0;
    if ( cModel::modelInit(v5, bin, tpl) )
    {
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = 0.0;
      v5->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
      a5.x = 3000.0;
      a5.y = 3000.0;
      a5.z = 3000.0;
      cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
      v5->atari_2B4.m_flag_1A &= 0xFCFFu;
      if ( pPos )
      {
        v5->pos_94 = *pPos;
      }
      else
      {
        v5->pos_94.x = 0.0;
        v5->pos_94.y = 0.0;
        v5->pos_94.z = 0.0;
      }
      y = v5->pos_94.y;
      z = v5->pos_94.z;
      v5->pos_old_110.x = v5->pos_94.x;
      v5->pos_old_110.y = y;
      v5->pos_old_110.z = z;
      p_ang_A0 = &v5->ang_A0;
      if ( pAng )
      {
        p_ang_A0->x = pAng->x;
        v5->ang_A0.y = pAng->y;
        v5->ang_A0.z = pAng->z;
      }
      else
      {
        p_ang_A0->x = 0.0;
        v5->ang_A0.y = 0.0;
        v5->ang_A0.z = 0.0;
      }
      RotMatrix(v5->l_mat_3C, &v5->ang_A0);
      TransMatrix(v5->l_mat_3C, &v5->pos_94);
      ScaleMatrix(v5->l_mat_3C, &v5->scale_AC);
      PSMTXCopy(v5->l_mat_3C, v5->mat_C);
      cModel::partsMatCalc(v5);
      cModel::partsWorldCalc(v5);
      v10 = v24[gondolaNo];
      v18.x = 0.0;
      v18.y = 0.0;
      v18.z = 0.0;
      v17.x = 0.0;
      v17.y = 0.0;
      v17.z = 0.0;
      v5->pSat_330[0] = 0;
      v5->pEat_338[0] = 0;
      v5->pSat_330[1] = 0;
      v5->pEat_338[1] = 0;
      v11 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &v18, &v17, v10);
      v15 = v23[gondolaNo];
      v5->pSat_330[0] = v11;
      v12 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &v18, &v17, v15);
      v16 = v21[gondolaNo];
      v5->pSat_330[1] = v12;
      v5->pEat_338[0] = cSatMgr::create(
                          &EatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                          0,
                          &v18,
                          &v17,
                          v16);
      a5.x = 0.0;
      a5.y = 0.0;
      a5.z = 0.0;
      a4.x = 0.0;
      a4.y = 0.0;
      a4.z = 0.0;
      v13 = (cObjScr *)SetObjSmd(
                         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                         &a5,
                         &a4,
                         0x10u,
                         1);
      v14 = v13;
      v5->pObjScr_340 = v13;
      if ( v13 )
      {
        SceAtSetParent_0(at_no[gondolaNo], v13, 0);
        v14->be_flag_4 &= ~2u;
      }
      v5->GondolaNo_344 = gondolaNo;
      *(_DWORD *)&v5->r_no_0_FC = 0;
      return v5;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SetGon() failed.");
      cObjMgr::destroy(&ObjMgr, v5);
      return 0;
    }
  }
  return result;
}

//======================================================================
// cObjGon::move
// FO: 0x0032F440 | RVA: 0x00330040 | VA: 0x00730040 | address: VERIFIED
// 1.1.0 FO: 0x00330330 | RVA: 0x00330F30 | VA: 0x00730F30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGon::move(cObjGon *this)
{
  R0Tbl_1353[this->r_no_0_FC](this);
}

