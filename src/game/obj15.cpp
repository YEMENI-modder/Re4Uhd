// game/obj15.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x0031DBF0 .. 0x0031EC60

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj15_R1_move_tbl[2])(cObjGatling *pObj) = { &obj15_R1_Set, &obj15_R1_Break }; // EXE VA 0x00C1743C (1.1.0: 0x00C1AC54) LIKELY
ATK_INFO Obj15_atk_info_tbl = { 100.0, PL_DM_AUTO, 600u, 0u, 10u, 0u, 0u }; // EXE VA 0x00C17444 (1.1.0: 0x00C1AC5C) LIKELY
char byte_8790D4; // weak | EXE VA 0x00C75854 (1.1.0: 0x00C790D4) VERIFIED

//======================================================================
// obj15BarrelMove
// FO: 0x0031DBF0 | RVA: 0x0031E7F0 | VA: 0x0071E7F0 | address: VERIFIED
// 1.1.0 FO: 0x0031EAE0 | RVA: 0x0031F6E0 | VA: 0x0071F6E0 | code: same
// called by: obj15_R1_Set
//======================================================================
void __usercall obj15BarrelMove(cObjGatling *pObj@<esi>)
{
  bool v1; // zf
  cParts *PartsPtr; // edi
  cParts *v3; // edi
  float src; // [esp+8h] [ebp-20h]
  float v5; // [esp+8h] [ebp-20h]
  float v6; // [esp+8h] [ebp-20h]
  float v7; // [esp+8h] [ebp-20h]
  Vec a_b; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+18h] [ebp-10h] BYREF

  if ( !pObj->ptarget_364 )
    pObj->ptarget_364 = pPL;
  v1 = pObj->pEm_360 == 0;
  a = pObj->ptarget_364->pos_94;
  a.y = a.y + 1400.0;
  if ( v1 )
  {
    if ( pObj->Se_on_348 )
    {
      SndStop(pObj->Seid_34C, 0);
      SndCall(6u, 0x25u, &pObj->pos_94, 0, 0, 0);
    }
    pObj->Se_on_348 = 0;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pObj, 2);
    PSVECSubtract(&a, &PartsPtr->world_70, &a_b);
    src = a_b.z * a_b.z + a_b.x * a_b.x;
    v5 = SQRTF(src);
    v6 = atan2f(v5, a_b.y);
    PartsPtr->ang_A0.x = -v6 * 0.1000000014901161 + PartsPtr->ang_A0.x * 0.8999999761581421;
    if ( pObj->Fire_go_339 && pG->playerHpCur_4FB4 > 0 )
    {
      v3 = cModel::getPartsPtr(pObj, 3);
      v7 = v3->ang_A0.z + 0.2094395160675049;
      v3->ang_A0.z = v7;
      v3->ang_A0.z = LIMIT_ANGLE(v7);
      if ( !pObj->Se_on_348 )
      {
        pObj->Se_on_348 = 1;
        pObj->Seid_34C = SndCall(6u, 0x24u, &pObj->pos_94, 0, 0, 0);
      }
    }
    else
    {
      if ( pObj->Se_on_348 )
      {
        SndStop(pObj->Seid_34C, 0);
        SndCall(6u, 0x25u, &pObj->pos_94, 0, 0, 0);
      }
      pObj->Se_on_348 = 0;
    }
  }
}
// 31F6E0: could not find valid save-restore pair for edi

//======================================================================
// obj15MatCalc
// FO: 0x0031DE60 | RVA: 0x0031EA60 | VA: 0x0071EA60 | address: VERIFIED
// 1.1.0 FO: 0x0031ED50 | RVA: 0x0031F950 | VA: 0x0071F950 | code: same
// called by: obj15_R1_Set
//======================================================================
void __usercall obj15MatCalc(cObjGatling *pObj@<esi>)
{
  if ( !pObj->ptarget_364 )
    pObj->ptarget_364 = pPL;
  RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
  TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
  ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
  PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj15GunHitck
// FO: 0x0031DEE0 | RVA: 0x0031EAE0 | VA: 0x0071EAE0 | address: VERIFIED
// 1.1.0 FO: 0x0031EDD0 | RVA: 0x0031F9D0 | VA: 0x0071F9D0 | code: same
// called by: obj15_R1_Set
//======================================================================
BOOL __usercall obj15GunHitck@<eax>(cObjGatling *pObj@<ecx>)
{
  float *v2; // edi
  YARARE_INFO *v3; // edi
  BOOL v4; // esi
  uint32_t pAttr; // [esp+14h] [ebp-70h] BYREF
  float v7; // [esp+18h] [ebp-6Ch]
  Vec b; // [esp+1Ch] [ebp-68h] BYREF
  ATK_INFO pAtk; // [esp+28h] [ebp-5Ch] BYREF
  Vec a_b; // [esp+38h] [ebp-4Ch] BYREF
  Vec pAng; // [esp+44h] [ebp-40h] BYREF
  Vec a; // [esp+50h] [ebp-34h] BYREF
  Vec src; // [esp+5Ch] [ebp-28h] BYREF
  Vec pPos2; // [esp+68h] [ebp-1Ch] BYREF
  Vec dst; // [esp+74h] [ebp-10h] BYREF

  EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
  SndCall(6u, 9u, &pObj->pos_94, 0, 0, 0);
  dst.x = 0.0;
  dst.y = 0.0;
  dst.z = 1000.0;
  pPos2.x = fRand1_1() * 5000.0;
  pPos2.y = fRand1_1() * 5000.0;
  pPos2.z = 50000.0;
  v2 = cModel::getPartsPtr(pObj, 2)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v2, &dst, &dst);
  PSMTXMultVec((const float (*)[4])v2, &pPos2, &pPos2);
  PlWepHitCheck2(0, &dst, &pPos2, 0xCu, 3u, 6000.0);
  v3 = EmAtkLineHitCk(&dst, &pPos2, &a, &src, &pAttr);
  if ( v3 )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(6u, 0x15u, &pPL->pos_94, 0, 0, 0);
    QuakeExec(0, 0, 5, 22.0, 2u);
    EmPlBloodSet2((cEm *)pObj, &pObj->pos_94, 1u, 1u, 0x1Cu);
    pAtk = Obj15_atk_info_tbl;
    EmAtkSetDamagePL(v3, &pAtk, &dst, &pPos2);
    return 1;
  }
  else
  {
    v4 = EatGetEffectType(pAttr) != EAT_ET_NORMAL;
    if ( pG->curRoomId_4FAC == 0x320 || v4 )
    {
      v7 = src.z * src.z + src.x * src.x;
      v7 = SQRTF(v7);
      v7 = atan2f(v7, src.y);
      pAng.x = -v7;
      v7 = atan2f(src.z, src.x);
      pAng.y = v7;
      pAng.z = 0.0;
      PSVECScale(&src, &b, 30.0);
      PSVECAdd(&a, &b, &a);
      if ( byte_8790D4 )
      {
        byte_8790D4 = 0;
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, &a, &pAng, 1u, 0x1Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        byte_8790D4 = 1;
      }
      PSVECSubtract(&a, &dst, &a_b);
      EspSetGatling(dst, a_b);
      SndCall(6u, 0xAu, &a, 0, 0, 0);
    }
    return 0;
  }
}
// 8790D4: using guessed type char byte_8790D4;

//======================================================================
// cObjGatling::setRide
// FO: 0x0031E270 | RVA: 0x0031EE70 | VA: 0x0071EE70 | address: VERIFIED
// 1.1.0 FO: 0x0031F160 | RVA: 0x0031FD60 | VA: 0x0071FD60 | code: same
// called by: cEm10::setGatling
//======================================================================
void __thiscall cObjGatling::setRide(cObjGatling *this, cEm *pEm)
{
  this->pEm_360 = pEm;
}

//======================================================================
// cObjGatling::setFire
// FO: 0x0031E290 | RVA: 0x0031EE90 | VA: 0x0071EE90 | address: VERIFIED
// 1.1.0 FO: 0x0031F180 | RVA: 0x0031FD80 | VA: 0x0071FD80 | code: same
// called by: R320Main, em10_R1_R209Gatling, r320_appear_g, r348_appear_g
//======================================================================
void __thiscall cObjGatling::setFire(cObjGatling *this)
{
  this->Fire_ready_338 = 1;
}

//======================================================================
// cObjGatling::stopFire
// FO: 0x0031E2A0 | RVA: 0x0031EEA0 | VA: 0x0071EEA0 | address: VERIFIED
// 1.1.0 FO: 0x0031F190 | RVA: 0x0031FD90 | VA: 0x0071FD90 | code: same
// called by: R320Main, em10_R1_R209Gatling, r320_appear_g, r348_appear_g
//======================================================================
void __thiscall cObjGatling::stopFire(cObjGatling *this)
{
  this->Fire_go_339 = 0;
}

//======================================================================
// cObjGatling::ckReload
// FO: 0x0031E2B0 | RVA: 0x0031EEB0 | VA: 0x0071EEB0 | address: VERIFIED
// 1.1.0 FO: 0x0031F1A0 | RVA: 0x0031FDA0 | VA: 0x0071FDA0 | code: same
// called by: em10_R1_R209Gatling
//======================================================================
BOOL __thiscall cObjGatling::ckReload(cObjGatling *this)
{
  return this->Fire_num_33A == 0;
}

//======================================================================
// cObjGatling::setReload
// FO: 0x0031E2C0 | RVA: 0x0031EEC0 | VA: 0x0071EEC0 | address: VERIFIED
// 1.1.0 FO: 0x0031F1B0 | RVA: 0x0031FDB0 | VA: 0x0071FDB0 | code: same
// called by: em10_R1_R209Gatling
//======================================================================
void __thiscall cObjGatling::setReload(cObjGatling *this)
{
  this->Fire_num_33A = 0x28;
}

//======================================================================
// obj15DmCk
// FO: 0x0031E2D0 | RVA: 0x0031EED0 | VA: 0x0071EED0 | address: VERIFIED
// 1.1.0 FO: 0x0031F1C0 | RVA: 0x0031FDC0 | VA: 0x0071FDC0 | code: same
// called by: cObjGatling::move
//======================================================================
void __cdecl obj15DmCk(cObjGatling *pObj)
{
  cEmHit **pHit_354; // esi
  uint32_t v3; // edi
  cObjGatling *pObja; // [esp+Ch] [ebp+8h]

  if ( pObj->r_no_0_FC != 1 || pObj->r_no_1_FD != 1 )
  {
    pObja = 0;
    pHit_354 = pObj->pHit_354;
    do
    {
      if ( *pHit_354 )
      {
        v3 = cEmHit::ckDmgWeapon(*pHit_354);
        cEmHit::clearDmgWeapon(*pHit_354);
        if ( v3 )
        {
          if ( v3 == 0xD || v3 == 0x12 )
          {
            if ( !pObj->Break_mode_33B )
            {
              *(_DWORD *)&pObj->r_no_0_FC = 0x101;
              return;
            }
          }
          else
          {
            EmDmBloodSet2(*pHit_354, 1u, 0x1Du, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(6u, 0x16u, &pObj->pos_94, 0, 0, 0);
          }
        }
      }
      ++pHit_354;
      pObja = (cObjGatling *)((char *)pObja + 1);
    }
    while ( (unsigned int)pObja < 3 );
  }
}

//======================================================================
// cObjGatling::setEat
// FO: 0x0031E3B0 | RVA: 0x0031EFB0 | VA: 0x0071EFB0 | address: VERIFIED
// 1.1.0 FO: 0x0031F2A0 | RVA: 0x0031FEA0 | VA: 0x0071FEA0 | code: same
// called by: R320Init, R348Init, r209_GatlingAppear, r232_GatlingAppear_mb, r320_Gatling2_set, r348_Gatling2_set
//======================================================================
void __thiscall cObjGatling::setEat(cObjGatling *this, cSatFile *room_eat, uint32_t set_eat)
{
  this->cpEat_350 = cSatMgr::create(&EatMgr, room_eat, 0, &this->pos_94, &this->ang_A0, set_eat);
}

//======================================================================
// cObjGatling::setMaxRot
// FO: 0x0031E3F0 | RVA: 0x0031EFF0 | VA: 0x0071EFF0 | address: VERIFIED
// 1.1.0 FO: 0x0031F2E0 | RVA: 0x0031FEE0 | VA: 0x0071FEE0 | code: same
// called by: R320Init, R348Init, r320_Gatling2_set, r348_Gatling2_set
//======================================================================
void __thiscall cObjGatling::setMaxRot(cObjGatling *this, float rot_max)
{
  this->Rot_max_340 = rot_max;
}

//======================================================================
// cObjGatling::ckBreak
// FO: 0x0031E410 | RVA: 0x0031F010 | VA: 0x0071F010 | address: VERIFIED
// 1.1.0 FO: 0x0031F300 | RVA: 0x0031FF00 | VA: 0x0071FF00 | code: same
// called by: em10_R1_R209Gatling
//======================================================================
BOOL __thiscall cObjGatling::ckBreak(cObjGatling *this)
{
  BOOL result; // eax

  result = 1;
  if ( this->r_no_0_FC != 1 || this->r_no_1_FD != 1 )
    return 0;
  return result;
}

//======================================================================
// cObjGatling::setBreakMode
// FO: 0x0031E430 | RVA: 0x0031F030 | VA: 0x0071F030 | address: VERIFIED
// 1.1.0 FO: 0x0031F320 | RVA: 0x0031FF20 | VA: 0x0071FF20 | code: same
// called by: R320Init, R348Init, r320_Gatling2_set, r320_appear_a, r320_appear_d, r320_appear_g, r348_Gatling2_set, r348_appear_a (+2 more)
//======================================================================
void __thiscall cObjGatling::setBreakMode(cObjGatling *this, uint8_t mode)
{
  this->Break_mode_33B = mode;
}

//======================================================================
// obj15_R1_Set
// FO: 0x0031E450 | RVA: 0x0031F050 | VA: 0x0071F050 | address: VERIFIED
// 1.1.0 FO: 0x0031F340 | RVA: 0x0031FF40 | VA: 0x0071FF40 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj15_R1_Set(cObjGatling *pObj)
{
  cEm *ptarget_364; // eax
  double v3; // st7
  double v4; // st7
  double v5; // st7
  unsigned int Fire_timer_336; // eax
  uint8_t Fire_num_33A; // al
  float pObjb; // [esp+24h] [ebp+8h]
  float pObja; // [esp+24h] [ebp+8h]
  float pObjc; // [esp+24h] [ebp+8h]
  float pObjd; // [esp+24h] [ebp+8h]
  float pObje; // [esp+24h] [ebp+8h]
  float pObjf; // [esp+24h] [ebp+8h]
  float pObjg; // [esp+24h] [ebp+8h]
  float pObjh; // [esp+24h] [ebp+8h]
  float pObji; // [esp+24h] [ebp+8h]
  float pObjj; // [esp+24h] [ebp+8h]

  if ( !pObj->ptarget_364 )
    pObj->ptarget_364 = pPL;
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      pObj->Fire_timer_336 = 0;
      pObj->Fire_go_339 = 0;
      if ( pObj->pEm_360 && pObj->Fire_ready_338 )
      {
        cModel::getPartsPtr(pObj, 2);
        pObj->Fire_ready_338 = 0;
        pObj->Fire_go_339 = 1;
        pObj->Fire_timer_336 = 0;
        ++pObj->r_no_2_FE;
        goto LABEL_7;
      }
      break;
    case 1u:
LABEL_7:
      ptarget_364 = pObj->ptarget_364;
      v3 = pObj->pos_94.z - ptarget_364->pos_94.z;
      pObjb = v3 * v3 + (pObj->pos_94.x - ptarget_364->pos_94.x) * (pObj->pos_94.x - ptarget_364->pos_94.x);
      pObja = SQRTF(pObjb);
      if ( pObja < 5000.0 )
        pObja = 5000.0;
      pObjc = pObja * 0.000199999994947575;
      v4 = 1.0 / pObjc;
      if ( pObj->Fire_timer_336 >= 0x3C0u )
        v5 = v4 * 0.01963495463132858;
      else
        v5 = v4 * 0.03926990926265717;
      pObjd = v5;
      pObje = pG->deltaTime_70 * pObjd;
      pObjf = Muku(&pObj->pos_94, &pObj->ptarget_364->pos_94, pObj->ang_A0.y, pObje);
      pObjg = pObjf + pObj->ang_A0.y;
      pObjh = LIMIT_ANGLE(pObjg);
      pObji = Muku2(pObj->St_dir_33C, pObjh, pObj->Rot_max_340);
      pObjj = pObj->St_dir_33C + pObji;
      pObj->ang_A0.y = pObjj;
      pObj->ang_A0.y = LIMIT_ANGLE(pObjj);
      obj15BarrelMove(pObj);
      if ( pObj->Fire_num_33A )
      {
        if ( pObj->pEm_360 )
        {
          if ( !pObj->Fire_go_339 )
            ++pObj->r_no_2_FE;
        }
        else
        {
          ++pObj->r_no_2_FE;
        }
      }
      else
      {
        ++pObj->r_no_2_FE;
      }
      break;
    case 2u:
      pObj->Timer_330 = 30.0;
      pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 30.0;
      ++pObj->r_no_2_FE;
      goto LABEL_19;
    case 3u:
LABEL_19:
      if ( pObj->Timer_330 > 0.0 )
      {
        pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
        obj15BarrelMove(pObj);
        pObj->r_no_2_FE = 0;
      }
      break;
    default:
      break;
  }
  obj15MatCalc(pObj);
  if ( pObj->Fire_go_339 )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      pObj->Fire_timer_336 += (int)(pG->deltaTime_70 * 64.0);
      Fire_timer_336 = (unsigned __int16)pObj->Fire_timer_336;
      if ( (unsigned __int16)Fire_timer_336 > 0x780u )
      {
        if ( FixedFrame::operator==(
               (unsigned __int16 *)&pObj->Fire_timer_336,
               (Fire_timer_336 >> 6) + (int)(Fire_timer_336 >> 6) % 3) )
        {
          Fire_num_33A = pObj->Fire_num_33A;
          if ( Fire_num_33A )
          {
            pObj->Fire_num_33A = Fire_num_33A - 1;
            if ( obj15GunHitck(pObj) )
            {
              if ( pObj->Fire_num_33A > 0xAu )
                pObj->Fire_num_33A = 0xA;
            }
          }
        }
      }
    }
  }
}

//======================================================================
// cObjGatling::lockHeliTimer
// FO: 0x0031E810 | RVA: 0x0031F410 | VA: 0x0071F410 | address: VERIFIED
// 1.1.0 FO: 0x0031F700 | RVA: 0x00320300 | VA: 0x00720300 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGatling::lockHeliTimer(cObjGatling *this, int timer)
{
  cObjGatling *v2; // edx
  cEm *ptarget_364; // eax
  uint32_t v4; // ecx
  uint8_t *p_id_100; // eax
  cEm3d *v6; // esi
  cObjGatling *v7; // eax
  float v9; // [esp+0h] [ebp-4h]
  float v10; // [esp+0h] [ebp-4h]

  v2 = this;
  ptarget_364 = this->ptarget_364;
  if ( ptarget_364 && ptarget_364->id_100 == 0x3D )
  {
    v9 = (float)timer;
    this->Heli_lock_timer_344 = v9;
    if ( timer > 1 )
      this->Heli_lock_timer_344 = v9 + 1.0 - pG->deltaTime_70;
  }
  else
  {
    v4 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      p_id_100 = &EmMgr.m_Array_4->id_100;
      while ( 1 )
      {
        v6 = (cEm3d *)(p_id_100 + 0xFFFFFF00);
        if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1
          && *p_id_100 == 0x3D
          && *((__int16 *)p_id_100 + 0x112) > 0 )
        {
          break;
        }
        ++v4;
        p_id_100 += EmMgr.m_blockSize_C;
        if ( v4 >= EmMgr.m_nArray_8 )
        {
          v2 = this;
          goto LABEL_12;
        }
      }
      v6->setEmLocked(v6);
      v7 = this;
      v10 = (float)timer;
      v7->ptarget_364 = v6;
      v7->Heli_lock_timer_344 = v10;
      if ( timer > 1 )
        v7->Heli_lock_timer_344 = v10 + 1.0 - pG->deltaTime_70;
    }
    else
    {
LABEL_12:
      v2->ptarget_364 = pPL;
      v2->Heli_lock_timer_344 = 0.0;
    }
  }
}

//======================================================================
// cObjGatling::move
// FO: 0x0031E970 | RVA: 0x0031F570 | VA: 0x0071F570 | address: VERIFIED
// 1.1.0 FO: 0x0031F860 | RVA: 0x00320460 | VA: 0x00720460 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGatling::move(cObjGatling *this)
{
  cEm *pEm_360; // eax
  cEm *v3; // eax
  cSat *cpEat_350; // eax
  float *p_Heli_lock_timer_344; // ecx

  if ( pG->curRoomId_4FAC != 0x320 || (pG->Flags_STATUS_1_5020[0] & STA_ITEM_GET) == 0 )
  {
    pEm_360 = this->pEm_360;
    if ( pEm_360 && (pEm_360->be_flag_4 & 0x201) != 1 )
      this->pEm_360 = 0;
    v3 = this->pEm_360;
    if ( v3 && v3->hp_324 <= 0 )
      this->pEm_360 = 0;
    obj15DmCk(this);
    Obj15_R1_move_tbl[this->r_no_1_FD](this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cpEat_350 = this->cpEat_350;
    if ( cpEat_350 )
    {
      if ( (this->be_flag_4 & 2) != 0 )
      {
        cpEat_350->m_Flag_2A |= 4u;
        cSat::setCoord(this->cpEat_350, &this->pos_94, &this->ang_A0);
      }
      else
      {
        cpEat_350->m_Flag_2A &= ~4u;
      }
    }
    p_Heli_lock_timer_344 = &this->Heli_lock_timer_344;
    if ( this->Heli_lock_timer_344 > 0.0 )
    {
      *p_Heli_lock_timer_344 = *p_Heli_lock_timer_344 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Heli_lock_timer_344, 0) )
        this->ptarget_364 = 0;
    }
  }
}

//======================================================================
// obj15_R1_Break
// FO: 0x0031EAB0 | RVA: 0x0031F6B0 | VA: 0x0071F6B0 | address: VERIFIED
// 1.1.0 FO: 0x0031F9A0 | RVA: 0x003205A0 | VA: 0x007205A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj15_R1_Break(cObjGatling *pObj)
{
  cEmHit *v1; // eax
  cEmHit *v2; // eax
  cEmHit *v3; // eax
  cSat *cpEat_350; // eax

  if ( !pObj->r_no_2_FE )
  {
    EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, &pObj->ang_A0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndStop(pObj->Seid_34C, 0);
    v1 = pObj->pHit_354[0];
    if ( v1 )
    {
      v1->hp_324 = 0;
      pObj->pHit_354[0] = 0;
    }
    v2 = pObj->pHit_354[1];
    if ( v2 )
    {
      v2->hp_324 = 0;
      pObj->pHit_354[1] = 0;
    }
    v3 = pObj->pHit_354[2];
    if ( v3 )
    {
      v3->hp_324 = 0;
      pObj->pHit_354[2] = 0;
    }
    pObj->be_flag_4 &= ~2u;
    pObj->atari_2B4.m_flag_1A &= 0xFCFFu;
    cpEat_350 = pObj->cpEat_350;
    if ( cpEat_350 )
      cpEat_350->m_Flag_2A &= ~4u;
    ++pObj->r_no_2_FE;
  }
}

//======================================================================
// cObjGatling::setBreak
// FO: 0x0031EBA0 | RVA: 0x0031F7A0 | VA: 0x0071F7A0 | address: VERIFIED
// 1.1.0 FO: 0x0031FA90 | RVA: 0x00320690 | VA: 0x00720690 | code: same
// called by: R320Init, R348Init, destroy_0, r320_heri_event
//======================================================================
void __thiscall cObjGatling::setBreak(cObjGatling *this)
{
  cEmHit *v2; // eax
  cEmHit *v3; // eax
  cEmHit *v4; // eax
  cSat *cpEat_350; // eax

  if ( this->r_no_0_FC != 1 || this->r_no_1_FD != 1 )
  {
    SndStop(this->Seid_34C, 0);
    v2 = this->pHit_354[0];
    if ( v2 )
    {
      v2->hp_324 = 0;
      this->pHit_354[0] = 0;
    }
    v3 = this->pHit_354[1];
    if ( v3 )
    {
      v3->hp_324 = 0;
      this->pHit_354[1] = 0;
    }
    v4 = this->pHit_354[2];
    if ( v4 )
    {
      v4->hp_324 = 0;
      this->pHit_354[2] = 0;
    }
    this->be_flag_4 &= ~2u;
    cpEat_350 = this->cpEat_350;
    if ( cpEat_350 )
      cpEat_350->m_Flag_2A &= ~4u;
    *(_DWORD *)&this->r_no_0_FC = 0x10101;
  }
}

//======================================================================
// SetObjGatling
// FO: 0x0031EC60 | RVA: 0x0031F860 | VA: 0x0071F860 | address: VERIFIED
// 1.1.0 FO: 0x0031FB50 | RVA: 0x00320750 | VA: 0x00720750 | code: same
// called by: R320Init, R348Init, r209_GatlingAppear, r232_GatlingAppear_mb, r320_Gatling2_set, r348_Gatling2_set
//======================================================================
cObjGatling *__cdecl SetObjGatling(cModelData *bin, _DWORD *tpl, Vec *pos, Vec *ang)
{
  cObjGatling *v4; // eax
  cObjGatling *v5; // esi
  float y; // ecx
  float z; // edx
  cEmHit *v9; // eax
  cEmHit *v10; // eax
  cEmHit *v11; // eax
  Vec a5; // [esp+38h] [ebp-1Ch] BYREF
  Vec a4; // [esp+44h] [ebp-10h] BYREF

  v4 = (cObjGatling *)cManager_cObj_::create(&ObjMgr, 0x15);
  v5 = v4;
  if ( !v4 )
    return 0;
  if ( !cModel::modelInit(v4, bin, (uint32_t)tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj15() failed.");
    cObjMgr::destroy(&ObjMgr, v5);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cAtariInfo::init0(&v5->atari_2B4, 0.0, 1000.0, 0.0, 600.0, 600.0, 600.0, 1000.0, 0, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&v5->atari_2B4, PRI_LV3);
  v5->atari_2B4.m_flag_1A &= ~0x100u;
  v5->pEm_360 = 0;
  *(_WORD *)&v5->Fire_num_33A = 0x28;
  v5->ptarget_364 = 0;
  v5->Se_on_348 = 0;
  v5->Seid_34C = 0;
  if ( pos )
  {
    v5->pos_94 = *pos;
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
  if ( ang )
  {
    v5->ang_A0 = *ang;
  }
  else
  {
    v5->ang_A0.x = 0.0;
    v5->ang_A0.y = 0.0;
    v5->ang_A0.z = 0.0;
  }
  v5->St_dir_33C = v5->ang_A0.y;
  v5->Rot_max_340 = 3.1415927;
  a5.x = 0.0;
  a5.y = 0.0;
  a5.z = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  v9 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
  v5->pHit_354[0] = v9;
  if ( v9 )
  {
    cEmHit::setParent(v9, (cEm *)v5, 0, 0);
    YarareInitCube(v5->pHit_354[0], 430.0, 0.0, 520.0, 300.0, 1600.0, 50.0, 1, 1u);
    v5->pHit_354[0]->be_flag_4 |= 0x40000000u;
  }
  v10 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
  v5->pHit_354[1] = v10;
  if ( v10 )
  {
    cEmHit::setParent(v10, (cEm *)v5, 0, 0);
    YarareInitCube(v5->pHit_354[1], -430.0, 0.0, 520.0, 300.0, 1600.0, 50.0, 1, 1u);
    v5->pHit_354[1]->be_flag_4 |= 0x40000000u;
  }
  v11 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &a5, &a4, 1u);
  v5->pHit_354[2] = v11;
  if ( v11 )
  {
    cEmHit::setParent(v11, (cEm *)v5, 0, 0);
    YarareInitCube(v5->pHit_354[2], 0.0, 0.0, 0.0, 300.0, 1600.0, 300.0, 1, 1u);
    v5->pHit_354[2]->be_flag_4 |= 0x40000000u;
  }
  v5->cpEat_350 = 0;
  *(_DWORD *)&v5->r_no_0_FC = 1;
  return v5;
}

