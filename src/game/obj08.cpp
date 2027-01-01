// game/obj08.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00268D50 .. 0x00269BE0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec obj08HitBox[8] = // EXE VA 0x00C068E8 (1.1.0: 0x00C078E8) LIKELY
{
  { -500.0, -500.0, 0.0 },
  { 500.0, -500.0, 0.0 },
  { -500.0, -500.0, 500.0 },
  { 500.0, -500.0, 500.0 },
  { -500.0, 500.0, 0.0 },
  { 500.0, 500.0, 0.0 },
  { -500.0, 500.0, 500.0 },
  { 500.0, 500.0, 500.0 }
};

//======================================================================
// SetObj08Spd
// FO: 0x00268D50 | RVA: 0x00269950 | VA: 0x00669950 | address: VERIFIED
// 1.1.0 FO: 0x00268FC0 | RVA: 0x00269BC0 | VA: 0x00669BC0 | code: same
// called by: em25SetPoison, em2dSetPoison, em4e_fireEffect_185560
//======================================================================
void SetObj08Spd(cObj08 *pObj, Vec *pSpd, float g, float r, int timer)
{
  float z;
  float pObja;

  if ( pObj && (pObj->be_flag_4 & 0x201) == 1 && pObj->id_100 == 8 )
  {
    pObj->spd_344.x = pSpd->x;
    pObj->spd_344.y = pSpd->y;
    z = pSpd->z;
    pObj->gravity_350 = g;
    pObj->spd_344.z = z;
    pObj->r_354 = r;
    pObja = (float)timer;
    pObj->timer_35C = pObja;
    if ( timer > 1 )
      pObj->timer_35C = pObja + 1.0 - pG->deltaTime_70;
    if ( pObj->r_354 < 1.0 )
      pObj->r_354 = 1.0;
  }
}

//======================================================================
// SetObj08Est
// FO: 0x00268E20 | RVA: 0x00269A20 | VA: 0x00669A20 | address: VERIFIED
// 1.1.0 FO: 0x00269090 | RVA: 0x00269C90 | VA: 0x00669C90 | code: same
// called by: em25SetPoison, em2dSetPoison
//======================================================================
void SetObj08Est(
        cObj08 *pObj,
        uint32_t eff1,
        uint32_t est1,
        uint32_t eff2,
        uint32_t est2,
        uint32_t eff3,
        uint32_t est3,
        uint32_t eff4,
        uint32_t est4,
        int hit_type)
{
  if ( pObj && (pObj->be_flag_4 & 0x201) == 1 && pObj->id_100 == 8 )
  {
    pObj->eff1_368 = eff1;
    pObj->eff2_36C = eff2;
    pObj->eff3_370 = eff3;
    pObj->eff4_374 = eff4;
    pObj->est1_378 = est1;
    pObj->est2_37C = est2;
    pObj->est3_380 = est3;
    pObj->est4_384 = est4;
    pObj->hit_type_38C = hit_type;
  }
}

//======================================================================
// SetObj08Se
// FO: 0x00268EC0 | RVA: 0x00269AC0 | VA: 0x00669AC0 | address: VERIFIED
// 1.1.0 FO: 0x00269130 | RVA: 0x00269D30 | VA: 0x00669D30 | code: same
// called by: em25SetPoison, em2dSetPoison
//======================================================================
void SetObj08Se(cObj08 *pObj, uint16_t blk_no, uint16_t call_no)
{
  if ( pObj && (pObj->be_flag_4 & 0x201) == 1 && pObj->id_100 == 8 )
  {
    pObj->blk_no_388 = blk_no;
    pObj->call_no_38A = call_no;
  }
}

//======================================================================
// sub_269B10
// FO: 0x00268F10 | RVA: 0x00269B10 | VA: 0x00669B10 | address: VERIFIED
// 1.1.0 FO: 0x00269180 | RVA: 0x00269D80 | VA: 0x00669D80 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_269B10(int a1)
{
  int result;

  result = a1;
  if ( a1 && (*(uint32_t *)(a1 + 4) & 0x201) == 1 && *(uint8_t *)(a1 + 0x100) == 8 )
    *(uint32_t *)(a1 + 0x32C) &= 0xFFFFFFCF;
  return result;
}

//======================================================================
// sub_269B50
// FO: 0x00268F50 | RVA: 0x00269B50 | VA: 0x00669B50 | address: VERIFIED
// 1.1.0 FO: 0x002691C0 | RVA: 0x00269DC0 | VA: 0x00669DC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t *sub_269B50(uint32_t *a1, int a2, int a3)
{
  a1[0xCB] |= 1u;
  a1[0xCC] = a2;
  a1[0xCD] = a3;
  return a1;
}

//======================================================================
// obj08AddSpeed
// FO: 0x00268F80 | RVA: 0x00269B80 | VA: 0x00669B80 | address: VERIFIED
// 1.1.0 FO: 0x002691F0 | RVA: 0x00269DF0 | VA: 0x00669DF0 | code: same
// called by: nobody found
// call: void __usercall obj08AddSpeed(cObj08 *pObj@<esi>)
//======================================================================
void obj08AddSpeed(cObj08 *pObj)
{
  GLOBAL_WK *game;
  Vec dst;

  game = pG;
  pObj->spd_344.y = pObj->spd_344.y - pObj->gravity_350 * pG->deltaTime_70;
  PSVECScale(&pObj->spd_344, &dst, game->deltaTime_70);
  PSVECAdd(&pObj->pos_94, &dst, &pObj->pos_94);
}

//======================================================================
// obj08ScrHitCk
// FO: 0x00269000 | RVA: 0x00269C00 | VA: 0x00669C00 | address: VERIFIED
// 1.1.0 FO: 0x00269270 | RVA: 0x00269E70 | VA: 0x00669E70 | code: same
// called by: cObj08::move
// call: BOOL __usercall obj08ScrHitCk@<eax>(cObj08 *pObj@<esi>)
//======================================================================
BOOL obj08ScrHitCk(cObj08 *pObj)
{
  uint16_t blk_no;
  cEm *pEm;
  uint32_t eff3;
  EST_ID est3;
  EST_ID est2;
  uint32_t eff2;
  uint8_t id;
  float ida;
  float idb;
  float idc;
  float idd;
  Vec pCross;
  Vec pNorm;
  Vec pAng;

  if ( !cSatMgr::hitCheck(&EatMgr, &pObj->pos_old_110, &pObj->pos_94, &pCross, &pNorm, (SAT_TYPE)0, 0x4000u) )
    return 0;
  blk_no = pObj->blk_no_388;
  if ( blk_no != 0xFFFF )
  {
    pEm = pObj->pEm_358;
    id = 0;
    if ( pEm )
      id = pEm->id_100;
    SndCall(blk_no, pObj->call_no_38A, &pObj->pos_94, id, 0, 0);
  }
  if ( pNorm.y <= 0.69999999 )
  {
    if ( pObj->eff2_36C && pObj->est2_37C )
    {
      ida = pNorm.z * pNorm.z + pNorm.x * pNorm.x;
      idb = SQRTF(ida);
      idc = atan2f(idb, -pNorm.y);
      pAng.x = -idc;
      idd = atan2f(-pNorm.z, -pNorm.x);
      est2 = pObj->est2_37C;
      eff2 = pObj->eff2_36C;
      pAng.y = idd;
      pAng.z = 0.0;
      EstSet_0(0, 0xFFFFFFFF, &pCross, &pAng, eff2, est2, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else
  {
    eff3 = pObj->eff3_370;
    if ( eff3 )
    {
      if ( pObj->est3_380 )
      {
        est3 = pObj->est3_380;
        pAng.x = 0.0;
        pAng.y = pObj->ang_A0.y;
        pAng.z = 0.0;
        pCross.y = pCross.y + 10.0;
        EstSet_0(0, 0xFFFFFFFF, &pCross, &pAng, eff3, est3, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
  }
  cObjMgr::destroy(&ObjMgr, pObj);
  return 1;
}

//======================================================================
// obj08DmEstSet
// FO: 0x00269230 | RVA: 0x00269E30 | VA: 0x00669E30 | address: VERIFIED
// 1.1.0 FO: 0x002694A0 | RVA: 0x0026A0A0 | VA: 0x0066A0A0 | code: same
// called by: obj08ToEmHitCk, obj08ToPlHitCk
// call: void __usercall obj08DmEstSet(cObj08 *pObj@<edi>, cEm *pEm@<esi>, Vec *pPos, YARARE_INFO *pAt)
//======================================================================
void obj08DmEstSet(cObj08 *pObj, cEm *pEm, Vec *pPos, YARARE_INFO *pAt)
{
  uint16_t x_low;
  float z;
  int16_t parts_no;
  cParts *PartsPtr;
  float v8;
  float y;
  double v10;
  double v11;
  double v12;
  uint8_t id;
  float ida;
  Vec vec2;
  Vec src;
  Vec vec;
  float m[3][4];

  x_low = LOWORD(pEm->target_offset0_388.x);
  if ( x_low != 0xFFFF )
  {
    z = pEm->yarare_344.cross_C.z;
    id = 0;
    if ( z != 0.0 )
      id = *(uint8_t *)(LODWORD(z) + 0x100);
    SndCall(x_low, HIWORD(pEm->target_offset0_388.x), &pEm->pos_94, id, 0, 0);
  }
  if ( LOBYTE(pEm->target_offset0_388.y) )
  {
    EstSet_0(
      pObj,
      0xFFFFFFFF,
      0,
      0,
      (uint32_t)pEm->yarare_344.nextInfo_30,
      (EST_ID)pEm->pFile2_384,
      ESP_CORE_FLAG_NONE,
      0,
      pObj,
      0);
  }
  else
  {
    parts_no = pAt->parts_no_26;
    if ( parts_no )
    {
      PartsPtr = cModel::getPartsPtr(pObj, parts_no - 1);
      vec.x = PartsPtr->world_70.x;
      vec.y = PartsPtr->world_70.y;
      v8 = PartsPtr->world_70.z;
    }
    else
    {
      y = pObj->pos_94.y;
      v8 = pObj->pos_94.z;
      vec.x = pObj->pos_94.x;
      vec.y = y;
    }
    v10 = pPos->y;
    vec.z = v8;
    ida = v10 - vec.y;
    v11 = pAt->height_1C * 0.699999988079071;
    if ( ida > v11 )
      ida = v11;
    v12 = -v11;
    if ( ida < v12 )
      ida = v12;
    vec2.x = 0.0;
    vec2.y = GetXZAngle(&vec, pPos);
    vec2.z = 0.0;
    RotMatrix(m, &vec2);
    TransMatrix(m, &vec);
    src.x = 0.0;
    src.y = ida;
    src.z = pAt->radius_18 * 0.5;
    PSMTXMultVec(m, &src, &src);
    EstSet_0(
      0,
      0xFFFFFFFF,
      &src,
      &vec2,
      (uint32_t)pEm->yarare_344.nextInfo_30,
      (EST_ID)pEm->pFile2_384,
      ESP_CORE_FLAG_NONE,
      0,
      0,
      0);
  }
}

//======================================================================
// obj08ToEmHitCk
// FO: 0x00269450 | RVA: 0x0026A050 | VA: 0x0066A050 | address: VERIFIED
// 1.1.0 FO: 0x002696C0 | RVA: 0x0026A2C0 | VA: 0x0066A2C0 | code: same
// called by: cObj08::move
// call: __thiscall
//======================================================================
BOOL obj08ToEmHitCk(cObj08 *pObj)
{
  BOOL result;
  double r_354;
  uint32_t v4;
  YARARE_INFO *yarare;
  float atan2fRet;
  float atan2fRet2;
  uint32_t result2;
  float Distance3;
  Vec a_b;
  Vec ang;
  Vec pBox;
  TARGET_WK pTbl[10];

  if ( (pObj->be_flag_32C & 0x10) == 0 || !pObj->wep_id_364 )
    return 0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  Distance3 = GetDistance3(&pObj->pos_94, &pObj->pos_old_110);
  if ( Distance3 >= 1.0 )
  {
    PSVECSubtract(&pObj->pos_94, &pObj->pos_old_110, &a_b);
    atan2fRet = atan2f(Distance3, a_b.y);
    ang.x = -atan2fRet;
    atan2fRet2 = atan2f(a_b.z, a_b.x);
    ang.y = atan2fRet2;
  }
  else
  {
    Distance3 = pObj->r_354;
  }
  r_354 = Distance3;
  if ( pObj->r_354 > (double)Distance3 )
    r_354 = pObj->r_354;
  obj08HitBox[0].x = -pObj->r_354;
  obj08HitBox[1].x = pObj->r_354;
  obj08HitBox[2].x = -pObj->r_354;
  obj08HitBox[3].x = pObj->r_354;
  obj08HitBox[4].x = -pObj->r_354;
  obj08HitBox[5].x = pObj->r_354;
  obj08HitBox[6].x = -pObj->r_354;
  obj08HitBox[7].x = pObj->r_354;
  obj08HitBox[0].y = -pObj->r_354;
  obj08HitBox[1].y = -pObj->r_354;
  obj08HitBox[2].y = -pObj->r_354;
  obj08HitBox[3].y = -pObj->r_354;
  obj08HitBox[4].y = pObj->r_354;
  obj08HitBox[5].y = pObj->r_354;
  obj08HitBox[6].y = pObj->r_354;
  obj08HitBox[7].y = pObj->r_354;
  obj08HitBox[2].z = r_354;
  obj08HitBox[3].z = r_354;
  obj08HitBox[6].z = r_354;
  obj08HitBox[7].z = r_354;
  BoxWorldCalc(obj08HitBox, &pBox, &pObj->pos_old_110, &ang);
  result = GetWepTargetList(&pBox, &pObj->pos_94, pTbl, 3u, pObj->wep_id_364);
  result2 = result;
  if ( result )
  {
    v4 = 0;
    do
    {
      yarare = pTbl[v4].yarare_4;
      cDmgInfo::set_0(
        &pTbl[v4].em_0->m_DmgInfo_328,
        0,
        0xAu,
        pObj->wep_id_364,
        &pObj->pos_94,
        yarare->len_28,
        yarare);
      if ( pObj->eff4_374 )
      {
        if ( pObj->est4_384 )
          obj08DmEstSet((cObj08 *)pPL, (cEm *)pObj, &pObj->pos_old_110, yarare);
      }
      ++v4;
    }
    while ( v4 < result2 );
    pObj->be_flag_32C &= ~0x10u;
    return 1;
  }
  return result;
}

//======================================================================
// obj08ToPlHitCk
// FO: 0x002697D0 | RVA: 0x0026A3D0 | VA: 0x0066A3D0 | address: VERIFIED
// 1.1.0 FO: 0x00269A40 | RVA: 0x0026A640 | VA: 0x0066A640 | code: same
// called by: cObj08::move
// call: BOOL __usercall obj08ToPlHitCk@<eax>(cObj08 *pObj@<eax>)
//======================================================================
BOOL obj08ToPlHitCk(cObj08 *pObj)
{
  ATK_INFO *pAtk2;
  int emAtkHitCkRet;
  uint16_t blk_no;
  cEm *pEm;
  char id;
  uint8_t ida;

  if ( !pObj->pEm_358 )
    return 0;
  pAtk2 = pObj->pAtk_360;
  if ( !pAtk2 || (pObj->be_flag_32C & 0x20) == 0 )
    return 0;
  emAtkHitCkRet = EmAtkHitCk(pAtk2, &pObj->pos_94, &pObj->pos_old_110, 0);
  id = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  if ( pObj->eff4_374 && pObj->est4_384 )
  {
    if ( (emAtkHitCkRet & 1) != 0 )
    {
      obj08DmEstSet((cObj08 *)pPL, (cEm *)pObj, &pObj->pos_old_110, &pPL->yarare_344);
      LOBYTE(emAtkHitCkRet) = id;
    }
    if ( (emAtkHitCkRet & 2) != 0 && pSUB )
    {
      obj08DmEstSet((cObj08 *)pSUB, (cEm *)pObj, &pObj->pos_old_110, &pSUB->yarare_344);
      pObj->be_flag_32C &= ~0x20u;
      return 1;
    }
  }
  else
  {
    blk_no = pObj->blk_no_388;
    if ( blk_no != 0xFFFF )
    {
      pEm = pObj->pEm_358;
      ida = 0;
      if ( pEm )
        ida = pEm->id_100;
      SndCall(blk_no, pObj->call_no_38A, &pObj->pos_94, ida, 0, 0);
    }
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  }
  pObj->be_flag_32C &= ~0x20u;
  return 1;
}

//======================================================================
// cObj08::move
// FO: 0x00269950 | RVA: 0x0026A550 | VA: 0x0066A550 | address: VERIFIED
// 1.1.0 FO: 0x00269BC0 | RVA: 0x0026A7C0 | VA: 0x0066A7C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj08::move(cObj08 *this)
{
  uint32_t eff2;
  GLOBAL_WK *game;
  Vec b;

  if ( this->timer_35C > 0.0 )
  {
    this->timer_35C = this->timer_35C - pG->deltaTime_70;
    if ( (this->be_flag_32C & 1) != 0 )
    {
      MotionSetCore(this, &this->Motion_1D8, this->pMot_330, 0, 0, this->mot_attr_334, 0.0, 0);
      this->be_flag_32C = this->be_flag_32C & 0xFFFFFFFC | 2;
    }
    if ( (this->be_flag_32C & 2) != 0 )
      MotionMove(this, 0);
    game = pG;
    this->spd_344.y = this->spd_344.y - this->gravity_350 * pG->deltaTime_70;
    PSVECScale(&this->spd_344, &b, game->deltaTime_70);
    PSVECAdd(&this->pos_94, &b, &this->pos_94);
    obj08ToEmHitCk(this);
    obj08ToPlHitCk(this);
    if ( !obj08ScrHitCk(this) )
    {
      if ( (this->be_flag_32C & 8) != 0 )
      {
        PSVECScale(&this->rot_spd_338, &b, pG->deltaTime_70);
        PSVECAdd(&this->ang_A0, &b, &this->ang_A0);
        this->ang_A0.x = LIMIT_ANGLE(this->ang_A0.x);
        this->ang_A0.y = LIMIT_ANGLE(this->ang_A0.y);
        this->ang_A0.z = LIMIT_ANGLE(this->ang_A0.z);
      }
      RotMatrix(this->mat_C, &this->ang_A0);
      TransMatrix(this->mat_C, &this->pos_94);
      ScaleMatrix(this->mat_C, &this->scale_AC);
      cModel::partsMatCalc(this);
      cModel::partsWorldCalc(this);
    }
  }
  else
  {
    eff2 = this->eff2_36C;
    if ( eff2 )
    {
      if ( this->est2_37C )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &this->ang_A0, eff2, this->est2_37C, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// SetObj08
// FO: 0x00269BE0 | RVA: 0x0026A7E0 | VA: 0x0066A7E0 | address: VERIFIED
// 1.1.0 FO: 0x00269E50 | RVA: 0x0026AA50 | VA: 0x0066AA50 | code: same
// called by: em25SetPoison, em2dSetPoison, em4e_fireEffect_185560
//======================================================================
cObj08 *SetObj08(cEm *pEm, cModelData *bin, uint32_t *tpl, Vec *pPos, Vec *pAng, uint32_t flag, ATK_INFO *pAtk)
{
  cObj08 *obj08;
  cObj08 *pObj2;
  Vec vec2;
  Vec vec3;

  obj08 = (cObj08 *)cManager_cObj_::create(&ObjMgr, 8);
  pObj2 = obj08;
  if ( !obj08 )
    return 0;
  obj08->id_100 = 8;
  if ( bin )
  {
    if ( !cModel::modelInit(obj08, bin, (uint32_t)tpl) )
      goto LABEL_4;
  }
  else
  {
    if ( !cModel::modelInit(
            obj08,
            (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
            (uint32_t)pG->pCore_48 + pG->pCore_48[9]) )
    {
LABEL_4:
      cObjMgr::destroy(&ObjMgr, pObj2);
      return 0;
    }
    pObj2->be_flag_4 &= ~2u;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  pObj2->pEm_358 = pEm;
  pObj2->pos_94 = *pPos;
  pObj2->pos_old_110 = *pPos;
  pObj2->ang_A0 = *pAng;
  pObj2->spd_344.x = 0.0;
  pObj2->spd_344.y = 0.0;
  pObj2->spd_344.z = 0.0;
  pObj2->gravity_350 = 0.0;
  pObj2->r_354 = 500.0;
  pObj2->timer_35C = -1.0;
  pObj2->be_flag_32C = 0;
  *(uint32_t *)&pObj2->blk_no_388 = 0xFFFFFFFF;
  pObj2->hit_type_38C = 0;
  if ( (flag & 0x80000000) != 0 )
    pObj2->be_flag_32C = 0x10;
  if ( (flag & 0x40000000) != 0 )
    pObj2->be_flag_32C |= 0x20u;
  pObj2->pAtk_360 = pAtk;
  pObj2->wep_id_364 = (uint16_t)flag;
  return pObj2;
}

