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
void cObjGon::R0Init(cObjGon *pObj)
{
  float start_seq_frame;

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
  *(uint32_t *)&pObj->r_no_0_FC = 1;
}

//======================================================================
// cObjGon::SatMoveSub
// FO: 0x0032E9F0 | RVA: 0x0032F5F0 | VA: 0x0072F5F0 | address: VERIFIED
// 1.1.0 FO: 0x0032F8E0 | RVA: 0x003304E0 | VA: 0x007304E0 | code: same
// called by: cObjGon::SatMove
// call: __thiscall
//======================================================================
bool cObjGon::SatMoveSub(cObjGon *this, cObjGon *pObj, cModel *pMod, Vec *pPosCenter, Vec *pVecMov)
{
  int id2;
  float z;
  float v7;
  float Pos_z;
  float v9;
  float pos_y;
  float v12;
  Vec ab;
  Vec a;

  if ( pObj->GondolaNo_344 == 3 && !pMod->kindid_12E )
  {
    pMod->be_flag_4 &= ~0x100000u;
    a.x = 0.0;
    a.y = 0.0;
    a.z = 0.0;
    LODWORD(pMod[1].mtx_C4[0][0]) &= ~1u;
    pMod[1].mtx_C4[0][1] = 0.0;
    id2 = pMod->id_100;
    pMod[1].mtx_C4[0][2] = 0.0;
    pMod[1].mtx_C4[0][3] = 0.0;
    if ( IsGanado(id2) && pMod->id_100 != 0x18 )
    {
      z = pMod[1].atari_2B4.m_Pos_30.z;
      if ( z != 0.0 )
      {
        *(uint32_t *)(LODWORD(z) + 4) &= ~0x100000u;
        *(uint32_t *)(LODWORD(z) + 0x3E8) &= ~1u;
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
  pos_y = pPosCenter->y - pMod->pos_94.y;
  v12 = fabs(pos_y);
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
      Pos_z = pMod[1].atari_2B4.m_Pos_30.z;
      if ( Pos_z != 0.0 )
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
        *(uint32_t *)(LODWORD(Pos_z) + 4) |= 0x100000u;
        *(uint32_t *)(LODWORD(Pos_z) + 0x3E8) |= 1u;
        *(Vec *)(LODWORD(Pos_z) + 0x3EC) = *pVecMov;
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
// call: __thiscall
//======================================================================
void cObjGon::SatMove(cObjGon *this, cObjGon *pObj, Vec *pPosOld)
{
  cPlayer *player;
  cParts *PartsPtr;
  uint32_t i;
  cModel *pMod;
  cSat **pEat;
  int v9;
  cSat *sat;
  cObjScr *pObjScr;
  Vec ang;
  Vec a_b;
  Vec a;
  Vec pos;

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  player = pPL;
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
  if ( (player->stat_468 & 0x100) == 0 && cObjGon::SatMoveSub(this, pObj, player, &pos, &a_b) )
  {
    pG->Pl_adjust_4F74 = a_b;
    CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, player->mat_C, player->pFloor_norm_128);
    pG->Flags_STATUS_0_501C[0] |= STA_RIDE_GONDOLA;
  }
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    pMod = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (pMod->be_flag_4 & 0x201) == 1 && IsGanado(pMod->id_100) && pMod->id_100 != 0x18 )
      cObjGon::SatMoveSub(this, pObj, pMod, &pos, &a_b);
  }
  pEat = pObj->pEat_338;
  v9 = 2;
  do
  {
    sat = pEat[-2u];
    if ( sat )
      cSat::setCoord(sat, &pos, &ang);
    if ( *pEat )
      cSat::setCoord(*pEat, &pos, &ang);
    ++pEat;
    --v9;
  }
  while ( v9 );
  pObjScr = pObj->pObjScr_340;
  if ( pObjScr )
    cModel::setPos(pObjScr, &pos);
}

//======================================================================
// cObjGon::R0Move
// FO: 0x0032EF30 | RVA: 0x0032FB30 | VA: 0x0072FB30 | address: VERIFIED
// 1.1.0 FO: 0x0032FE20 | RVA: 0x00330A20 | VA: 0x00730A20 | code: same
// called by: nobody found
//======================================================================
void cObjGon::R0Move(cObjGon *pObj)
{
  uint8_t r_no_1;
  cParts *PartsPtr;
  Vec src;

  r_no_1 = pObj->r_no_1_32D;
  if ( !r_no_1 )
  {
    pObj->r_no_1_32D = 1;
    goto LABEL_5;
  }
  if ( r_no_1 == 1 )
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
cObjGon *SetObjGon(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint32_t gondolaNo)
{
  cObjGon *objGon;
  cObjGon *result;
  float y;
  float z;
  Vec *p_ang;
  uint8_t blkNo;
  cSat *sat;
  cSat *sat2;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint8_t blkNo2;
  uint8_t blkNo3;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  uint32_t v21[4];
  uint32_t at_no[4];
  uint32_t v23[4];
  uint32_t v24[4];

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
  objGon = (cObjGon *)cManager_cObj_::create(&ObjMgr, 0x40);
  result = 0;
  if ( objGon )
  {
    *(uint32_t *)&objGon->r_no_0_32C = 0;
    objGon->pSat_330[0] = 0;
    objGon->pSat_330[1] = 0;
    objGon->pEat_338[0] = 0;
    objGon->pEat_338[1] = 0;
    objGon->pObjScr_340 = 0;
    objGon->GondolaNo_344 = 0;
    objGon->field_348 = 0;
    if ( cModel::modelInit(objGon, bin, tpl) )
    {
      vec5.x = 0.0;
      vec5.y = 0.0;
      vec5.z = 0.0;
      objGon->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
      vec4.x = 3000.0;
      vec4.y = 3000.0;
      vec4.z = 3000.0;
      cLightInfo::init2(&objGon->LightInfo_164, 0, 1, &vec5, &vec4, 0x10u);
      objGon->atari_2B4.m_flag_1A &= 0xFCFFu;
      if ( pPos )
      {
        objGon->pos_94 = *pPos;
      }
      else
      {
        objGon->pos_94.x = 0.0;
        objGon->pos_94.y = 0.0;
        objGon->pos_94.z = 0.0;
      }
      y = objGon->pos_94.y;
      z = objGon->pos_94.z;
      objGon->pos_old_110.x = objGon->pos_94.x;
      objGon->pos_old_110.y = y;
      objGon->pos_old_110.z = z;
      p_ang = &objGon->ang_A0;
      if ( pAng )
      {
        p_ang->x = pAng->x;
        objGon->ang_A0.y = pAng->y;
        objGon->ang_A0.z = pAng->z;
      }
      else
      {
        p_ang->x = 0.0;
        objGon->ang_A0.y = 0.0;
        objGon->ang_A0.z = 0.0;
      }
      RotMatrix(objGon->l_mat_3C, &objGon->ang_A0);
      TransMatrix(objGon->l_mat_3C, &objGon->pos_94);
      ScaleMatrix(objGon->l_mat_3C, &objGon->scale_AC);
      PSMTXCopy(objGon->l_mat_3C, objGon->mat_C);
      cModel::partsMatCalc(objGon);
      cModel::partsWorldCalc(objGon);
      blkNo = v24[gondolaNo];
      vec3.x = 0.0;
      vec3.y = 0.0;
      vec3.z = 0.0;
      vec2.x = 0.0;
      vec2.y = 0.0;
      vec2.z = 0.0;
      objGon->pSat_330[0] = 0;
      objGon->pEat_338[0] = 0;
      objGon->pSat_330[1] = 0;
      objGon->pEat_338[1] = 0;
      sat = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &vec3, &vec2, blkNo);
      blkNo2 = v23[gondolaNo];
      objGon->pSat_330[0] = sat;
      sat2 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &vec3, &vec2, blkNo2);
      blkNo3 = v21[gondolaNo];
      objGon->pSat_330[1] = sat2;
      objGon->pEat_338[0] = cSatMgr::create(
                          &EatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                          0,
                          &vec3,
                          &vec2,
                          blkNo3);
      vec4.x = 0.0;
      vec4.y = 0.0;
      vec4.z = 0.0;
      vec5.x = 0.0;
      vec5.y = 0.0;
      vec5.z = 0.0;
      scrObj = (cObjScr *)SetObjSmd(
                         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                         &vec4,
                         &vec5,
                         0x10u,
                         1);
      scrObj2 = scrObj;
      objGon->pObjScr_340 = scrObj;
      if ( scrObj )
      {
        SceAtSetParent_0(at_no[gondolaNo], scrObj, 0);
        scrObj2->be_flag_4 &= ~2u;
      }
      objGon->GondolaNo_344 = gondolaNo;
      *(uint32_t *)&objGon->r_no_0_FC = 0;
      return objGon;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SetGon() failed.");
      cObjMgr::destroy(&ObjMgr, objGon);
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
// call: __thiscall
//======================================================================
void cObjGon::move(cObjGon *this)
{
  R0Tbl_1353[this->r_no_0_FC](this);
}

