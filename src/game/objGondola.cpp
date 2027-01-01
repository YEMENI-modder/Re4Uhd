// game/objGondola.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x0032F460 .. 0x003304D0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *ObjGondola_R0_move_tbl[5])(cObjGondola *pObj) = // EXE VA 0x00C177D8 (1.1.0: 0x00C1AFF0) LIKELY
{
  &objGondola_R0_Set,
  &objGondola_R0_Move,
  &objGondola_R0_Down,
  &objGondola_R0_Up,
  &objGondola_R0_Break
};
CAMERA ObjGondolaCam_1431; // EXE VA 0x00C75930 (1.1.0: 0x00C791B0) LIKELY

//======================================================================
// objGondola_R0_Set
// FO: 0x0032F460 | RVA: 0x00330060 | VA: 0x00730060 | address: VERIFIED
// 1.1.0 FO: 0x00330350 | RVA: 0x00330F50 | VA: 0x00730F50 | code: same
// called by: nobody found
//======================================================================
void objGondola_R0_Set(cObjGondola *pObj)
{
  pObj->matUpdate(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjGondola::setMoveMotion
// FO: 0x0032F480 | RVA: 0x00330080 | VA: 0x00730080 | address: VERIFIED
// 1.1.0 FO: 0x00330370 | RVA: 0x00330F70 | VA: 0x00730F70 | code: same
// called by: R10fInit, R508Init, r10f_GondolaGetOn, r508_GondolaGetOn_mb
// call: __thiscall
//======================================================================
void cObjGondola::setMoveMotion(cObjGondola *this, uint32_t mot, uint16_t frame)
{
  float start_seq_frame;

  start_seq_frame = (float)frame;
  MotionSetCore(this, &this->Motion_1D8, (uint16_t *)mot, 0, 0, (MOTION_FLAGS_mb)0x8005u, start_seq_frame, 0);
  *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// cObjGondola::ckRide
// FO: 0x0032F4E0 | RVA: 0x003300E0 | VA: 0x007300E0 | address: VERIFIED
// 1.1.0 FO: 0x003303D0 | RVA: 0x00330FD0 | VA: 0x00730FD0 | code: same
// called by: em10GetGondola
// call: __thiscall
//======================================================================
BOOL cObjGondola::ckRide(cObjGondola *this)
{
  return this->Ride_pl_334 != 0;
}

//======================================================================
// cObjGondola::setRideEm
// FO: 0x0032F4F0 | RVA: 0x003300F0 | VA: 0x007300F0 | address: VERIFIED
// 1.1.0 FO: 0x003303E0 | RVA: 0x00330FE0 | VA: 0x00730FE0 | code: same
// called by: r10f_GondolaEmSet
// call: __thiscall
//======================================================================
void cObjGondola::setRideEm(cObjGondola *this, cEm *pEm)
{
  cParts *PartsPtr;
  int v4;
  cEm **i;
  Vec src;

  PartsPtr = cModel::getPartsPtr(this, 0);
  v4 = 0;
  for ( i = this->pEm_34C; *i; ++i )
  {
    if ( (uint32_t)++v4 >= 5 )
      return;
  }
  src.x = 0.0;
  this->pEm_34C[v4] = pEm;
  src.y = -4828.0298;
  src.z = (double)v4 * 300.0 - 1000.0;
  if ( (v4 & 1) != 0 )
    src.x = -300.0;
  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  pEm->atari_2B4.m_flag_1A &= ~0x100u;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  cModel::setPos(pEm, &src);
}
// 331045: conditional instruction was optimized away because ecx.4<5u

//======================================================================
// cObjGondola::setGetOffEm
// FO: 0x0032F600 | RVA: 0x00330200 | VA: 0x00730200 | address: VERIFIED
// 1.1.0 FO: 0x003304F0 | RVA: 0x003310F0 | VA: 0x007310F0 | code: same
// called by: em10_R1_Dm_Roof
// call: __thiscall
//======================================================================
void cObjGondola::setGetOffEm(cObjGondola *this, cEm *pEm)
{
  if ( this->pEm_34C[0] == pEm )
    this->pEm_34C[0] = 0;
  if ( this->pEm_34C[1] == pEm )
    this->pEm_34C[1] = 0;
  if ( this->pEm_34C[2] == pEm )
    this->pEm_34C[2] = 0;
  if ( this->pEm_34C[3] == pEm )
    this->pEm_34C[3] = 0;
  if ( this->pEm_34C[4] == pEm )
    this->pEm_34C[4] = 0;
}

//======================================================================
// cObjGondola::setDamage
// FO: 0x0032F670 | RVA: 0x00330270 | VA: 0x00730270 | address: VERIFIED
// 1.1.0 FO: 0x00330560 | RVA: 0x00331160 | VA: 0x00731160 | code: same
// called by: em10_R1_R10FGJump
// call: __thiscall
//======================================================================
void cObjGondola::setDamage(cObjGondola *this)
{
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
}

//======================================================================
// cObjGondola::setBreak
// FO: 0x0032F6B0 | RVA: 0x003302B0 | VA: 0x007302B0 | address: VERIFIED
// 1.1.0 FO: 0x003305A0 | RVA: 0x003311A0 | VA: 0x007311A0 | code: same
// called by: em10_R1_R10FGJump
// call: __thiscall
//======================================================================
void cObjGondola::setBreak(cObjGondola *this)
{
  QuakeExec(0, 0, 0xA, 30.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  *(uint32_t *)&this->r_no_0_FC = 4;
}

//======================================================================
// objGondolaRideEmAdjust
// FO: 0x0032F700 | RVA: 0x00330300 | VA: 0x00730300 | address: VERIFIED
// 1.1.0 FO: 0x003305F0 | RVA: 0x003311F0 | VA: 0x007311F0 | code: same
// called by: objGondola_R0_Move
// call: void __usercall objGondolaRideEmAdjust(cObjGondola *pObj@<ecx>, Vec *pVec@<edi>)
//======================================================================
void objGondolaRideEmAdjust(cObjGondola *pObj, Vec *pVec)
{
  cParts *PartsPtr;
  cModel **pEm;
  int v5;
  double pos_x;
  double v7;
  double pos_y;
  double v9;
  double pos_z;
  float v11;
  Vec src;

  PartsPtr = cModel::getPartsPtr(pObj, 1);
  src.x = 0.0;
  src.y = -4828.0298;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  pEm = pObj->pEm_34C;
  v5 = 5;
  do
  {
    if ( *pEm )
    {
      PSVECAdd(&(*pEm)->pos_94, pVec, &(*pEm)->pos_94);
      cModel::setPos(*pEm, &(*pEm)->pos_94);
      pos_x = src.x - (*pEm)->pos_94.x;
      v7 = pos_x * pos_x;
      pos_y = src.y - (*pEm)->pos_94.y;
      v9 = v7;
      pos_z = src.z - (*pEm)->pos_94.z;
      v11 = pos_y * pos_y + v9 + pos_z * pos_z;
      if ( v11 > 16000000.0 )
        *pEm = 0;
    }
    ++pEm;
    --v5;
  }
  while ( v5 );
}

//======================================================================
// cObjGondola::setRidePL
// FO: 0x0032F810 | RVA: 0x00330410 | VA: 0x00730410 | address: VERIFIED
// 1.1.0 FO: 0x00330700 | RVA: 0x00331300 | VA: 0x00731300 | code: same
// called by: r10f_GondolaGetOn, r508_GondolaGetOn_mb
// call: __thiscall
//======================================================================
void cObjGondola::setRidePL(cObjGondola *this)
{
  Vec src;
  Vec newPos;

  MotionMove(this, 0);
  cModel::partsWorldCalc(this);
  newPos = cModel::getPartsPtr(this, 0)->world_70;
  newPos.y = newPos.y - 4828.02978515625;
  pPL->ang_A0.y = 2.8399999;
  cModel::setPos(pPL, &newPos);
  this->Ride_sub = 0;
  if ( pSUB )
  {
    src.x = -500.0;
    src.y = 0.0;
    src.z = -800.0;
    PSMTXMultVec(pPL->mat_C, &src, &src);
    pSUB->ang_A0.y = 2.8399999;
    cModel::setPos(pSUB, &src);
    this->Ride_sub = 1;
  }
  pG->Flags_STATUS_0_501C[0] |= STA_RIDE_GONDOLA;
  *(uint32_t *)&this->r_no_0_FC = 2;
}

//======================================================================
// cObjGondola::setGetOffPL
// FO: 0x0032F950 | RVA: 0x00330550 | VA: 0x00730550 | address: VERIFIED
// 1.1.0 FO: 0x00330840 | RVA: 0x00331440 | VA: 0x00731440 | code: same
// called by: r10f_GondolaGetOff, r508_GondolaGetOff_mb
// call: __thiscall
//======================================================================
void cObjGondola::setGetOffPL(cObjGondola *this)
{
  pG->Flags_STATUS_0_501C[0] &= ~STA_RIDE_GONDOLA;
  *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// cObjGondola::setSubMotion
// FO: 0x0032F970 | RVA: 0x00330570 | VA: 0x00730570 | address: VERIFIED
// 1.1.0 FO: 0x00330860 | RVA: 0x00331460 | VA: 0x00731460 | code: same
// called by: R10fInit, R508Init
// call: __thiscall
//======================================================================
void cObjGondola::setSubMotion(cObjGondola *this, MOTION_INFO *pMot_info, uint16_t *mot1, uint16_t *mot2)
{
  this->pMot_info_388 = pMot_info;
  this->Sub_mot1_38C = mot1;
  this->Sub_mot2_390 = mot2;
}

//======================================================================
// cObjGondola::setVib
// FO: 0x0032F9A0 | RVA: 0x003305A0 | VA: 0x007305A0 | address: VERIFIED
// 1.1.0 FO: 0x00330890 | RVA: 0x00331490 | VA: 0x00731490 | code: same
// called by: em10_R1_R10FGJump
// call: __thiscall
//======================================================================
void cObjGondola::setVib(cObjGondola *this)
{
  MOTION_INFO *pMot_info;

  if ( this->pMot_info_388 )
  {
    if ( this->Sub_mot1_38C )
    {
      this->pMot_info_388->Mot_flag_44 |= 0x10000000u;
      MotionSetCore(this, this->pMot_info_388, this->Sub_mot1_38C, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
      this->pMot_info_388->Mot_flag_44 &= ~0x10000000u;
      pMot_info = this->pMot_info_388;
      this->pMotionB_2A8 = pMot_info;
      pMot_info->Brate_C8 = 1.0;
      this->pMotionB_2A8->Mot_flag_44 |= 0x80000000;
      QuakeExec(0, 0, 0xA, 30.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// objGondola_R0_Move
// FO: 0x0032FA80 | RVA: 0x00330680 | VA: 0x00730680 | address: VERIFIED
// 1.1.0 FO: 0x00330970 | RVA: 0x00331570 | VA: 0x00731570 | code: same
// called by: nobody found
//======================================================================
void objGondola_R0_Move(cObjGondola *pObj)
{
  cParts *PartsPtr;
  cParts *part;
  Vec a_b;
  Vec b;
  Vec a;

  pObj->Ride_pl_334 = 0;
  PartsPtr = cModel::getPartsPtr(pObj, 1);
  b.x = 0.0;
  b.y = -4828.0298;
  b.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &b, &b);
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
  part = cModel::getPartsPtr(pObj, 1);
  a.x = 0.0;
  a.y = -4828.0298;
  a.z = 0.0;
  PSMTXMultVec(part->mat_C, &a, &a);
  PSVECSubtract(&a, &b, &a_b);
  objGondolaRideEmAdjust(pObj, &a_b);
}

//======================================================================
// objGondolaSatClear
// FO: 0x0032FB60 | RVA: 0x00330760 | VA: 0x00730760 | address: VERIFIED
// 1.1.0 FO: 0x00330A50 | RVA: 0x00331650 | VA: 0x00731650 | code: same
// called by: cObjGondola::move
// call: void __usercall objGondolaSatClear(cObjGondola *pObj@<eax>)
//======================================================================
void objGondolaSatClear(cObjGondola *pObj)
{
  cSat *pSat;
  cSat *pEat;
  cSat *pSat2;
  cSat *pEat2;
  cSat *pSat3;
  cSat *pEat3;
  cSat *pSat4;
  cSat *pEat4;
  cSat *pSat5;
  cSat *pEat5;

  pSat = pObj->pSat_360[0];
  if ( pSat )
    pSat->m_Flag_2A &= ~4u;
  pEat = pObj->pEat_374[0];
  if ( pEat )
    pEat->m_Flag_2A &= ~4u;
  pSat2 = pObj->pSat_360[1];
  if ( pSat2 )
    pSat2->m_Flag_2A &= ~4u;
  pEat2 = pObj->pEat_374[1];
  if ( pEat2 )
    pEat2->m_Flag_2A &= ~4u;
  pSat3 = pObj->pSat_360[2];
  if ( pSat3 )
    pSat3->m_Flag_2A &= ~4u;
  pEat3 = pObj->pEat_374[2];
  if ( pEat3 )
    pEat3->m_Flag_2A &= ~4u;
  pSat4 = pObj->pSat_360[3];
  if ( pSat4 )
    pSat4->m_Flag_2A &= ~4u;
  pEat4 = pObj->pEat_374[3];
  if ( pEat4 )
    pEat4->m_Flag_2A &= ~4u;
  pSat5 = pObj->pSat_360[4];
  if ( pSat5 )
    pSat5->m_Flag_2A &= ~4u;
  pEat5 = pObj->pEat_374[4];
  if ( pEat5 )
    pEat5->m_Flag_2A &= ~4u;
}

//======================================================================
// objGondolaSatSet
// FO: 0x0032FC10 | RVA: 0x00330810 | VA: 0x00730810 | address: VERIFIED
// 1.1.0 FO: 0x00330B00 | RVA: 0x00331700 | VA: 0x00731700 | code: same
// called by: SetGondola, objGondola_R0_Break, objGondola_R0_Down, objGondola_R0_Up
// call: void __usercall objGondolaSatSet(cObjGondola *pObj@<edi>)
//======================================================================
void objGondolaSatSet(cObjGondola *pObj)
{
  cParts *PartsPtr;
  cSat *pSat;
  double v3;
  double v4;
  double v5;
  double v6;
  float atan2fRet;
  float v8;
  float v9;
  float v10;
  float v11;
  Vec pAng;
  Vec src;
  Vec pPos;
  Vec pVec;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;

  PartsPtr = cModel::getPartsPtr(pObj, 0);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
  pAng.x = 0.0;
  atan2fRet = atan2f(src.z, src.x);
  pAng.y = atan2fRet;
  pAng.z = 0.0;
  pPos.x = PartsPtr->world_70.x;
  pPos.y = PartsPtr->world_70.y;
  pSat = pObj->pSat_360[0];
  pPos.z = PartsPtr->world_70.z;
  pPos.y = pPos.y - 4828.02978515625;
  v8 = 0.0 - 1000.0;
  pVec.x = v8;
  v3 = v8;
  pVec.y = 0.0;
  v9 = 0.0 - 1500.0;
  pVec.z = v9;
  v4 = v3;
  v5 = v9;
  v16 = v4;
  v17 = 0.0;
  v10 = 1500.0 + 0.0;
  v18 = v10;
  v6 = v10;
  v11 = 1000.0 + 0.0;
  v19 = v11;
  v22 = v11;
  v20 = 0.0;
  v23 = 0.0;
  v21 = v6;
  v24 = v5;
  if ( pSat )
  {
    pSat->m_Flag_2A |= 4u;
    cSat::setCoord(pObj->pSat_360[0], &pPos, &pAng);
  }
  else
  {
    pObj->pSat_360[0] = cSatMgr::create_0(&SatMgr, &pPos, &pAng, &pVec, 3000.0, 0, 0x100u);
  }
}

//======================================================================
// SetGondola
// FO: 0x0032FDB0 | RVA: 0x003309B0 | VA: 0x007309B0 | address: VERIFIED
// 1.1.0 FO: 0x00330CA0 | RVA: 0x003318A0 | VA: 0x007318A0 | code: same
// called by: R10fInit, R508Init
//======================================================================
cObjGondola *SetGondola(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObjGondola *objGondola;
  cObjGondola *pObj2;
  float y;
  float z;
  Vec vec2;
  Vec vec3;

  objGondola = (cObjGondola *)cManager_cObj_::create(&ObjMgr, 0x35);
  pObj2 = objGondola;
  if ( !objGondola )
    return 0;
  if ( !cModel::modelInit(objGondola, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, pObj2);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 5000.0;
  vec3.y = 5000.0;
  vec3.z = 5000.0;
  cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  cAtariInfo::init0(&pObj2->atari_2B4, 0.0, 1000.0, -700.0, 350.0, 700.0, 700.0, 1000.0, 0, 2u, 0);
  pObj2->atari_2B4.m_flag_1A &= ~0x100u;
  pObj2->atari_2B4.m_flag_1A &= ~0x200u;
  if ( pPos )
  {
    pObj2->pos_94 = *pPos;
  }
  else
  {
    pObj2->pos_94.x = 0.0;
    pObj2->pos_94.y = 0.0;
    pObj2->pos_94.z = 0.0;
  }
  y = pObj2->pos_94.y;
  z = pObj2->pos_94.z;
  pObj2->pos_old_110.x = pObj2->pos_94.x;
  pObj2->pos_old_110.y = y;
  pObj2->pos_old_110.z = z;
  if ( pAng )
  {
    pObj2->ang_A0 = *pAng;
  }
  else
  {
    pObj2->ang_A0.x = 0.0;
    pObj2->ang_A0.y = 0.0;
    pObj2->ang_A0.z = 0.0;
  }
  pObj2->pSat_360[0] = 0;
  pObj2->pEat_374[0] = 0;
  pObj2->pSat_360[1] = 0;
  pObj2->pEat_374[1] = 0;
  pObj2->pSat_360[2] = 0;
  pObj2->pEat_374[2] = 0;
  pObj2->pSat_360[3] = 0;
  pObj2->pEat_374[3] = 0;
  pObj2->pSat_360[4] = 0;
  pObj2->pEat_374[4] = 0;
  pObj2->pEm_34C[0] = 0;
  pObj2->pEm_34C[1] = 0;
  pObj2->pEm_34C[2] = 0;
  pObj2->pEm_34C[3] = 0;
  pObj2->pEm_34C[4] = 0;
  pObj2->Ride_pl_334 = 0;
  pObj2->Ride_sub = 0;
  pObj2->pMot_info_388 = 0;
  pObj2->Sub_mot1_38C = 0;
  pObj2->Sub_mot2_390 = 0;
  *(uint32_t *)&pObj2->r_no_0_FC = 0;
  objGondolaSatSet(pObj2);
  return pObj2;
}

//======================================================================
// cObjGondola::move
// FO: 0x00330060 | RVA: 0x00330C60 | VA: 0x00730C60 | address: VERIFIED
// 1.1.0 FO: 0x00330F50 | RVA: 0x00331B50 | VA: 0x00731B50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGondola::move(cObjGondola *this)
{
  objGondolaSatClear(this);
  if ( this->Act_wait_33C > 0.0 )
    this->Act_wait_33C = this->Act_wait_33C - pG->deltaTime_70;
  ObjGondola_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// objGondola_R0_Down
// FO: 0x003300C0 | RVA: 0x00330CC0 | VA: 0x00730CC0 | address: VERIFIED
// 1.1.0 FO: 0x00330FB0 | RVA: 0x00331BB0 | VA: 0x00731BB0 | code: same
// called by: nobody found
//======================================================================
void objGondola_R0_Down(cObjGondola *pObj)
{
  cParts *PartsPtr;
  cParts *part;
  Vec b;
  Vec src;
  Vec ab;

  pObj->Ride_pl_334 = 1;
  PartsPtr = cModel::getPartsPtr(pObj, 1);
  src.x = 0.0;
  src.y = -4828.0298;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
  part = cModel::getPartsPtr(pObj, 1);
  ab.x = 0.0;
  ab.y = -4828.0298;
  ab.z = 0.0;
  PSMTXMultVec(part->mat_C, &ab, &ab);
  PSVECSubtract(&ab, &src, &b);
  PSVECAdd(&pPL->pos_94, &b, &ab);
  cModel::setPos(pPL, &ab);
  pG->Pl_adjust_4F74 = b;
  if ( pSUB && pObj->Ride_sub )
  {
    PSVECAdd(&pSUB->pos_94, &b, &ab);
    cModel::setPos(pSUB, &ab);
  }
  objGondolaSatSet(pObj);
}

//======================================================================
// objGondola_R0_Up
// FO: 0x00330240 | RVA: 0x00330E40 | VA: 0x00730E40 | address: VERIFIED
// 1.1.0 FO: 0x00331130 | RVA: 0x00331D30 | VA: 0x00731D30 | code: same
// called by: nobody found
//======================================================================
void objGondola_R0_Up(cObjGondola *pObj)
{
  cParts *PartsPtr;
  cParts *part;
  Vec b;
  Vec src;
  Vec ab;

  pObj->Ride_pl_334 = 1;
  PartsPtr = cModel::getPartsPtr(pObj, 1);
  src.x = 0.0;
  src.y = -4828.0298;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
  part = cModel::getPartsPtr(pObj, 1);
  ab.x = 0.0;
  ab.y = -4828.0298;
  ab.z = 0.0;
  PSMTXMultVec(part->mat_C, &ab, &ab);
  PSVECSubtract(&ab, &src, &b);
  PSVECAdd(&pPL->pos_94, &b, &ab);
  cModel::setPos(pPL, &ab);
  pG->Pl_adjust_4F74 = b;
  if ( pSUB && pObj->Ride_sub )
  {
    PSVECAdd(&pSUB->pos_94, &b, &ab);
    cModel::setPos(pSUB, &ab);
  }
  objGondolaSatSet(pObj);
  if ( pObj->Motion_1D8.Seq_frame_B8 >= 4105.0 && pObj->Motion_1D8.Seq_frame_B8 <= 4105.0 )
  {
    ab.x = 21722.0;
    ab.y = 10274.0;
    ab.z = -35327.0;
    pPL->ang_A0.y = -0.49000001;
    cModel::setPos(pPL, &ab);
    if ( pSUB )
    {
      if ( pObj->Ride_sub )
      {
        ab.x = 22577.0;
        ab.y = 10274.0;
        ab.z = -35864.0;
        pSUB->ang_A0.y = -0.49000001;
        cModel::setPos(pSUB, &ab);
      }
    }
    pG->Flags_STATUS_0_501C[0] &= ~STA_RIDE_GONDOLA;
    pObj->Ride_pl_334 = 0;
    *(uint32_t *)&pObj->r_no_0_FC = 1;
  }
}

//======================================================================
// objGondola_R0_Break
// FO: 0x003304D0 | RVA: 0x003310D0 | VA: 0x007310D0 | address: VERIFIED
// 1.1.0 FO: 0x003313C0 | RVA: 0x00331FC0 | VA: 0x00731FC0 | code: same
// called by: nobody found
//======================================================================
void objGondola_R0_Break(cObjGondola *pObj)
{
  bool flag;
  cParts *PartsPtr;
  cParts *part;
  float *p_Timer;
  MOTION_INFO *pMot_info;
  MOTION_INFO *pMot_info2;
  cParts *part2;
  cParts *part3;
  float src2;
  Vec src;
  Vec ab;
  Vec b;

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    flag = pObj->Ride_pl_334 == 0;
    pObj->Spd_340.x = 0.0;
    pObj->Spd_340.y = 0.0;
    pObj->Spd_340.z = 0.0;
    if ( !flag )
    {
      pG->playerHpCur_4FB4 = 0;
      DiedemoExec(0x3C, 0);
    }
    pObj->Timer_330 = 42.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 42.0;
    ++pObj->r_no_2_FE;
  }
  PartsPtr = cModel::getPartsPtr(pObj, 0);
  b.x = -2000.0;
  b.y = 0.0;
  b.z = -1115.0;
  PSMTXMultVec(PartsPtr->mat_C, &b, &b);
  ObjGondolaCam_1431.CamPoint_A4.Campos_0 = b;
  part = cModel::getPartsPtr(pObj, 1);
  b.x = 0.0;
  b.y = -2757.0;
  b.z = 0.0;
  PSMTXMultVec(part->mat_C, &b, &b);
  ObjGondolaCam_1431.CamPoint_A4.Fovy_1C = 50.0;
  ObjGondolaCam_1431.Up_C4.x = 0.0;
  ObjGondolaCam_1431.Up_C4.y = 1.0;
  ObjGondolaCam_1431.CamPoint_A4.Target_C = b;
  ObjGondolaCam_1431.Up_C4.z = 0.0;
  src2 = (ObjGondolaCam_1431.CamPoint_A4.Campos_0.y - b.y) * (ObjGondolaCam_1431.CamPoint_A4.Campos_0.y - b.y)
     + (ObjGondolaCam_1431.CamPoint_A4.Campos_0.x - b.x) * (ObjGondolaCam_1431.CamPoint_A4.Campos_0.x - b.x)
     + (ObjGondolaCam_1431.CamPoint_A4.Campos_0.z - b.z) * (ObjGondolaCam_1431.CamPoint_A4.Campos_0.z - b.z);
  ObjGondolaCam_1431.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&ObjGondolaCam_1431);
  p_Timer = &pObj->Timer_330;
  CamCtrl.m_pExtraCamera_250 = &ObjGondolaCam_1431;
  if ( pObj->Timer_330 > 0.0 )
  {
    *p_Timer = *p_Timer - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Timer, 0) )
    {
      pMot_info = pObj->pMot_info_388;
      if ( pMot_info )
      {
        if ( pObj->Sub_mot2_390 )
        {
          pMot_info->Mot_flag_44 |= 0x10000000u;
          MotionSetCore(pObj, pObj->pMot_info_388, pObj->Sub_mot2_390, 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
          pObj->pMot_info_388->Mot_flag_44 &= ~0x10000000u;
          pMot_info2 = pObj->pMot_info_388;
          pObj->pMotionB_2A8 = pMot_info2;
          pMot_info2->Brate_C8 = 1.0;
          pObj->pMotionB_2A8->Mot_flag_44 |= 0x80000000;
        }
      }
    }
  }
LABEL_12:
  part2 = cModel::getPartsPtr(pObj, 1);
  src.x = 0.0;
  src.y = -4828.0298;
  src.z = 0.0;
  PSMTXMultVec(part2->mat_C, &src, &src);
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
  part3 = cModel::getPartsPtr(pObj, 1);
  ab.x = 0.0;
  ab.y = -4828.0298;
  ab.z = 0.0;
  PSMTXMultVec(part3->mat_C, &ab, &ab);
  PSVECSubtract(&ab, &src, &b);
  if ( pObj->Ride_pl_334 )
  {
    PSVECAdd(&pPL->pos_94, &b, &ab);
    cModel::setPos(pPL, &ab);
    pG->Pl_adjust_4F74 = b;
    if ( pSUB )
    {
      if ( pObj->Ride_sub )
      {
        PSVECAdd(&pSUB->pos_94, &b, &ab);
        cModel::setPos(pSUB, &ab);
      }
    }
    objGondolaSatSet(pObj);
  }
}

