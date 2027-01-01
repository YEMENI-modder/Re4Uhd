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
void __cdecl SetObj08Spd(cObj08 *pObj, Vec *pSpd, float g, float r, int timer)
{
  float z; // eax
  float pObja; // [esp+8h] [ebp+8h]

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
void __cdecl SetObj08Est(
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
void __cdecl SetObj08Se(cObj08 *pObj, uint16_t blk_no, uint16_t call_no)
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
int __cdecl sub_269B10(int a1)
{
  int result; // eax

  result = a1;
  if ( a1 && (*(_DWORD *)(a1 + 4) & 0x201) == 1 && *(_BYTE *)(a1 + 0x100) == 8 )
    *(_DWORD *)(a1 + 0x32C) &= 0xFFFFFFCF;
  return result;
}

//======================================================================
// sub_269B50
// FO: 0x00268F50 | RVA: 0x00269B50 | VA: 0x00669B50 | address: VERIFIED
// 1.1.0 FO: 0x002691C0 | RVA: 0x00269DC0 | VA: 0x00669DC0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_269B50(_DWORD *a1, int a2, int a3)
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
//======================================================================
void __usercall obj08AddSpeed(cObj08 *pObj@<esi>)
{
  GLOBAL_WK *v1; // eax
  Vec dst; // [esp+4h] [ebp-10h] BYREF

  v1 = pG;
  pObj->spd_344.y = pObj->spd_344.y - pObj->gravity_350 * pG->deltaTime_70;
  PSVECScale(&pObj->spd_344, &dst, v1->deltaTime_70);
  PSVECAdd(&pObj->pos_94, &dst, &pObj->pos_94);
}

//======================================================================
// obj08ScrHitCk
// FO: 0x00269000 | RVA: 0x00269C00 | VA: 0x00669C00 | address: VERIFIED
// 1.1.0 FO: 0x00269270 | RVA: 0x00269E70 | VA: 0x00669E70 | code: same
// called by: cObj08::move
//======================================================================
BOOL __usercall obj08ScrHitCk@<eax>(cObj08 *pObj@<esi>)
{
  uint16_t blk_no_388; // cx
  cEm *pEm_358; // eax
  uint32_t eff3_370; // eax
  EST_ID est3_380; // cl
  EST_ID est2_37C; // cl
  uint32_t eff2_36C; // edx
  uint8_t id; // [esp+8h] [ebp-2Ch]
  float ida; // [esp+8h] [ebp-2Ch]
  float idb; // [esp+8h] [ebp-2Ch]
  float idc; // [esp+8h] [ebp-2Ch]
  float idd; // [esp+8h] [ebp-2Ch]
  Vec pCross; // [esp+Ch] [ebp-28h] BYREF
  Vec pNorm; // [esp+18h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+24h] [ebp-10h] BYREF

  if ( !cSatMgr::hitCheck(&EatMgr, &pObj->pos_old_110, &pObj->pos_94, &pCross, &pNorm, (SAT_TYPE)0, 0x4000u) )
    return 0;
  blk_no_388 = pObj->blk_no_388;
  if ( blk_no_388 != 0xFFFF )
  {
    pEm_358 = pObj->pEm_358;
    id = 0;
    if ( pEm_358 )
      id = pEm_358->id_100;
    SndCall(blk_no_388, pObj->call_no_38A, &pObj->pos_94, id, 0, 0);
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
      est2_37C = pObj->est2_37C;
      eff2_36C = pObj->eff2_36C;
      pAng.y = idd;
      pAng.z = 0.0;
      EstSet_0(0, 0xFFFFFFFF, &pCross, &pAng, eff2_36C, est2_37C, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else
  {
    eff3_370 = pObj->eff3_370;
    if ( eff3_370 )
    {
      if ( pObj->est3_380 )
      {
        est3_380 = pObj->est3_380;
        pAng.x = 0.0;
        pAng.y = pObj->ang_A0.y;
        pAng.z = 0.0;
        pCross.y = pCross.y + 10.0;
        EstSet_0(0, 0xFFFFFFFF, &pCross, &pAng, eff3_370, est3_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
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
//======================================================================
void __usercall obj08DmEstSet(cObj08 *pObj@<edi>, cEm *pEm@<esi>, Vec *pPos, YARARE_INFO *pAt)
{
  uint16_t x_low; // ax
  float z; // ecx
  int16_t parts_no_26; // ax
  cParts *PartsPtr; // eax
  float v8; // edx
  float y; // ecx
  double v10; // st7
  double v11; // st7
  double v12; // st7
  uint8_t id; // [esp+8h] [ebp-5Ch]
  float ida; // [esp+8h] [ebp-5Ch]
  Vec a2; // [esp+Ch] [ebp-58h] BYREF
  Vec src; // [esp+18h] [ebp-4Ch] BYREF
  Vec vec; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  x_low = LOWORD(pEm->target_offset0_388.x);
  if ( x_low != 0xFFFF )
  {
    z = pEm->yarare_344.cross_C.z;
    id = 0;
    if ( z != 0.0 )
      id = *(_BYTE *)(LODWORD(z) + 0x100);
    SndCall(x_low, HIWORD(pEm->target_offset0_388.x), &pEm->pos_94, id, 0, 0);
  }
  if ( LOBYTE(pEm->target_offset0_388.y) )
  {
    EstSet_0(
      pObj,
      0xFFFFFFFF,
      0,
      0,
      (unsigned int)pEm->yarare_344.nextInfo_30,
      (EST_ID)pEm->pFile2_384,
      ESP_CORE_FLAG_NONE,
      0,
      pObj,
      0);
  }
  else
  {
    parts_no_26 = pAt->parts_no_26;
    if ( parts_no_26 )
    {
      PartsPtr = cModel::getPartsPtr(pObj, parts_no_26 - 1);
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
    a2.x = 0.0;
    a2.y = GetXZAngle(&vec, pPos);
    a2.z = 0.0;
    RotMatrix(m, &a2);
    TransMatrix(m, &vec);
    src.x = 0.0;
    src.y = ida;
    src.z = pAt->radius_18 * 0.5;
    PSMTXMultVec(m, &src, &src);
    EstSet_0(
      0,
      0xFFFFFFFF,
      &src,
      &a2,
      (unsigned int)pEm->yarare_344.nextInfo_30,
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
//======================================================================
BOOL __thiscall obj08ToEmHitCk(cObj08 *pObj)
{
  BOOL result; // eax
  double r_354; // st7
  unsigned int v4; // ebx
  YARARE_INFO *yarare_4; // edi
  float v6; // [esp+14h] [ebp-D4h]
  float v7; // [esp+14h] [ebp-D4h]
  unsigned int v8; // [esp+14h] [ebp-D4h]
  float Distance3; // [esp+18h] [ebp-D0h]
  Vec a_b; // [esp+1Ch] [ebp-CCh] BYREF
  Vec ang; // [esp+28h] [ebp-C0h] BYREF
  Vec pBox; // [esp+34h] [ebp-B4h] BYREF
  TARGET_WK pTbl[10]; // [esp+94h] [ebp-54h] BYREF

  if ( (pObj->be_flag_32C & 0x10) == 0 || !pObj->wep_id_364 )
    return 0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  Distance3 = GetDistance3(&pObj->pos_94, &pObj->pos_old_110);
  if ( Distance3 >= 1.0 )
  {
    PSVECSubtract(&pObj->pos_94, &pObj->pos_old_110, &a_b);
    v6 = atan2f(Distance3, a_b.y);
    ang.x = -v6;
    v7 = atan2f(a_b.z, a_b.x);
    ang.y = v7;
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
  v8 = result;
  if ( result )
  {
    v4 = 0;
    do
    {
      yarare_4 = pTbl[v4].yarare_4;
      cDmgInfo::set_0(
        &pTbl[v4].em_0->m_DmgInfo_328,
        0,
        0xAu,
        pObj->wep_id_364,
        &pObj->pos_94,
        yarare_4->len_28,
        yarare_4);
      if ( pObj->eff4_374 )
      {
        if ( pObj->est4_384 )
          obj08DmEstSet((cObj08 *)pPL, (cEm *)pObj, &pObj->pos_old_110, yarare_4);
      }
      ++v4;
    }
    while ( v4 < v8 );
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
//======================================================================
BOOL __usercall obj08ToPlHitCk@<eax>(cObj08 *pObj@<eax>)
{
  ATK_INFO *pAtk_360; // eax
  int v4; // eax
  uint16_t blk_no_388; // cx
  cEm *pEm_358; // eax
  char id; // [esp+4h] [ebp-4h]
  uint8_t ida; // [esp+4h] [ebp-4h]

  if ( !pObj->pEm_358 )
    return 0;
  pAtk_360 = pObj->pAtk_360;
  if ( !pAtk_360 || (pObj->be_flag_32C & 0x20) == 0 )
    return 0;
  v4 = EmAtkHitCk(pAtk_360, &pObj->pos_94, &pObj->pos_old_110, 0);
  id = v4;
  if ( !v4 )
    return 0;
  if ( pObj->eff4_374 && pObj->est4_384 )
  {
    if ( (v4 & 1) != 0 )
    {
      obj08DmEstSet((cObj08 *)pPL, (cEm *)pObj, &pObj->pos_old_110, &pPL->yarare_344);
      LOBYTE(v4) = id;
    }
    if ( (v4 & 2) != 0 && pSUB )
    {
      obj08DmEstSet((cObj08 *)pSUB, (cEm *)pObj, &pObj->pos_old_110, &pSUB->yarare_344);
      pObj->be_flag_32C &= ~0x20u;
      return 1;
    }
  }
  else
  {
    blk_no_388 = pObj->blk_no_388;
    if ( blk_no_388 != 0xFFFF )
    {
      pEm_358 = pObj->pEm_358;
      ida = 0;
      if ( pEm_358 )
        ida = pEm_358->id_100;
      SndCall(blk_no_388, pObj->call_no_38A, &pObj->pos_94, ida, 0, 0);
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
//======================================================================
void __thiscall cObj08::move(cObj08 *this)
{
  uint32_t eff2_36C; // eax
  GLOBAL_WK *v3; // eax
  Vec b; // [esp+10h] [ebp-10h] BYREF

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
    v3 = pG;
    this->spd_344.y = this->spd_344.y - this->gravity_350 * pG->deltaTime_70;
    PSVECScale(&this->spd_344, &b, v3->deltaTime_70);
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
    eff2_36C = this->eff2_36C;
    if ( eff2_36C )
    {
      if ( this->est2_37C )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &this->ang_A0, eff2_36C, this->est2_37C, ESP_CORE_FLAG_NONE, 0, 0, 0);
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
cObj08 *__cdecl SetObj08(cEm *pEm, cModelData *bin, _DWORD *tpl, Vec *pPos, Vec *pAng, uint32_t flag, ATK_INFO *pAtk)
{
  cObj08 *v7; // eax
  cObj08 *v8; // esi
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v7 = (cObj08 *)cManager_cObj_::create(&ObjMgr, 8);
  v8 = v7;
  if ( !v7 )
    return 0;
  v7->id_100 = 8;
  if ( bin )
  {
    if ( !cModel::modelInit(v7, bin, (uint32_t)tpl) )
      goto LABEL_4;
  }
  else
  {
    if ( !cModel::modelInit(
            v7,
            (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
            (uint32_t)pG->pCore_48 + pG->pCore_48[9]) )
    {
LABEL_4:
      cObjMgr::destroy(&ObjMgr, v8);
      return 0;
    }
    v8->be_flag_4 &= ~2u;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  v8->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v8->LightInfo_164, 0, 1, &a4, &a5, 4u);
  v8->pEm_358 = pEm;
  v8->pos_94 = *pPos;
  v8->pos_old_110 = *pPos;
  v8->ang_A0 = *pAng;
  v8->spd_344.x = 0.0;
  v8->spd_344.y = 0.0;
  v8->spd_344.z = 0.0;
  v8->gravity_350 = 0.0;
  v8->r_354 = 500.0;
  v8->timer_35C = -1.0;
  v8->be_flag_32C = 0;
  *(_DWORD *)&v8->blk_no_388 = 0xFFFFFFFF;
  v8->hit_type_38C = 0;
  if ( (flag & 0x80000000) != 0 )
    v8->be_flag_32C = 0x10;
  if ( (flag & 0x40000000) != 0 )
    v8->be_flag_32C |= 0x20u;
  v8->pAtk_360 = pAtk;
  v8->wep_id_364 = (unsigned __int16)flag;
  return v8;
}

