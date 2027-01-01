// game/pl_npc.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 101 | FO 0x003537B0 .. 0x006FE190

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_727F7C = { -501.39999, 3200.0, 106.0 }; // idb | EXE VA 0x00B26524 (1.1.0: 0x00B27F7C) WEAK
Vec chasePosBck_1455 = { 400.0, 300.0, -400.0 }; // EXE VA 0x00B265E4 (1.1.0: 0x00B2803C) LIKELY
Vec chasePosFwd_1454 = { 400.0, 300.0, 200.0 }; // EXE VA 0x00B265F4 (1.1.0: 0x00B2804C) LIKELY
float width_1350 = 550.0; // weak | EXE VA 0x00C18280 (1.1.0: 0x00C1BA98) VERIFIED
float height_1351 = 300.0; // weak | EXE VA 0x00C18284 (1.1.0: 0x00C1BA9C) VERIFIED
float spd0_1501 = 1000.0; // weak | EXE VA 0x00C18288 (1.1.0: 0x00C1BAA0) VERIFIED
float spd1_1502 = 6000.0; // weak | EXE VA 0x00C1828C (1.1.0: 0x00C1BAA4) VERIFIED
Vec vdz0_1331 = { 1.0, 0.0, 0.0 }; // idb | EXE VA 0x00C18290 (1.1.0: 0x00C1BAA8) LIKELY
float distMin_1268 = 310.0; // weak | EXE VA 0x00C182BC (1.1.0: 0x00C1BAD4) VERIFIED
void (__thiscall *funcTbl_1255[3])(cSubChar *this) = { &cSubChar::moveFootwork, &cSubChar::moveMove, &cSubChar::moveBehind }; // weak | EXE VA 0x00C182C0 (1.1.0: 0x00C1BAD8) VERIFIED
void (__thiscall *NpcFuncTbl_1251[4])(cSubChar *this) = // EXE VA 0x00C18324 (1.1.0: 0x00C1BB3C) VERIFIED
{
  &cSubChar::moveCore,
  &cSubChar::moveDamage,
  &cSubChar::moveDie,
  &cSubChar::moveBull
}; // weak
float flt_81BB60 = 6.2831855; // weak | EXE VA 0x00C18348 (1.1.0: 0x00C1BB60) VERIFIED
float flt_81BB64 = 1.5707964; // weak | EXE VA 0x00C1834C (1.1.0: 0x00C1BB64) VERIFIED
float flt_81BB7C = 0.78539819; // weak | EXE VA 0x00C18364 (1.1.0: 0x00C1BB7C) VERIFIED
Vec normZ; // idb | EXE VA 0x00C76EB8 (1.1.0: 0x00C7A738) LIKELY
cDelay_float_ eyeDir; // EXE VA 0x00C76EC4 (1.1.0: 0x00C7A744) LIKELY
float flt_87A750; // weak | EXE VA 0x00C76ED0 (1.1.0: 0x00C7A750) VERIFIED
char sibukiTimer_1504; // weak | EXE VA 0x00C76ED9 (1.1.0: 0x00C7A759) VERIFIED
Vec m_PosOldWater_1505; // idb | EXE VA 0x00C76EDC (1.1.0: 0x00C7A75C) LIKELY
char hamonTimer_1503; // weak | EXE VA 0x00C76EEA (1.1.0: 0x00C7A76A) VERIFIED
char bbx_1509; // weak | EXE VA 0x00C76EEB (1.1.0: 0x00C7A76B) VERIFIED
float bul_1510; // weak | EXE VA 0x00C76EEC (1.1.0: 0x00C7A76C) VERIFIED
float flt_87A770; // weak | EXE VA 0x00C76EF0 (1.1.0: 0x00C7A770) VERIFIED
float flt_87A774; // weak | EXE VA 0x00C76EF4 (1.1.0: 0x00C7A774) VERIFIED
int dword_87A778; // weak | EXE VA 0x00C76EF8 (1.1.0: 0x00C7A778) VERIFIED
float flt_87A77C; // weak | EXE VA 0x00C76EFC (1.1.0: 0x00C7A77C) VERIFIED
float flt_87A780; // weak | EXE VA 0x00C76F00 (1.1.0: 0x00C7A780) VERIFIED
int dword_87A784; // weak | EXE VA 0x00C76F04 (1.1.0: 0x00C7A784) VERIFIED
float flt_87A788; // weak | EXE VA 0x00C76F08 (1.1.0: 0x00C7A788) VERIFIED
float flt_87A78C; // weak | EXE VA 0x00C76F0C (1.1.0: 0x00C7A78C) VERIFIED
int dword_87A790; // weak | EXE VA 0x00C76F10 (1.1.0: 0x00C7A790) VERIFIED
float flt_87A794; // weak | EXE VA 0x00C76F14 (1.1.0: 0x00C7A794) VERIFIED
int dword_87A798; // weak | EXE VA 0x00C76F18 (1.1.0: 0x00C7A798) VERIFIED
float eyetime_1518; // weak | EXE VA 0x00C76F1C (1.1.0: 0x00C7A79C) VERIFIED
float timer_1514; // idb | EXE VA 0x00C76F20 (1.1.0: 0x00C7A7A0) LIKELY
int dword_87A7A4; // weak | EXE VA 0x00C76F24 (1.1.0: 0x00C7A7A4) VERIFIED
float flt_87A7A8; // weak | EXE VA 0x00C76F28 (1.1.0: 0x00C7A7A8) VERIFIED
int dword_87A7AC; // weak | EXE VA 0x00C76F2C (1.1.0: 0x00C7A7AC) VERIFIED
char delayMove_1457; // weak | EXE VA 0x00C76F30 (1.1.0: 0x00C7A7B0) VERIFIED

//======================================================================
// cSubChar::isNeedFall_mb
// FO: 0x003537B0 | RVA: 0x003543B0 | VA: 0x007543B0 | address: VERIFIED
// 1.1.0 FO: 0x003546E0 | RVA: 0x003552E0 | VA: 0x007552E0 | code: same
// called by: cSubChar::actionCheck
//======================================================================
bool __thiscall cSubChar::isNeedFall_mb(cSubChar *this)
{
  return this->pos_94.y - 1000.0 > pPL->pos_94.y;
}

//======================================================================
// cSubChar::mot_ck
// FO: 0x003537E0 | RVA: 0x003543E0 | VA: 0x007543E0 | address: VERIFIED
// 1.1.0 FO: 0x00354710 | RVA: 0x00355310 | VA: 0x00755310 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cSubChar::mot_ck(cSubChar *this)
{
  return this->hp_324 >= 0x190;
}

//======================================================================
// cSubChar::readyOkCheck
// FO: 0x00353800 | RVA: 0x00354400 | VA: 0x00754400 | address: VERIFIED
// 1.1.0 FO: 0x00354730 | RVA: 0x00355330 | VA: 0x00755330 | code: same
// called by: cSubChar::actCheck
//======================================================================
bool __thiscall cSubChar::readyOkCheck(cSubChar *this)
{
  return (this->plStat_46C & 0x10) != 0
      && GetDistance_0(&pPL->pos_94, &this->pos_94) <= 302500.0
      && cSatMgr::hitCheck(
           &SatMgr,
           &pPL->childParts_F4->cEm::cModel::world_70,
           &this->childParts_F4->cEm::cModel::world_70,
           0,
           0,
           (SAT_TYPE)0,
           0) == 0;
}

//======================================================================
// cSubChar::getScrActionPoint
// FO: 0x00353890 | RVA: 0x00354490 | VA: 0x00754490 | address: VERIFIED
// 1.1.0 FO: 0x003547C0 | RVA: 0x003553C0 | VA: 0x007553C0 | code: same
// called by: cSubChar::moveFance
//======================================================================
bool __thiscall cSubChar::getScrActionPoint(cSubChar *this, Vec *initPos, Vec *initAng, uint32_t actAttr)
{
  uint32_t v5; // eax
  uint32_t v6; // eax
  float y; // edx
  float z; // eax
  float v10; // [esp+10h] [ebp-38h]
  Vec b; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec a; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec ab; // [esp+38h] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = 400.0;
  a.z = 0.0;
  PSVECAdd(&a, &this->pos_94, &a);
  ab.x = 0.0;
  ab.y = 400.0;
  ab.z = 1000.0;
  PSMTXMultVec(this->mat_C, &ab, &ab);
  v5 = cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, &src, (SAT_TYPE)0, 0);
  if ( (v5 & 0x1000000) == 0 )
    return 0;
  if ( (v5 & actAttr) == 0 )
    return 0;
  PSVECScale(&src, &ab, -1000.0);
  PSVECAdd(&ab, &this->pos_94, &ab);
  ab.y = ab.y + 400.0;
  v6 = cSatMgr::hitCheck(&SatMgr, &a, &ab, &b, &src, (SAT_TYPE)0, 0);
  if ( (v6 & 0x1000000) == 0 || (v6 & actAttr) == 0 )
    return 0;
  PSVECScale(&src, &ab, 300.0);
  PSVECAdd(&ab, &b, &ab);
  ab.y = this->pos_94.y;
  y = ab.y;
  z = ab.z;
  initPos->x = ab.x;
  initPos->y = y;
  initPos->z = z;
  initAng->z = 0.0;
  initAng->x = 0.0;
  v10 = atan2f(-src.z, -src.x);
  initAng->y = v10;
  return 1;
}

//======================================================================
// cSubChar::sideTune
// FO: 0x00353A90 | RVA: 0x00354690 | VA: 0x00754690 | address: VERIFIED
// 1.1.0 FO: 0x003549C0 | RVA: 0x003555C0 | VA: 0x007555C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::sideTune(cSubChar *this, Vec *pos0, Vec *ang0)
{
  Vec a2; // [esp+0h] [ebp-1Ch] BYREF
  Vec a3; // [esp+Ch] [ebp-10h] BYREF

  a2.x = 0.0;
  a2.y = 1000.0;
  a2.z = 0.0;
  a3.x = 300.0;
  a3.y = 1000.0;
  a3.z = 0.0;
  RotVector(&a3, ang0, &a3);
  cSatMgr::hitCheck2(&SatMgr, &a2, &a3, 0, 0, 0, 0);
}

//======================================================================
// cSubChar::moveFance
// FO: 0x00353B20 | RVA: 0x00354720 | VA: 0x00754720 | address: VERIFIED
// 1.1.0 FO: 0x00354A50 | RVA: 0x00355650 | VA: 0x00755650 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveFance(cSubChar *this)
{
  cSubChar *pEm_408; // ecx
  float x; // edx
  float y; // eax
  float z; // ecx
  cSubChar *v6; // eax
  cSubChar *v7; // edi
  Vec pos0; // [esp+14h] [ebp-1Ch] BYREF
  Vec ang0; // [esp+20h] [ebp-10h] BYREF

  pEm_408 = this->pEm_408;
  if ( !pEm_408->r_no_2_FE )
  {
    if ( pEm_408->r_no_3_FF )
    {
      x = this->pos_94.x;
      ang0.x = 0.0;
      y = this->pos_94.y;
      z = this->pos_94.z;
      ang0.y = this->fWork0_564;
      pos0.x = x;
      ang0.z = 0.0;
      pos0.y = y;
      pos0.z = z;
    }
    else if ( !cSubChar::getScrActionPoint(this, &pos0, &ang0, 0x20u) )
    {
LABEL_11:
      *(_DWORD *)&this->r_no_0_FC = 0;
      return;
    }
    cMotBase::set_0(&this->m_MotBase_5D4, this, &pos0, &ang0, 0xAu);
    v6 = this->pEm_408;
    MotionSetCore(
      v6,
      &v6->Motion_1D8,
      (uint16_t *)((char *)v6->pFile_380 + *((_DWORD *)v6->pFile_380 + 0x2F)),
      (uint16_t *)((char *)v6->pFile_380 + *((_DWORD *)v6->pFile_380 + 0x6A)),
      7u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    this->pEm_408->atari_2B4.m_flag_1A &= ~0x100u;
    cAtariInfo::setPriority(&this->atari_2B4, PRI_LV2);
    cDmgInfo::set(&this->pEm_408->m_DmgInfo_328, 0, 0x80u);
    v7 = this->pEm_408;
    RotMatrix(v7->l_mat_3C, &v7->ang_A0);
    TransMatrix(v7->l_mat_3C, &v7->pos_94);
    ScaleMatrix(v7->l_mat_3C, &v7->scale_AC);
    PSMTXCopy(v7->l_mat_3C, v7->mat_C);
    this->pEm_408->r_no_2_FE = 1;
LABEL_9:
    pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
    if ( !cModel::motionMove(this->pEm_408) )
      return;
    this->pEm_408->atari_2B4.m_flag_1A |= 0x100u;
    cAtariInfo::setPriority(&this->atari_2B4, PRI_NORMAL);
    cDmgInfo::clear(&this->pEm_408->m_DmgInfo_328);
    goto LABEL_11;
  }
  if ( pEm_408->r_no_2_FE == 1 )
    goto LABEL_9;
}

//======================================================================
// cSubChar::landCheck
// FO: 0x00353D60 | RVA: 0x00354960 | VA: 0x00754960 | address: VERIFIED
// 1.1.0 FO: 0x00354C90 | RVA: 0x00355890 | VA: 0x00755890 | code: same
// called by: cSubChar::moveAction, cSubChar::moveDamage
//======================================================================
BOOL __thiscall cSubChar::landCheck(cSubChar *this)
{
  Vec *p_pos_94; // esi
  Vec pNorm; // [esp+8h] [ebp-28h] BYREF
  Vec pCross; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = 2000.0;
  p_pos_94 = &this->pos_94;
  a.z = 0.0;
  PSVECAdd(&a, &this->pos_94, &a);
  if ( !cSatMgr::hitCheck(&SatMgr, &a, p_pos_94, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    return 0;
  this->pos_94.y = pCross.y;
  return 1;
}

//======================================================================
// pl_fall_ok
// FO: 0x00353E20 | RVA: 0x00354A20 | VA: 0x00754A20 | address: VERIFIED
// 1.1.0 FO: 0x00354D50 | RVA: 0x00355950 | VA: 0x00755950 | code: same
// address taken by: cSubChar::moveFall
//======================================================================
void __cdecl pl_fall_ok(cPlayer *pEm)
{
  _DWORD *pFile_380; // eax
  int r_no_1_FD; // ecx

  pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  r_no_1_FD = pEm->r_no_1_FD;
  pEm->pFile_380 = pFile_380;
  if ( r_no_1_FD )
  {
    if ( r_no_1_FD != 1 )
    {
LABEL_3:
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x41]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x6B]),
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    pEm->r_no_1_FD = 1;
  }
  if ( !cModel::motionMove(pEm) )
    goto LABEL_3;
  cPlWep::setTrans(pEm->Wep_7D8, 1, 0);
  cPlayer::endAction(pEm, 0);
  EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// cSubChar::getJumpAdjY
// FO: 0x00353F10 | RVA: 0x00354B10 | VA: 0x00754B10 | address: VERIFIED
// 1.1.0 FO: 0x00354E40 | RVA: 0x00355A40 | VA: 0x00755A40 | code: same
// called by: cSubChar::moveAction
//======================================================================
float __thiscall cSubChar::getJumpAdjY(cSubChar *this)
{
  double v2; // st7
  double v3; // st6
  float v5; // [esp+10h] [ebp-14h]
  Vec a; // [esp+14h] [ebp-10h] BYREF

  a.x = -this->satNorm_480.x;
  a.y = this->satNorm_480.y;
  a.z = -this->satNorm_480.z;
  PSVECScale(&a, &a, 3800.0);
  PSVECAdd(&a, &this->satCross_474, &a);
  a.y = a.y + 1500.0;
  v5 = cSatMgr::getFloor(&SatMgr, &a, 0, 600.0, 100000.0, 0) - this->pos_94.y;
  v2 = 0.0;
  v3 = v5;
  if ( v5 < 0.0 )
    v5 = -v3;
  if ( v5 <= 1500.0 )
    return v3;
  return v2;
}

//======================================================================
// cSubChar::jumpAdjust
// FO: 0x00354030 | RVA: 0x00354C30 | VA: 0x00754C30 | address: VERIFIED
// 1.1.0 FO: 0x00354F60 | RVA: 0x00355B60 | VA: 0x00755B60 | code: same
// called by: cSubChar::moveAction
//======================================================================
void __thiscall cSubChar::jumpAdjust(cSubChar *this)
{
  Vec src; // [esp+8h] [ebp-1Ch] BYREF
  Vec b; // [esp+14h] [ebp-10h] BYREF

  b.x = 300.0;
  b.y = 300.0;
  b.z = 0.0;
  PSMTXMultVec(this->mat_C, &b, &b);
  src.x = 300.0;
  src.y = 300.0;
  src.z = 800.0;
  PSMTXMultVec(this->mat_C, &src, &src);
  if ( (cSatMgr::hitCheck2(&SatMgr, &b, &src, 0, 0, 0, 0) & 0x80000) == 0 )
  {
    b.x = -35.0;
    b.y = 0.0;
    b.z = 0.0;
    PSMTXMultVecSR(this->mat_C, &b, &b);
    PSVECAdd(&this->pos_94, &b, &this->pos_94);
  }
  b.x = -300.0;
  b.y = 300.0;
  b.z = 0.0;
  PSMTXMultVec(this->mat_C, &b, &b);
  src.x = -300.0;
  src.y = 300.0;
  src.z = 800.0;
  PSMTXMultVec(this->mat_C, &src, &src);
  if ( (cSatMgr::hitCheck2(&SatMgr, &b, &src, 0, 0, 0, 0) & 0x80000) == 0 )
  {
    b.x = 35.0;
    b.y = 0.0;
    b.z = 0.0;
    PSMTXMultVecSR(this->mat_C, &b, &b);
    PSVECAdd(&this->pos_94, &b, &this->pos_94);
  }
}

//======================================================================
// cSubChar::moveBack
// FO: 0x003541F0 | RVA: 0x00354DF0 | VA: 0x00754DF0 | address: VERIFIED
// 1.1.0 FO: 0x00355120 | RVA: 0x00355D20 | VA: 0x00755D20 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveBack(cSubChar *this)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx

  switch ( this->r_no_2_FE )
  {
    case 0u:
      if ( this->hp_324 < 0x190 )
        cModel::motionSet(
          this,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x73)),
          8u,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
      else
        cModel::motionSet(
          this,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x17)),
          8u,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
      *(_WORD *)&this->r_no_2_FE = 1;
      goto LABEL_6;
    case 1u:
LABEL_6:
      cModel::motionMove(this);
      if ( ++this->r_no_3_FF > 0x1Eu )
        this->r_no_2_FE = 2;
      this->ang_A0.y = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 0.31415927) + this->ang_A0.y;
      break;
    case 2u:
      pFile_380 = this->pEm_408->pFile_380;
      if ( this->hp_324 < 0x190 )
        v3 = pFile_380[0x71];
      else
        v3 = pFile_380[0x15];
      cModel::motionSet(this, (uint16_t *)((char *)pFile_380 + v3), 8u, 0, (MOTION_FLAGS_mb)1u, 0);
      this->r_no_2_FE = 3;
      break;
    case 3u:
      cModel::motionMove(this);
      break;
    default:
      break;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) == 0 )
    *(_DWORD *)&this->r_no_0_FC = 0;
}

//======================================================================
// cSubChar::moveAux
// FO: 0x00354380 | RVA: 0x00354F80 | VA: 0x00754F80 | address: VERIFIED
// 1.1.0 FO: 0x003552B0 | RVA: 0x00355EB0 | VA: 0x00755EB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveAux(cSubChar *this)
{
  this->auxMoveFn_5AC(this);
}

//======================================================================
// cSubChar::checkArriveHide
// FO: 0x00354390 | RVA: 0x00354F90 | VA: 0x00754F90 | address: VERIFIED
// 1.1.0 FO: 0x003552C0 | RVA: 0x00355EC0 | VA: 0x00755EC0 | code: same
// called by: cSubChar::moveHide
//======================================================================
bool __thiscall cSubChar::checkArriveHide(cSubChar *this, Vec *vec1)
{
  Vec *p_pos_94; // edi
  float y; // eax
  float z; // ecx
  float v7; // [esp+8h] [ebp-38h]
  Vec pCross; // [esp+Ch] [ebp-34h] BYREF
  Vec ang; // [esp+18h] [ebp-28h] BYREF
  Vec b; // [esp+24h] [ebp-1Ch] BYREF
  Vec a; // [esp+30h] [ebp-10h] BYREF

  a.x = this->pos_94.x;
  p_pos_94 = &this->pos_94;
  a.y = this->m_VecWork0_588.y;
  a.z = this->pos_94.z;
  if ( (cSatMgr::hitCheck(&SatMgr, &a, vec1, &pCross, &normZ, (SAT_TYPE)0, 0) & 8) == 0 )
    return 0;
  v7 = atan2f(-normZ.z, -normZ.x);
  this->fWork0_564 = v7;
  ang.x = 0.0;
  ang.z = 0.0;
  ang.y = v7;
  a.x = 300.0;
  a.y = 0.0;
  a.z = 0.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, p_pos_94, &a);
  b.x = 0.0;
  b.y = 0.0;
  b.z = 500.0;
  RotVector(&b, &ang, &b);
  PSVECAdd(&a, &b, &b);
  b.y = this->m_VecWork0_588.y;
  a.y = b.y;
  if ( (cSatMgr::hitCheck2(&SatMgr, &a, &b, 0, 0, 0, 0) & 8) == 0 )
    return 0;
  a.x = -300.0;
  a.y = 0.0;
  a.z = 0.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, p_pos_94, &a);
  b.x = 0.0;
  b.y = 0.0;
  b.z = 500.0;
  RotVector(&b, &ang, &b);
  PSVECAdd(&a, &b, &b);
  b.y = this->m_VecWork0_588.y;
  a.y = b.y;
  if ( (cSatMgr::hitCheck2(&SatMgr, &a, &b, 0, 0, 0, 0) & 8) == 0 )
    return 0;
  y = pCross.y;
  z = pCross.z;
  this->m_VecWork0_588.x = pCross.x;
  this->m_VecWork0_588.y = y;
  this->m_VecWork0_588.z = z;
  return 1;
}

//======================================================================
// cSubChar::moveLadderWait
// FO: 0x00354600 | RVA: 0x00355200 | VA: 0x00755200 | address: VERIFIED
// 1.1.0 FO: 0x00355530 | RVA: 0x00356130 | VA: 0x00756130 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveLadderWait(cSubChar *this)
{
  bool v2; // cc
  cSubChar *pEm_408; // eax
  _DWORD *pFile_380; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  if ( this->r_no_2_FE )
  {
    if ( (unsigned int)this->r_no_2_FE - 1 <= 1 )
      cModel::motionMove(this);
  }
  else
  {
    v2 = this->hp_324 < 0x190;
    pEm_408 = this->pEm_408;
    pFile_380 = pEm_408->pFile_380;
    start_seq_frame = 0.0;
    if ( v2 )
    {
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x71]),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      this->r_no_2_FE = 1;
    }
    else
    {
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      this->r_no_2_FE = 2;
    }
  }
  if ( !cSatMgr::hitCheck(
          &SatMgr,
          &this->childParts_F4->cEm::cModel::world_70,
          &pPL->childParts_F4->cEm::cModel::world_70,
          0,
          0,
          (SAT_TYPE)0,
          0)
    && !cSatMgr::hitCheck(
          &SatMgr,
          &pPL->childParts_F4->cEm::cModel::world_70,
          &this->childParts_F4->cEm::cModel::world_70,
          0,
          0,
          (SAT_TYPE)0,
          0) )
  {
    *(_DWORD *)&this->r_no_0_FC = 0;
  }
}

//======================================================================
// cSubChar::moveWindowWait
// FO: 0x00354720 | RVA: 0x00355320 | VA: 0x00755320 | address: VERIFIED
// 1.1.0 FO: 0x00355650 | RVA: 0x00356250 | VA: 0x00756250 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveWindowWait(cSubChar *this)
{
  bool v2; // cc
  cSubChar *pEm_408; // eax
  _DWORD *pFile_380; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  if ( this->r_no_2_FE )
  {
    if ( (unsigned int)this->r_no_2_FE - 1 <= 1 )
      cModel::motionMove(this);
  }
  else
  {
    v2 = this->hp_324 < 0x190;
    pEm_408 = this->pEm_408;
    pFile_380 = pEm_408->pFile_380;
    start_seq_frame = 0.0;
    if ( v2 )
    {
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x71]),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      this->r_no_2_FE = 1;
    }
    else
    {
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      this->r_no_2_FE = 2;
    }
    this->fWork1_568 = 0.0;
  }
  if ( pG->curRoomId_4FAC != 0x11C || (this->fWork1_568 = pG->deltaTime_70 + this->fWork1_568, this->fWork1_568 >= 60.0) )
  {
    if ( !cSatMgr::hitCheck(
            &SatMgr,
            &this->childParts_F4->cEm::cModel::world_70,
            &pPL->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            (SAT_TYPE)0,
            0)
      && !cSatMgr::hitCheck(
            &SatMgr,
            &pPL->childParts_F4->cEm::cModel::world_70,
            &this->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            (SAT_TYPE)0,
            0) )
    {
      *(_DWORD *)&this->r_no_0_FC = 0;
    }
  }
}

//======================================================================
// cSubChar::checkSatAttr
// FO: 0x00354890 | RVA: 0x00355490 | VA: 0x00755490 | address: VERIFIED
// 1.1.0 FO: 0x003557C0 | RVA: 0x003563C0 | VA: 0x007563C0 | code: same
// called by: cSubChar::moveFallWait
//======================================================================
uint32_t __thiscall cSubChar::checkSatAttr(cSubChar *this, float length)
{
  float y; // edx
  float x; // ecx
  float z; // ecx
  Vec a2; // [esp+0h] [ebp-1Ch] BYREF
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  y = this->pos_94.y;
  x = this->pos_94.x;
  a2.y = y;
  a2.x = x;
  z = this->pos_94.z;
  a2.y = y + 300.0;
  a2.z = z;
  src.x = 0.0;
  src.y = 300.0;
  src.z = length;
  PSMTXMultVec(this->mat_C, &src, &src);
  return cSatMgr::hitCheck2(&SatMgr, &a2, &src, 0, 0, 0, 0);
}

//======================================================================
// cSubChar::getAdjustX
// FO: 0x00354940 | RVA: 0x00355540 | VA: 0x00755540 | address: VERIFIED
// 1.1.0 FO: 0x00355870 | RVA: 0x00356470 | VA: 0x00756470 | code: same
// called by: cSubChar::moveHide
//======================================================================
float __thiscall cSubChar::getAdjustX(cSubChar *this, uint32_t attr)
{
  cSubChar *pEm_408; // edx
  float x; // edi
  float y; // ebx
  cSubChar *v6; // eax
  int i; // esi
  int v8; // esi
  float z; // [esp+10h] [ebp-3Ch]
  Vec v12; // [esp+14h] [ebp-38h]
  Vec b; // [esp+24h] [ebp-28h] BYREF
  Vec a; // [esp+30h] [ebp-1Ch] BYREF
  Vec ab; // [esp+3Ch] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = height_1351;
  pEm_408 = this->pEm_408;
  a.z = 0.0;
  PSMTXMultVec(pEm_408->mat_C, &a, &a);
  ab.x = 0.0;
  x = a.x;
  y = a.y;
  ab.y = height_1351;
  z = a.z;
  ab.z = 1000.0;
  PSMTXMultVec(this->pEm_408->mat_C, &ab, &ab);
  v12 = ab;
  v6 = this->pEm_408;
  b.x = width_1350 / 10.0;
  b.y = 0.0;
  b.z = 0.0;
  PSMTXMultVecSR(v6->mat_C, &b, &b);
  for ( i = 1; i <= 0xA; ++i )
  {
    if ( (cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0) & attr) == 0 )
      return width_1350 - (double)i * width_1350 / 10.0;
    PSVECAdd(&a, &b, &a);
    PSVECAdd(&ab, &b, &ab);
  }
  a.z = z;
  a.x = x;
  a.y = y;
  ab = v12;
  v8 = 1;
  while ( (cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0) & attr) != 0 )
  {
    PSVECSubtract(&a, &b, &a);
    PSVECSubtract(&ab, &b, &ab);
    if ( ++v8 > 0xA )
      return 0.0;
  }
  return -width_1350 - (double)v8 * -width_1350 / 10.0;
}
// 81BA98: using guessed type float width_1350;
// 81BA9C: using guessed type float height_1351;

//======================================================================
// cSubChar::moveBull
// FO: 0x00354BB0 | RVA: 0x003557B0 | VA: 0x007557B0 | address: VERIFIED
// 1.1.0 FO: 0x00355AE0 | RVA: 0x003566E0 | VA: 0x007566E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveBull(cSubChar *this)
{
  this->auxMoveFn_5AC(this);
}

//======================================================================
// cSubChar::moveDijection
// FO: 0x00354BC0 | RVA: 0x003557C0 | VA: 0x007557C0 | address: VERIFIED
// 1.1.0 FO: 0x00355AF0 | RVA: 0x003566F0 | VA: 0x007566F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveDijection(cSubChar *this)
{
  switch ( this->r_no_1_FD )
  {
    case 0u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x46)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->r_no_1_FD = 1;
      break;
    case 1u:
      if ( cModel::motionMove(this) )
        this->r_no_1_FD = 2;
      break;
    case 2u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x47)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->r_no_2_FE = 3;
      break;
    case 3u:
      cModel::motionMove(this);
      break;
    default:
      return;
  }
}

//======================================================================
// cSubChar::movePos
// FO: 0x00354CB0 | RVA: 0x003558B0 | VA: 0x007558B0 | address: VERIFIED
// 1.1.0 FO: 0x00355BE0 | RVA: 0x003567E0 | VA: 0x007567E0 | code: same
// called by: cSubChar::moveMove
//======================================================================
void __thiscall cSubChar::movePos(cSubChar *this, Vec *toPos, float spd)
{
  Vec *p_pos_94; // esi
  float v4; // [esp+Ch] [ebp-20h]
  Vec ang; // [esp+10h] [ebp-1Ch] BYREF
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  p_pos_94 = &this->pos_94;
  v4 = Muku(&this->pos_94, toPos, 0.0, 3.1415927);
  b.x = 0.0;
  b.y = 0.0;
  b.z = spd;
  ang.x = 0.0;
  ang.y = v4;
  ang.z = 0.0;
  RotVector(&b, &ang, &b);
  PSVECAdd_0(p_pos_94, &b, p_pos_94);
}

//======================================================================
// cSubChar::neckInit
// FO: 0x00354D50 | RVA: 0x00355950 | VA: 0x00755950 | address: VERIFIED
// 1.1.0 FO: 0x00355C80 | RVA: 0x00356880 | VA: 0x00756880 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::neckInit(cSubChar *this)
{
  this->m_NeckTimer_40C = 0.0;
  this->m_NeckVec_410.x = 0.0;
  this->m_NeckVec_410.y = 0.0;
  this->m_NeckVec_410.z = 0.0;
}

//======================================================================
// cSubChar::neckSet
// FO: 0x00354D80 | RVA: 0x00355980 | VA: 0x00755980 | address: VERIFIED
// 1.1.0 FO: 0x00355CB0 | RVA: 0x003568B0 | VA: 0x007568B0 | code: same
// called by: cSubChar::moveFootwork
//======================================================================
void __thiscall cSubChar::neckSet(cSubChar *this, Vec *pos)
{
  this->m_NeckTgt_41C = *pos;
  this->m_NeckTimer_40C = 1.0;
}

//======================================================================
// cSubChar::plDownCheck
// FO: 0x00354DC0 | RVA: 0x003559C0 | VA: 0x007559C0 | address: VERIFIED
// 1.1.0 FO: 0x00355CF0 | RVA: 0x003568F0 | VA: 0x007568F0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cSubChar::plDownCheck(cSubChar *this)
{
  return (this->plStat_46C & 0x8000) != 0;
}

//======================================================================
// cSubChar::fanceCheck
// FO: 0x00354DD0 | RVA: 0x003559D0 | VA: 0x007559D0 | address: VERIFIED
// 1.1.0 FO: 0x00355D00 | RVA: 0x00356900 | VA: 0x00756900 | code: same
// called by: cSubChar::actCheck
//======================================================================
BOOL __thiscall cSubChar::fanceCheck(cSubChar *this)
{
  cSubChar *pEm_408; // edx
  cSubChar *v3; // edx
  cSubChar *v5; // eax
  double v6; // st7
  float v7; // [esp+8h] [ebp-38h]
  float v8; // [esp+8h] [ebp-38h]
  Vec src; // [esp+Ch] [ebp-34h] BYREF
  Vec b; // [esp+18h] [ebp-28h] BYREF
  Vec dst; // [esp+24h] [ebp-1Ch] BYREF
  Vec a; // [esp+30h] [ebp-10h] BYREF

  a.x = 0.0;
  pEm_408 = this->pEm_408;
  a.y = 400.0;
  a.z = -300.0;
  PSMTXMultVec(pEm_408->mat_C, &a, &a);
  v3 = this->pEm_408;
  dst.x = 0.0;
  dst.y = 400.0;
  dst.z = 600.0;
  PSMTXMultVec(v3->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &a, &dst, &b, &src, (SAT_TYPE)0, 0) & 0x20) == 0 )
    return 0;
  v5 = this->pEm_408;
  a.x = 400.0;
  a.y = 300.0;
  a.z = 1000.0;
  dst.x = -400.0;
  dst.y = 300.0;
  dst.z = 1000.0;
  PSMTXMultVec(v5->mat_C, &a, &a);
  PSMTXMultVec(this->pEm_408->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &a, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  PSVECScale(&src, &a, -1500.0);
  PSVECAdd(&a, &b, &a);
  dst.x = a.x;
  dst.y = a.y - 10000.0;
  dst.z = a.z;
  cSatMgr::hitCheck(&SatMgr, &a, &dst, &b, 0, (SAT_TYPE)0, 0);
  v7 = b.y - this->pos_94.y;
  v6 = v7;
  if ( v7 < 0.0 )
    v6 = -v6;
  v8 = v6;
  return v8 <= 300.0;
}

//======================================================================
// cSubChar::fallLadderCheck
// FO: 0x00355010 | RVA: 0x00355C10 | VA: 0x00755C10 | address: VERIFIED
// 1.1.0 FO: 0x00355F40 | RVA: 0x00356B40 | VA: 0x00756B40 | code: same
// called by: cSubChar::actCheck
//======================================================================
BOOL __thiscall cSubChar::fallLadderCheck(cSubChar *this)
{
  BOOL result; // eax
  Vec a_b; // [esp+4h] [ebp-10h] BYREF

  result = 0;
  if ( SubLadderClimbCk2(this) )
  {
    PSVECSubtract(&this->distPos_450, &this->pos_94, &a_b);
    if ( VecElevation(&a_b) >= 0.7853981852531433 )
      return 1;
  }
  return result;
}

//======================================================================
// catchOn
// FO: 0x003550B0 | RVA: 0x00355CB0 | VA: 0x00755CB0 | address: VERIFIED
// 1.1.0 FO: 0x00355FE0 | RVA: 0x00356BE0 | VA: 0x00756BE0 | code: same
// address taken by: cSubChar::moveFallWait
//======================================================================
void __cdecl catchOn()
{
  cSubChar *esi1; // esi
  double v1; // st7
  bool v2; // c0
  float x; // eax
  float z; // edx
  double y; // st6
  double v6; // st6
  double v7; // st6
  float v8; // [esp+4h] [ebp-20h]
  float v9; // [esp+4h] [ebp-20h]
  float m_PlActAngY_5A8; // [esp+4h] [ebp-20h]
  Vec newAng; // [esp+8h] [ebp-1Ch] BYREF
  Vec v0; // [esp+14h] [ebp-10h] BYREF

  esi1 = pSUB;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  cDmgInfo::set(&esi1->m_DmgInfo_328, 0, 0x80u);
  v1 = 0.0;
  v2 = esi1->m_PlActTime_5C4 > 0.0;
  *(_DWORD *)&esi1->r_no_0_FC = 0x900;
  if ( v2 )
  {
    x = esi1->m_PlActPos_59C.x;
    z = esi1->m_PlActPos_59C.z;
    v0.y = esi1->pos_94.y;
    y = esi1->pos_94.y;
    v0.x = x;
    v6 = y - esi1->m_PlActPos_59C.y;
    v0.z = z;
    v8 = v6;
    v7 = v8;
    if ( v8 < 0.0 )
      v7 = -v7;
    v9 = v7;
    if ( v9 < 300.0 )
    {
      if ( GetDistance_0(&v0, &esi1->pos_94) < 25000000.0 )
      {
        m_PlActAngY_5A8 = esi1->m_PlActAngY_5A8;
        cModel::setPos(esi1, &esi1->m_PlActPos_59C);
        newAng.x = 0.0;
        newAng.y = m_PlActAngY_5A8;
        newAng.z = 0.0;
        cModel::setAng(esi1, &newAng);
      }
      v1 = 0.0;
    }
    esi1->m_PlActTime_5C4 = v1;
  }
  else
  {
    esi1->m_PlActTime_5C4 = 0.0;
  }
}

//======================================================================
// cSubChar::ladder2Check
// FO: 0x00355230 | RVA: 0x00355E30 | VA: 0x00755E30 | address: VERIFIED
// 1.1.0 FO: 0x00356160 | RVA: 0x00356D60 | VA: 0x00756D60 | code: same
// called by: cSubChar::actCheck
//======================================================================
BOOL __thiscall cSubChar::ladder2Check(cSubChar *this)
{
  double v3; // st7
  int v4; // eax
  float ladder_ang; // [esp+4h] [ebp-28h] BYREF
  float v6; // [esp+8h] [ebp-24h]
  int8_t ladder_height; // [esp+Fh] [ebp-1Dh] BYREF
  Vec ladder_pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+1Ch] [ebp-10h] BYREF

  if ( !SceAtCheckLadder(this, &ladder_pos, &ladder_ang, &ladder_height) )
    return 0;
  v6 = this->distPos_450.y - this->pos_94.y;
  v3 = v6;
  if ( v6 < 0.0 )
    v3 = -v3;
  v6 = v3;
  if ( v6 < 1000.0 || !pPL->r_no_0_FC && pPL->r_no_1_FD == 0x10 )
    return 0;
  v6 = ladder_ang;
  cModel::setPos(this, &ladder_pos);
  newAng.x = 0.0;
  newAng.y = v6;
  newAng.z = 0.0;
  cModel::setAng(this, &newAng);
  v4 = ladder_height;
  this->m_Work0_574 = ladder_height <= 0;
  this->m_Work1_578 = abs32(v4) - 2;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  cDmgInfo::set(&this->m_DmgInfo_328, 0, 0x80u);
  return 1;
}

//======================================================================
// cSubChar::getCliffHeight
// FO: 0x00355380 | RVA: 0x00355F80 | VA: 0x00755F80 | address: VERIFIED
// 1.1.0 FO: 0x003562B0 | RVA: 0x00356EB0 | VA: 0x00756EB0 | code: same
// called by: cSubChar::actionCheck
//======================================================================
float __thiscall cSubChar::getCliffHeight(cSubChar *this, float dy)
{
  double v3; // st7
  float Floor; // [esp+10h] [ebp-20h]
  float v6; // [esp+10h] [ebp-20h]
  Vec ang; // [esp+14h] [ebp-1Ch] BYREF
  Vec b; // [esp+20h] [ebp-10h] BYREF

  b.x = 0.0;
  b.y = 300.0;
  b.z = 1000.0;
  ang.x = 0.0;
  ang.y = dy;
  ang.z = 0.0;
  RotVector(&b, &ang, &b);
  PSVECAdd(&this->pos_94, &b, &b);
  Floor = cSatMgr::getFloor(&SatMgr, &b, 0, 600.0, 100000.0, 0);
  v6 = this->pos_94.y - Floor;
  v3 = v6;
  if ( v6 < 800.0 )
    return 100000.0;
  return v3;
}

//======================================================================
// cSubChar::ckPlRun
// FO: 0x00355480 | RVA: 0x00356080 | VA: 0x00756080 | address: VERIFIED
// 1.1.0 FO: 0x003563B0 | RVA: 0x00356FB0 | VA: 0x00756FB0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cSubChar::ckPlRun(cSubChar *this)
{
  return (this->plStat_46C >> 3) & 1;
}

//======================================================================
// cSubChar::seqSeCtrl
// FO: 0x00355490 | RVA: 0x00356090 | VA: 0x00756090 | address: VERIFIED
// 1.1.0 FO: 0x003563C0 | RVA: 0x00356FC0 | VA: 0x00756FC0 | code: same
// called by: cSubChar::move, cSubChar::moveEvent
//======================================================================
void __thiscall cSubChar::seqSeCtrl(cSubChar *this)
{
  unsigned __int8 v2; // al
  int v3; // edi
  int v4; // eax
  int v5; // edi
  uint16_t v6; // si
  cParts *PartsPtr; // eax
  uint16_t v8; // si
  cParts *v9; // eax
  uint8_t id_100; // [esp-14h] [ebp-18h]
  uint8_t v11; // [esp-14h] [ebp-18h]

  v2 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2;
    v4 = 0;
    v5 = v3 - 1;
    v6 = 5;
    switch ( HIBYTE(this->Motion_1D8.Seq_old_B0.data) & 3 )
    {
      case 0:
        switch ( v5 )
        {
          case 0:
          case 2:
            v4 = 0x14;
            v5 += 7;
            break;
          case 1:
          case 3:
            v4 = 0x18;
            v5 += 7;
            break;
          case 4:
          case 5:
            v4 = 0;
            v5 += 7;
            break;
          case 6:
            v4 = 0;
            break;
          case 0x15:
          case 0x16:
            v4 = 0x14;
            break;
          case 0x17:
            v4 = 0x18;
            break;
          default:
            v4 = 0;
            goto LABEL_11;
        }
        break;
      case 1:
LABEL_11:
        v6 = 8;
        break;
      case 2:
        v6 = 6;
        break;
      case 3:
        v6 = 1;
        break;
      default:
        break;
    }
    id_100 = this->id_100;
    PartsPtr = cModel::getPartsPtr(this, v4);
    SndCall(v6, v5, &PartsPtr->world_70, id_100, 0, 0);
    if ( pG->subCostume_4FCB == 2 )
    {
      switch ( v5 )
      {
        case 0:
        case 1:
        case 7:
        case 8:
        case 0x15:
          v8 = 0x43;
          goto LABEL_20;
        case 2:
        case 3:
        case 9:
        case 0xA:
          v8 = 0x45;
          goto LABEL_20;
        case 0xD:
        case 0xE:
        case 0x16:
        case 0x17:
          v8 = 0x50;
          goto LABEL_20;
        case 0x42:
        case 0x43:
        case 0x45:
        case 0x46:
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
          v8 = 0x53;
LABEL_20:
          v11 = this->id_100;
          v9 = cModel::getPartsPtr(this, 0);
          SndCall(8u, v8, &v9->world_70, v11, 0, 0);
          break;
        default:
          break;
      }
    }
    BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
  }
}

//======================================================================
// cSubChar::backCheckSet
// FO: 0x003556E0 | RVA: 0x003562E0 | VA: 0x007562E0 | address: VERIFIED
// 1.1.0 FO: 0x00356610 | RVA: 0x00357210 | VA: 0x00757210 | code: same
// called by: cSubChar::moveFallWait, cSubChar::moveFootwork, cSubChar::moveMove
//======================================================================
void __thiscall cSubChar::backCheckSet(cSubChar *this, uint16_t *mot)
{
  MOTION_INFO *p_subMot_48C; // edi
  float pMot; // [esp+18h] [ebp+8h]

  if ( mot )
  {
    pMot = this->subMot_48C.Brate_C8;
    p_subMot_48C = &this->subMot_48C;
    MotionSetCore(this, &this->subMot_48C, mot, 0, 3u, (MOTION_FLAGS_mb)4u, 0.0, 0);
    this->subMot_48C.Brate_C8 = pMot;
    this->subMot_48C.Mot_flag_44 |= 0x80000000;
    this->pMotionB_2A8 = p_subMot_48C;
  }
  else
  {
    this->pMotionB_2A8 = 0;
    this->subMot_48C.Brate_C8 = 0.0;
  }
}

//======================================================================
// cSubChar::backCheckMove
// FO: 0x00355770 | RVA: 0x00356370 | VA: 0x00756370 | address: VERIFIED
// 1.1.0 FO: 0x003566A0 | RVA: 0x003572A0 | VA: 0x007572A0 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::backCheckMove(cSubChar *this)
{
  MOTION_INFO *pMotionB_2A8; // esi
  double v2; // st7
  MOTION_INFO *v3; // edx
  MOTION_INFO *v4; // edx

  pMotionB_2A8 = this->pEm_408->pMotionB_2A8;
  if ( pMotionB_2A8 )
  {
    if ( this->m_BackRno_42C == 1 )
    {
      v2 = 0.0;
      if ( pMotionB_2A8->Brate_C8 > 0.0 )
      {
        pMotionB_2A8->Brate_C8 = pMotionB_2A8->Brate_C8 - 0.1400000005960464;
        v4 = this->pEm_408->pMotionB_2A8;
        if ( v4->Brate_C8 < 0.0 )
          goto LABEL_6;
      }
    }
    else if ( this->m_BackRno_42C == 2 )
    {
      v2 = 1.0;
      v3 = this->pMotionB_2A8;
      if ( v3->Brate_C8 < 1.0 )
      {
        v3->Brate_C8 = v3->Brate_C8 + 0.1400000005960464;
        v4 = this->pMotionB_2A8;
        if ( v4->Brate_C8 > 1.0 )
        {
LABEL_6:
          v4->Brate_C8 = v2;
          this->m_BackRno_42C = 0;
        }
      }
    }
  }
}

//======================================================================
// cSubChar::setEmFunc
// FO: 0x00355850 | RVA: 0x00356450 | VA: 0x00756450 | address: VERIFIED
// 1.1.0 FO: 0x00356780 | RVA: 0x00357380 | VA: 0x00757380 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::setEmFunc(cSubChar *this, void (__cdecl *pFunc)(void *))
{
  this->m_pFunc_834 = pFunc;
}

//======================================================================
// cSubChar::endEvent
// FO: 0x00355870 | RVA: 0x00356470 | VA: 0x00756470 | address: VERIFIED
// 1.1.0 FO: 0x003567A0 | RVA: 0x003573A0 | VA: 0x007573A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::endEvent(cSubChar *this, uint32_t flag)
{
  this->be_flag_4 |= 0x200000u;
  if ( this->r_no_0_FC || this->r_no_1_FD != 0x10 )
    this->atari_2B4.m_flag_1A |= 0x300u;
}

//======================================================================
// subChar_followHitCheck_3564B0
// FO: 0x003558B0 | RVA: 0x003564B0 | VA: 0x007564B0 | address: VERIFIED
// 1.1.0 FO: 0x003567E0 | RVA: 0x003573E0 | VA: 0x007573E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall subChar_followHitCheck_3564B0(float *this)
{
  Vec b; // [esp+4h] [ebp-1Ch] BYREF
  Vec a; // [esp+10h] [ebp-10h] BYREF

  b.x = *(this + 0x25);
  b.y = *(this + 0x26) + 400.0;
  b.z = *(this + 0x27);
  PSVECSubtract((const Vec *)(this + 0x25), &pPL->pos_94, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  PSVECScale(&a, &a, 1000.0);
  PSVECAdd(&a, &b, &a);
  return cSatMgr::hitCheck(&SatMgr, &b, &a, 0, 0, (SAT_TYPE)0, 0) == 0;
}

//======================================================================
// getFallPos
// FO: 0x003559E0 | RVA: 0x003565E0 | VA: 0x007565E0 | address: VERIFIED
// 1.1.0 FO: 0x00356910 | RVA: 0x00357510 | VA: 0x00757510 | code: same
// called by: cSubChar::moveFall
//======================================================================
BOOL __usercall getFallPos@<eax>(cEm *pEm@<ecx>, Vec *pVec@<edi>, Vec *pAng)
{
  Vec pCross; // [esp+14h] [ebp-40h] BYREF
  Vec pNorm; // [esp+20h] [ebp-34h] BYREF
  Vec a; // [esp+2Ch] [ebp-28h] BYREF
  Vec ab; // [esp+38h] [ebp-1Ch] BYREF
  Vec b; // [esp+44h] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = 300.0;
  a.z = 0.0;
  PSVECAdd(&a, &pEm->pos_94, &a);
  ab.x = 0.0;
  ab.y = 300.0;
  ab.z = 1000.0;
  PSMTXMultVec(pEm->mat_C, &ab, &ab);
  cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0);
  b.x = -pNorm.x;
  b.y = 0.0;
  b.z = -pNorm.z;
  if ( 0.0 == b.x && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  PSVECScale(&b, &b, 800.0);
  PSVECAdd(&pCross, &b, &ab);
  pAng->x = 0.0;
  pAng->y = Muku3(0.0, &b, 3.1415927);
  pAng->z = 0.0;
  pVec->x = ab.x;
  pVec->y = cSatMgr::getFloor(&SatMgr, &ab, 0, 600.0, 100000.0, 0);
  pVec->z = ab.z;
  return 1;
}

//======================================================================
// cSubChar::checkAnotherRoute
// FO: 0x00355BB0 | RVA: 0x003567B0 | VA: 0x007567B0 | address: VERIFIED
// 1.1.0 FO: 0x00356AE0 | RVA: 0x003576E0 | VA: 0x007576E0 | code: changed
// called by: cSubChar::moveFootwork, cSubChar::moveMove
//======================================================================
BOOL __thiscall cSubChar::checkAnotherRoute(cSubChar *this)
{
  cSubChar *v1; // esi
  EMINFO_DATA *pEmi_4F30; // eax
  int Num_0; // edx
  double v5; // st7
  float *i; // ebx
  unsigned __int8 v7; // cl
  double v8; // st3
  double v9; // st6
  double v10; // st3
  double v11; // st4
  int v12; // edi
  uint8_t *p_Work1_2; // esi
  double v14; // st5
  double v15; // st4
  double v16; // st7
  bool v17; // c0
  char v18; // bl
  int v19; // ecx
  EMINFO_WK *j; // eax
  float v21; // [esp+10h] [ebp-14h]
  float v22; // [esp+10h] [ebp-14h]
  float v23; // [esp+10h] [ebp-14h]
  EMINFO_DATA *v25; // [esp+18h] [ebp-Ch]
  uint32_t v26; // [esp+1Ch] [ebp-8h]
  int v27; // [esp+20h] [ebp-4h]

  v1 = this;
  this->pAnotherRoute_598 = 0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  Num_0 = pEmi_4F30->Num_0;
  v25 = pEmi_4F30;
  v26 = pEmi_4F30->Num_0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  v27 = 0;
  if ( Num_0 <= 0 )
    return 0;
  v5 = 500.0;
  for ( i = &pEmi_4F30->Data_8[0].Pos_4.y; ; i += 0x10 )
  {
    if ( *((_BYTE *)i + 0xFFFFFFF8) != 0xB )
      goto LABEL_22;
    if ( *((_BYTE *)i + 0xFFFFFFFA) )
      goto LABEL_22;
    v7 = *((_BYTE *)i + 0xFFFFFFFB);
    if ( v7 > 1u )
      goto LABEL_22;
    v8 = v1->pos_94.y - *i;
    v9 = v8 * v8;
    v10 = v1->pos_94.x - i[0xFFFFFFFF];
    v11 = v1->pos_94.z - i[1];
    v21 = v11 * v11 + v10 * v10 + v9;
    if ( v21 > 4000000.0 )
      goto LABEL_22;
    if ( v7 == 1 )
      break;
    if ( pPL->pos_94.y + v5 <= v1->pos_94.y )
      goto LABEL_24;
LABEL_22:
    if ( ++v27 >= Num_0 )
      return 0;
  }
  v12 = 0;
  if ( Num_0 <= 0 )
    goto LABEL_22;
  p_Work1_2 = &v25->Data_8[0].Work1_2;
  while ( 1 )
  {
    if ( *(p_Work1_2 - 2) == 0xB && *(p_Work1_2 - 1) == *((_BYTE *)i - 7) && !*p_Work1_2 && p_Work1_2[1] == 2 )
    {
      v14 = pPL->pos_94.x - *(float *)(p_Work1_2 + 2);
      v15 = pPL->pos_94.z - *(float *)(p_Work1_2 + 10);
      v22 = v15 * v15 + v14 * v14;
      if ( v22 <= 16000000.0 )
      {
        v23 = pPL->pos_94.y - *(float *)(p_Work1_2 + 6);
        v16 = fabsf(v23);
        Num_0 = v26;
        v17 = v16 > 500.0;
        v5 = 500.0;
        if ( !v17 )
          break;
      }
    }
    ++v12;
    p_Work1_2 += 0x40;
    if ( v12 >= Num_0 )
    {
      v1 = this;
      goto LABEL_22;
    }
  }
LABEL_24:
  v18 = *((_BYTE *)i + 0xFFFFFFF9);
  if ( v27 == 0xFFFFFFFF )
    return 0;
  v19 = 0;
  if ( Num_0 <= 0 )
    return 0;
  for ( j = v25->Data_8; j->WorkType_0 != 0xB || j->Work1_2 != 1 || j->Work0_1 != v18; ++j )
  {
    if ( ++v19 >= Num_0 )
      return 0;
  }
  if ( v19 == 0xFFFFFFFF )
    return 0;
  this->pAnotherRoute_598 = j;
  return 1;
}

//======================================================================
// cSubChar::moveAnotherRoute
// FO: 0x00355E10 | RVA: 0x00356A10 | VA: 0x00756A10 | address: VERIFIED
// 1.1.0 FO: 0x00356D50 | RVA: 0x00357950 | VA: 0x00757950 | code: same
// called by: cSubChar::analyze
//======================================================================
BOOL __thiscall cSubChar::moveAnotherRoute(cSubChar *this)
{
  BOOL v1; // edx
  EMINFO_DATA *pEmi_4F30; // ebx
  int Num_0; // esi
  EMINFO_WK *pAnotherRoute_598; // edi
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  double v11; // st4
  double v12; // st6
  double v13; // st4
  double v14; // st5
  double v15; // st6
  int v16; // edx
  EMINFO_WK *i; // eax
  float v18; // [esp+4h] [ebp-8h]
  float v19; // [esp+4h] [ebp-8h]
  uint8_t Work1_2; // [esp+Bh] [ebp-1h]

  v1 = pG->pEmi_4F30 == 0;
  pEmi_4F30 = pG->pEmi_4F30;
  Num_0 = pEmi_4F30->Num_0;
  if ( !pEmi_4F30->Num_0 )
    v1 = 1;
  pAnotherRoute_598 = this->pAnotherRoute_598;
  if ( !pAnotherRoute_598 || v1 )
  {
    this->pAnotherRoute_598 = 0;
    return 1;
  }
  Work1_2 = pAnotherRoute_598->Work1_2;
  if ( Work1_2 > 1u )
  {
    v6 = this->pos_94.x - pPL->pos_94.x;
    v7 = v6 * v6;
    v8 = this->pos_94.y - pPL->pos_94.y;
    v9 = v7;
    v10 = this->pos_94.z - pPL->pos_94.z;
    v18 = v8 * v8 + v9 + v10 * v10;
    if ( v18 < 4000000.0 )
      return 1;
  }
  v11 = this->pos_94.x - pAnotherRoute_598->Pos_4.x;
  v12 = v11 * v11;
  v13 = this->pos_94.y - pAnotherRoute_598->Pos_4.y;
  v14 = v12;
  v15 = this->pos_94.z - pAnotherRoute_598->Pos_4.z;
  v19 = v13 * v13 + v14 + v15 * v15;
  if ( v19 <= 1000000.0 )
  {
    v16 = 0;
    if ( Num_0 <= 0 )
      return 1;
    for ( i = pEmi_4F30->Data_8;
          i->WorkType_0 != 0xB || i->Work0_1 != pAnotherRoute_598->Work0_1 || i->Work1_2 != Work1_2 + 1;
          ++i )
    {
      if ( ++v16 >= Num_0 )
        return 1;
    }
    if ( v16 == 0xFFFFFFFF )
      return 1;
    this->pAnotherRoute_598 = i;
  }
  return 0;
}

//======================================================================
// cSubChar::registPlAction
// FO: 0x00355FA0 | RVA: 0x00356BA0 | VA: 0x00756BA0 | address: VERIFIED
// 1.1.0 FO: 0x00356EE0 | RVA: 0x00357AE0 | VA: 0x00757AE0 | code: same
// called by: pl_R1_Fall
//======================================================================
void __thiscall cSubChar::registPlAction(cSubChar *this, Vec *pos, float y, uint8_t actType)
{
  float z; // eax

  this->m_PlActPos_59C.x = pos->x;
  this->m_PlActPos_59C.y = pos->y;
  z = pos->z;
  this->m_PlActAngY_5A8 = y;
  this->m_PlActPos_59C.z = z;
  this->m_PlActTime_5C4 = 240.0;
  this->m_PlActTime_5C4 = 1.0 - pG->deltaTime_70 + 240.0;
  this->m_PlActType_5C9 = 0;
}

//======================================================================
// waterProc
// FO: 0x00356010 | RVA: 0x00356C10 | VA: 0x00756C10 | address: VERIFIED
// 1.1.0 FO: 0x00356F50 | RVA: 0x00357B50 | VA: 0x00757B50 | code: same
// called by: cSubChar::move
//======================================================================
void __usercall waterProc(cModel *pEm@<esi>)
{
  WORD curRoomId_4FAC; // ax
  float Distance_0; // [esp+0h] [ebp-4h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC == 0x10A || curRoomId_4FAC == 0x11A )
  {
    if ( !((unsigned __int8)++hamonTimer_1503 % 0xD) )
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x21u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    Distance_0 = GetDistance_0(&m_PosOldWater_1505, &pEm->pos_94);
    if ( sibukiTimer_1504 )
    {
      --sibukiTimer_1504;
    }
    else if ( spd1_1502 >= (double)Distance_0 )
    {
      if ( spd0_1501 < (double)Distance_0 )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x22u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        sibukiTimer_1504 = 16;
      }
    }
    else
    {
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x23u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      sibukiTimer_1504 = 0xA;
    }
    m_PosOldWater_1505 = pEm->pos_94;
  }
}
// 81BAA0: using guessed type float spd0_1501;
// 81BAA4: using guessed type float spd1_1502;
// 87A759: using guessed type char sibukiTimer_1504;
// 87A76A: using guessed type char hamonTimer_1503;

//======================================================================
// cSubChar::moveBust
// FO: 0x00356160 | RVA: 0x00356D60 | VA: 0x00756D60 | address: VERIFIED
// 1.1.0 FO: 0x003570A0 | RVA: 0x00357CA0 | VA: 0x00757CA0 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::moveBust(cSubChar *this)
{
  unsigned __int8 v2; // bl
  double v3; // st7
  cParts *PartsPtr; // eax
  double v5; // st6
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // esi
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  float v10; // [esp+Ch] [ebp-18h]
  float v11; // [esp+10h] [ebp-14h]
  float v12; // [esp+10h] [ebp-14h]
  float v13; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 || (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0 )
  {
    v2 = 18;
    v10 = 1.5;
    v3 = 11.0;
  }
  else
  {
    v2 = 20;
    v10 = 7.0;
    v3 = 5.0;
  }
  v11 = v3;
  PartsPtr = cModel::getPartsPtr(this, 0);
  if ( GetDistance3(&PartsPtr->world_70, &PartsPtr->world_old2_88) <= 5.0 )
  {
    v5 = v10 / v11;
    if ( bul_1510 <= v5 )
      bul_1510 = 0.0;
    else
      bul_1510 = bul_1510 - v5;
  }
  else
  {
    bul_1510 = v10;
  }
  b.x = 0.0;
  v12 = flt_81BB60 * (double)(unsigned __int8)bbx_1509 * 0.00390625;
  v13 = sin(v12);
  b.y = v13 * bul_1510 * pG->deltaTime_70;
  b.z = 0.0;
  v6 = cModel::getPartsPtr(this, 0x1D);
  PSVECAdd(&this->posBustR_838, &b, &v6->pos_94);
  v7 = cModel::getPartsPtr(this, 0x1E);
  PSVECAdd(&this->posBustL_844, &b, &v7->pos_94);
  v8 = cModel::getPartsPtr(this, 0x1A);
  PSVECAdd(&this->posScarf_850, &b, &v8->pos_94);
  matUpdate = v8->matUpdate;
  bbx_1509 = (int)(pG->deltaTime_70 * (double)v2 + (double)(unsigned __int8)bbx_1509);
  matUpdate(v8);
  PSMTXConcat(v8->pParent_6C->mat_C, v8->mat_C, v8->mat_C);
  v8->world_70.x = v8->mat_C[0][3];
  v8->world_70.y = v8->mat_C[1][3];
  v8->world_70.z = v8->mat_C[2][3];
}
// 81BB60: using guessed type float flt_81BB60;
// 87A76B: using guessed type char bbx_1509;
// 87A76C: using guessed type float bul_1510;

//======================================================================
// cSubChar::dmgCheck
// FO: 0x003563C0 | RVA: 0x00356FC0 | VA: 0x00756FC0 | address: VERIFIED
// 1.1.0 FO: 0x00357300 | RVA: 0x00357F00 | VA: 0x00757F00 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::dmgCheck(cSubChar *this)
{
  cParts *PartsPtr; // eax
  DMG_TYPE v3; // eax
  __int32 v4; // eax
  uint8_t r_no_0_FC; // dl
  bool v6; // cc

  if ( !this->m_DmgInfo_328.m_Flag_4 && !this->m_DmgInfo_328.m_Timer_5 && pG->playerHpCur_4FB4 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(this, 0);
    v3 = cDmgMgr::hitCheck(&DmgMgr, &PartsPtr->world_70, 0);
    if ( v3 )
    {
      if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_BULLDOZER) == 0 )
      {
        if ( this->auxDamageFn_5B0 )
        {
          v4 = v3 - 1;
          if ( !v4 || v4 == 3 )
            *(_DWORD *)&this->r_no_0_FC = 1;
          this->m_DmgInfo_328.m_Flag_4 = 0;
        }
        else if ( pG->subCostume_4FCB != 2 )
        {
          r_no_0_FC = this->r_no_0_FC;
          if ( r_no_0_FC != 5 && (r_no_0_FC || this->r_no_1_FD != 0xF) )
          {
            switch ( v3 )
            {
              case DMG_TYPE_FIRE:
              case DMG_TYPE_FLAME:
                LifeDownSet2(this, pG->subHpMax_4FBA, 0, 0);
                if ( STA_CK(STA_SUB_LADDER_IDX) )
                  goto LABEL_22;
                v6 = pG->subHpCur_4FB8 <= 0;
                goto LABEL_27;
              case DMG_TYPE_GRENADE_BLAST:
              case DMG_TYPE_GRENADE:
                LifeDownSet2(this, pG->subHpMax_4FBA, 0, 0);
                if ( STA_CK(STA_SUB_LADDER_IDX) )
                {
                  *(_DWORD *)&this->r_no_0_FC = 1;
                  this->m_Work0_574 = 0xB;
                }
                else if ( pG->subHpCur_4FB8 <= 0 )
                {
                  this->m_DmgInfo_328.m_Timer_5 = 0x80;
                  *(_DWORD *)&this->r_no_0_FC = 2;
                }
                else
                {
                  this->m_DmgInfo_328.m_Timer_5 = 0x5A;
                  *(_DWORD *)&this->r_no_0_FC = 1;
                  this->m_Work0_574 = 2;
                }
                Flags_STATUS_UnsetBit(STA_SUB_LADDER_IDX);
                LifeDownSet2(this, pG->subHpMax_4FBA, 0, 0);
                if ( !STA_CK(STA_SUB_LADDER_IDX) )
                  goto LABEL_26;
LABEL_22:
                *(_DWORD *)&this->r_no_0_FC = 1;
                this->m_Work0_574 = 0xB;
                break;
              case DMG_TYPE_LAMP:
                LifeDownSet2(this, 0x12C, 0, 0);
LABEL_26:
                v6 = pG->subHpCur_4FB8 <= 0;
LABEL_27:
                if ( v6 )
                {
                  this->m_DmgInfo_328.m_Timer_5 = 0x80;
                  *(_DWORD *)&this->r_no_0_FC = 2;
                }
                else
                {
                  this->m_DmgInfo_328.m_Timer_5 = 0x5A;
                  *(_DWORD *)&this->r_no_0_FC = 1;
                  this->m_Work0_574 = 2;
                }
                break;
              default:
                return;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// cSubChar::endDamage
// FO: 0x00356660 | RVA: 0x00357260 | VA: 0x00757260 | address: VERIFIED
// 1.1.0 FO: 0x003575A0 | RVA: 0x003581A0 | VA: 0x007581A0 | code: same
// called by: EndSubDamage
//======================================================================
void __thiscall cSubChar::endDamage(cSubChar *this)
{
  this->setFace(this, 0);
}

//======================================================================
// SubCharHideCheck
// FO: 0x00356670 | RVA: 0x00357270 | VA: 0x00757270 | address: VERIFIED
// 1.1.0 FO: 0x003575B0 | RVA: 0x003581B0 | VA: 0x007581B0 | code: same
// called by: sceAtCheck_main
//======================================================================
bool __cdecl SubCharHideCheck()
{
  bool result; // al

  if ( !pSUB || pSUB->id_100 != 3 || pSUB->r_no_0_FC )
    return 0;
  switch ( pSUB->r_no_1_FD )
  {
    case 0u:
    case 1u:
    case 2u:
    case 5u:
    case 6u:
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// cSubChar::inSat
// FO: 0x003566D0 | RVA: 0x003572D0 | VA: 0x007572D0 | address: VERIFIED
// 1.1.0 FO: 0x00357610 | RVA: 0x00358210 | VA: 0x00758210 | code: same
// called by: cSubChar::interrupt, cSubChar::moveBehind
//======================================================================
void __thiscall cSubChar::inSat(cSubChar *this)
{
  float Floor; // [esp+10h] [ebp-44h]
  Vec pos0; // [esp+14h] [ebp-40h] BYREF
  Vec pos1; // [esp+20h] [ebp-34h] BYREF
  Vec b; // [esp+2Ch] [ebp-28h] BYREF
  Vec a; // [esp+38h] [ebp-1Ch] BYREF
  Vec ab; // [esp+44h] [ebp-10h] BYREF

  pos0.x = pPL->pos_94.x;
  pos0.y = pPL->pos_94.y + 300.0;
  pos0.z = pPL->pos_94.z;
  pos1.x = pSUB->pos_94.x;
  pos1.y = pSUB->pos_94.y + 300.0;
  pos1.z = pSUB->pos_94.z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &b, &a, (SAT_TYPE)0, 0) )
  {
    PSVECScale(&a, &a, 400.0);
    PSVECAdd(&a, &b, &a);
    a.y = pPL->pos_94.y;
    Floor = cSatMgr::getFloor(&SatMgr, &a, 0, 600.0, 100000.0, 0);
    if ( -100000.0 != Floor )
      a.y = Floor;
    cModel::setPos(pSUB, &a);
  }
  b = this->childParts_F4->cEm::cModel::world_70;
  if ( EmHitCheck(0, &a, &pPL->childParts_F4->cEm::cModel::world_70, &b, 1u) )
  {
    PSVECSubtract(&this->pos_94, &pPL->pos_94, &ab);
    if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    {
      ab.z = 0.0;
      ab.y = 0.0;
      ab.x = 0.0;
    }
    else
    {
      PSVECNormalize(&ab, &ab);
    }
    PSVECScale(&ab, &ab, 199.0);
    PSVECAdd(&ab, &pPL->pos_94, &ab);
    cModel::setPos(this, &ab);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
  }
}

//======================================================================
// cSubChar::voiceStop
// FO: 0x00356970 | RVA: 0x00357570 | VA: 0x00757570 | address: VERIFIED
// 1.1.0 FO: 0x003578B0 | RVA: 0x003584B0 | VA: 0x007584B0 | code: same
// called by: subem2a_Trap1Bite
//======================================================================
void __thiscall cSubChar::voiceStop(cSubChar *this)
{
  uint32_t m_StopSe_60C; // eax

  m_StopSe_60C = this->m_StopSe_60C;
  if ( m_StopSe_60C )
    SndStop(m_StopSe_60C, 0);
}

//======================================================================
// cSubChar::ignorePants
// FO: 0x00356990 | RVA: 0x00357590 | VA: 0x00757590 | address: VERIFIED
// 1.1.0 FO: 0x003578D0 | RVA: 0x003584D0 | VA: 0x007584D0 | code: same
// called by: SubCharIgnorePants
//======================================================================
void __thiscall cSubChar::ignorePants(cSubChar *this, int frame)
{
  this->m_IgnorePantsCtr_820 = frame;
}

//======================================================================
// cSubChar::scrAdjust11e_mb
// FO: 0x003569B0 | RVA: 0x003575B0 | VA: 0x007575B0 | address: VERIFIED
// 1.1.0 FO: 0x003578F0 | RVA: 0x003584F0 | VA: 0x007584F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::scrAdjust11e_mb(cSubChar *this)
{
  float y; // edx
  float z; // eax
  float v4; // eax
  float v5; // ecx
  Vec a; // [esp+18h] [ebp-28h] BYREF
  Vec b; // [esp+24h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+30h] [ebp-10h] BYREF

  if ( (this->atari_2B4.m_flag_1A & 0x100) != 0 )
  {
    y = this->pos_94.y;
    z = this->pos_94.z;
    pos1.x = this->pos_94.x;
    pos1.z = z;
    pos1.y = y + 400.0;
    if ( (cSatMgr::hitCheck(&SatMgr, &this->pos_bak_824, &pos1, &a, &b, (SAT_TYPE)0, 0) & 0x1000000) != 0 )
    {
      PSVECScale(&b, &b, this->atari_2B4.m_radius_C);
      PSVECAdd(&a, &b, &this->pos_94);
      this->pos_94.y = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
    }
    v4 = pos1.y;
    v5 = pos1.z;
    this->pos_bak_824.x = pos1.x;
    this->pos_bak_824.y = v4;
    this->pos_bak_824.z = v5;
  }
}

//======================================================================
// bitset_set_3576F0
// FO: 0x00356AE0 | RVA: 0x003576E0 | VA: 0x007576E0 | address: VERIFIED
// 1.1.0 FO: 0x00357A20 | RVA: 0x00358620 | VA: 0x00758620 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall bitset_set_3576F0(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

  result = this;
  if ( a2 < 0x10 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_test_357720
// FO: 0x00356B10 | RVA: 0x00357710 | VA: 0x00757710 | address: VERIFIED
// 1.1.0 FO: 0x00357A50 | RVA: 0x00358650 | VA: 0x00758650 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall bitset_test_357720(unsigned __int16 *this, unsigned int a2)
{
  if ( a2 < 0x10 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// clear1Fields_357750
// FO: 0x00356B40 | RVA: 0x00357740 | VA: 0x00757740 | address: VERIFIED
// 1.1.0 FO: 0x00357A80 | RVA: 0x00358680 | VA: 0x00758680 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear1Fields_357750(_WORD *this)
{
  int result; // eax

  result = 0;
  *this = 0;
  return result;
}

//======================================================================
// clear1Fields_357760
// FO: 0x00356B50 | RVA: 0x00357750 | VA: 0x00757750 | address: VERIFIED
// 1.1.0 FO: 0x00357A90 | RVA: 0x00358690 | VA: 0x00758690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear1Fields_357760(_WORD *this)
{
  *this = 0;
  return 0;
}

//======================================================================
// cSubChar::init
// FO: 0x00356B60 | RVA: 0x00357760 | VA: 0x00757760 | address: VERIFIED
// 1.1.0 FO: 0x00357AA0 | RVA: 0x003586A0 | VA: 0x007586A0 | code: same
// called by: Pl10Init, Pl11Init, Pl12Init, cSubChar::control
//======================================================================
void __thiscall cSubChar::init(cSubChar *this)
{
  cLight *Back_1; // eax
  cSubChar *pEm_408; // eax
  float y; // ecx
  float z; // edx
  YARARE_INFO *v6; // ecx
  double v7; // st7
  cSubChar *v8; // eax
  _DWORD *pFile_380; // ecx
  int v10; // edx
  float rs; // [esp+Ch] [ebp-40h]
  float ro; // [esp+10h] [ebp-3Ch]
  float ra; // [esp+14h] [ebp-38h]
  float h; // [esp+18h] [ebp-34h]
  float height; // [esp+1Ch] [ebp-30h]
  float heighta; // [esp+1Ch] [ebp-30h]
  int16_t v17; // [esp+20h] [ebp-2Ch]
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  this->initCloth(this);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  this->TevScaleGroup_12D = 1;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, 0x40u);
  cAtariInfo::init0(&this->atari_2B4, 0.0, -200.0, 0.0, 300.0, 200.0, 400.0, 900.0, 1, 0x1000u, 0xAu);
  if ( !this->m_pLiF_81C )
  {
    Back_1 = cLightMgr::createBack_1(&LightMgr, LIT_TYPE_CORE, 2, 0, 0);
    this->m_pLiF_81C = Back_1;
    if ( Back_1 )
      cLight::setParent(Back_1, this);
  }
  pEm_408 = this->pEm_408;
  pEm_408->target_offset0_388.x = 0.0;
  pEm_408->target_offset0_388.y = 0.0;
  pEm_408->target_parts0_394 = 4;
  pEm_408->target_offset0_388.z = 0.0;
  pEm_408->target_parts1_404 = 4;
  pEm_408->target_offset1_3F8.x = 0.0;
  pEm_408->target_offset1_3F8.y = 0.0;
  pEm_408->target_offset1_3F8.z = 0.0;
  cEm::setStatus(this->pEm_408, EM_STATUS_LOCKOFF);
  this->be_flag_4 |= 0x2200000u;
  this->m_FallWaitTimer_594 = 0.0;
  this->m_PlActTime_5C4 = 0.0;
  this->flg_428 &= ~F_SLEEP_VAL;
  this->flg_428 &= ~F_MOVE_TO_VAL;
  this->flg_428 |= F_PL_CTRL_VAL;
  this->flg_428 &= ~F_STAY_VAL;
  this->auxDamageFn_5B0 = 0;
  this->auxMoveFn_5AC = 0;
  this->atari_2B4.m_flag_1A |= 0x300u;
  y = this->pos_94.y;
  z = this->pos_94.z;
  this->pos_bak_824.x = this->pos_94.x;
  this->pos_bak_824.y = y;
  this->m_StopSe_60C = 0;
  this->pos_bak_824.z = z;
  height = 100.0;
  if ( pG->subCostume_4FCB == 2 )
  {
    YarareInit(this, 0.0, -100.0, 0.0, 200.0, height, 2, 1u);
    YarareAdd(this, this->yarareInfo_614, 0.0, 0.0, 0.0, 200.0, 130.0, 3, 1u);
    YarareAdd(this, &this->yarareInfo_614[1], -20.0, -300.0, 30.0, 120.0, 300.0, 0x13, 1u);
    YarareAdd(this, &this->yarareInfo_614[2], 20.0, -300.0, 30.0, 120.0, 300.0, 0x17, 1u);
    v17 = 5;
    heighta = 110.0;
    v6 = &this->yarareInfo_614[3];
    h = 150.0;
    ra = 50.0;
    v7 = 0.0;
    ro = 0.0;
  }
  else
  {
    YarareInit(this, 0.0, -30.0, 0.0, 140.0, height, 2, 1u);
    YarareAdd(this, this->yarareInfo_614, 0.0, 0.0, 0.0, 150.0, 130.0, 3, 1u);
    YarareAdd(this, &this->yarareInfo_614[1], -20.0, -300.0, 0.0, 120.0, 300.0, 0x13, 1u);
    v17 = 0x17;
    heighta = 300.0;
    v6 = &this->yarareInfo_614[2];
    h = 120.0;
    ra = 0.0;
    ro = -300.0;
    v7 = 20.0;
  }
  rs = v7;
  YarareAdd(this, v6, rs, ro, ra, h, heighta, v17, 1u);
  v8 = this->pEm_408;
  pFile_380 = v8->pFile_380;
  if ( this->hp_324 < 0x190 )
    v10 = pFile_380[0x71];
  else
    v10 = pFile_380[0x15];
  MotionSetCore(v8, &v8->Motion_1D8, (uint16_t *)((char *)pFile_380 + v10), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
  cModel::motionMove(this);
  this->posBustR_838 = cModel::getPartsPtr(this, 0x1D)->pos_94;
  this->posBustL_844 = cModel::getPartsPtr(this, 0x1E)->pos_94;
  this->posScarf_850 = cModel::getPartsPtr(this, 0x1A)->pos_94;
  this->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
}

//======================================================================
// cSubChar::moveBehind
// FO: 0x00357170 | RVA: 0x00357D70 | VA: 0x00757D70 | address: VERIFIED
// 1.1.0 FO: 0x003580B0 | RVA: 0x00358CB0 | VA: 0x00758CB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveBehind(cSubChar *this)
{
  double v2; // st6
  double add; // [esp+18h] [ebp-8h]
  Vec *v4; // [esp+1Ch] [ebp-4h]

  switch ( PlGetWeaponNo() )
  {
    case 0xDu:
    case 0x13u:
    case 0x16u:
    case 0x17u:
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
      v4 = &cSubChar::atckPos2;
      break;
    default:
      v4 = &cSubChar::atckPos;
      break;
  }
  if ( (this->plStat_46C & 0x10) == 0 )
    this->m_Work0_574 = 1;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        this->pEm_408,
        &this->pEm_408->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x20)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->yarareInfo_614[0].radius_18 = 1.0;
      this->yarareInfo_614[0].height_1C = 1.0;
      this->yarareInfo_614[3].radius_18 = 1.0;
      this->yarareInfo_614[3].height_1C = 1.0;
      this->atari_2B4.m_flag_1A &= 0xFCFFu;
      pG->Flags_STATUS_1_5020[0] &= ~STA_CRITICAL;
      this->flg_428 |= 0x100u;
      this->m_Work0_574 = 0;
      this->r_no_2_FE = 1;
      goto LABEL_8;
    case 1u:
LABEL_8:
      if ( (this->plStat_46C & 0x10) == 0 )
        this->r_no_2_FE = 0x14;
      if ( cModel::motionMove(this) )
      {
        MotionSetCore(
          this->pEm_408,
          &this->pEm_408->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x21)),
          0,
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        this->r_no_2_FE = 2;
      }
      break;
    case 2u:
      cModel::motionMove(this);
      if ( (pG->Flags_STATUS_1_5020[0] & STA_CRITICAL) != 0 )
      {
        Flags_STATUS_UnsetBit(STA_CRITICAL_IDX);
        if ( (this->plStat_46C & 0x2080) == 0 )
          this->r_no_2_FE = 0xA;
      }
      if ( this->m_Work0_574 || (this->flg_428 & 2) != 0 )
        goto LABEL_17;
      break;
    case 0xAu:
      this->setHand(this, 1);
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x23)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->r_no_2_FE = 0xB;
      goto LABEL_19;
    case 0xBu:
LABEL_19:
      if ( (this->plStat_46C & 0x2080) != 0
        || GetDistance_0(&this->pos_94, &pPL->pos_94) > 1000000.0
        || this->m_Work0_574 )
      {
LABEL_17:
        this->r_no_2_FE = 0x14;
      }
      else if ( cModel::motionMove(this) )
      {
        this->setHand(this, 0);
        MotionSetCore(
          this->pEm_408,
          &this->pEm_408->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x21)),
          0,
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        cModel::motionMove(this);
        this->r_no_2_FE = 2;
      }
      break;
    case 0x14u:
      MotionSetCore(
        this->pEm_408,
        &this->pEm_408->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x22)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pG->Flags_STATUS_1_5020[0] &= ~STA_CRITICAL;
      this->yarareInfo_614[0].radius_18 = 200.0;
      this->yarareInfo_614[0].height_1C = 130.0;
      this->yarareInfo_614[3].radius_18 = 150.0;
      this->yarareInfo_614[3].height_1C = 110.0;
      this->atari_2B4.m_flag_1A |= 0x300u;
      this->flg_428 &= ~0x100u;
      cSubChar::inSat(this);
      cAtariInfo::set(&this->atari_2B4, 300.0, 200.0, 0xFFFFFFF6);
      *(_DWORD *)&this->r_no_0_FC = 0x280000;
      break;
    default:
      break;
  }
  if ( this->r_no_2_FE < 0x14u && (this->plStat_46C & 0x10) != 0 )
  {
    this->target_460 = *v4;
    add = this->target_460.z;
    this->target_460.z = add - cPlWep::getAngle(pPL->Wep_7D8) * 0.3183098773260113 * 300.0;
    PSMTXMultVec(pPL->mat_C, &this->target_460, &this->target_460);
    *((float *)&add + 1) = pow(0.699999988079071, pG->deltaTime_70);
    v2 = 1.0 - *((float *)&add + 1);
    this->pos_94.x = this->pos_94.x * *((float *)&add + 1) + this->target_460.x * v2;
    this->pos_94.z = *((float *)&add + 1) * this->pos_94.z + v2 * this->target_460.z;
    *((float *)&add + 1) = pG->deltaTime_70 * 0.3141592741012573;
    this->ang_A0.y = Muku2(this->ang_A0.y, pPL->ang_A0.y, *((float *)&add + 1)) + this->ang_A0.y;
  }
}

//======================================================================
// cSubChar::moveKagamu
// FO: 0x00357750 | RVA: 0x00358350 | VA: 0x00758350 | address: VERIFIED
// 1.1.0 FO: 0x00358690 | RVA: 0x00359290 | VA: 0x00759290 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveKagamu(cSubChar *this)
{
  cSubChar *pEm_408; // ecx
  cParts *PartsPtr; // eax
  cParts *v4; // edi
  cSubChar *v5; // eax
  _DWORD *pFile_380; // eax
  int v7; // edx
  cSubChar *v8; // eax
  cSubChar *v9; // eax
  cSubChar *v10; // ecx
  bool v11; // zf
  cSubChar *v12; // eax
  float v13; // [esp+14h] [ebp-4h]
  float v14; // [esp+14h] [ebp-4h]

  pEm_408 = this->pEm_408;
  if ( pG->subCostume_4FCB == 2 )
  {
    if ( pEm_408->r_no_2_FE )
    {
      if ( pEm_408->r_no_2_FE != 1 )
      {
        if ( pEm_408->r_no_2_FE == 2 )
        {
          cModel::motionMove(pEm_408);
          *(_DWORD *)&this->r_no_0_FC = 0;
        }
        return;
      }
    }
    else
    {
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x15)),
        (uint16_t *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x52)),
        0xAu,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      ++this->pEm_408->r_no_2_FE;
    }
    PartsPtr = cModel::getPartsPtr(this, 0x55);
    v4 = PartsPtr;
    if ( PartsPtr )
    {
      v13 = 3.141592741012573 * 0.0 / 180.0;
      if ( v13 == PartsPtr->ang_A0.x )
        SndCall(8u, 0x4Au, &PartsPtr->world_70, this->id_100, 0, 0);
      if ( v4->ang_A0.x < 0.8726646304130554 )
      {
        v14 = v4->ang_A0.x + 0.3490658601125081;
        v4->ang_A0.x = v14;
        if ( v14 >= 0.8726646304130554 )
        {
          v4->ang_A0.x = 0.87266463;
          SndCall(8u, 0x4Bu, &v4->world_70, this->id_100, 0, 0);
        }
      }
    }
    cModel::motionMove(this->pEm_408);
    v5 = this->pEm_408;
    if ( (this->plStat_46C & 0x10) != 0 )
    {
      v5->m_Work0_574 = 0;
    }
    else if ( ++v5->m_Work0_574 > 2 )
    {
      ++this->pEm_408->r_no_2_FE;
    }
  }
  else
  {
    switch ( pEm_408->r_no_2_FE )
    {
      case 0u:
        pFile_380 = pEm_408->pFile_380;
        if ( this->hp_324 < 0x190 )
          v7 = pFile_380[0x71];
        else
          v7 = pFile_380[0x15];
        cModel::motionSet(pEm_408, (uint16_t *)((char *)pFile_380 + v7), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
        this->pEm_408->r_no_3_FF = 0;
        this->pEm_408->r_no_2_FE = 1;
        goto LABEL_23;
      case 1u:
LABEL_23:
        cModel::motionMove(this->pEm_408);
        v8 = this->pEm_408;
        if ( ++v8->r_no_3_FF > 5u )
          this->pEm_408->r_no_2_FE = 2;
        return;
      case 2u:
        MotionSetCore(
          pEm_408,
          &pEm_408->Motion_1D8,
          (uint16_t *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x46)),
          0,
          1u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        this->pEm_408->r_no_2_FE = 3;
        v9 = this->pEm_408;
        this->fyBak_45C = v9->pos_94.y;
        v9->atari_2B4.m_flag_1A &= ~0x200u;
        goto LABEL_26;
      case 3u:
LABEL_26:
        v10 = this->pEm_408;
        if ( v10->Motion_1D8.Seq_frame_B8 > 7.699999809265137 && v10->Motion_1D8.Seq_frame_B8 < 8.3000002 )
          this->status_42A |= 0x20u;
        if ( cModel::motionMove(this->pEm_408) )
        {
          MotionSetCore(
            this->pEm_408,
            &this->pEm_408->Motion_1D8,
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x47)),
            0,
            3u,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          this->pEm_408->r_no_2_FE = 4;
        }
        break;
      case 4u:
        cModel::motionMove(pEm_408);
        v11 = !KeyOnCheck_0(KEY_KAMAE_KNIFE|KEY_KAMAE);
        v12 = this->pEm_408;
        if ( v11 )
        {
          if ( ++v12->m_Work0_574 > 0x1E )
          {
            MotionSetCore(
              this->pEm_408,
              &this->pEm_408->Motion_1D8,
              (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x48)),
              0,
              3u,
              (MOTION_FLAGS_mb)5u,
              0.0,
              0);
            this->pEm_408->atari_2B4.m_flag_1A |= 0x200u;
            this->pEm_408->r_no_2_FE = 5;
          }
        }
        else
        {
          v12->m_Work0_574 = 0;
        }
        break;
      case 5u:
        if ( pEm_408->Motion_1D8.Seq_frame_B8 > 11.7 && pEm_408->Motion_1D8.Seq_frame_B8 < 12.3 )
          this->status_42A &= ~0x20u;
        if ( cModel::motionMove(this->pEm_408) )
          *(_DWORD *)&this->r_no_0_FC = 0;
        break;
      default:
        return;
    }
  }
}

//======================================================================
// cSubChar::moveDown
// FO: 0x00357C50 | RVA: 0x00358850 | VA: 0x00758850 | address: VERIFIED
// 1.1.0 FO: 0x00358B90 | RVA: 0x00359790 | VA: 0x00759790 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveDown(cSubChar *this)
{
  double v2; // st7
  cFlag_cSubChar::STATUS_ status_42A; // ax
  double v4; // st6
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  v2 = 0.0;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x46)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->status_42A |= 0x20u;
      this->pEm_408->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( cModel::motionMove(this) )
        this->pEm_408->r_no_2_FE = 2;
      return;
    case 2u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x47)),
        0,
        7u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v2 = 0.0;
      this->r_no_2_FE = 3;
      goto LABEL_6;
    case 3u:
LABEL_6:
      status_42A = this->status_42A;
      if ( (status_42A & 2) == 0 && (status_42A & 1) != 0 || (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
      {
        this->fWork2_56C = 40.0;
        v4 = 1.0 - pG->deltaTime_70 + 40.0;
      }
      else
      {
        if ( v2 >= this->fWork2_56C )
          goto LABEL_13;
        v4 = this->fWork2_56C - pG->deltaTime_70;
      }
      this->fWork2_56C = v4;
LABEL_13:
      if ( v2 >= this->fWork2_56C )
      {
        start_seq_frame = v2;
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x48)),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
        this->r_no_2_FE = 4;
      }
      cModel::motionMove(this);
      return;
    case 4u:
      if ( cModel::motionMove(this) )
      {
        this->status_42A &= ~0x20u;
        *(_DWORD *)&this->r_no_0_FC = 0;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// cSubChar::moveFall
// FO: 0x00357E70 | RVA: 0x00358A70 | VA: 0x00758A70 | address: VERIFIED
// 1.1.0 FO: 0x00358DB0 | RVA: 0x003599B0 | VA: 0x007599B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveFall(cSubChar *this)
{
  _DWORD *pFile_380; // ecx
  int v3; // eax
  cSubChar *pEm_408; // eax
  cSubChar *v5; // ecx
  cSubChar *v6; // ecx
  float v7; // [esp+14h] [ebp-4h]
  float v8; // [esp+14h] [ebp-4h]

  switch ( this->r_no_2_FE )
  {
    case 0u:
      getFallPos(this, &pPL->pos_94, &pPL->ang_A0);
      v7 = pPL->ang_A0.y + 4.71238911151886;
      pPL->ang_A0.y = v7;
      pPL->ang_A0.y = LIMIT_ANGLE(v7);
      cCoord::matCalc_mb(pPL);
      SetPlDamage(this, pl_fall_ok0_nullsub);
      cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
      pFile_380 = this->pEm_408->pFile_380;
      if ( SLOBYTE(this->status_42A) >= 0 )
        v3 = pFile_380[0x4A];
      else
        v3 = pFile_380[0x49];
      cModel::motionSet(this, (uint16_t *)((char *)pFile_380 + v3), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
      this->status_42A &= ~0x80u;
      this->atari_2B4.m_flag_1A &= 0xFCFFu;
      cDmgInfo::set(&this->m_DmgInfo_328, 0, 0x80u);
      this->flg_428 |= 0x20u;
      this->m_PlActTime_5C4 = 0.0;
      this->r_no_2_FE = 1;
      goto LABEL_6;
    case 1u:
LABEL_6:
      cModel::motionMove(this);
      if ( this->pEm_408->Motion_1D8.Seq_frame_B8 >= 41.0 )
        this->r_no_2_FE = 4;
      return;
    case 4u:
      pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
      this->atari_2B4.m_flag_1A |= 0x200u;
      this->atari_2B4.m_flag_1A &= ~0x100u;
      cAtariInfo::setPriority(&this->atari_2B4, PRI_LV3);
      v8 = pPL->ang_A0.y - 4.71238911151886;
      this->ang_A0.y = v8;
      this->ang_A0.y = LIMIT_ANGLE(v8);
      PSMTXMultVec(pPL->mat_C, &stru_727F7C, &this->pos_94);
      cModel::setPos(this, &this->pos_94);
      SetPlDamage(this, pl_fall_ok);
      cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
      pEm_408 = this->pEm_408;
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x42)),
        (uint16_t *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x62)),
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->atari_2B4.m_flag_1A &= ~0x100u;
      this->r_no_2_FE = 5;
      goto LABEL_9;
    case 5u:
LABEL_9:
      if ( pG->subCostume_4FCB == 2 )
      {
        v5 = this->pEm_408;
        if ( v5->Motion_1D8.Seq_frame_B8 > 10.7 && v5->Motion_1D8.Seq_frame_B8 < 11.3 )
          SndCall(8u, 0x43u, &this->pos_94, this->id_100, 0, 0);
        v6 = this->pEm_408;
        if ( v6->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && v6->Motion_1D8.Seq_frame_B8 < 13.30000019073486 )
          SndCall(8u, 0x45u, &this->pos_94, this->id_100, 0, 0);
      }
      if ( cModel::motionMove(this) )
      {
        this->atari_2B4.m_flag_1A |= 0x300u;
        cAtariInfo::setPriority(&this->atari_2B4, PRI_NORMAL);
        cDmgInfo::clear(&this->m_DmgInfo_328);
        this->flg_428 &= ~0x20u;
        *(_DWORD *)&this->r_no_0_FC = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cSubChar::moveAction
// FO: 0x003582B0 | RVA: 0x00358EB0 | VA: 0x00758EB0 | address: VERIFIED
// 1.1.0 FO: 0x003591F0 | RVA: 0x00359DF0 | VA: 0x00759DF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveAction(cSubChar *this)
{
  cSubChar *v1; // esi
  int m_Work0_574; // eax
  _DWORD *pFile_380; // ecx
  int v4; // edi
  int v5; // ebx
  cSubChar *pEm_408; // eax
  uint16_t *v7; // edi
  uint16_t *v8; // ebx
  cSubChar *v9; // eax
  cSubChar *v10; // ecx

  v1 = this;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      m_Work0_574 = this->m_Work0_574;
      switch ( m_Work0_574 )
      {
        case 0:
          goto LABEL_8;
        case 1:
          pFile_380 = this->pEm_408->pFile_380;
          v4 = pFile_380[0x1F];
          v5 = pFile_380[0x58];
          goto LABEL_9;
        case 2:
          pEm_408 = this->pEm_408;
          v7 = pEm_408->m_MotTbl2_5CC[0];
          v8 = pEm_408->m_MotTbl2_5CC[1];
          goto LABEL_10;
        case 3:
          pFile_380 = this->pEm_408->pFile_380;
          v4 = pFile_380[0x4A];
          v5 = pFile_380[0x7F];
          goto LABEL_9;
        case 4:
          pFile_380 = this->pEm_408->pFile_380;
          v4 = pFile_380[0x4B];
          v5 = pFile_380[0x5F];
          goto LABEL_9;
        default:
          cLog::err_nullsubver(0, 0, "ASHLEY UNKNOWN ACTION %d", m_Work0_574);
LABEL_8:
          pFile_380 = v1->pEm_408->pFile_380;
          v4 = pFile_380[0x1E];
          v5 = pFile_380[0x57];
LABEL_9:
          v7 = (uint16_t *)((char *)pFile_380 + v4);
          v8 = (uint16_t *)((char *)pFile_380 + v5);
LABEL_10:
          if ( v1->m_Work0_574 == 3 )
          {
            v1->r_no_2_FE = 2;
          }
          else if ( v1->m_Work0_574 == 4 )
          {
            v1->r_no_2_FE = 4;
            v1->fWork0_564 = cSubChar::getJumpAdjY(v1);
          }
          else
          {
            v1->r_no_2_FE = 1;
          }
          MotionSetCore(v1->pEm_408, &v1->pEm_408->Motion_1D8, v7, v8, 3u, (MOTION_FLAGS_mb)0x101u, 0.0, 0);
          v1->atari_2B4.m_flag_1A &= 0xFCFFu;
          cDmgInfo::set(&v1->m_DmgInfo_328, 0, 0x80u);
          break;
      }
      goto LABEL_16;
    case 1u:
LABEL_16:
      this = v1;
      goto LABEL_17;
    case 2u:
      pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
      cModel::motionMove(this);
      if ( v1->pEm_408->Motion_1D8.Seq_frame_B8 >= 40.0 && cSubChar::landCheck(v1) )
      {
        v1->atari_2B4.m_flag_1A |= 0x300u;
        v9 = v1->pEm_408;
        MotionSetCore(
          v9,
          &v9->Motion_1D8,
          (uint16_t *)((char *)v9->pFile_380 + *((_DWORD *)v9->pFile_380 + 0x30)),
          (uint16_t *)((char *)v9->pFile_380 + *((_DWORD *)v9->pFile_380 + 0x5D)),
          0,
          (MOTION_FLAGS_mb)0x101u,
          0.0,
          0);
        cModel::motionMove(v1);
        v1->r_no_2_FE = 3;
      }
      return;
    case 3u:
LABEL_17:
      pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
      if ( !cModel::motionMove(this) )
        return;
      v1->atari_2B4.m_flag_1A |= 0x300u;
      break;
    case 4u:
      pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
      if ( this->pEm_408->Motion_1D8.Seq_frame_B8 <= 9.0 )
        cSubChar::jumpAdjust(this);
      v10 = v1->pEm_408;
      if ( v10->Motion_1D8.Seq_frame_B8 >= 35.0 && v10->Motion_1D8.Seq_frame_B8 <= 44.0 )
        v1->pos_94.y = v1->fWork0_564 * 0.1000000014901161 + v1->pos_94.y;
      if ( !cModel::motionMove(v1) )
        return;
      v1->atari_2B4.m_flag_1A |= 0x300u;
      break;
    default:
      return;
  }
  cDmgInfo::clear(&v1->m_DmgInfo_328);
  *(_DWORD *)&v1->r_no_0_FC = 0;
}

//======================================================================
// cSubChar::moveLadder
// FO: 0x00358620 | RVA: 0x00359220 | VA: 0x00759220 | address: VERIFIED
// 1.1.0 FO: 0x00359560 | RVA: 0x0035A160 | VA: 0x0075A160 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveLadder(cSubChar *this)
{
  cSubChar *pEm_408; // eax
  _DWORD *pFile_380; // edx
  int v4; // ecx
  int v5; // edx
  cSubChar *v6; // eax
  _DWORD *v7; // edx
  int v8; // ecx
  int v9; // edx
  cSubChar *v10; // eax
  _DWORD *v11; // edx
  int v12; // ecx
  int v13; // edx

  pG->Flags_STATUS_1_5020[0] |= STA_SUB_LADDER;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      pEm_408 = this->pEm_408;
      pFile_380 = pEm_408->pFile_380;
      if ( this->m_Work0_574 )
      {
        v4 = pFile_380[0x4F];
        v5 = pFile_380[0x67];
      }
      else
      {
        v4 = pFile_380[0x4C];
        v5 = pFile_380[0x64];
      }
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pEm_408->pFile_380 + v4),
        (uint16_t *)((char *)pEm_408->pFile_380 + v5),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->flg_428 |= 0x20u;
      this->r_no_2_FE = 1;
      goto LABEL_6;
    case 1u:
LABEL_6:
      if ( cModel::motionMove(this) )
        this->r_no_2_FE = 2;
      return;
    case 2u:
      v6 = this->pEm_408;
      v7 = v6->pFile_380;
      if ( this->m_Work0_574 )
      {
        v8 = v7[0x50];
        v9 = v7[0x68];
      }
      else
      {
        v8 = v7[0x4D];
        v9 = v7[0x65];
      }
      MotionSetCore(
        v6,
        &v6->Motion_1D8,
        (uint16_t *)((char *)v6->pFile_380 + v8),
        (uint16_t *)((char *)v6->pFile_380 + v9),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->r_no_2_FE = 3;
      goto LABEL_12;
    case 3u:
LABEL_12:
      if ( cModel::motionMove(this) )
      {
        if ( --this->m_Work1_578 <= 0 )
          this->r_no_2_FE = 4;
      }
      return;
    case 4u:
      v10 = this->pEm_408;
      v11 = v10->pFile_380;
      if ( this->m_Work0_574 )
      {
        v12 = v11[0x51];
        v13 = v11[0x69];
      }
      else
      {
        v12 = v11[0x4E];
        v13 = v11[0x66];
      }
      MotionSetCore(
        v10,
        &v10->Motion_1D8,
        (uint16_t *)((char *)v10->pFile_380 + v12),
        (uint16_t *)((char *)v10->pFile_380 + v13),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->r_no_2_FE = 5;
      goto LABEL_19;
    case 5u:
LABEL_19:
      if ( cModel::motionMove(this) )
      {
        this->atari_2B4.m_flag_1A |= 0x300u;
        cDmgInfo::clear(&this->m_DmgInfo_328);
        this->flg_428 &= ~0x20u;
        *(_DWORD *)&this->r_no_0_FC = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cSubChar::moveHide
// FO: 0x00358870 | RVA: 0x00359470 | VA: 0x00759470 | address: VERIFIED
// 1.1.0 FO: 0x003597B0 | RVA: 0x0035A3B0 | VA: 0x0075A3B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveHide(cSubChar *this)
{
  double v2; // st7
  _DWORD *v3; // ecx
  char *v4; // edx
  uint16_t *v5; // eax
  uint16_t *v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *pFile_380; // ecx
  cSubChar *pEm_408; // eax
  _DWORD *v10; // ecx
  cSubChar *v11; // edi
  cSubChar *v12; // eax
  double v13; // st7
  cSubChar *v14; // eax
  int Seq_frame_num_BC; // eax
  cSubChar *v16; // eax
  float a3; // [esp+0h] [ebp-34h]
  float v18; // [esp+14h] [ebp-20h]
  float v19; // [esp+14h] [ebp-20h]
  float v20; // [esp+14h] [ebp-20h]
  float v21; // [esp+14h] [ebp-20h]
  float v22; // [esp+14h] [ebp-20h]
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  v2 = 0.0;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      this->atari_2B4.m_flag_1A |= 0x300u;
      this->flg_428 &= ~2u;
      this->flg_428 &= ~0x100u;
      this->m_VecWork0_588.y = this->m_VecWork0_588.y + 300.0;
      v18 = Muku(&this->pos_94, &this->m_VecWork0_588, this->ang_A0.y, 3.1415927);
      v19 = fabsf(v18);
      if ( v19 <= 2.0943952 )
      {
        if ( v19 <= 1.0471976 )
        {
          if ( this->hp_324 < 0x190 )
          {
            v5 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x74));
            v6 = 0;
          }
          else
          {
            pFile_380 = this->pEm_408->pFile_380;
            v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x19]);
            v6 = (uint16_t *)((char *)pFile_380 + pFile_380[0x55]);
          }
          this->r_no_2_FE = 5;
        }
        else
        {
          if ( this->hp_324 < 0x190 )
          {
            v5 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x74));
            v6 = 0;
          }
          else
          {
            v7 = this->pEm_408->pFile_380;
            v5 = (uint16_t *)((char *)v7 + v7[0x19]);
            v6 = (uint16_t *)((char *)v7 + v7[0x55]);
          }
          this->r_no_2_FE = 1;
        }
      }
      else
      {
        v3 = this->pEm_408->pFile_380;
        if ( this->hp_324 < 0x190 )
        {
          v5 = (uint16_t *)((char *)v3 + v3[0x75]);
          v6 = 0;
        }
        else
        {
          v4 = (char *)this->pEm_408->pFile_380;
          v5 = (uint16_t *)&v4[v3[0x1D]];
          v6 = (uint16_t *)&v4[v3[0x56]];
        }
        this->r_no_2_FE = 2;
      }
      MotionSetCore(this, &this->Motion_1D8, v5, v6, 7u, (MOTION_FLAGS_mb)4u, 0.0, 0);
      cModel::motionMove(this);
      this->r_no_2_FE = 1;
      break;
    case 1u:
      v20 = Muku(&this->pos_94, &this->m_VecWork0_588, this->ang_A0.y, 0.62831855);
      this->pEm_408->ang_A0.y = this->pEm_408->ang_A0.y + v20;
      if ( fabsf(v20) < 0.4487989544868469 )
        this->r_no_2_FE = 5;
      cModel::motionMove(this);
      break;
    case 2u:
      if ( cModel::motionMove(this) )
        this->r_no_2_FE = 5;
      break;
    case 5u:
      pEm_408 = this->pEm_408;
      v10 = pEm_408->pFile_380;
      a3 = 0.0;
      if ( this->hp_324 < 0x190 )
        MotionSetCore(
          pEm_408,
          &pEm_408->Motion_1D8,
          (uint16_t *)((char *)v10 + v10[0x74]),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          a3,
          0);
      else
        MotionSetCore(
          pEm_408,
          &pEm_408->Motion_1D8,
          (uint16_t *)((char *)v10 + v10[0x19]),
          (uint16_t *)((char *)v10 + v10[0x55]),
          7u,
          (MOTION_FLAGS_mb)5u,
          a3,
          0);
      this->fWork3_570 = 0.0;
      this->r_no_2_FE = 6;
      break;
    case 6u:
      RouteCkToPos(
        this,
        &this->m_VecWork0_588,
        &a,
        (this->pos_94.y + 1000.0 < this->m_VecWork0_588.y) | 2,
        &this->Route_h_610);
      v11 = this->pEm_408;
      v11->ang_A0.y = Muku(&this->pos_94, &a, this->ang_A0.y, 0.20943952) + v11->ang_A0.y;
      this->fWork3_570 = pG->deltaTime_70 + this->fWork3_570;
      if ( cSubChar::checkArriveHide(this, &this->m_VecWork0_588) )
      {
        this->ang_A0.y = this->fWork0_564;
        this->fWork2_56C = 0.0;
        this->r_no_2_FE = 0xA;
        cModel::motionMove(this);
      }
      else
      {
        if ( FixedFrame::operator>(&this->fWork3_570, 0x12C) )
        {
          Flags_STATUS_UnsetBit(STA_ASHLEY_HIDE_IDX);
          cAtariInfo::setPriority(&this->pEm_408->atari_2B4, PRI_NORMAL);
          this->atari_2B4.m_flag_1A |= 0x300u;
          *(_DWORD *)&this->r_no_0_FC = 0;
        }
        cModel::motionMove(this);
      }
      break;
    case 0xAu:
      v12 = this->pEm_408;
      MotionSetCore(
        v12,
        &v12->Motion_1D8,
        (uint16_t *)((char *)v12->pFile_380 + *((_DWORD *)v12->pFile_380 + 0x2F)),
        (uint16_t *)((char *)v12->pFile_380 + *((_DWORD *)v12->pFile_380 + 0x6A)),
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      cCoord::matCalc_mb(this);
      PSVECScale(&normZ, &a, 400.0);
      PSVECAdd(&a, &this->m_VecWork0_588, &a);
      this->pos_94.x = a.x;
      this->pos_94.z = a.z;
      this->atari_2B4.m_flag_1A |= 0x200u;
      cAtariInfo::setPriority(&this->pEm_408->atari_2B4, PRI_LV3);
      this->atari_2B4.m_flag_1A &= ~0x100u;
      cDmgInfo::set(&this->m_DmgInfo_328, 0, 0x80u);
      this->fWork0_564 = cSubChar::getAdjustX(this, 8u) * 0.1000000014901161;
      this->fWork3_570 = 10.0;
      this->fWork3_570 = 1.0 - pG->deltaTime_70 + 10.0;
      this->r_no_2_FE = 0xB;
      v2 = 0.0;
      goto LABEL_32;
    case 0xBu:
LABEL_32:
      if ( v2 != this->fWork0_564 && v2 < this->fWork3_570 )
      {
        PSMTXMultVecSR(this->pEm_408->mat_C, &vdz0_1331, &b);
        PSVECScale(&b, &b, this->fWork0_564);
        PSVECSubtract(&this->pos_94, &b, &this->pos_94);
        this->fWork3_570 = this->fWork3_570 - pG->deltaTime_70;
      }
      if ( cModel::motionMove(this) )
      {
        MotionSetCore(
          this->pEm_408,
          &this->pEm_408->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x46)),
          0,
          7u,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        pG->Flags_STATUS_0_501C[0] |= STA_ASHLEY_HIDE;
        this->fWork3_570 = 6.0;
        this->fWork3_570 = 1.0 - pG->deltaTime_70 + 6.0;
        this->r_no_2_FE = 0xC;
      }
      break;
    case 0xCu:
      if ( cModel::motionMove(this) )
      {
        this->fWork1_568 = 10.0;
        this->fWork1_568 = 1.0 - pG->deltaTime_70 + 10.0;
        this->r_no_2_FE = 0xD;
      }
      break;
    case 0xDu:
      cModel::motionMove(this);
      v21 = this->fWork1_568 - pG->deltaTime_70;
      this->fWork1_568 = v21;
      if ( v21 <= 0.0 )
      {
        v22 = this->ang_A0.y + 3.141592741012573;
        v13 = LIMIT_ANGLE(v22);
        v14 = this->pEm_408;
        this->ang_A0.y = v13;
        MotionSetCore(
          v14,
          &v14->Motion_1D8,
          (uint16_t *)((char *)v14->pFile_380 + *((_DWORD *)v14->pFile_380 + 0x47)),
          0,
          7u,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        this->r_no_2_FE = 0xE;
      }
      break;
    case 0xEu:
      cModel::motionMove(this);
      if ( this->fWork2_56C > 0.0 )
      {
        MotionSetCore(
          this->pEm_408,
          &this->pEm_408->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x48)),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        FixedFrame::operator=(&this->fWork2_56C, this->Motion_1D8.Seq_frame_num_BC - 3);
        this->r_no_2_FE = 0xF;
      }
      break;
    case 0xFu:
      if ( this->fWork2_56C > 0.0 )
      {
        Seq_frame_num_BC = this->Motion_1D8.Seq_frame_num_BC;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 200.0 / (double)(Seq_frame_num_BC - 3);
        PSMTXMultVecSR(this->mat_C, &b, &b);
        PSVECAdd(&this->pos_94, &b, &this->pos_94);
        this->fWork2_56C = this->fWork2_56C - pG->deltaTime_70;
      }
      if ( cModel::motionMove(this) )
      {
        v16 = this->pEm_408;
        MotionSetCore(
          v16,
          &v16->Motion_1D8,
          (uint16_t *)((char *)v16->pFile_380 + *((_DWORD *)v16->pFile_380 + 0x2F)),
          (uint16_t *)((char *)v16->pFile_380 + *((_DWORD *)v16->pFile_380 + 0x6A)),
          7u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        this->r_no_2_FE = 0x10;
      }
      break;
    case 0x10u:
      if ( cModel::motionMove(this) )
      {
        Flags_STATUS_UnsetBit(STA_ASHLEY_HIDE_IDX);
        cAtariInfo::setPriority(&this->pEm_408->atari_2B4, PRI_NORMAL);
        this->atari_2B4.m_flag_1A |= 0x300u;
        cDmgInfo::clear(&this->m_DmgInfo_328);
        *(_DWORD *)&this->r_no_0_FC = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cSubChar::moveStoop
// FO: 0x003593F0 | RVA: 0x00359FF0 | VA: 0x00759FF0 | address: VERIFIED
// 1.1.0 FO: 0x0035A330 | RVA: 0x0035AF30 | VA: 0x0075AF30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveStoop(cSubChar *this)
{
  if ( (this->plStat_46C & 0x8000) == 0 )
    this->m_Work0_574 = 1;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x2A)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->m_Work0_574 = 0;
      this->r_no_2_FE = 1;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( cModel::motionMove(this) )
      {
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x2B)),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        this->status_42A |= 0x20u;
        this->r_no_2_FE = 2;
      }
      break;
    case 2u:
      if ( this->m_Work0_574 && (this->flg_428 & 2) == 0 )
        this->r_no_2_FE = 3;
      cModel::motionMove(this);
      break;
    case 3u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x2C)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->status_42A &= (unsigned __int16)&byte_F3E4[0xBF1];
      this->r_no_2_FE = 4;
      break;
    case 4u:
      if ( cModel::motionMove(this) )
        *(_DWORD *)&this->r_no_0_FC = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// cSubChar::moveEvent
// FO: 0x003595A0 | RVA: 0x0035A1A0 | VA: 0x0075A1A0 | address: VERIFIED
// 1.1.0 FO: 0x0035A4E0 | RVA: 0x0035B0E0 | VA: 0x0075B0E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveEvent(cSubChar *this)
{
  cSubChar *pEm_408; // eax
  _DWORD *pFile_380; // ecx
  cSubChar *v4; // eax
  _DWORD *v5; // ecx
  int v6; // edi
  int v7; // ecx
  double v8; // st6
  cSubChar *v9; // eax
  _DWORD *v10; // ecx
  int v11; // edi
  int v12; // ecx
  float a4; // [esp+4h] [ebp-24h]
  float v14; // [esp+14h] [ebp-14h]
  float dy; // [esp+14h] [ebp-14h]
  float v16; // [esp+14h] [ebp-14h]
  float v17; // [esp+14h] [ebp-14h]
  Vec a2; // [esp+18h] [ebp-10h] BYREF

  if ( !this->r_no_1_FD )
  {
    MotionMove(this, 0);
    goto LABEL_24;
  }
  if ( this->r_no_1_FD == 1 )
  {
    if ( this->r_no_2_FE )
    {
      if ( this->r_no_2_FE != 1 )
      {
        if ( this->r_no_2_FE == 2 )
        {
          RouteCkToPos(
            this,
            &this->m_VecWork0_588,
            &a2,
            this->pos_94.y + 1000.0 < this->m_VecWork0_588.y,
            &this->Route_h_610);
          v14 = pG->deltaTime_70 * 0.3141592741012573;
          this->ang_A0.y = Muku(&this->pos_94, &a2, this->ang_A0.y, v14) + this->ang_A0.y;
          if ( GetDistance(&this->pos_94, &this->m_VecWork0_588) < 250000.0 )
          {
            pEm_408 = this->pEm_408;
            pFile_380 = pEm_408->pFile_380;
            a4 = 0.0;
            if ( this->hp_324 < 0x190 )
              MotionSetCore(
                pEm_408,
                &pEm_408->Motion_1D8,
                (uint16_t *)((char *)pFile_380 + pFile_380[0x71]),
                0,
                7u,
                (MOTION_FLAGS_mb)5u,
                a4,
                0);
            else
              MotionSetCore(
                pEm_408,
                &pEm_408->Motion_1D8,
                (uint16_t *)((char *)pFile_380 + pFile_380[0x15]),
                (uint16_t *)((char *)pFile_380 + pFile_380[0x52]),
                7u,
                (MOTION_FLAGS_mb)5u,
                a4,
                0);
            *(_DWORD *)&this->r_no_0_FC = 5;
            cModel::motionMove(this);
            goto LABEL_24;
          }
        }
LABEL_22:
        cModel::motionMove(this);
        goto LABEL_24;
      }
    }
    else
    {
      v4 = this->pEm_408;
      v5 = v4->pFile_380;
      if ( this->hp_324 < 0x190 )
      {
        v6 = v5[0x7B];
        v7 = v5[0x74];
      }
      else
      {
        v6 = v5[0x55];
        v7 = v5[0x19];
      }
      MotionSetCore(
        v4,
        &v4->Motion_1D8,
        (uint16_t *)((char *)v4->pFile_380 + v7),
        (uint16_t *)((char *)v4->pFile_380 + v6),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      this->Motion_1D8.Mot_attr_40 &= ~1u;
      this->r_no_2_FE = 1;
    }
    RouteCkToPos(
      this,
      &this->m_VecWork0_588,
      &a2,
      this->pos_94.y + 1000.0 < this->m_VecWork0_588.y,
      &this->Route_h_610);
    dy = pG->deltaTime_70 * 0.4487989630017962;
    v16 = Muku(&this->pos_94, &a2, this->ang_A0.y, dy);
    this->ang_A0.y = this->ang_A0.y + v16;
    v8 = v16;
    if ( v16 < 0.0 )
      v8 = -v8;
    v17 = v8;
    if ( v17 >= 0.2094395160675049 )
      goto LABEL_22;
    v9 = this->pEm_408;
    v10 = v9->pFile_380;
    if ( this->hp_324 < 0x190 )
    {
      v11 = v10[0x7B];
      v12 = v10[0x74];
    }
    else
    {
      v11 = v10[0x55];
      v12 = v10[0x19];
    }
    MotionSetCore(
      v9,
      &v9->Motion_1D8,
      (uint16_t *)((char *)v9->pFile_380 + v12),
      (uint16_t *)((char *)v9->pFile_380 + v11),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    this->r_no_2_FE = 2;
    cModel::motionMove(this);
  }
LABEL_24:
  cModel::partsWorldCalc(this);
  EmAtCheck(this);
  cSatMgr::check(&SatMgr, this, 0);
  cAtariInfo::move(&this->atari_2B4);
  PartsWorldPosCalc(this);
  cSubChar::seqSeCtrl(this);
  this->moveCloth(this);
}

//======================================================================
// cSubChar::neckCtrl
// FO: 0x003599B0 | RVA: 0x0035A5B0 | VA: 0x0075A5B0 | address: VERIFIED
// 1.1.0 FO: 0x0035A8F0 | RVA: 0x0035B4F0 | VA: 0x0075B4F0 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::neckCtrl(cSubChar *this)
{
  int v1; // eax
  cParts *PartsPtr; // edi
  GLOBAL_WK *v4; // ecx
  MOTION_INFO *pMotionB_2A8; // eax
  double v6; // st7
  float v7; // [esp+14h] [ebp-8h]
  float v8; // [esp+14h] [ebp-8h]
  float v9; // [esp+14h] [ebp-8h]
  float v10; // [esp+18h] [ebp-4h]
  float v11; // [esp+18h] [ebp-4h]

  v1 = dword_87A778;
  if ( (dword_87A778 & 1) == 0 )
  {
    v1 = dword_87A778 | 1;
    flt_87A774 = 0.10471976;
    dword_87A778 |= 1u;
  }
  if ( (v1 & 2) == 0 )
  {
    flt_87A770 = 0.15707964;
    dword_87A778 = v1 | 2;
  }
  PartsPtr = cModel::getPartsPtr(this, 3);
  PartsPtr->flags_1C0 |= 0x40000000u;
  v4 = pG;
  if ( this->m_NeckTimer_40C <= 0.0
    || (pMotionB_2A8 = this->pMotionB_2A8) != 0 && 0.0 != pMotionB_2A8->Brate_C8
    || (pPL->stat_468 & 2) != 0
    || pG->subHpCur_4FB8 <= 0 )
  {
    v9 = pG->deltaTime_70 * flt_87A770;
    v6 = Muku2(this->m_NeckVec_410.y, 0.0, v9) + this->m_NeckVec_410.y;
    goto LABEL_17;
  }
  if ( this->m_NeckTimer_40C > 0.0 )
  {
    this->m_NeckTimer_40C = this->m_NeckTimer_40C - pG->deltaTime_70;
    v4 = pG;
  }
  v10 = this->ang_A0.y + this->m_NeckVec_410.y;
  v7 = v4->deltaTime_70 * flt_87A774;
  v11 = Muku(&this->pos_94, &pPL->pos_94, v10, v7);
  v8 = this->m_NeckVec_410.y + v11;
  this->m_NeckVec_410.y = v8;
  if ( v8 > 0.7853981852531433 )
  {
    v6 = 0.78539819;
LABEL_17:
    this->m_NeckVec_410.y = v6;
    goto LABEL_18;
  }
  if ( v8 < -0.7853981852531433 )
  {
    v6 = -0.78539819;
    goto LABEL_17;
  }
LABEL_18:
  PartsPtr->unionStart_128.y = this->m_NeckVec_410.y;
  this->m_NeckTimer_40C = 0.0;
}
// 87A770: using guessed type float flt_87A770;
// 87A774: using guessed type float flt_87A774;
// 87A778: using guessed type int dword_87A778;

//======================================================================
// cSubChar::cautionCheck
// FO: 0x00359BD0 | RVA: 0x0035A7D0 | VA: 0x0075A7D0 | address: VERIFIED
// 1.1.0 FO: 0x0035AB10 | RVA: 0x0035B710 | VA: 0x0075B710 | code: same
// called by: cSubChar::analyze
//======================================================================
BOOL __thiscall cSubChar::cautionCheck(cSubChar *this)
{
  double v3; // st7
  float XZAngleLocal; // [esp+8h] [ebp-4h]
  float v5; // [esp+8h] [ebp-4h]

  if ( (this->flg_428 & 8) != 0 || (this->plStat_46C & 0x10) == 0 )
    goto LABEL_2;
  XZAngleLocal = GetXZAngleLocal(&pPL->pos_94, &this->pos_94, pPL->ang_A0.y);
  v3 = XZAngleLocal;
  if ( XZAngleLocal < 0.0 )
    v3 = -v3;
  v5 = v3;
  if ( flt_81BB7C < (double)v5
    || GetDistance(&pPL->childParts_F4->cEm::cModel::world_70, &this->childParts_F4->cEm::cModel::world_70) > 100000000.0 )
  {
LABEL_2:
    this->status_42A &= ~0x10u;
    return 0;
  }
  else
  {
    this->status_42A |= 0x10u;
    return 1;
  }
}
// 81BB7C: using guessed type float flt_81BB7C;

//======================================================================
// cSubChar::windowCheck
// FO: 0x00359CC0 | RVA: 0x0035A8C0 | VA: 0x0075A8C0 | address: VERIFIED
// 1.1.0 FO: 0x0035AC00 | RVA: 0x0035B800 | VA: 0x0075B800 | code: same
// called by: cSubChar::actCheck
//======================================================================
uint32_t __thiscall cSubChar::windowCheck(cSubChar *this)
{
  cSubChar *pEm_408; // edx
  cSubChar *v3; // eax
  float v5; // [esp+8h] [ebp-44h]
  uint16_t etc_flag; // [esp+Ch] [ebp-40h] BYREF
  cEmWindow *a8; // [esp+10h] [ebp-3Ch] BYREF
  float dir; // [esp+14h] [ebp-38h]
  Vec pCenter; // [esp+18h] [ebp-34h] BYREF
  Vec pNorm; // [esp+24h] [ebp-28h] BYREF
  Vec a; // [esp+30h] [ebp-1Ch] BYREF
  Vec src; // [esp+3Ch] [ebp-10h] BYREF

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_LADDER) != 0 )
    return 0;
  if ( !cSatMgr::hitCheck(
          &SatMgr,
          &this->childParts_F4->cEm::cModel::world_70,
          &pPL->childParts_F4->cEm::cModel::world_70,
          0,
          0,
          (SAT_TYPE)0,
          0) )
    return 0;
  pEm_408 = this->pEm_408;
  a.x = 0.0;
  a.y = 400.0;
  a.z = 0.0;
  PSVECAdd(&a, &pEm_408->pos_94, &a);
  v3 = this->pEm_408;
  src.x = 0.0;
  src.y = 400.0;
  src.z = 600.0;
  PSMTXMultVec(v3->mat_C, &src, &src);
  if ( !ChkWindow(this, &a, &src, FIELD_WINDOW, &etc_flag, &pNorm, &pCenter, &a8) )
    return 0;
  if ( (cEmWindow::ChkStatus(a8) & 1) == 0 )
    return 3;
  v5 = -pNorm.x;
  dir = -pNorm.z;
  dir = atan2f(dir, v5);
  if ( !EmRackCk(this, &this->pos_94, dir) )
    return 3;
  if ( cEmWindow::ChkBreakDir(a8, &this->pEm_408->pos_94) == 2 )
  {
    this->status_42A |= 0x80u;
    *(_DWORD *)&this->r_no_0_FC = 0x1200;
    return 2;
  }
  else
  {
    dir = atan2f(-pNorm.z, -pNorm.x);
    this->fWork0_564 = dir;
    return 1;
  }
}

//======================================================================
// cSubChar::doorCheck
// FO: 0x00359EF0 | RVA: 0x0035AAF0 | VA: 0x0075AAF0 | address: VERIFIED
// 1.1.0 FO: 0x0035AE30 | RVA: 0x0035BA30 | VA: 0x0075BA30 | code: same
// called by: cSubChar::actCheck
//======================================================================
BOOL __thiscall cSubChar::doorCheck(cSubChar *this)
{
  cEmDoor *v2; // eax

  v2 = DoorOpenCk(this);
  if ( !v2 || (this->status_42A & 2) != 0 )
    return 0;
  SubOpenDoorSet(v2);
  return 1;
}

//======================================================================
// cSubChar::readyCheck
// FO: 0x00359F30 | RVA: 0x0035AB30 | VA: 0x0075AB30 | address: VERIFIED
// 1.1.0 FO: 0x0035AE70 | RVA: 0x0035BA70 | VA: 0x0075BA70 | code: same
// called by: cSubChar::moveFootwork
//======================================================================
BOOL __thiscall cSubChar::readyCheck(cSubChar *this)
{
  if ( (this->flg_428 & 8) != 0 )
    return 0;
  else
    return (LOBYTE(this->plStat_46C) >> 4) & 1;
}

//======================================================================
// cSubChar::actionCheck
// FO: 0x00359F50 | RVA: 0x0035AB50 | VA: 0x0075AB50 | address: VERIFIED
// 1.1.0 FO: 0x0035AE90 | RVA: 0x0035BA90 | VA: 0x0075BA90 | code: same
// called by: cSubChar::actCheck
//======================================================================
BOOL __thiscall cSubChar::actionCheck(cSubChar *this)
{
  BOOL v2; // edi
  float z; // eax
  BOOL result; // eax
  uint32_t satAttr_470; // eax
  float x; // eax
  float y; // ecx
  float v8; // edx
  cSubChar *pEm_408; // eax
  float v10; // [esp+18h] [ebp-2Ch]
  Vec v0; // [esp+1Ch] [ebp-28h] BYREF
  Vec src; // [esp+28h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+34h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 300.0;
  src.z = -300.0;
  v2 = 0;
  PSMTXMultVec(this->mat_C, &src, &src);
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  pos1.y = pos1.y + 300.0;
  pos1.z = z;
  result = cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0);
  if ( !result )
    return result;
  satAttr_470 = this->satAttr_470;
  if ( (satAttr_470 & 0x200000) != 0 )
  {
    this->pEm_408->m_Work0_574 = 0;
  }
  else
  {
    if ( (satAttr_470 & 0x2000) != 0 )
    {
      v2 = 1;
      this->pEm_408->m_Work0_574 = 1;
      goto LABEL_5;
    }
    if ( (satAttr_470 & 0x1000) != 0 )
    {
      this->pEm_408->m_Work0_574 = 2;
    }
    else if ( (satAttr_470 & 0x80000) != 0 )
    {
      this->pEm_408->m_Work0_574 = 4;
    }
    else
    {
      if ( (satAttr_470 & 0x100010) == 0 || !cSubChar::isNeedFall_mb(this) )
        goto LABEL_6;
      v10 = atan2f(-this->satNorm_480.z, -this->satNorm_480.x);
      if ( cSubChar::getCliffHeight(this, v10) >= 2900.0 )
      {
        if ( FixedFrame::operator==(&this->m_PlActTime_5C4, 0) )
          *(_DWORD *)&this->r_no_0_FC = 0x1200;
        goto LABEL_6;
      }
      this->pEm_408->m_Work0_574 = 3;
    }
  }
  v2 = 1;
LABEL_5:
  v0.x = -this->satNorm_480.x;
  v0.y = 0.0;
  v0.z = -this->satNorm_480.z;
  this->ang_A0.y = Muku3(this->ang_A0.y, &v0, 3.1415927) + this->ang_A0.y;
LABEL_6:
  if ( this->m_PlActTime_5C4 > 0.0 && this->dist_44C <= 300.0 && (pPL->r_no_0_FC || pPL->r_no_1_FD != 0xE) )
  {
    if ( cSubChar::getCliffHeight(this, this->m_PlActAngY_5A8) < 2900.0 )
    {
      this->m_PlActTime_5C4 = 0.0;
      x = this->m_PlActPos_59C.x;
      y = this->m_PlActPos_59C.y;
      this->ang_A0.y = this->m_PlActAngY_5A8;
      v8 = this->m_PlActPos_59C.z;
      this->pos_94.x = x;
      pEm_408 = this->pEm_408;
      this->pos_94.y = y;
      this->pos_94.z = v8;
      pEm_408->m_Work0_574 = 3;
      return 1;
    }
    *(_DWORD *)&this->r_no_0_FC = 0x1200;
  }
  return v2;
}

//======================================================================
// cSubChar::pantsCheck
// FO: 0x0035A2D0 | RVA: 0x0035AED0 | VA: 0x0075AED0 | address: VERIFIED
// 1.1.0 FO: 0x0035B210 | RVA: 0x0035BE10 | VA: 0x0075BE10 | code: same
// called by: cSubChar::analyze
//======================================================================
void __thiscall cSubChar::pantsCheck(cSubChar *this)
{
  int v1; // eax
  uint8_t subCostume_4FCB; // al
  int m_IgnorePantsCtr_820; // eax
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  Vec *v7; // esi
  float a4; // [esp+4h] [ebp-24h]
  float v9; // [esp+14h] [ebp-14h]
  Vec a_b; // [esp+18h] [ebp-10h] BYREF

  v1 = dword_87A784;
  if ( (dword_87A784 & 1) == 0 )
  {
    v1 = dword_87A784 | 1;
    flt_87A780 = 0.78539819;
    dword_87A784 |= 1u;
  }
  if ( (v1 & 2) == 0 )
  {
    flt_87A77C = 0.78539819;
    dword_87A784 = v1 | 2;
  }
  this->status_42A &= ~4u;
  subCostume_4FCB = pG->subCostume_4FCB;
  if ( subCostume_4FCB != 1 && subCostume_4FCB != 2 )
  {
    m_IgnorePantsCtr_820 = this->m_IgnorePantsCtr_820;
    if ( m_IgnorePantsCtr_820 )
    {
      this->m_IgnorePantsCtr_820 = m_IgnorePantsCtr_820 - 1;
    }
    else
    {
      PartsPtr = cModel::getPartsPtr(pPL, 4);
      p_world_70 = &this->childParts_F4->cEm::cModel::world_70;
      v7 = &PartsPtr->world_70;
      if ( GetDistance_0(&PartsPtr->world_70, p_world_70) <= 25000000.0 )
      {
        PSVECSubtract(p_world_70, v7, &a_b);
        v9 = VecElevation(&a_b);
        if ( flt_87A77C <= (double)v9 )
        {
          a4 = Muku(v7, p_world_70, pPL->ang_A0.y, 6.2831855);
          if ( (double)flt_87A780 >= fabsf(a4) && !cSatMgr::hitCheck(&EatMgr, v7, p_world_70, 0, 0, (SAT_TYPE)0, 0) )
          {
            if ( pPL->r_no_0_FC
              || pPL->r_no_1_FD > 6u
              || (PSVECSubtract(&pG->Camera_74.CamPoint_A4.Target_C, &pG->Camera_74.CamPoint_A4.Campos_0, &a_b),
                  VecElevation(&a_b) >= 0.4487989544868469) )
            {
              this->status_42A |= 4u;
            }
          }
        }
      }
    }
  }
}
// 87A77C: using guessed type float flt_87A77C;
// 87A780: using guessed type float flt_87A780;
// 87A784: using guessed type int dword_87A784;

//======================================================================
// cSubChar::checkBackEm
// FO: 0x0035A4F0 | RVA: 0x0035B0F0 | VA: 0x0075B0F0 | address: VERIFIED
// 1.1.0 FO: 0x0035B430 | RVA: 0x0035C030 | VA: 0x0075C030 | code: same
// called by: cSubChar::backCheckCtrlFootwork, cSubChar::backCheckCtrlMove, cSubChar::moveFootwork
//======================================================================
BOOL __thiscall cSubChar::checkBackEm(cSubChar *this)
{
  int v1; // eax
  signed int m_nArray_8; // ebx
  signed int v3; // edi
  char *v4; // esi
  double v5; // st7
  double v6; // st7
  double v7; // st6
  uint32_t v9; // [esp+10h] [ebp-14h]
  signed int v10; // [esp+14h] [ebp-10h]
  float v11; // [esp+18h] [ebp-Ch]
  float XZAngleLocal; // [esp+18h] [ebp-Ch]
  float v13; // [esp+1Ch] [ebp-8h]
  float Distance_0; // [esp+1Ch] [ebp-8h]

  v1 = dword_87A790;
  if ( (dword_87A790 & 1) == 0 )
  {
    v1 = dword_87A790 | 1;
    flt_87A78C = 2.6179938;
    dword_87A790 |= 1u;
  }
  if ( (v1 & 2) == 0 )
  {
    flt_87A788 = 2.3561945;
    dword_87A790 = v1 | 2;
  }
  m_nArray_8 = EmMgr.m_nArray_8;
  v3 = 0;
  v9 = EmMgr.m_nArray_8;
  v10 = 0;
  if ( (int)EmMgr.m_nArray_8 <= 0 )
    return 0;
  while ( 1 )
  {
    v4 = (char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C;
    if ( (*((_DWORD *)v4 + 1) & 0x201) != 1
      || *((__int16 *)v4 + 0x192) <= 0
      || v4 == (char *)pPL
      || v4 == (char *)pSUB
      || cEm::checkStatus(
           (cEm *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C),
           (EM_STATUS)(*((_DWORD *)v4 + 1) & 0x201)) )
    {
      goto LABEL_23;
    }
    v11 = this->pos_94.y - *((float *)v4 + 0x26);
    v5 = v11;
    if ( v11 < 0.0 )
      v5 = -v5;
    v13 = v5;
    if ( v13 > 4000.0 )
      goto LABEL_23;
    Distance_0 = GetDistance_0(&this->pos_94, (Vec *)(v4 + 0x94));
    if ( Distance_0 <= 400000000.0 )
    {
      XZAngleLocal = GetXZAngleLocal(&this->pos_94, (Vec *)(v4 + 0x94), this->ang_A0.y);
      v6 = XZAngleLocal;
      v7 = Distance_0 >= 25000000.0 ? flt_87A78C : flt_87A788;
      if ( (v7 <= v6 || -v7 >= v6)
        && !cSatMgr::hitCheck(
              &SatMgr,
              &this->childParts_F4->cEm::cModel::world_70,
              (Vec *)(*((_DWORD *)v4 + 0x3D) + 0x70),
              0,
              0,
              (SAT_TYPE)0,
              0) )
      {
        return 1;
      }
    }
    v3 = v10;
    m_nArray_8 = v9;
LABEL_23:
    v10 = ++v3;
    if ( v3 >= m_nArray_8 )
      return 0;
  }
}
// 87A788: using guessed type float flt_87A788;
// 87A78C: using guessed type float flt_87A78C;
// 87A790: using guessed type int dword_87A790;

//======================================================================
// cSubChar::frontCheck
// FO: 0x0035A730 | RVA: 0x0035B330 | VA: 0x0075B330 | address: VERIFIED
// 1.1.0 FO: 0x0035B670 | RVA: 0x0035C270 | VA: 0x0075C270 | code: same
// called by: cSubChar::analyze
//======================================================================
void __thiscall cSubChar::frontCheck(cSubChar *this)
{
  Vec a; // [esp+Ch] [ebp-10h] BYREF

  this->status_42A &= ~0x100u;
  PSVECSubtract(&this->distPos_450, &this->pos_94, &a);
  if ( 0.0 != a.x || 0.0 != a.z )
  {
    a.y = 0.0;
    if ( 0.0 == a.x && 0.0 == a.z )
    {
      a.z = 0.0;
      a.y = 0.0;
      a.x = 0.0;
    }
    else
    {
      PSVECNormalize(&a, &a);
    }
    PSVECScale(&a, &a, 1500.0);
    PSVECAdd(&a, &this->pos_94, &a);
    if ( cDmgMgr::hitCheck(&DmgMgr, &a, 0) )
      this->status_42A |= 0x100u;
  }
}

//======================================================================
// cSubChar::anaSatInfo
// FO: 0x0035A880 | RVA: 0x0035B480 | VA: 0x0075B480 | address: VERIFIED
// 1.1.0 FO: 0x0035B7C0 | RVA: 0x0035C3C0 | VA: 0x0075C3C0 | code: same
// called by: cSubChar::analyze
//======================================================================
void __thiscall cSubChar::anaSatInfo(cSubChar *this)
{
  cSubChar *pEm_408; // ecx
  double v3; // st7
  uint32_t v4; // edi
  float a3; // [esp+0h] [ebp-30h]
  float v6; // [esp+10h] [ebp-20h]
  float v7; // [esp+10h] [ebp-20h]
  Vec pos1; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

  if ( (dword_87A798 & 1) == 0 )
  {
    dword_87A798 |= 1u;
    flt_87A794 = 0.52359879;
  }
  pEm_408 = this->pEm_408;
  a.x = 0.0;
  a.y = 400.0;
  a.z = 0.0;
  PSVECAdd(&a, &pEm_408->pos_94, &a);
  a3 = this->ang_A0.y;
  this->satAttr_470 = 0;
  v6 = Muku(&this->pos_94, &this->distPos_450, a3, 3.1415927);
  v3 = v6;
  if ( v6 < 0.0 )
    v3 = -v3;
  v7 = v3;
  if ( flt_87A794 >= (double)v7 )
  {
    pos1.x = this->distPos_450.x;
    pos1.y = a.y;
    pos1.z = this->distPos_450.z;
    v4 = cSatMgr::hitCheck(&SatMgr, &a, &pos1, &this->satCross_474, &this->satNorm_480, (SAT_TYPE)0, 0);
    if ( (v4 & 0x1000000) != 0 && GetDistance(&a, &this->satCross_474) <= 360000.0 )
    {
      this->satAttr_470 = v4;
      this->status_42A |= 8u;
    }
  }
}
// 87A794: using guessed type float flt_87A794;
// 87A798: using guessed type int dword_87A798;

//======================================================================
// cSubChar::control
// FO: 0x0035AA10 | RVA: 0x0035B610 | VA: 0x0075B610 | address: VERIFIED
// 1.1.0 FO: 0x0035B950 | RVA: 0x0035C550 | VA: 0x0075C550 | code: same
// called by: SubCharCtrl, SubCharMoveTo
//======================================================================
void __thiscall cSubChar::control(cSubChar *this, cSubChar::MODE mode)
{
  float y; // edx
  float z; // eax

  if ( this->hp_324 > 0 )
  {
    this->flg_428 &= ~F_MOVE_TO_VAL;
    this->flg_428 &= ~F_DONT_RUN_VAL;
    this->flg_428 |= F_PL_CTRL_VAL;
    switch ( mode )
    {
      case MODE_SLEEP:
        this->flg_428 |= F_SLEEP_VAL;
        return;
      case MODE_STAY:
        if ( this->r_no_0_FC == 5 )
          *(_DWORD *)&this->r_no_0_FC = 0;
        if ( this->r_no_0_FC || this->r_no_1_FD != 0x10 )
        {
          this->flg_428 &= ~F_SLEEP_VAL;
          this->flg_428 |= F_STAY_VAL;
        }
        return;
      case MODE_CHASE:
        goto LABEL_15;
      case MODE_PL_BEHIND:
        if ( this->r_no_0_FC == 5 )
          *(_DWORD *)&this->r_no_0_FC = 0;
        if ( this->r_no_0_FC || this->r_no_1_FD != 0x10 )
          cModel::setPos(this, &pPL->pos_94);
        *(_DWORD *)&this->r_no_0_FC = 0x1000000;
LABEL_15:
        if ( this->r_no_0_FC == 5 )
          *(_DWORD *)&this->r_no_0_FC = 0;
        if ( this->r_no_0_FC || this->r_no_1_FD != 0x10 )
        {
          this->flg_428 &= ~F_SLEEP_VAL;
          this->flg_428 &= ~F_STAY_VAL;
        }
        return;
      case MODE_MOVE_TO:
        this->flg_428 &= ~F_STAY_VAL;
        this->flg_428 |= F_MOVE_TO_VAL;
        if ( 193.0 == this->m_TargetPos_5B4.x )
        {
          if ( this->m_TargetDir_5C0 == 193.0 )
          {
LABEL_28:
            *(_DWORD *)&this->r_no_0_FC = 0;
          }
          else
          {
            y = this->pos_94.y;
            z = this->pos_94.z;
            this->m_TargetPos_5B4.x = this->pos_94.x;
            this->m_TargetPos_5B4.y = y;
            this->m_TargetPos_5B4.z = z;
            *(_DWORD *)&this->r_no_0_FC = 0x100;
          }
        }
        else
        {
          *(_DWORD *)&this->r_no_0_FC = 0x100;
        }
        break;
      case MODE_RESET:
        cSubChar::init(this);
        *(_DWORD *)&this->r_no_0_FC = 0;
        return;
      case MODE_STOP:
        if ( this->r_no_0_FC || (this->flg_428 & F_PL_CTRL_VAL) == 0 )
          return;
        this->flg_428 |= F_STAY_VAL;
        this->flg_428 &= ~F_PL_CTRL_VAL;
        goto LABEL_28;
      default:
        return;
    }
  }
}

//======================================================================
// SubCharGetStatus
// FO: 0x0035AC90 | RVA: 0x0035B890 | VA: 0x0075B890 | address: VERIFIED
// 1.1.0 FO: 0x0035BBD0 | RVA: 0x0035C7D0 | VA: 0x0075C7D0 | code: same
// called by: CameraControl::areaHitCheck, CameraQuasiFPS::checkCameraType, CheckAshleyActive, R208Main, R208_moveObject_49F750, R30dCoopSwitch, R30dShutterFrontEvent, SceAtCheck (+14 more)
//======================================================================
uint32_t __cdecl SubCharGetStatus()
{
  uint32_t result; // eax
  uint8_t r_no_0_FC; // bl
  uint8_t r_no_2_FE; // al
  cFlag_cSubChar::FLAG_ flg_428; // cx

  result = 0;
  if ( pSUB && pSUB->id_100 == 3 )
  {
    r_no_0_FC = pSUB->r_no_0_FC;
    switch ( r_no_0_FC )
    {
      case 0u:
        switch ( pSUB->r_no_1_FD )
        {
          case 0u:
            goto LABEL_18;
          case 1u:
            result = 2;
            break;
          case 0xAu:
            switch ( pSUB->m_Work0_574 )
            {
              case 0:
              case 3:
                result = 0x100;
                break;
              case 1:
                result = 0x200;
                break;
              case 4:
                result = 0x10000;
                break;
              default:
                goto LABEL_19;
            }
            break;
          case 0xFu:
            result = 0x1000000;
            break;
          case 0x10u:
            r_no_2_FE = pSUB->r_no_2_FE;
            if ( r_no_2_FE >= 0xDu )
              result = r_no_2_FE < 0xEu ? 0x8000000 : 0x10000000;
            else
              result = 0x4000000;
            break;
          default:
            goto LABEL_19;
        }
        break;
      case 1u:
      case 2u:
      case 3u:
        result = 0x80;
        break;
      case 5u:
        if ( pSUB->r_no_1_FD )
        {
          if ( pSUB->r_no_1_FD == 1 )
            result = 8;
        }
        else
        {
LABEL_18:
          result = 1;
        }
        break;
      default:
        break;
    }
LABEL_19:
    if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) != 0 )
      result |= 0x2000000u;
    flg_428 = pSUB->flg_428;
    if ( (flg_428 & 0x40) != 0 )
    {
      if ( (flg_428 & 3) != 0 || !r_no_0_FC && pSUB->r_no_1_FD == 0x10 )
        result |= 0x40000000u;
      else
        result |= 0x20000000u;
    }
    else
    {
      result |= 0x400000u;
    }
    if ( (flg_428 & 8) != 0 && (pSUB->status_42A & 0x40) != 0 )
      result |= 0x800000u;
  }
  return result;
}

//======================================================================
// cSubChar::moveFace
// FO: 0x0035AE70 | RVA: 0x0035BA70 | VA: 0x0075BA70 | address: VERIFIED
// 1.1.0 FO: 0x0035BDB0 | RVA: 0x0035C9B0 | VA: 0x0075C9B0 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::moveFace(cSubChar *this)
{
  cParts *PartsPtr; // esi
  double v3; // st7
  int v4; // edx
  float v5; // [esp+Ch] [ebp-4h]
  float v6; // [esp+Ch] [ebp-4h]
  float v7; // [esp+Ch] [ebp-4h]
  int v8; // [esp+Ch] [ebp-4h]
  float m_Val0_0; // [esp+Ch] [ebp-4h]
  float v10; // [esp+Ch] [ebp-4h]

  PartsPtr = cModel::getPartsPtr(this, 0x1C);
  if ( pG->subHpCur_4FB8 <= 0 )
  {
LABEL_17:
    v3 = 0.34906587;
LABEL_18:
    PartsPtr->ang_A0.x = v3;
  }
  else
  {
    if ( (dword_87A7A4 & 1) == 0 )
    {
      dword_87A7A4 |= 1u;
      timer_1514 = 0.0;
    }
    v5 = timer_1514;
    timer_1514 = pG->deltaTime_70 + timer_1514;
    switch ( (int)v5 )
    {
      case 0:
        v6 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 3.141592741012573 * 0.1000000014901161;
        Vec_SetYX_YOnlyifZis0((Vec *)&eyeDir, v6);
        v3 = 0.087266468;
        goto LABEL_18;
      case 1:
      case 5:
      case 0x5B:
      case 0x61:
        v3 = 0.17453294;
        goto LABEL_18;
      case 2:
      case 0x5C:
      case 0x5F:
        goto LABEL_17;
      case 3:
        v3 = 0.31415927;
        goto LABEL_18;
      case 4:
        v3 = 0.2443461;
        goto LABEL_18;
      case 6:
      case 0x5A:
        v3 = 0.087266468;
        goto LABEL_18;
      case 0x1E:
        Vec_SetYX_YOnlyifZis0((Vec *)&eyeDir, 0.0);
        break;
      case 0x58:
        v4 = Rnd() & 3;
        FixedFrame::operator=(&timer_1514, v4 != 0 ? 0 : 0x5A);
        break;
      case 0x5D:
        v3 = 0.29670599;
        goto LABEL_18;
      case 0x5E:
        v3 = 0.33161256;
        goto LABEL_18;
      case 0x60:
        v3 = 0.2617994;
        goto LABEL_18;
      case 0x62:
        PartsPtr->ang_A0.x = 0.087266468;
        timer_1514 = 10.0;
        timer_1514 = 1.0 - pG->deltaTime_70 + 10.0;
        break;
      default:
        v3 = 0.01745329300562541 * 0.0;
        goto LABEL_18;
    }
  }
  PartsPtr->matUpdate(PartsPtr);
  if ( (dword_87A7A4 & 2) == 0 )
  {
    dword_87A7A4 |= 2u;
    eyetime_1518 = 0.0;
  }
  eyetime_1518 = eyetime_1518 - pG->deltaTime_70;
  if ( eyetime_1518 < 0.0 )
  {
    v7 = ((double)(Rnd() % 0xC8) * 0.009999999776482582 - 1.0) * 0.03141592670792503;
    eyeDir.m_Val1_4 = eyeDir.m_Val1_4 + v7;
    if ( 0.0 == eyeDir.m_Delay_8 )
      eyeDir.m_Val0_0 = eyeDir.m_Val1_4;
    v8 = Rnd() % 3 + 2;
    eyetime_1518 = (float)v8;
    if ( v8 > 1 )
      eyetime_1518 = 1.0 - pG->deltaTime_70 + eyetime_1518;
  }
  if ( eyeDir.m_Val1_4 >= -0.31415927 )
  {
    if ( eyeDir.m_Val1_4 > 0.31415927 )
      eyeDir.m_Val1_4 = 0.31415927;
  }
  else
  {
    eyeDir.m_Val1_4 = -0.31415927;
  }
  if ( 0.0 == eyeDir.m_Delay_8 )
    eyeDir.m_Val0_0 = eyeDir.m_Val1_4;
  m_Val0_0 = eyeDir.m_Val0_0;
  cModel::getPartsPtr(this, 0x20)->ang_A0.y = m_Val0_0;
  v10 = eyeDir.m_Val0_0;
  cModel::getPartsPtr(this, 0x21)->ang_A0.y = v10;
  eyeDir.m_Val0_0 = eyeDir.m_Delay_8 * eyeDir.m_Val0_0 + (1.0 - eyeDir.m_Delay_8) * eyeDir.m_Val1_4;
}
// 87A79C: using guessed type float eyetime_1518;
// 87A7A4: using guessed type int dword_87A7A4;

//======================================================================
// cSubChar::shadowCtrl
// FO: 0x0035B340 | RVA: 0x0035BF40 | VA: 0x0075BF40 | address: VERIFIED
// 1.1.0 FO: 0x0035C280 | RVA: 0x0035CE80 | VA: 0x0075CE80 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::shadowCtrl(cSubChar *this)
{
  bool v1; // bl
  cSubChar *pEm_408; // edx
  Vec *pFloor_norm_128; // eax

  v1 = (this->flg_428 & 0x20) != 0;
  pEm_408 = this->pEm_408;
  if ( pEm_408->pos_94.y > (double)pG->Camera_74.CamPoint_A4.Campos_0.y )
    v1 = 1;
  pFloor_norm_128 = pEm_408->pFloor_norm_128;
  if ( pFloor_norm_128 && pFloor_norm_128->y < 0.800000011920929 || v1 )
  {
    if ( pEm_408->Shd_color_134 > 0xEFu )
      pEm_408->Shd_color_134 = 0xFF;
    else
      pEm_408->Shd_color_134 += 0x10;
  }
  else if ( pEm_408->Shd_color_134 < 0x10u )
  {
    pEm_408->Shd_color_134 = 0;
  }
  else
  {
    pEm_408->Shd_color_134 -= 0x10;
  }
}

//======================================================================
// cSubChar::interrupt
// FO: 0x0035B3F0 | RVA: 0x0035BFF0 | VA: 0x0075BFF0 | address: VERIFIED
// 1.1.0 FO: 0x0035C330 | RVA: 0x0035CF30 | VA: 0x0075CF30 | code: same
// called by: cSubChar::beginEvent, cSubChar::damageCheck, cSubChar::moveDamage, cSubChar::setDamage
//======================================================================
void __thiscall cSubChar::interrupt(cSubChar *this)
{
  uint32_t m_StopSe_60C; // esi

  this->setFace(this, 0);
  this->setHand(this, 0);
  if ( this->r_no_0_FC || this->r_no_1_FD != 0x10 )
  {
    this->m_MotBase_5D4.hokan_34 = 0xFF;
    cAtariInfo::setPriority(&this->atari_2B4, PRI_NORMAL);
    this->yarareInfo_614[0].radius_18 = 200.0;
    this->yarareInfo_614[0].height_1C = 130.0;
    this->yarareInfo_614[3].radius_18 = 150.0;
    this->yarareInfo_614[3].height_1C = 110.0;
    this->atari_2B4.m_flag_1A |= 0x300u;
    if ( (this->flg_428 & 0x100) != 0 )
    {
      cSubChar::inSat(this);
      this->flg_428 &= ~0x100u;
    }
  }
  pG->Flags_STATUS_1_5020[0] &= ~STA_CRITICAL;
  this->flg_428 &= ~0x20u;
  m_StopSe_60C = this->m_StopSe_60C;
  if ( m_StopSe_60C )
    SndStop(m_StopSe_60C, 0);
}

//======================================================================
// SubCharGetCondition
// FO: 0x0035B500 | RVA: 0x0035C100 | VA: 0x0075C100 | address: VERIFIED
// 1.1.0 FO: 0x0035C440 | RVA: 0x0035D040 | VA: 0x0075D040 | code: same
// called by: LifeMeter::move, r118_updateAshleyVoice_4B17B0, r310_pushBox1_leon, r310_pushBox2_leon, r311_checkAshleyKidnap, r311_execAshleyEvent
//======================================================================
uint32_t __cdecl SubCharGetCondition()
{
  uint32_t result; // eax
  cFlag_cSubChar::FLAG_ flg_428; // dx
  uint8_t r_no_0_FC; // dl
  uint8_t r_no_1_FD; // bl

  if ( !pSUB )
    return 0;
  flg_428 = pSUB->flg_428;
  if ( (flg_428 & 2) != 0 || !pSUB->r_no_0_FC && pSUB->r_no_1_FD == 0x10 )
    result = 2;
  else
    result = 1;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_BULLDOZER) != 0 )
    goto LABEL_18;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_TAKEAWAY) != 0 )
  {
    result |= 8u;
    return result;
  }
  if ( (flg_428 & 8) != 0 )
    goto LABEL_18;
  r_no_0_FC = pSUB->r_no_0_FC;
  if ( r_no_0_FC == 5 )
    goto LABEL_18;
  if ( r_no_0_FC )
    return result;
  r_no_1_FD = pSUB->r_no_1_FD;
  if ( r_no_1_FD == 0x13 || r_no_1_FD == 0x14 )
  {
    result |= 0x10u;
    return result;
  }
  if ( pSUB->r_no_1_FD == 0x12 )
LABEL_18:
    result |= 0x20u;
  return result;
}
// 35D0C9: conditional instruction was optimized away because dl.1==0

//======================================================================
// cSubChar::voiceSet
// FO: 0x0035B5C0 | RVA: 0x0035C1C0 | VA: 0x0075C1C0 | address: VERIFIED
// 1.1.0 FO: 0x0035C500 | RVA: 0x0035D100 | VA: 0x0075D100 | code: same
// called by: cSubChar::moveDamage, cSubChar::moveFallWait, cSubChar::moveFootwork, cSubChar::movePants, subem2a_Trap1Bite
//======================================================================
uint32_t __thiscall cSubChar::voiceSet(cSubChar *this, uint16_t blk, uint16_t no)
{
  uint32_t m_StopSe_60C; // eax
  cParts *PartsPtr; // eax
  uint32_t result; // eax
  uint8_t id_100; // [esp-Ch] [ebp-10h]

  m_StopSe_60C = this->m_StopSe_60C;
  if ( m_StopSe_60C )
    SndStop(m_StopSe_60C, 0);
  id_100 = this->id_100;
  PartsPtr = cModel::getPartsPtr(this, 4);
  result = SndCall(blk, no, &PartsPtr->world_70, id_100, 0, 0);
  this->m_StopSe_60C = result;
  return result;
}

//======================================================================
// SubCharVoiceSet
// FO: 0x0035B630 | RVA: 0x0035C230 | VA: 0x0075C230 | address: VERIFIED
// 1.1.0 FO: 0x0035C570 | RVA: 0x0035D170 | VA: 0x0075D170 | code: same
// called by: r311_execAshleyEvent
//======================================================================
uint32_t __cdecl SubCharVoiceSet(uint16_t blk, uint16_t no)
{
  cSubChar *v2; // edi
  uint32_t result; // eax
  uint32_t m_StopSe_60C; // eax
  cParts *PartsPtr; // eax
  uint8_t id_100; // [esp-10h] [ebp-14h]

  v2 = pSUB;
  if ( !pSUB )
    return 0;
  m_StopSe_60C = pSUB->m_StopSe_60C;
  if ( m_StopSe_60C )
    SndStop(m_StopSe_60C, 0);
  id_100 = v2->id_100;
  PartsPtr = cModel::getPartsPtr(v2, 4);
  result = SndCall(blk, no, &PartsPtr->world_70, id_100, 0, 0);
  v2->m_StopSe_60C = result;
  return result;
}

//======================================================================
// zeroInit_35C2C0
// FO: 0x0035B6B0 | RVA: 0x0035C2B0 | VA: 0x0075C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0035C5F0 | RVA: 0x0035D1F0 | VA: 0x0075D1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall zeroInit_35C2C0(_WORD *this)
{
  *this = 0;
  return this;
}

//======================================================================
// zeroInit_35C2D0
// FO: 0x0035B6C0 | RVA: 0x0035C2C0 | VA: 0x0075C2C0 | address: VERIFIED
// 1.1.0 FO: 0x0035C600 | RVA: 0x0035D200 | VA: 0x0075D200 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall zeroInit_35C2D0(_WORD *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cSubChar::cSubChar
// FO: 0x0035B6D0 | RVA: 0x0035C2D0 | VA: 0x0075C2D0 | address: VERIFIED
// 1.1.0 FO: 0x0035C610 | RVA: 0x0035D210 | VA: 0x0075D210 | code: same
// called by: Pl10Init, Pl12Init, cSubAda::cSubAda_0_unused, cSubAda::cSubAda_unused, cSubAshley::cSubAshley, cSubLeon::cSubLeon, cSubLeon::cSubLeon_0
//======================================================================
cSubChar *__thiscall cSubChar::cSubChar(cSubChar *this)
{
  cEm::cEm(this);
  this->__vftable = (cSubChar_vtbl *)&cSubChar::`vftable';
  this->m_NeckTimer_40C = 0.0;
  *(_DWORD *)&this->flg_428 = 0;
  this->m_BackTime_430 = 0.0;
  this->m_Timer_43C = 0.0;
  this->fWork1_568 = 0.0;
  this->fWork2_56C = 0.0;
  this->fWork3_570 = 0.0;
  this->m_FallWaitTimer_594 = 0.0;
  this->m_PlActTime_5C4 = 0.0;
  cMotBase::cMotBase(&this->m_MotBase_5D4);
  this->pEm_408 = this;
  this->m_pFunc_834 = 0;
  this->m_pLiF_81C = 0;
  this->m_NeckTimer_40C = 0.0;
  this->m_NeckVec_410.x = 0.0;
  this->m_NeckVec_410.y = 0.0;
  this->m_NeckVec_410.z = 0.0;
  eyeDir.m_Val1_4 = 0.0;
  eyeDir.m_Val0_0 = 0.0;
  eyeDir.m_Delay_8 = 0.40000001;
  return this;
}
// 727FE4: using guessed type void *cSubChar::`vftable';

//======================================================================
// cSubChar::movePants
// FO: 0x0035B7E0 | RVA: 0x0035C3E0 | VA: 0x0075C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0035C720 | RVA: 0x0035D320 | VA: 0x0075D320 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::movePants(cSubChar *this)
{
  cSubChar *pEm_408; // eax
  double v3; // st7
  bool v4; // zf
  double v5; // st7
  cSubChar *v6; // eax

  pEm_408 = this->pEm_408;
  switch ( pEm_408->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        pEm_408,
        &pEm_408->Motion_1D8,
        (uint16_t *)((char *)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x24)),
        0,
        7u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      cSubChar::voiceSet(this, 8u, 0x16u);
      this->pEm_408->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(this->pEm_408, 0) )
      {
        MotionSetCore(
          this->pEm_408,
          &this->pEm_408->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x25)),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        this->pEm_408->r_no_2_FE = 2;
      }
      this->ang_A0.y = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 0.31415927) + this->ang_A0.y;
      break;
    case 2u:
      MotionMove(pEm_408, 0);
      v3 = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 0.31415927);
      v4 = (this->status_42A & 4) == 0;
      this->ang_A0.y = v3 + this->ang_A0.y;
      if ( v4 )
      {
        this->pEm_408->r_no_2_FE = 3;
        this->pEm_408->r_no_3_FF = 0;
      }
      break;
    case 3u:
      MotionMove(pEm_408, 0);
      v5 = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 0.31415927);
      v4 = (this->status_42A & 4) == 0;
      this->ang_A0.y = v5 + this->ang_A0.y;
      if ( v4 )
      {
        v6 = this->pEm_408;
        if ( ++v6->r_no_3_FF > 0x1Eu )
        {
          MotionSetCore(
            this->pEm_408,
            &this->pEm_408->Motion_1D8,
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x26)),
            0,
            7u,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          this->pEm_408->r_no_2_FE = 4;
        }
      }
      else
      {
        this->pEm_408->r_no_2_FE = 2;
      }
      break;
    case 4u:
      if ( MotionMove(pEm_408, 0) )
        *(_DWORD *)&this->r_no_0_FC = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// cSubChar::moveFallWait
// FO: 0x0035BAC0 | RVA: 0x0035C6C0 | VA: 0x0075C6C0 | address: VERIFIED
// 1.1.0 FO: 0x0035CA00 | RVA: 0x0035D600 | VA: 0x0075D600 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveFallWait(cSubChar *this)
{
  cSubChar *pEm_408; // eax
  bool v3; // cc
  _DWORD *pFile_380; // ecx
  double v5; // st6
  double v6; // st6
  cSubChar *v7; // eax
  _DWORD *v8; // ecx
  cSubChar *v9; // eax
  _DWORD *v10; // eax
  int v11; // ecx
  double v12; // st7
  double v13; // st7
  float a5; // [esp+4h] [ebp-34h]
  float a5a; // [esp+4h] [ebp-34h]
  float v16; // [esp+18h] [ebp-20h]
  float v17; // [esp+18h] [ebp-20h]
  float v18; // [esp+18h] [ebp-20h]
  float v19; // [esp+18h] [ebp-20h]
  float v20; // [esp+18h] [ebp-20h]
  float v21; // [esp+18h] [ebp-20h]
  float v22; // [esp+18h] [ebp-20h]
  Vec v1; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  if ( (dword_87A7AC & 1) == 0 )
  {
    dword_87A7AC |= 1u;
    flt_87A7A8 = 0.31415927;
  }
  switch ( this->r_no_2_FE )
  {
    case 0u:
      this->m_Work3_580 = 0;
      this->fWork3_570 = 0.0;
      pEm_408 = this->pEm_408;
      v3 = this->hp_324 < 0x190;
      pFile_380 = pEm_408->pFile_380;
      a5 = 0.0;
      if ( v3 )
      {
        MotionSetCore(
          pEm_408,
          &pEm_408->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x72]),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          a5,
          0);
        this->subMot_48C.Brate_C8 = 0.0;
        this->pMotionB_2A8 = 0;
      }
      else
      {
        MotionSetCore(
          pEm_408,
          &pEm_408->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x16]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x53]),
          7u,
          (MOTION_FLAGS_mb)5u,
          a5,
          0);
        cSubChar::backCheckSet(
          this,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x18)));
      }
      this->m_Work1_578 = 0;
      if ( this->m_PlActTime_5C4 <= 0.0 )
      {
        v16 = atan2f(this->satNorm_480.z, this->satNorm_480.x);
        v17 = v16 + 3.141592741012573;
        this->m_PlActAngY_5A8 = v17;
        this->m_PlActAngY_5A8 = LIMIT_ANGLE(v17);
      }
      this->fWork1_568 = 5.0;
      this->fWork1_568 = 1.0 - pG->deltaTime_70 + 5.0;
      this->r_no_2_FE = 1;
      goto LABEL_10;
    case 1u:
LABEL_10:
      cModel::motionMove(this);
      v18 = Muku2(this->pEm_408->ang_A0.y, this->m_PlActAngY_5A8, flt_87A7A8);
      this->pEm_408->ang_A0.y = this->pEm_408->ang_A0.y + v18;
      if ( this->fWork1_568 > 0.0 )
        this->fWork1_568 = this->fWork1_568 - pG->deltaTime_70;
      v5 = v18;
      if ( v18 < 0.0 )
        v5 = -v5;
      v19 = v5;
      v6 = v19;
      v20 = flt_87A7A8 * 0.5;
      if ( v20 > v6 && this->fWork1_568 <= 0.0 )
      {
        if ( SLOBYTE(this->status_42A) < 0 || (cSubChar::checkSatAttr(this, 500.0) & 0x100010) != 0 )
        {
          v1.x = 17441.0;
          v1.y = 9000.0;
          v1.z = -5714.0;
          v1.y = pSUB->pos_94.y;
          if ( HIBYTE(pG->curRoomId_4FAC) == 1
            && LOBYTE(pG->curRoomId_4FAC) == 0x11
            && GetDistance(&pSUB->pos_94, &v1) < 40000.0 )
          {
            this->r_no_2_FE = 0x1E;
          }
          else
          {
            this->fWork1_568 = -1.0;
            this->r_no_2_FE = 0xA;
          }
        }
        else
        {
          this->r_no_2_FE = 0x1E;
        }
      }
      break;
    case 0xAu:
      v7 = this->pEm_408;
      v3 = this->hp_324 < 0x190;
      v8 = v7->pFile_380;
      a5a = 0.0;
      if ( v3 )
        MotionSetCore(v7, &v7->Motion_1D8, (uint16_t *)((char *)v8 + v8[0x71]), 0, 7u, (MOTION_FLAGS_mb)5u, a5a, 0);
      else
        MotionSetCore(
          v7,
          &v7->Motion_1D8,
          (uint16_t *)((char *)v8 + v8[0x15]),
          (uint16_t *)((char *)v8 + v8[0x52]),
          7u,
          (MOTION_FLAGS_mb)5u,
          a5a,
          0);
      this->m_Work2_57C = 0;
      this->r_no_2_FE = 0xB;
      goto LABEL_28;
    case 0xBu:
LABEL_28:
      cModel::motionMove(this);
      if ( (this->status_42A & 4) != 0 )
        this->r_no_2_FE = 0x14;
      break;
    case 0x14u:
      MotionSetCore(
        this->pEm_408,
        &this->pEm_408->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x24)),
        0,
        7u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      cSubChar::voiceSet(this, 8u, 0x16u);
      this->pEm_408->r_no_2_FE = 0x15;
      goto LABEL_31;
    case 0x15u:
LABEL_31:
      if ( MotionMove(this->pEm_408, 0) )
      {
        MotionSetCore(
          this->pEm_408,
          &this->pEm_408->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x25)),
          0,
          7u,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        this->pEm_408->r_no_2_FE = 0x16;
      }
      break;
    case 0x16u:
      MotionMove(this->pEm_408, 0);
      if ( (this->status_42A & 4) == 0 )
      {
        this->pEm_408->r_no_2_FE = 0x17;
        this->pEm_408->r_no_3_FF = 0;
      }
      break;
    case 0x17u:
      MotionMove(this->pEm_408, 0);
      if ( (this->status_42A & 4) != 0 )
      {
        this->pEm_408->r_no_2_FE = 0x16;
      }
      else
      {
        v9 = this->pEm_408;
        if ( ++v9->r_no_3_FF > 0x1Eu )
        {
          MotionSetCore(
            this->pEm_408,
            &this->pEm_408->Motion_1D8,
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x26)),
            0,
            7u,
            (MOTION_FLAGS_mb)0,
            0.0,
            0);
          this->pEm_408->r_no_2_FE = 0x18;
        }
      }
      break;
    case 0x18u:
      if ( MotionMove(this->pEm_408, 0) )
        this->pEm_408->r_no_2_FE = 0xA;
      break;
    case 0x1Eu:
      v10 = this->pEm_408->pFile_380;
      if ( this->hp_324 < 0x190 )
        v11 = v10[0x73];
      else
        v11 = v10[0x17];
      cModel::motionSet(this, (uint16_t *)((char *)v10 + v11), 8u, 0, (MOTION_FLAGS_mb)1u, 0);
      this->r_no_2_FE = 0x1F;
      goto LABEL_45;
    case 0x1Fu:
LABEL_45:
      if ( cModel::motionMove(this) )
        *(_DWORD *)&this->r_no_0_FC = 0;
      break;
    default:
      break;
  }
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1300.0;
  PSMTXMultVec(this->mat_C, &src, &src);
  src.y = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0) + 300.0;
  if ( GetDistance_0(&src, &pPL->pos_94) <= 25000000.0 )
  {
    if ( this->fWork3_570 < 150.0 )
    {
      v12 = pG->deltaTime_70 + this->fWork3_570;
      goto LABEL_52;
    }
  }
  else
  {
    this->fWork3_570 = pG->deltaTime_70 + this->fWork3_570;
    if ( FixedFrame::operator==(&this->fWork3_570, 0x12C) )
    {
      cSubChar::voiceSet(this, 8u, 0x14u);
      v12 = 0.0;
LABEL_52:
      this->fWork3_570 = v12;
    }
  }
  if ( this->m_Work1_578 )
    goto LABEL_71;
  if ( FixedFrame::operator==(&this->fWork1_568, 0xFFFFFFFF) && (pPL->r_no_0_FC || pPL->r_no_1_FD != 0xE) )
    this->m_Work1_578 = 1;
  if ( this->m_Work1_578 )
  {
LABEL_71:
    if ( GetDistance_0(&src, &pPL->pos_94) < 9000000.0
      && !cSatMgr::hitCheck(&SatMgr, &src, &pPL->childParts_F4->cEm::cModel::world_70, 0, 0, (SAT_TYPE)0, 0)
      && !cSatMgr::hitCheck(&SatMgr, &pPL->childParts_F4->cEm::cModel::world_70, &src, 0, 0, (SAT_TYPE)0, 0)
      && !EmHitCheck(0, 0, &src, &pPL->childParts_F4->cEm::cModel::world_70, 1u) )
    {
      cActionButton::set(&ActBtn, ACT_CATCH, SCE_PRIO_6, catchOn, 0, ACTCTR_NONE, DISP_A_NORMAL, ACT_FUNC_NORMAL, 0);
      this->m_Work3_580 = 1;
    }
  }
  if ( !cSatMgr::hitCheck(
          &SatMgr,
          &this->childParts_F4->cEm::cModel::world_70,
          &pPL->childParts_F4->cEm::cModel::world_70,
          0,
          0,
          (SAT_TYPE)0,
          0) )
    goto LABEL_68;
  v21 = src.y - this->pos_94.y;
  v13 = v21;
  if ( v21 < 0.0 )
    v13 = -v13;
  v22 = v13;
  if ( v22 < 900.0 )
  {
LABEL_68:
    *(_DWORD *)&this->r_no_0_FC = 0;
    this->status_42A &= ~0x80u;
  }
}
// 87A7A8: using guessed type float flt_87A7A8;
// 87A7AC: using guessed type int dword_87A7AC;

//======================================================================
// cSubChar::moveDie
// FO: 0x0035C4D0 | RVA: 0x0035D0D0 | VA: 0x0075D0D0 | address: VERIFIED
// 1.1.0 FO: 0x0035D410 | RVA: 0x0035E010 | VA: 0x0075E010 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveDie(cSubChar *this)
{
  cSubChar *pEm_408; // eax
  _DWORD *pFile_380; // ecx
  uint16_t *v4; // edi
  uint16_t *v5; // ecx
  uint32_t m_StopSe_60C; // eax
  cParts *PartsPtr; // eax
  uint8_t id_100; // [esp+0h] [ebp-14h]
  EST_ID id; // [esp+10h] [ebp-4h]

  if ( this->r_no_1_FD )
  {
    if ( this->r_no_1_FD != 1 )
    {
      cModel::motionMove(this);
      return;
    }
  }
  else
  {
    CameraControl::deleteAttachCamera(&CamCtrl, pPL->Motion_1D8.attachCamera_CC, pPL);
    pEm_408 = this->pEm_408;
    pFile_380 = pEm_408->pFile_380;
    v4 = (uint16_t *)((char *)pFile_380 + pFile_380[0x80]);
    v5 = (uint16_t *)((char *)pFile_380 + pFile_380[0x33]);
    if ( (this->status_42A & 0x20) != 0 )
    {
      MotionSetCore(pEm_408, &pEm_408->Motion_1D8, v5, v4, 3u, (MOTION_FLAGS_mb)0x81u, 50.0, 0);
    }
    else
    {
      MotionSetCore(pEm_408, &pEm_408->Motion_1D8, v5, v4, 3u, (MOTION_FLAGS_mb)0x81u, 0.0, 0);
      id = ChkWaterEffectEnable(&this->pos_94) + 3;
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 4u, id, ESP_CORE_FLAG_NONE, 0, this, 0);
    }
    m_StopSe_60C = this->m_StopSe_60C;
    if ( m_StopSe_60C )
      SndStop(m_StopSe_60C, 0);
    id_100 = this->id_100;
    PartsPtr = cModel::getPartsPtr(this, 4);
    this->m_StopSe_60C = SndCall(8u, 0xDu, &PartsPtr->world_70, id_100, 0, 0);
    this->atari_2B4.m_parts_no_18 = 4;
    this->r_no_1_FD = 1;
  }
  if ( cModel::motionMove(this) )
  {
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->r_no_1_FD = 2;
  }
}

//======================================================================
// cSubChar::actCheck
// FO: 0x0035C670 | RVA: 0x0035D270 | VA: 0x0075D270 | address: VERIFIED
// 1.1.0 FO: 0x0035D5B0 | RVA: 0x0035E1B0 | VA: 0x0075E1B0 | code: same
// called by: cSubChar::moveFootwork, cSubChar::moveMove
//======================================================================
uint32_t __thiscall cSubChar::actCheck(cSubChar *this)
{
  uint32_t v3; // eax
  uint32_t v4; // eax

  if ( cSubChar::readyOkCheck(this) )
    return 7;
  if ( cSubChar::fanceCheck(this) )
    return 1;
  v3 = cSubChar::windowCheck(this) - 1;
  if ( !v3 )
    return 2;
  v4 = v3 - 1;
  if ( !v4 )
    return 3;
  if ( v4 == 1 )
    return 4;
  if ( SubLadderClimbCk(this) )
    return 5;
  if ( cSubChar::doorCheck(this) )
    return 6;
  if ( cSubChar::actionCheck(this) )
    return 8;
  if ( cSubChar::ladder2Check(this) )
    return 9;
  return cSubChar::fallLadderCheck(this) ? 0xB : 0;
}

//======================================================================
// cSubChar::backCheckCtrlFootwork
// FO: 0x0035C740 | RVA: 0x0035D340 | VA: 0x0075D340 | address: VERIFIED
// 1.1.0 FO: 0x0035D680 | RVA: 0x0035E280 | VA: 0x0075E280 | code: same
// called by: cSubChar::moveFootwork
//======================================================================
void __thiscall cSubChar::backCheckCtrlFootwork(cSubChar *this)
{
  int v2; // eax
  int v3; // eax
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]

  if ( this->m_BackRno2_42D )
  {
    if ( this->m_BackRno2_42D == 1 )
    {
      v4 = this->m_BackTime_430 - pG->deltaTime_70;
      this->m_BackTime_430 = v4;
      if ( v4 < 0.0 )
      {
        if ( !cSubChar::checkBackEm(this) )
          *(_WORD *)&this->m_BackRno_42C = 1;
        v2 = (Rnd() >> 2) + 0x1E;
        v5 = (float)v2;
        this->m_BackTime_430 = v5;
        if ( v2 > 1 )
          this->m_BackTime_430 = v5 + 1.0 - pG->deltaTime_70;
      }
    }
  }
  else if ( cSubChar::checkBackEm(this) )
  {
    this->m_BackRno_42C = 2;
    v3 = (Rnd() >> 2) + 0x1E;
    v6 = (float)v3;
    this->m_BackTime_430 = v6;
    if ( v3 > 1 )
      this->m_BackTime_430 = v6 + 1.0 - pG->deltaTime_70;
    this->m_BackRno2_42D = 1;
  }
}

//======================================================================
// cSubChar::backCheckCtrlMove
// FO: 0x0035C890 | RVA: 0x0035D490 | VA: 0x0075D490 | address: VERIFIED
// 1.1.0 FO: 0x0035D7D0 | RVA: 0x0035E3D0 | VA: 0x0075E3D0 | code: same
// called by: cSubChar::moveMove
//======================================================================
void __thiscall cSubChar::backCheckCtrlMove(cSubChar *this)
{
  int v2; // eax
  int v3; // eax
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  if ( this->m_BackRno2_42D )
  {
    if ( this->m_BackRno2_42D == 1 )
    {
      v4 = this->m_BackTime_430 - pG->deltaTime_70;
      this->m_BackTime_430 = v4;
      if ( v4 < 0.0 )
      {
        if ( !cSubChar::checkBackEm(this) )
          *(_WORD *)&this->m_BackRno_42C = 1;
        v2 = (Rnd() >> 2) + 0x1E;
        v5 = (float)v2;
        this->m_BackTime_430 = v5;
        if ( v2 > 1 )
          this->m_BackTime_430 = v5 + 1.0 - pG->deltaTime_70;
      }
    }
  }
  else
  {
    v6 = this->m_BackTime_430 - pG->deltaTime_70;
    this->m_BackTime_430 = v6;
    if ( v6 < 0.0 && cSubChar::checkBackEm(this) )
    {
      this->m_BackRno_42C = 2;
      v3 = (Rnd() >> 2) + 0x1E;
      v7 = (float)v3;
      this->m_BackTime_430 = v7;
      if ( v3 > 1 )
        this->m_BackTime_430 = v7 + 1.0 - pG->deltaTime_70;
      this->m_BackRno2_42D = 1;
    }
  }
}

//======================================================================
// cSubChar::analyze
// FO: 0x0035CA10 | RVA: 0x0035D610 | VA: 0x0075D610 | address: VERIFIED
// 1.1.0 FO: 0x0035D950 | RVA: 0x0035E550 | VA: 0x0075E550 | code: same
// called by: SubCharMoveTo, cSubChar::moveCore
//======================================================================
void __thiscall cSubChar::analyze(cSubChar *this)
{
  signed int m_nArray_8; // eax
  cEm *v3; // edi
  cParts *childParts_F4; // eax
  cParts *v5; // ebx
  cParts *v6; // edi
  double v7; // st7
  uint32_t v8; // ebx
  double v9; // st6
  EMINFO_WK *pAnotherRoute_598; // ecx
  double v11; // st6
  Vec *p_distPos_450; // edi
  BOOL v13; // eax
  double v14; // st6
  double v15; // st6
  char v16; // al
  uint32_t plStat_46C; // ecx
  float x; // ecx
  float y; // edx
  float z; // eax
  double v21; // st7
  double v22; // st7
  BOOL v23; // ebx
  double Distance3; // st7
  float v25; // [esp+18h] [ebp-1Ch]
  float Distance; // [esp+18h] [ebp-1Ch]
  signed int v27; // [esp+1Ch] [ebp-18h]
  float v28; // [esp+1Ch] [ebp-18h]
  float v29; // [esp+1Ch] [ebp-18h]
  float v30; // [esp+1Ch] [ebp-18h]
  float v31; // [esp+1Ch] [ebp-18h]
  float v32; // [esp+1Ch] [ebp-18h]
  float Floor; // [esp+1Ch] [ebp-18h]
  float v34; // [esp+1Ch] [ebp-18h]
  float XZAngleLocal; // [esp+1Ch] [ebp-18h]
  signed int v36; // [esp+20h] [ebp-14h]
  float v37; // [esp+20h] [ebp-14h]
  float v38; // [esp+20h] [ebp-14h]
  float v39; // [esp+20h] [ebp-14h]
  float v40; // [esp+20h] [ebp-14h]
  float v41; // [esp+20h] [ebp-14h]
  float v42; // [esp+20h] [ebp-14h]
  Vec b; // [esp+24h] [ebp-10h] BYREF

  cSubChar::anaSatInfo(this);
  if ( GetDistance(&this->pos_94, &pPL->pos_94) >= 4000000.0 )
    this->status_42A &= ~2u;
  else
    this->status_42A |= 2u;
  m_nArray_8 = EmMgr.m_nArray_8;
  this->status_42A &= ~1u;
  this->status_42A &= ~0x200u;
  v27 = m_nArray_8;
  if ( (this->flg_428 & 8) == 0 )
  {
    v36 = 0;
    if ( m_nArray_8 > 0 )
    {
      do
      {
        v3 = (cEm *)((char *)EmMgr.m_Array_4 + v36 * EmMgr.m_blockSize_C);
        if ( (v3->be_flag_4 & 0x201) == 1 && v3->hp_324 > 0 )
        {
          if ( cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v36 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
          {
            if ( v3 != this && v3 != pPL && v3->id_100 < 0x50u && !cEm::checkStatus(v3, EM_STATUS_ASHLEY_NO_HELP) )
            {
              childParts_F4 = v3->childParts_F4;
              if ( childParts_F4 )
              {
                if ( !cSatMgr::hitCheck(
                        &SatMgr,
                        &this->childParts_F4->cEm::cModel::world_70,
                        &childParts_F4->world_70,
                        0,
                        0,
                        (SAT_TYPE)0,
                        0) )
                {
                  v5 = this->childParts_F4;
                  v6 = v3->childParts_F4;
                  v25 = v5->world_70.y - v6->world_70.y;
                  if ( fabsf(v25) <= 3000.0 )
                  {
                    Distance = GetDistance(&v5->world_70, &v6->world_70);
                    if ( Distance < 16000000.0 )
                      this->status_42A |= 0x200u;
                    if ( Distance < 1000000.0 )
                      this->status_42A |= 1u;
                  }
                }
              }
            }
          }
        }
        ++v36;
      }
      while ( v36 < v27 );
    }
  }
  if ( this->pAnotherRoute_598 && cSubChar::moveAnotherRoute(this) )
    this->pAnotherRoute_598 = 0;
  v7 = 0.0;
  if ( this->m_PlActTime_5C4 > 0.0 )
  {
    v7 = 0.0;
    if ( !cSatMgr::hitCheck(
            &SatMgr,
            &this->childParts_F4->cEm::cModel::world_70,
            &pPL->childParts_F4->cEm::cModel::world_70,
            0,
            0,
            (SAT_TYPE)0,
            0) )
      this->m_PlActTime_5C4 = 0.0;
  }
  v8 = 0;
  v28 = this->distPos_450.y - this->pos_94.y;
  v9 = v28;
  if ( v28 < v7 )
    v9 = -v9;
  v37 = v9;
  if ( v37 > 1000.0 )
    v8 = 1;
  pAnotherRoute_598 = this->pAnotherRoute_598;
  if ( pAnotherRoute_598 )
  {
    v29 = pAnotherRoute_598->Pos_4.y - this->pos_94.y;
    v11 = v29;
    if ( v29 < v7 )
      v11 = -v11;
    v38 = v11;
    if ( v38 > 1000.0 )
      v8 = 1;
    p_distPos_450 = &this->distPos_450;
    v13 = RouteCkToPos(this, &pAnotherRoute_598->Pos_4, &this->distPos_450, v8, &this->Route_h_610);
    goto LABEL_82;
  }
  if ( (this->flg_428 & 8) != 0 )
  {
    v30 = this->m_TargetPos_5B4.y - this->pos_94.y;
    v14 = v30;
    if ( v30 < v7 )
      v14 = -v14;
    v39 = v14;
    if ( v39 > 1000.0 )
      v8 = 1;
    p_distPos_450 = &this->distPos_450;
    v13 = RouteCkToPos(this, &this->m_TargetPos_5B4, &this->distPos_450, v8, &this->Route_h_610);
    goto LABEL_82;
  }
  if ( v7 < this->m_PlActTime_5C4 )
  {
    v31 = this->m_PlActPos_59C.y - this->pos_94.y;
    v15 = v31;
    if ( v31 < v7 )
      v15 = -v15;
    v40 = v15;
    if ( v40 > 1000.0 )
      v8 = 1;
    p_distPos_450 = &this->distPos_450;
    v13 = RouteCkToPos(this, &this->m_PlActPos_59C, &this->distPos_450, v8, &this->Route_h_610);
    goto LABEL_82;
  }
  v16 = delayMove_1457;
  if ( delayMove_1457 )
    v16 = --delayMove_1457;
  plStat_46C = this->plStat_46C;
  if ( (plStat_46C & 0xE) != 0 )
  {
    delayMove_1457 = 5;
LABEL_53:
    if ( !this->r_no_1_FD || this->r_no_1_FD == 2 )
    {
      p_distPos_450 = &this->distPos_450;
      this->distPos_450 = pPL->pos_94;
    }
    else
    {
      p_distPos_450 = &this->distPos_450;
      if ( (plStat_46C & 4) != 0 )
      {
        x = chasePosFwd_1454.x;
        y = chasePosFwd_1454.y;
        z = chasePosFwd_1454.z;
      }
      else
      {
        x = chasePosBck_1455.x;
        y = chasePosBck_1455.y;
        z = chasePosBck_1455.z;
      }
      p_distPos_450->x = x;
      this->distPos_450.y = y;
      this->distPos_450.z = z;
      PSMTXMultVec(pPL->mat_C, &this->distPos_450, &this->distPos_450);
    }
    Floor = cSatMgr::getFloor(&SatMgr, p_distPos_450, 0, 1000.0, 1000.0, 0);
    if ( -100000.0 != Floor )
      this->distPos_450.y = Floor + 100.0;
    if ( cSatMgr::hitCheck(&SatMgr, &pPL->childParts_F4->cEm::cModel::world_70, p_distPos_450, 0, 0, (SAT_TYPE)0, 0) )
    {
      PSVECSubtract(p_distPos_450, &pPL->childParts_F4->cEm::cModel::world_70, &b);
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      PSVECScale(&b, &b, -400.0);
      PSVECAdd(p_distPos_450, &b, p_distPos_450);
    }
    v34 = this->distPos_450.y - this->pos_94.y;
    v22 = v34;
    if ( v34 < 0.0 )
      v22 = -v22;
    v42 = v22;
    if ( v42 > 1000.0 )
      v8 = 1;
    v13 = RouteCkToPos(this, p_distPos_450, p_distPos_450, v8, &this->Route_h_610);
    goto LABEL_82;
  }
  if ( v16 )
    goto LABEL_53;
  if ( GetDistance_0(&this->pos_94, &pPL->pos_94) <= 16000000.0 )
  {
    plStat_46C = this->plStat_46C;
    if ( (plStat_46C & 0xE) != 0 )
      goto LABEL_53;
  }
  v32 = pPL->pos_94.y - this->pos_94.y;
  v21 = v32;
  if ( v32 < 0.0 )
    v21 = -v21;
  v41 = v21;
  if ( v41 > 1000.0 )
    v8 = 1;
  p_distPos_450 = &this->distPos_450;
  v13 = RouteCkToPos(this, &pPL->pos_94, &this->distPos_450, v8, &this->Route_h_610);
LABEL_82:
  v23 = v13;
  if ( cSatMgr::hitCheck(&SatMgr, &this->pos_94, p_distPos_450, 0, 0, (SAT_TYPE)0, 0) )
  {
    Distance3 = GetDistance3(&this->pos_94, p_distPos_450);
  }
  else
  {
    b.x = p_distPos_450->x;
    b.y = this->pos_94.y;
    b.z = this->distPos_450.z;
    Distance3 = GetDistance3(&this->pos_94, &b);
  }
  this->dist_44C = Distance3;
  if ( !v23 )
    this->dist_44C = this->dist_44C + 10000.0;
  XZAngleLocal = GetXZAngleLocal(&this->pos_94, p_distPos_450, this->ang_A0.y);
  this->dir_448 = XZAngleLocal;
  this->dir_448 = LIMIT_ANGLE(XZAngleLocal);
  cSubChar::pantsCheck(this);
  cSubChar::cautionCheck(this);
  cSubChar::frontCheck(this);
}
// 87A7B0: using guessed type char delayMove_1457;

//======================================================================
// cSubChar::beginEvent
// FO: 0x0035D290 | RVA: 0x0035DE90 | VA: 0x0075DE90 | address: VERIFIED
// 1.1.0 FO: 0x0035E1D0 | RVA: 0x0035EDD0 | VA: 0x0075EDD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::beginEvent(cSubChar *this, uint32_t flag)
{
  cSubChar::interrupt(this);
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
}

//======================================================================
// cSubChar::damageCheck
// FO: 0x0035D2B0 | RVA: 0x0035DEB0 | VA: 0x0075DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0035E1F0 | RVA: 0x0035EDF0 | VA: 0x0075EDF0 | code: same
// called by: cSubChar::move
//======================================================================
void __thiscall cSubChar::damageCheck(cSubChar *this)
{
  uint8_t m_Wep_6; // al
  uint8_t v3; // al
  WORD curRoomId_4FAC; // ax
  uint8_t r_no_0_FC; // al
  unsigned __int8 v6; // [esp+17h] [ebp-1Dh]
  Vec pAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+24h] [ebp-10h] BYREF

  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
    if ( pG->subCostume_4FCB == 2 )
    {
      m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
      if ( m_Wep_6 != 0x19 && (m_Wep_6 <= 0x1Eu || m_Wep_6 > 0x20u) )
      {
        this->m_DmgInfo_328.m_Flag_4 = 0;
        v6 = 0xE;
        switch ( m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 0xBu:
          case 0x11u:
          case 0x14u:
          case 0x15u:
          case 0x1Au:
          case 0x1Bu:
          case 0x1Du:
            v6 = 0xF;
            break;
          default:
            break;
        }
        EmDmBloodSet2(this->pEm_408, 4u, v6, 0, ESP_CORE_FLAG_NONE, 0);
        if ( EmGetDmPos(this->pEm_408, &pPos, &pAng) )
        {
          v3 = this->m_DmgInfo_328.m_Wep_6;
          if ( v3 == 0xD || v3 > 0x11u && v3 <= 0x13u )
          {
            SndCall(8u, 0x54u, &pPos, this->id_100, 0, 0);
          }
          else if ( v6 == 0xF )
          {
            SndCall(8u, 0x4Cu, &pPos, this->id_100, 0, 0);
          }
          else
          {
            SndCall(8u, 0x4Du, &pPos, this->id_100, 0, 0);
          }
        }
        switch ( this->m_DmgInfo_328.m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 5u:
          case 6u:
          case 7u:
          case 8u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xEu:
          case 0x10u:
          case 0x11u:
          case 0x14u:
          case 0x15u:
          case 0x16u:
          case 0x17u:
          case 0x18u:
          case 0x19u:
          case 0x1Au:
          case 0x1Bu:
          case 0x1Cu:
          case 0x1Du:
          case 0x1Eu:
          case 0x1Fu:
          case 0x20u:
          case 0x21u:
          case 0x2Du:
          case 0x2Eu:
          case 0x2Fu:
            return;
          default:
            goto LABEL_17;
        }
      }
    }
    else
    {
LABEL_17:
      if ( this->auxDamageFn_5B0 )
      {
        *(_DWORD *)&this->r_no_0_FC = 1;
      }
      else
      {
        cSubChar::interrupt(this);
        switch ( this->m_DmgInfo_328.m_Wep_6 )
        {
          case 0xDu:
          case 0x12u:
          case 0x13u:
            this->m_DmgInfo_328.m_Timer_5 = 1;
            curRoomId_4FAC = pG->curRoomId_4FAC;
            if ( (curRoomId_4FAC == 0x200 || curRoomId_4FAC == 0x118) && pG->subCostume_4FCB == 2 )
              this->m_DmgInfo_328.m_Timer_5 = 0x5A;
            if ( this->m_DmgInfo_328.m_Dist_mb_14 <= 9000000.0 )
            {
              LifeDownSet2(this, 0x270F, 0, 0);
              *(_DWORD *)&this->r_no_0_FC = 1;
              if ( Front_check_0(this, &this->m_DmgInfo_328.m_PosFrom_8, 1.5707964) )
                this->m_Work0_574 = 7;
              else
                this->m_Work0_574 = 9;
              this->ang_A0.y = Muku(&this->pos_94, &this->m_DmgInfo_328.m_PosFrom_8, 3.1415927, 3.1415927)
                             + this->ang_A0.y;
              Flags_STATUS_UnsetBit(STA_SUB_LADDER_IDX);
            }
            else
            {
              *(_DWORD *)&this->r_no_0_FC = 0x700;
              Flags_STATUS_UnsetBit(STA_SUB_LADDER_IDX);
            }
            break;
          case 0xEu:
          case 0x17u:
            break;
          case 0x18u:
            this->m_DmgInfo_328.m_Timer_5 = 0x3C;
            LifeDownSet2(this, 0x12C, 0, 0);
            if ( pG->subHpCur_4FB8 <= 0 )
            {
              this->m_DmgInfo_328.m_Timer_5 = 0x80;
              *(_DWORD *)&this->r_no_0_FC = 2;
            }
            else
            {
              *(_DWORD *)&this->r_no_0_FC = 1;
              this->m_Work0_574 = 2;
            }
            Flags_STATUS_UnsetBit(STA_SUB_LADDER_IDX);
            break;
          case 0x19u:
          case 0x1Fu:
          case 0x20u:
            r_no_0_FC = this->r_no_0_FC;
            if ( r_no_0_FC == 5 )
              break;
            if ( !r_no_0_FC && this->r_no_1_FD == 0xF )
              return;
            *(_DWORD *)&this->r_no_0_FC = 1;
            this->m_Work0_574 = 3 - (Front_check(this, pPL, 1.5707964) != 0);
            break;
          default:
            this->m_DmgInfo_328.m_Timer_5 = 1;
            LifeDownSet2(this, 0x270F, 0, 0);
            if ( (pG->Flags_STATUS_1_5020[0] & STA_SUB_LADDER) != 0 )
            {
              *(_DWORD *)&this->r_no_0_FC = 1;
              this->m_Work0_574 = 0xB;
            }
            else if ( pG->subHpCur_4FB8 <= 0 )
            {
              this->m_DmgInfo_328.m_Timer_5 = 0x80;
              *(_DWORD *)&this->r_no_0_FC = 2;
            }
            else
            {
              *(_DWORD *)&this->r_no_0_FC = 1;
              this->m_Work0_574 = 2;
            }
            pG->Flags_STATUS_1_5020[0] &= ~STA_SUB_LADDER;
            break;
        }
      }
      this->m_DmgInfo_328.m_Flag_4 = 0;
    }
  }
}

//======================================================================
// cSubChar::cSubChar_dtor_0
// FO: 0x0035D7E0 | RVA: 0x0035E3E0 | VA: 0x0075E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0035E720 | RVA: 0x0035F320 | VA: 0x0075F320 | code: same
// GameCube name: cSubChar::~cSubChar
// called by: cSubAda::cSubAda_dtor, cSubAda::cSubAda_unused, cSubAshley::cSubAshley_dtor, cSubAshley::moveCloth, cSubLeon::cSubLeon_dtor, cSubLeon::moveCloth
//======================================================================
void __thiscall cSubChar::cSubChar_dtor_0(cSubChar *this)
{
  cLight *m_pLiF_81C; // eax

  m_pLiF_81C = this->m_pLiF_81C;
  this->__vftable = (cSubChar_vtbl *)&cSubChar::`vftable';
  if ( m_pLiF_81C && (m_pLiF_81C->be_flag_4 & 0x201) == 1 )
    cManager_cLight_::destroy(&LightMgr, m_pLiF_81C);
  pSUB = 0;
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubChar_vtbl *)&cUnit::`vftable';
}
// 727FE4: using guessed type void *cSubChar::`vftable';

//======================================================================
// cSubChar::moveFootwork
// FO: 0x0035D840 | RVA: 0x0035E440 | VA: 0x0075E440 | address: VERIFIED
// 1.1.0 FO: 0x0035E780 | RVA: 0x0035F380 | VA: 0x0075F380 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveFootwork(cSubChar *this)
{
  double v1; // st7
  cSubChar *v2; // esi
  cSubChar *pEm_408; // eax
  _DWORD *pFile_380; // edx
  char *v5; // edi
  uint16_t *v6; // ecx
  uint16_t *v7; // edx
  cSubChar *v8; // eax
  _DWORD *v9; // edi
  uint16_t *v10; // ecx
  uint16_t *v11; // edx
  uint16_t *v12; // edi
  uint8_t v13; // al
  uint8_t v14; // al
  cSubChar *v15; // eax
  _DWORD *v16; // edx
  int v17; // ecx
  int v18; // edx
  cSubChar *v19; // eax
  _DWORD *v20; // edx
  int v21; // ecx
  int v22; // edx
  cFlag_cSubChar::STATUS_ status_42A; // ax
  cFlag_cSubChar::STATUS_ v24; // bx
  cSubChar *v25; // eax
  bool v26; // cc
  _DWORD *v27; // ecx
  cSubChar *v28; // ecx
  uint8_t v29; // al
  cSubChar *v30; // ecx
  cSubChar *v31; // ecx
  uint32_t plStat_46C; // ecx
  uint32_t v33; // edi
  uint8_t r_no_2_FE; // al
  cSubChar *v35; // ecx
  cSubChar *v36; // edi
  float start_seq_framea; // [esp+4h] [ebp-18h]
  float start_seq_frame; // [esp+4h] [ebp-18h]
  float start_seq_frameb; // [esp+4h] [ebp-18h]
  float m_Timer_43C; // [esp+18h] [ebp-4h]

  v1 = 0.0;
  v2 = this;
  switch ( this->r_no_2_FE )
  {
    case 0u:
      if ( this->r_no_3_FF == 1 )
      {
        pEm_408 = this->pEm_408;
        pFile_380 = pEm_408->pFile_380;
        if ( this->hp_324 < 0x190 )
        {
          v6 = (uint16_t *)((char *)pFile_380 + pFile_380[0x71]);
          v7 = 0;
        }
        else
        {
          v5 = (char *)pEm_408->pFile_380;
          v6 = (uint16_t *)&v5[pFile_380[0x15]];
          v7 = (uint16_t *)&v5[pFile_380[0x52]];
        }
        MotionSetCore(pEm_408, &pEm_408->Motion_1D8, v6, v7, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        cModel::motionMove(v2->pEm_408);
        v1 = 0.0;
      }
      if ( v2->hp_324 < 0x190 )
        v2->flg_428 |= 4u;
      else
        v2->flg_428 &= ~4u;
      v2->fWork1_568 = v1;
      if ( (v2->flg_428 & 8) != 0 || (v2->atari_2B4.m_flag_1A |= 0x300u, (v2->flg_428 & 8) != 0) )
      {
        if ( v2->dist_44C > 400.0 )
          goto LABEL_112;
        v2->r_no_2_FE = 0x32;
      }
      else
      {
        v2->r_no_2_FE = 1;
LABEL_15:
        v8 = v2->pEm_408;
        if ( v2->hp_324 < 0x190 )
        {
          v10 = (uint16_t *)((char *)v8->pFile_380 + *((_DWORD *)v8->pFile_380 + 0x71));
          v11 = 0;
          v12 = 0;
        }
        else
        {
          v9 = v8->pFile_380;
          v10 = (uint16_t *)((char *)v9 + v9[0x15]);
          v11 = (uint16_t *)((char *)v9 + v9[0x52]);
          v12 = (uint16_t *)((char *)v9 + v9[0x1B]);
        }
        start_seq_framea = v1;
        MotionSetCore(v8, &v8->Motion_1D8, v10, v11, 0x14u, (MOTION_FLAGS_mb)4u, start_seq_framea, 0);
        cSubChar::backCheckSet(v2, v12);
        v13 = Rnd();
        FixedFrame::operator=(&v2->m_Timer_43C, v13);
        if ( v2->m_Timer_43C < 60.0 )
          v2->m_Timer_43C = 60.0 * pG->deltaTime_70 + v2->m_Timer_43C;
        v1 = 0.0;
        v2->r_no_2_FE = 2;
LABEL_21:
        v2->m_NeckTgt_41C = pPL->pos_94;
        v2->m_NeckTimer_40C = 1.0;
        m_Timer_43C = v2->m_Timer_43C;
        v2->m_Timer_43C = m_Timer_43C - pG->deltaTime_70;
        if ( v1 >= m_Timer_43C && !cSubChar::checkBackEm(v2) )
        {
          if ( v2->dir_448 > 2.6179938 || v2->dir_448 < -2.6179938 )
          {
            v2->m_Timer_43C = 60.0;
            v2->m_Timer_43C = 1.0 - pG->deltaTime_70 + 60.0;
            v2->r_no_2_FE = 0x14;
          }
          else if ( v2->dir_448 > 0.52359879 || v2->dir_448 < -0.52359879 )
          {
            v2->m_Timer_43C = 6.0;
            v2->m_Timer_43C = 1.0 - pG->deltaTime_70 + 6.0;
            v2->r_no_2_FE = 0xA;
          }
          else
          {
            v14 = Rnd();
            FixedFrame::operator=(&v2->m_Timer_43C, v14);
            if ( FixedFrame::operator<(&v2->m_Timer_43C, 0x64) )
              v2->m_Timer_43C = pG->deltaTime_70 * 100.0 + v2->m_Timer_43C;
            v2->r_no_2_FE = 0x1E;
          }
        }
      }
LABEL_43:
      cModel::motionMove(v2);
      if ( (v2->flg_428 & 2) != 0 )
      {
        status_42A = v2->status_42A;
        if ( (status_42A & 0x200) != 0 && (status_42A & 2) == 0 )
        {
          v2->fWork1_568 = pG->deltaTime_70 + v2->fWork1_568;
          if ( v2->fWork1_568 > 150.0 )
          {
            v2->fWork1_568 = 0.0;
            cSubChar::voiceSet(v2, 8u, 2u);
          }
        }
      }
      cSubChar::backCheckCtrlFootwork(v2);
      v24 = v2->status_42A;
      if ( (v24 & 4) != 0 )
      {
        *(_DWORD *)&v2->r_no_0_FC = 0x600;
        return;
      }
      if ( (v24 & 0x10) != 0 )
      {
        *(_DWORD *)&v2->r_no_0_FC = 0x400;
        return;
      }
      plStat_46C = v2->plStat_46C;
      if ( (plStat_46C & 0x8000) != 0 )
      {
        *(_DWORD *)&v2->r_no_0_FC = 0x1100;
        return;
      }
      if ( (v24 & 2) == 0 && (v24 & 1) != 0 )
        goto LABEL_91;
      if ( (v2->flg_428 & 2) == 0 && (plStat_46C & 0x40000) == 0 )
      {
        if ( FixedFrame::operator bool(&v2->m_FallWaitTimer_594) )
        {
          v2->m_FallWaitTimer_594 = v2->m_FallWaitTimer_594 - pG->deltaTime_70;
          if ( FixedFrame::operator<=(&v2->m_FallWaitTimer_594, 0) )
            cSubChar::checkAnotherRoute(v2);
          return;
        }
        v33 = v2->plStat_46C;
        if ( (v33 & 0x400) == 0 && (v24 & 0x100) == 0 )
        {
          if ( STA_CK(STA_PL_CATCHED_IDX) && (v24 & 2) != 0 )
          {
LABEL_91:
            *(_DWORD *)&v2->r_no_0_FC = 0x700;
            return;
          }
          if ( STA_CK(STA_PL_EM_ACTION_IDX) && (v24 & 2) != 0 )
          {
            r_no_2_FE = v2->r_no_2_FE;
            if ( r_no_2_FE < 0x32u || r_no_2_FE >= 0x3Cu )
              v2->r_no_2_FE = 0x32;
            return;
          }
          if ( (v33 & 0x20000) != 0 && v2->dist_44C < 1000.0 )
            return;
          if ( !cSubChar::readyCheck(v2) )
          {
            switch ( cSubChar::actCheck(v35) )
            {
              case 5u:
              case 6u:
                return;
              case 7u:
                *(_DWORD *)&v2->r_no_0_FC = 0x200;
                return;
              case 8u:
                *(_DWORD *)&v2->r_no_0_FC = 0xA00;
                return;
              case 9u:
                *(_DWORD *)&v2->r_no_0_FC = 0xC00;
                return;
              default:
                if ( (v2->plStat_46C & 0x41F) == 0 )
                  return;
                v36 = v2->pEm_408;
                if ( (v36->flg_428 & 8) == 0 || (v36->status_42A & 0x40) != 0 )
                {
                  if ( v2->dist_44C <= 1100.0 && !FixedFrame::operator bool(&v2->m_PlActTime_5C4) )
                    return;
                  v36->m_Frame_434 = 0.0;
                  v2->pEm_408->m_Hokan_439 = 5;
                }
                else
                {
                  v36->m_Frame_434 = 0.0;
                  v2->pEm_408->m_Hokan_439 = 5;
                }
                v2 = v2->pEm_408;
                break;
            }
          }
LABEL_112:
          *(_DWORD *)&v2->r_no_0_FC = 0x100;
        }
      }
      return;
    case 1u:
      goto LABEL_15;
    case 2u:
      goto LABEL_21;
    case 0xAu:
      if ( this->dir_448 >= -0.1963495463132858 )
      {
        if ( this->dir_448 <= 0.1963495463132858 )
        {
          this->pEm_408->r_no_2_FE = 1;
        }
        else
        {
          v19 = this->pEm_408;
          v20 = v19->pFile_380;
          if ( this->hp_324 < 0x190 )
          {
            v21 = v20[0x76];
            v22 = v20[0x7D];
          }
          else
          {
            v21 = v20[0x39];
            v22 = v20[0x61];
          }
          MotionSetCore(
            v19,
            &v19->Motion_1D8,
            (uint16_t *)((char *)v19->pFile_380 + v21),
            (uint16_t *)((char *)v19->pFile_380 + v22),
            7u,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          v2->pEm_408->r_no_2_FE = 0xC;
        }
      }
      else
      {
        v15 = this->pEm_408;
        v16 = v15->pFile_380;
        if ( this->hp_324 < 0x190 )
        {
          v17 = v16[0x77];
          v18 = v16[0x7E];
        }
        else
        {
          v17 = v16[0x38];
          v18 = v16[0x60];
        }
        MotionSetCore(
          v15,
          &v15->Motion_1D8,
          (uint16_t *)((char *)v15->pFile_380 + v17),
          (uint16_t *)((char *)v15->pFile_380 + v18),
          7u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        v2->pEm_408->r_no_2_FE = 0xB;
      }
      goto LABEL_43;
    case 0xBu:
      if ( this->dir_448 >= -0.1963495463132858 )
        this->pEm_408->r_no_2_FE = 1;
      goto LABEL_43;
    case 0xCu:
      if ( this->dir_448 < 0.1963495463132858 )
        this->pEm_408->r_no_2_FE = 1;
      goto LABEL_43;
    case 0x14u:
      v25 = this->pEm_408;
      v26 = this->hp_324 < 0x190;
      v27 = v25->pFile_380;
      start_seq_frame = 0.0;
      if ( v26 )
        MotionSetCore(
          v25,
          &v25->Motion_1D8,
          (uint16_t *)((char *)v27 + v27[0x75]),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          v25,
          &v25->Motion_1D8,
          (uint16_t *)((char *)v27 + v27[0x1D]),
          (uint16_t *)((char *)v27 + v27[0x56]),
          7u,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      v2->pEm_408->r_no_2_FE = 0x1F;
      goto LABEL_58;
    case 0x15u:
LABEL_58:
      v28 = v2->pEm_408;
      if ( (double)(v28->Motion_1D8.Seq_frame_num_BC - 1) <= v28->Motion_1D8.Seq_frame_B8 )
        v28->r_no_2_FE = 1;
      goto LABEL_43;
    case 0x1Eu:
      this->setFace(this, 2);
      if ( (v2->flg_428 & 4) != 0 )
      {
        cSubChar::neckSet(v2, &pPL->pos_94);
        v29 = Rnd();
        FixedFrame::operator=(&v2->fWork3_570, v29);
        if ( FixedFrame::operator<(&v2->fWork3_570, 0x3C) )
          v2->m_Timer_43C = pG->deltaTime_70 * 60.0 + v2->m_Timer_43C;
        v2->r_no_2_FE = 0x20;
      }
      else
      {
        v2->flg_428 |= 4u;
        MotionSetCore(
          v2->pEm_408,
          &v2->pEm_408->Motion_1D8,
          (uint16_t *)((char *)v2->pEm_408->pFile_380 + *((_DWORD *)v2->pEm_408->pFile_380 + 0x1C)),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        v2->r_no_2_FE = 0x1F;
      }
      goto LABEL_65;
    case 0x1Fu:
LABEL_65:
      if ( (double)(v2->pEm_408->Motion_1D8.Seq_frame_num_BC - 1) <= v2->pEm_408->Motion_1D8.Seq_frame_B8
        || cSubChar::checkBackEm(v2) )
      {
        goto LABEL_67;
      }
      goto LABEL_43;
    case 0x20u:
      cSubChar::neckSet(this, &pPL->pos_94);
      v2->fWork3_570 = v2->fWork3_570 - pG->deltaTime_70;
      if ( FixedFrame::operator bool(&v2->fWork3_570) && !cSubChar::checkBackEm(v2) )
        goto LABEL_43;
      v2->fWork3_570 = 0.0;
LABEL_67:
      v2->setFace(v2, 4);
      v2->pEm_408->r_no_2_FE = 1;
      goto LABEL_43;
    case 0x28u:
      v30 = this->pEm_408;
      if ( (double)(v30->Motion_1D8.Seq_frame_num_BC - 1) <= v30->Motion_1D8.Seq_frame_B8 )
        v30->r_no_2_FE = 0;
      goto LABEL_43;
    case 0x32u:
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x46)),
        0,
        7u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v1 = 0.0;
      v2->r_no_2_FE = 0x33;
      goto LABEL_74;
    case 0x33u:
LABEL_74:
      v31 = v2->pEm_408;
      if ( (double)(v31->Motion_1D8.Seq_frame_num_BC - 1) <= v31->Motion_1D8.Seq_frame_B8 )
      {
        start_seq_frameb = v1;
        MotionSetCore(
          v2,
          &v2->Motion_1D8,
          (uint16_t *)((char *)v31->pFile_380 + *((_DWORD *)v31->pFile_380 + 0x47)),
          0,
          7u,
          (MOTION_FLAGS_mb)5u,
          start_seq_frameb,
          0);
        v2->r_no_2_FE = 0x34;
      }
      goto LABEL_43;
    default:
      goto LABEL_43;
  }
}
// 35FC8F: variable 'v35' is possibly undefined

//======================================================================
// cSubChar::moveMove
// FO: 0x0035E540 | RVA: 0x0035F140 | VA: 0x0075F140 | address: VERIFIED
// 1.1.0 FO: 0x0035F480 | RVA: 0x00360080 | VA: 0x00760080 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveMove(cSubChar *this)
{
  double v1; // st7
  _DWORD *pFile_380; // ecx
  _DWORD *v4; // eax
  int v5; // edx
  int v6; // ecx
  cSubChar *pEm_408; // eax
  _DWORD *v8; // ecx
  double v9; // st7
  double v10; // st7
  double v11; // st7
  double y; // st7
  double v13; // st7
  bool v14; // zf
  uint8_t r_no_0_FC; // cl
  uint8_t r_no_1_FD; // al
  double v17; // st7
  cSubChar *v18; // eax
  _DWORD *v19; // ecx
  double v20; // st7
  double v21; // st7
  double v22; // st6
  cFlag_cSubChar::STATUS_ status_42A; // ax
  uint32_t plStat_46C; // eax
  float a3; // [esp+4h] [ebp-38h]
  float a3b; // [esp+4h] [ebp-38h]
  float a3a; // [esp+4h] [ebp-38h]
  float scale; // [esp+8h] [ebp-34h]
  int Seq_frame_num_BC; // [esp+18h] [ebp-24h]
  float v30; // [esp+18h] [ebp-24h]
  float v31; // [esp+18h] [ebp-24h]
  int v32; // [esp+1Ch] [ebp-20h]
  float v33; // [esp+1Ch] [ebp-20h]
  float v34; // [esp+1Ch] [ebp-20h]
  float v35; // [esp+1Ch] [ebp-20h]
  float v36; // [esp+1Ch] [ebp-20h]
  float v37; // [esp+1Ch] [ebp-20h]
  Vec Pos_move; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  v1 = 0.0;
  switch ( this->pEm_408->r_no_2_FE )
  {
    case 0u:
      this->m_Timer_43C = 0.0;
      if ( this->dir_448 > 2.6179938 || this->dir_448 < -2.6179938 )
      {
        if ( (this->flg_428 & 0x10) != 0 || (this->plStat_46C & 8) == 0 && this->dist_44C <= 3000.0 )
        {
          MotionSetCore(
            this,
            &this->Motion_1D8,
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x29)),
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x5B)),
            7u,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          this->pEm_408->r_no_3_FF = 2;
        }
        else
        {
          MotionSetCore(
            this,
            &this->Motion_1D8,
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x29)),
            (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x5B)),
            7u,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
          this->pEm_408->r_no_3_FF = 3;
        }
      }
      else if ( (this->flg_428 & 0x10) != 0 || (this->plStat_46C & 8) == 0 && this->dist_44C <= 3000.0 )
      {
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x27)),
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x59)),
          7u,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        this->pEm_408->r_no_3_FF = 0;
      }
      else
      {
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x28)),
          (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x5A)),
          7u,
          (MOTION_FLAGS_mb)4u,
          0.0,
          0);
        this->pEm_408->r_no_3_FF = 1;
      }
      cSubChar::checkAnotherRoute(this);
      if ( (this->flg_428 & 8) == 0 )
        this->atari_2B4.m_flag_1A |= 0x300u;
      *(_WORD *)&this->m_BackRno_42C = 0;
      this->subMot_48C.Brate_C8 = 0.0;
      this->m_BackTime_430 = 30.0;
      this->m_BackTime_430 = 1.0 - pG->deltaTime_70 + 30.0;
      this->pEm_408->r_no_2_FE = 1;
      goto LABEL_17;
    case 1u:
LABEL_17:
      if ( this->pEm_408->r_no_3_FF <= 1u )
        this->ang_A0.y = Muku(&this->pos_94, &this->distPos_450, this->ang_A0.y, 0.20943952) + this->ang_A0.y;
      if ( !cModel::motionMove(this->pEm_408) )
        goto LABEL_75;
      v1 = 0.0;
      this->pEm_408->r_no_2_FE = 2;
LABEL_21:
      switch ( this->r_no_3_FF )
      {
        case 0u:
          goto LABEL_23;
        case 1u:
          goto LABEL_28;
        case 2u:
          this->r_no_3_FF = 0;
LABEL_23:
          pFile_380 = this->pEm_408->pFile_380;
          a3 = v1;
          v4 = pFile_380;
          if ( this->hp_324 >= 0x190 )
          {
            MotionSetCore(
              this,
              &this->Motion_1D8,
              (uint16_t *)((char *)pFile_380 + pFile_380[0x16]),
              (uint16_t *)((char *)pFile_380 + pFile_380[0x53]),
              7u,
              (MOTION_FLAGS_mb)4u,
              a3,
              0);
            cSubChar::backCheckSet(
              this,
              (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x18)));
            this->pEm_408->r_no_2_FE = 3;
            break;
          }
          v5 = pFile_380[0x79];
          v6 = pFile_380[0x72];
          goto LABEL_26;
        case 3u:
          this->pEm_408->r_no_3_FF = 1;
LABEL_28:
          v8 = this->pEm_408->pFile_380;
          a3 = v1;
          v4 = v8;
          if ( this->hp_324 < 0x190 )
          {
            v5 = v8[0x7B];
            v6 = v8[0x74];
LABEL_26:
            MotionSetCore(
              this,
              &this->Motion_1D8,
              (uint16_t *)((char *)v4 + v6),
              (uint16_t *)((char *)v4 + v5),
              7u,
              (MOTION_FLAGS_mb)4u,
              a3,
              0);
            pEm_408 = this->pEm_408;
            this->subMot_48C.Brate_C8 = 0.0;
            this->pMotionB_2A8 = 0;
            pEm_408->r_no_2_FE = 3;
          }
          else
          {
            MotionSetCore(
              this,
              &this->Motion_1D8,
              (uint16_t *)((char *)v8 + v8[0x19]),
              (uint16_t *)((char *)v8 + v8[0x55]),
              7u,
              (MOTION_FLAGS_mb)4u,
              a3,
              0);
            cSubChar::backCheckSet(
              this,
              (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x1A)));
            this->pEm_408->r_no_2_FE = 3;
          }
          break;
        default:
          this->pEm_408->r_no_2_FE = 3;
          break;
      }
LABEL_32:
      cModel::motionMove(this);
      if ( this->pEm_408->r_no_3_FF )
      {
        if ( this->pEm_408->r_no_3_FF == 1
          && ((this->flg_428 & 0x10) != 0 || (this->plStat_46C & 8) == 0 && this->dist_44C < 550.0) )
        {
          v9 = pPL->Motion_1D8.Seq_frame_B8 * 100.0;
          Seq_frame_num_BC = pPL->Motion_1D8.Seq_frame_num_BC;
          *(_WORD *)&this->r_no_2_FE = 2;
          v10 = (double)(unsigned __int8)(int)(v9 / (double)Seq_frame_num_BC);
LABEL_42:
          this->m_Frame_434 = v10;
          this->m_Hokan_439 = 3;
        }
      }
      else if ( (this->flg_428 & 0x10) == 0 && ((this->plStat_46C & 8) != 0 || this->dist_44C > 3000.0) )
      {
        v11 = pPL->Motion_1D8.Seq_frame_B8 * 100.0;
        v32 = pPL->Motion_1D8.Seq_frame_num_BC;
        *(_WORD *)&this->r_no_2_FE = 0x102;
        v10 = (double)(unsigned __int8)(int)(v11 / (double)v32);
        goto LABEL_42;
      }
      if ( this->dist_44C > 400.0 || (this->flg_428 & 8) != 0 || this->m_PlActTime_5C4 > 0.0 )
      {
        v36 = pG->deltaTime_70 * 0.2094395160675049;
        v13 = Muku(&this->pos_94, &this->distPos_450, this->ang_A0.y, v36);
      }
      else
      {
        if ( (this->plStat_46C & 4) != 0 )
        {
          v33 = pPL->ang_A0.y + 3.141592741012573;
          v30 = LIMIT_ANGLE(v33);
          v34 = pG->deltaTime_70 * 0.1047197580337524;
          scale = v34;
          y = v30;
        }
        else
        {
          v35 = pG->deltaTime_70 * 0.1047197580337524;
          scale = v35;
          y = pPL->ang_A0.y;
        }
        a3b = y;
        v13 = Muku2(this->ang_A0.y, a3b, scale);
      }
      v14 = (this->flg_428 & 8) == 0;
      this->ang_A0.y = v13 + this->ang_A0.y;
      if ( v14 && this->m_PlActTime_5C4 <= 0.0 )
      {
        if ( this->dist_44C <= 400.0 )
        {
          r_no_0_FC = pPL->r_no_0_FC;
          if ( r_no_0_FC || (r_no_1_FD = pPL->r_no_1_FD) != 0 && r_no_1_FD != 4 )
          {
            if ( r_no_0_FC == 4 )
            {
              this->dist_44C = 0.0;
              *(_DWORD *)&this->r_no_0_FC = 0;
            }
          }
          else
          {
            this->dist_44C = 0.0;
            *(_DWORD *)&this->r_no_0_FC = 0;
          }
        }
      }
      else if ( this->dist_44C <= 400.0 )
      {
        this->Motion_1D8.Mot_attr_40 &= ~1u;
        this->r_no_2_FE = 4;
        this->fWork1_568 = 0.0;
      }
LABEL_75:
      cSubChar::backCheckCtrlMove(this);
      if ( (this->flg_428 & 0x18) != 0 )
      {
        MotionGetSpeed(this, &this->Motion_1D8, 0, &Pos_move, &b);
        MotionAddSpeed(this, &this->Motion_1D8, &Pos_move, &b);
      }
      else
      {
        if ( this->r_no_2_FE == 4 )
        {
          PSVECSubtract(&this->distPos_450, &this->pos_94, &b);
          PSVECScale(&b, &b, 0.40000001);
          PSVECAdd(&this->pos_94, &b, &this->pos_94);
          goto LABEL_93;
        }
        if ( this->r_no_3_FF <= 1u )
        {
          if ( this->pEm_408->r_no_3_FF )
          {
            if ( this->dist_44C > 600.0 )
            {
              v20 = 160.0;
              goto LABEL_91;
            }
            v21 = distMin_1268;
            if ( distMin_1268 >= (double)this->dist_44C )
            {
              v20 = 0.0;
              goto LABEL_91;
            }
            v22 = (this->dist_44C - v21) * 160.0;
          }
          else
          {
            if ( this->dist_44C > 600.0 )
            {
              v20 = 100.0;
LABEL_91:
              v31 = v20;
              v37 = pG->deltaTime_70 * v31;
              cSubChar::movePos(this, &this->distPos_450, v37);
              goto LABEL_93;
            }
            v21 = distMin_1268;
            if ( distMin_1268 >= (double)this->dist_44C )
            {
              v20 = 0.0;
              goto LABEL_91;
            }
            v22 = (this->dist_44C - v21) * 100.0;
          }
          v20 = v22 / (600.0 - v21);
          goto LABEL_91;
        }
      }
LABEL_93:
      if ( this->m_Timer_43C < 250.0 )
        this->m_Timer_43C = pG->deltaTime_70 + this->m_Timer_43C;
      status_42A = this->status_42A;
      if ( (status_42A & 4) != 0 )
      {
        *(_DWORD *)&this->r_no_0_FC = 0x600;
        return;
      }
      if ( (status_42A & 0x10) != 0 )
      {
        *(_DWORD *)&this->r_no_0_FC = 0x400;
        return;
      }
      if ( (pG->Flags_STATUS_2_5024[0] & STA_PL_EM_ACTION) != 0 && (status_42A & 2) != 0 )
      {
        *(_DWORD *)&this->r_no_0_FC = 0x320000;
        return;
      }
      if ( (status_42A & 2) == 0 && (status_42A & 1) != 0
        || (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 && (status_42A & 2) != 0 )
      {
        *(_DWORD *)&this->r_no_0_FC = 0x700;
        return;
      }
      if ( (this->flg_428 & 2) != 0 )
        goto LABEL_116;
      if ( (this->status_42A & 0x100) == 0 )
      {
        if ( FixedFrame::operator bool(&this->m_FallWaitTimer_594)
          || (plStat_46C = this->plStat_46C, (plStat_46C & 0x400) != 0) && (this->flg_428 & 8) == 0
          || (plStat_46C & 0x40000) != 0
          || (plStat_46C & 0x20000) != 0 && this->dist_44C < 1000.0 && (this->flg_428 & 8) == 0 )
        {
LABEL_116:
          *(_DWORD *)&this->r_no_0_FC = 0;
        }
        else
        {
          switch ( cSubChar::actCheck(this) )
          {
            case 1u:
              *(_DWORD *)&this->r_no_0_FC = 0x800;
              break;
            case 2u:
              *(_DWORD *)&this->r_no_0_FC = 0x1000800;
              break;
            case 3u:
              this->status_42A |= 0x80u;
              *(_DWORD *)&this->r_no_0_FC = 0x1200;
              break;
            case 4u:
              *(_DWORD *)&this->r_no_0_FC = 0x1400;
              break;
            case 7u:
              *(_DWORD *)&this->r_no_0_FC = 0x200;
              break;
            case 8u:
              *(_DWORD *)&this->r_no_0_FC = 0xA00;
              break;
            case 9u:
              *(_DWORD *)&this->r_no_0_FC = 0xC00;
              break;
            case 0xBu:
              *(_DWORD *)&this->r_no_0_FC = 0x1300;
              break;
            default:
              return;
          }
        }
      }
      return;
    case 2u:
      goto LABEL_21;
    case 3u:
      goto LABEL_32;
    case 4u:
      cModel::motionMove(this);
      this->fWork1_568 = pG->deltaTime_70 + this->fWork1_568;
      if ( this->dist_44C < 50.0 || FixedFrame::operator>(&this->fWork1_568, 6) )
      {
        cModel::setPos(this, &this->distPos_450);
        if ( 193.0 == this->m_TargetDir_5C0 )
        {
          *(_DWORD *)&this->r_no_0_FC = 0;
          this->status_42A |= 0x40u;
        }
        else
        {
          this->r_no_2_FE = 0xA;
        }
      }
      goto LABEL_75;
    case 0xAu:
      v17 = Muku2(this->ang_A0.y, this->m_TargetDir_5C0, 3.1415927);
      v18 = this->pEm_408;
      v19 = v18->pFile_380;
      a3a = 0.0;
      if ( v17 >= 0.0 )
      {
        MotionSetCore(
          v18,
          &v18->Motion_1D8,
          (uint16_t *)((char *)v19 + v19[0x39]),
          (uint16_t *)((char *)v19 + v19[0x61]),
          4u,
          (MOTION_FLAGS_mb)5u,
          a3a,
          0);
        this->r_no_2_FE = 0xC;
      }
      else
      {
        MotionSetCore(
          v18,
          &v18->Motion_1D8,
          (uint16_t *)((char *)v19 + v19[0x38]),
          (uint16_t *)((char *)v19 + v19[0x60]),
          4u,
          (MOTION_FLAGS_mb)5u,
          a3a,
          0);
        this->r_no_2_FE = 0xB;
      }
      cModel::motionMove(this);
      goto LABEL_75;
    case 0xBu:
      cModel::motionMove(this);
      if ( Muku2(this->ang_A0.y, this->m_TargetDir_5C0, 3.1415927) > 0.0 )
      {
        this->ang_A0.y = this->m_TargetDir_5C0;
        this->status_42A |= 0x40u;
        *(_DWORD *)&this->r_no_0_FC = 0;
      }
      goto LABEL_75;
    case 0xCu:
      cModel::motionMove(this);
      if ( Muku2(this->ang_A0.y, this->m_TargetDir_5C0, 3.1415927) < 0.0 )
      {
        this->ang_A0.y = this->m_TargetDir_5C0;
        this->status_42A |= 0x40u;
        *(_DWORD *)&this->r_no_0_FC = 0;
      }
      goto LABEL_75;
    default:
      goto LABEL_75;
  }
}
// 81BAD4: using guessed type float distMin_1268;

//======================================================================
// cSubChar::moveDamage
// FO: 0x0035F560 | RVA: 0x00360160 | VA: 0x00760160 | address: VERIFIED
// 1.1.0 FO: 0x003604A0 | RVA: 0x003610A0 | VA: 0x007610A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveDamage(cSubChar *this)
{
  void (__cdecl *auxDamageFn_5B0)(cSubChar *); // eax
  uint16_t *v3; // edi
  WORD curRoomId_4FAC; // ax
  int m_Work0_574; // eax
  cSubChar *pEm_408; // ecx
  _DWORD *pFile_380; // edx
  int v8; // eax
  uint16_t *v9; // eax
  float start_seq_frame; // [esp+4h] [ebp-18h]
  EST_ID id; // [esp+18h] [ebp-4h]
  EST_ID ida; // [esp+18h] [ebp-4h]
  EST_ID idb; // [esp+18h] [ebp-4h]

  auxDamageFn_5B0 = this->auxDamageFn_5B0;
  if ( auxDamageFn_5B0 )
  {
    auxDamageFn_5B0(this);
  }
  else
  {
    v3 = 0;
    switch ( this->r_no_1_FD )
    {
      case 0u:
        cSubChar::interrupt(this);
        this->yarareInfo_614[0].radius_18 = 200.0;
        this->yarareInfo_614[0].height_1C = 130.0;
        this->yarareInfo_614[3].radius_18 = 150.0;
        this->yarareInfo_614[3].height_1C = 110.0;
        this->atari_2B4.m_flag_1A |= 0x300u;
        if ( pG->subCostume_4FCB == 2 )
        {
          if ( this->m_Work0_574 == 7 )
          {
            this->m_Work0_574 = 8;
          }
          else if ( this->m_Work0_574 == 9 )
          {
            this->m_Work0_574 = 0xA;
          }
        }
        switch ( this->m_Work0_574 )
        {
          case 0:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x31));
            break;
          case 1:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x32));
            break;
          case 2:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x31));
            break;
          case 3:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x32));
            break;
          case 4:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x31));
            break;
          case 5:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x32));
            break;
          case 6:
            v3 = 0;
            break;
          case 7:
          case 8:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x35));
            id = ChkWaterEffectEnable(&this->pos_94) + 5;
            EstSet_0(this->pEm_408, 0xFFFFFFFF, 0, 0, 4u, id, ESP_CORE_FLAG_NONE, 0, this->pEm_408, 0);
            break;
          case 9:
          case 0xA:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x34));
            ida = ChkWaterEffectEnable(&this->pos_94) + 7;
            EstSet_0(this->pEm_408, 0xFFFFFFFF, 0, 0, 4u, ida, ESP_CORE_FLAG_NONE, 0, this->pEm_408, 0);
            break;
          case 0xB:
            v3 = (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x6D));
            this->atari_2B4.m_flag_1A &= 0xFCFFu;
            break;
          default:
            break;
        }
        if ( pG->subCostume_4FCB == 2 )
        {
          curRoomId_4FAC = pG->curRoomId_4FAC;
          if ( curRoomId_4FAC == 0x200 || curRoomId_4FAC == 0x118 )
            this->atari_2B4.m_flag_1A &= ~0x200u;
          MotionSetCore(this->pEm_408, &this->pEm_408->Motion_1D8, v3, 0, 3u, (MOTION_FLAGS_mb)0, 0.0, 0);
        }
        else
        {
          MotionSetCore(this->pEm_408, &this->pEm_408->Motion_1D8, v3, 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
        }
        this->setFace(this, 1);
        cSubChar::voiceSet(this->pEm_408, 8u, 9u);
        this->pEm_408->r_no_1_FD = 1;
        goto LABEL_27;
      case 1u:
LABEL_27:
        if ( this->pEm_408->Motion_1D8.Seq_frame_B8 >= 10.0 && this->m_Work0_574 == 0xB )
        {
          if ( cSubChar::landCheck(this) )
          {
            this->atari_2B4.m_flag_1A |= 0x300u;
            MotionSetCore(
              this->pEm_408,
              &this->pEm_408->Motion_1D8,
              (uint16_t *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0x6E)),
              0,
              3u,
              (MOTION_FLAGS_mb)1u,
              0.0,
              0);
            idb = ChkWaterEffectEnable(&this->pos_94) + 9;
            EstSet_0(this->pEm_408, 0xFFFFFFFF, 0, 0, 4u, idb, ESP_CORE_FLAG_NONE, 0, this->pEm_408, 0);
            this->r_no_1_FD = 0xA;
            if ( pG->subCostume_4FCB == 2 )
            {
              this->m_Work0_574 = 8;
              this->r_no_1_FD = 5;
            }
          }
        }
        if ( cModel::motionMove(this->pEm_408) )
        {
          switch ( this->m_Work0_574 )
          {
            case 6:
            case 7:
            case 9:
              this->r_no_1_FD = 2;
              break;
            case 8:
            case 0xA:
              this->r_no_1_FD = 5;
              break;
            case 0xB:
              this->r_no_1_FD = 7;
              break;
            default:
              goto LABEL_49;
          }
        }
        return;
      case 2u:
        if ( MotionMove(this->pEm_408, 0) )
        {
          m_Work0_574 = this->m_Work0_574;
          if ( m_Work0_574 == 7 || m_Work0_574 == 9 )
          {
            this->hp_324 = 0;
            pG->subHpCur_4FB8 = 0;
          }
        }
        return;
      case 5u:
        pEm_408 = this->pEm_408;
        pFile_380 = pEm_408->pFile_380;
        if ( this->m_Work0_574 == 8 )
          v8 = pFile_380[0x36];
        else
          v8 = pFile_380[0x37];
        v9 = (uint16_t *)((char *)pFile_380 + v8);
        start_seq_frame = 0.0;
        if ( pG->subCostume_4FCB == 2 )
          MotionSetCore(pEm_408, &pEm_408->Motion_1D8, v9, 0, 3u, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
        else
          MotionSetCore(pEm_408, &pEm_408->Motion_1D8, v9, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
        this->r_no_1_FD = 6;
        goto LABEL_48;
      case 6u:
LABEL_48:
        if ( cModel::motionMove(this) )
        {
LABEL_49:
          this->setFace(this, 0);
          *(_DWORD *)&this->r_no_0_FC = 0;
        }
        break;
      case 7u:
      case 0xAu:
        cModel::motionMove(this);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// cSubChar::setDamage
// FO: 0x0035FC90 | RVA: 0x00360890 | VA: 0x00760890 | address: VERIFIED
// 1.1.0 FO: 0x00360BD0 | RVA: 0x003617D0 | VA: 0x007617D0 | code: same
// called by: sceAtFunc_damage
//======================================================================
void __thiscall cSubChar::setDamage(
        cSubChar *this,
        uint8_t type,
        uint32_t dm,
        uint32_t flag,
        uint8_t interval,
        float dir)
{
  uint8_t v7; // al
  double v8; // st7
  int dm_val; // [esp+1Ch] [ebp+Ch]
  float dira; // [esp+28h] [ebp+18h]

  cDmgInfo::set(&this->m_DmgInfo_328, 0, 0x1Eu);
  cSubChar::interrupt(this);
  LifeDownSet2(this, dm, 0, 1u);
  if ( 123.0 == dir )
  {
    v7 = type;
    this->fWork0_564 = 123.0;
  }
  else
  {
    *(float *)&dm_val = Muku2(this->ang_A0.y, dir, 3.1415927);
    if ( *(float *)&dm_val >= 1.570796370506287 || *(float *)&dm_val <= -1.570796370506287 )
    {
      dira = dir + 3.141592741012573;
      v8 = LIMIT_ANGLE(dira);
      v7 = type;
      this->fWork0_564 = v8;
      switch ( type )
      {
        case 0u:
        case 1u:
          v7 = 0;
          break;
        case 2u:
        case 3u:
          v7 = 2;
          break;
        case 4u:
        case 5u:
          v7 = 4;
          break;
        default:
          break;
      }
    }
    else
    {
      v7 = type;
      this->fWork0_564 = dir;
      switch ( type )
      {
        case 0u:
        case 1u:
          v7 = 1;
          break;
        case 2u:
        case 3u:
          v7 = 3;
          break;
        case 4u:
        case 5u:
          v7 = 5;
          break;
        default:
          break;
      }
    }
  }
  *(_DWORD *)&this->r_no_0_FC = 1;
  this->m_Work0_574 = v7;
}

//======================================================================
// cSubChar::cSubChar_dtor
// FO: 0x0035FE30 | RVA: 0x00360A30 | VA: 0x00760A30 | address: VERIFIED
// 1.1.0 FO: 0x00360D70 | RVA: 0x00361970 | VA: 0x00761970 | code: same
// GameCube name: cSubChar::~cSubChar
// called by: nobody found
//======================================================================
cSubChar *__thiscall cSubChar::cSubChar_dtor(cSubChar *this, int a2)
{
  cLight *m_pLiF_81C; // eax

  m_pLiF_81C = this->m_pLiF_81C;
  this->__vftable = (cSubChar_vtbl *)&cSubChar::`vftable';
  if ( m_pLiF_81C && (m_pLiF_81C->be_flag_4 & 0x201) == 1 )
    cManager_cLight_::destroy(&LightMgr, m_pLiF_81C);
  pSUB = 0;
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubChar_vtbl *)&cUnit::`vftable';
  return this;
}
// 727FE4: using guessed type void *cSubChar::`vftable';

//======================================================================
// cSubChar::moveCore
// FO: 0x0035FE90 | RVA: 0x00360A90 | VA: 0x00760A90 | address: VERIFIED
// 1.1.0 FO: 0x00360DD0 | RVA: 0x003619D0 | VA: 0x007619D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::moveCore(cSubChar *this)
{
  cSubChar::analyze(this);
  funcTbl_1255[this->r_no_1_FD](this);
  if ( pG->playerHpCur_4FB4 <= 0 )
  {
    switch ( this->r_no_1_FD )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 5u:
      case 6u:
      case 0xEu:
        *(_DWORD *)&this->r_no_0_FC = 6;
        cDmgInfo::set(&this->m_DmgInfo_328, 0, 0x80u);
        break;
      default:
        return;
    }
  }
}
// 81BAD8: using guessed type void (__thiscall *funcTbl_1255[3])(cSubChar *this);

//======================================================================
// cSubChar::move
// FO: 0x0035FF30 | RVA: 0x00360B30 | VA: 0x00760B30 | address: VERIFIED
// 1.1.0 FO: 0x00360E70 | RVA: 0x00361A70 | VA: 0x00761A70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubChar::move(cSubChar *this)
{
  uint8_t r_no_0_FC; // al
  cSubChar *v3; // ecx
  cParts *PartsPtr; // eax
  cParts *v5; // edi
  double v6; // st7
  float v7; // [esp+4h] [ebp-8h]
  float v8; // [esp+4h] [ebp-8h]
  float Ret; // [esp+8h] [ebp-4h] BYREF

  if ( (this->flg_428 & 1) == 0 )
  {
    this->hp_324 = pG->subHpCur_4FB8;
    cMotBase::adjust(&this->m_MotBase_5D4);
    pG->Flags_STATUS_1_5020[0] &= ~STA_TAKEAWAY;
    pG->Flags_STATUS_2_5024[0] &= ~STA_SUB_CATCHED;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUB_LADDER;
    this->plStat_46C = PlGetStatus();
    cSubChar::dmgCheck(this);
    cSubChar::damageCheck(this);
    r_no_0_FC = this->r_no_0_FC;
    if ( r_no_0_FC == 4 )
      ((void (*)(void))this->m_pFunc_834)();
    else
      NpcFuncTbl_1251[r_no_0_FC](this);
    if ( this->m_PlActTime_5C4 > 0.0 )
      this->m_PlActTime_5C4 = this->m_PlActTime_5C4 - pG->deltaTime_70;
    cSubChar::backCheckMove(this);
    cSubChar::neckCtrl(v3);
    cSubChar::moveFace(this);
    cMotBase::move(&this->m_MotBase_5D4);
    cSubChar::shadowCtrl(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cSatMgr::check(&SatMgr, this, 0);
    cAtariInfo::move(&this->atari_2B4);
    PartsWorldPosCalc(this);
    cSubChar::seqSeCtrl(this);
    this->moveCloth(this);
    cSubChar::moveBust(this);
    if ( this->m_pFace_830 )
      ShapeMove(this->m_pFace_830);
    if ( GetWaterHeight(&this->pos_94, &Ret) && this->pos_94.y < (double)Ret )
      waterProc(this);
    if ( pG->subCostume_4FCB == 2 && (this->r_no_0_FC || this->r_no_1_FD != 4) && (this->plStat_46C & 0x10) == 0 )
    {
      PartsPtr = cModel::getPartsPtr(this, 0x55);
      v5 = PartsPtr;
      if ( PartsPtr )
      {
        if ( 0.8726646304130554 == PartsPtr->ang_A0.x )
          SndCall(8u, 0x4Au, &PartsPtr->world_70, this->id_100, 0, 0);
        v7 = 3.141592741012573 * 0.0 / 180.0;
        v6 = v7;
        if ( v7 < (double)v5->ang_A0.x )
        {
          v8 = v5->ang_A0.x - 0.1745329300562541;
          v5->ang_A0.x = v8;
          if ( v8 <= v6 )
            v5->ang_A0.x = v6;
        }
      }
    }
  }
}
// 361B34: variable 'v3' is possibly undefined
// 81BB3C: using guessed type void (__thiscall *NpcFuncTbl_1251[4])(cSubChar *this);

//======================================================================
// dynInit_flt_87A750_plusPi_6FED90
// FO: 0x006FE190 | RVA: 0x006FED90 | VA: 0x00AFED90 | address: VERIFIED
// 1.1.0 FO: 0x006FF4E0 | RVA: 0x007000E0 | VA: 0x00B000E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A750_plusPi_6FED90()
{
  flt_87A750 = flt_81BB64 + 3.141592741012573;
}
// 81BB64: using guessed type float flt_81BB64;
// 87A750: using guessed type float flt_87A750;

