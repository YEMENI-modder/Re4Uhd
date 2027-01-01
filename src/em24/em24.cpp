// em24/em24.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x00097590 .. 0x006FB5D0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em24_R0_move_tbl[4])(cEm24 *) = { &em24_R0_Init, &em24_R0_Move, &em24_R0_Damage, &em24_R0_Die }; // EXE VA 0x00BF3DB4 (1.1.0: 0x00BF4DB4) LIKELY
void (__cdecl *em24_R1_move_tbl[4])(cEm24 *) = { &em24_R1_BoxWait, &em24_R1_CoilWait, &em24_R1_Free, &em24_R1_Coil }; // EXE VA 0x00BF3DC4 (1.1.0: 0x00BF4DC4) LIKELY
ATK_INFO stru_7F4DD4[1] = { { 500.0, PL_DM_AUTO, 100u, 4u, 10u, 0u, 0u } }; // EXE VA 0x00BF3DD4 (1.1.0: 0x00BF4DD4) VERIFIED
float flt_7F4DE8 = 1.5707964; // weak | EXE VA 0x00BF3DE8 (1.1.0: 0x00BF4DE8) VERIFIED
float flt_8501D8; // weak | EXE VA 0x00C4C958 (1.1.0: 0x00C501D8) VERIFIED

//======================================================================
// em24DmCk
// FO: 0x00097590 | RVA: 0x00098190 | VA: 0x00498190 | address: VERIFIED
// 1.1.0 FO: 0x00097650 | RVA: 0x00098250 | VA: 0x00498250 | code: same
// called by: cEm24::move
// call: void __usercall em24DmCk(cEm24 *a1@<esi>)
//======================================================================
void em24DmCk(cEm24 *em24)
{
  uint8_t Wep;

  if ( em24->hp_324 <= 0 )
    goto LABEL_6;
  if ( em24->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_7:
    Wep = em24->m_DmgInfo_328.m_Wep_6;
    em24->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0xE
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      SndCall(8u, 8u, &em24->pos_94, em24->id_100, 0, em24);
      if ( (em24->Be_flg_408 & 0x20) != 0 )
        EmDmBloodSet2(em24, 0x1Cu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
      else
        EmDmBloodSet2(em24, 0x1Cu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      em24->hp_324 = 0;
      em24->m_DmgInfo_328.m_Timer_5 = 0x80;
      *(uint32_t *)&em24->r_no_0_FC = 3;
      cEm::clearStatus(em24, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    }
    return;
  }
  if ( em24->m_DmgInfo_328.m_Timer_5 )
  {
LABEL_6:
    if ( !em24->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_7;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &em24->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      em24->hp_324 = 0;
      em24->m_DmgInfo_328.m_Timer_5 = 0x80;
      *(uint32_t *)&em24->r_no_0_FC = 3;
      break;
    default:
      goto LABEL_6;
  }
}

//======================================================================
// em24_R0_Move
// FO: 0x000976E0 | RVA: 0x000982E0 | VA: 0x004982E0 | address: VERIFIED
// 1.1.0 FO: 0x000977A0 | RVA: 0x000983A0 | VA: 0x004983A0 | code: same
// called by: nobody found
//======================================================================
void em24_R0_Move(cEm24 *em24)
{
  em24_R1_move_tbl[em24->r_no_1_FD](em24);
}

//======================================================================
// em24_R1_CoilWait
// FO: 0x00097710 | RVA: 0x00098310 | VA: 0x00498310 | address: VERIFIED
// 1.1.0 FO: 0x000977D0 | RVA: 0x000983D0 | VA: 0x004983D0 | code: same
// called by: nobody found
//======================================================================
void em24_R1_CoilWait(cEm24 *pEm)
{
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->l_pl_378 < 9000000.0 )
        ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( MotionMove(pEm, 0) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em24_R1_Free
// FO: 0x00097820 | RVA: 0x00098420 | VA: 0x00498420 | address: VERIFIED
// 1.1.0 FO: 0x000978E0 | RVA: 0x000984E0 | VA: 0x004984E0 | code: same
// called by: nobody found
//======================================================================
void em24_R1_Free(cEm24 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v4;
  int v5;
  int v6;
  int v7;
  uint32_t *pFile2;
  int v9;
  float a1d;
  float a1a;
  float a1b;
  float a1c;
  float a1e;
  float a1f;
  float a1g;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      flag = (Rnd() & 1) == 0;
      pFile = pEm->pFile_380;
      if ( flag )
        v4 = pFile[8];
      else
        v4 = pFile[7];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      pEm->TmpU32_428 = Rnd() % 3;
      pEm->Target_dir_6A8 = GetXZAngle(&pPL->pos_94, &pEm->pos_94);
      a1d = fRand1_1() * 1.570796370506287 + pEm->Target_dir_6A8;
      pEm->Target_dir_6A8 = a1d;
      pEm->Target_dir_6A8 = LIMIT_ANGLE(a1d);
      v5 = Rnd() % 3;
      a1a = (float)(v5 + 3);
      pEm->Timer_40C = a1a;
      if ( v5 + 3 > 1 )
        pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
      v6 = Rnd() % 0x1E;
      a1b = (float)(v6 + 0x1E);
      pEm->Timer2_410 = a1b;
      if ( v6 + 0x1E > 1 )
        pEm->Timer2_410 = a1b + 1.0 - pG->deltaTime_70;
      pEm->HoseiCnt_6AC = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_10;
    case 1:
LABEL_10:
      if ( pEm->Timer2_410 <= 0.0 )
      {
        v7 = Rnd() % 0xF;
        a1c = (float)(v7 + 0xF);
        pEm->Timer2_410 = a1c;
        if ( v7 + 0xF > 1 )
          pEm->Timer2_410 = a1c + 1.0 - pG->deltaTime_70;
        a1e = fRand1_1() * 0.7853981852531433 + pEm->Target_dir_6A8;
        pEm->Target_dir_6A8 = a1e;
        pEm->Target_dir_6A8 = LIMIT_ANGLE(a1e);
      }
      else
      {
        pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
      }
      a1f = pG->deltaTime_70 * 0.02454369328916073;
      a1g = Muku2(pEm->ang_A0.y, pEm->Target_dir_6A8, a1f) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1g;
      pEm->ang_A0.y = LIMIT_ANGLE(a1g);
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->HoseiCnt_6AC > 1.0 )
          ++pEm->r_no_2_FE;
      }
      return;
    case 2:
      flag = (Rnd() & 1) == 0;
      pFile2 = pEm->pFile_380;
      if ( flag )
        v9 = pFile2[0xA];
      else
        v9 = pFile2[9];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + v9), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_22;
    case 3:
LABEL_22:
      if ( MotionMove(pEm, 0) )
        pEm->r_no_2_FE = 0;
      break;
    default:
      return;
  }
}

//======================================================================
// em24_R1_Coil
// FO: 0x00097BA0 | RVA: 0x000987A0 | VA: 0x004987A0 | address: VERIFIED
// 1.1.0 FO: 0x00097C60 | RVA: 0x00098860 | VA: 0x00498860 | code: same
// called by: nobody found
//======================================================================
void em24_R1_Coil(cEm24 *pEm)
{
  uint8_t rndRet;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) )
        goto LABEL_4;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      rndRet = Rnd();
      FixedFrame::operator=(&pEm->Timer_40C, rndRet % 0x5A + 0x5A);
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      a1a = pG->deltaTime_70 * 0.04908738657832146;
      a1b = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, a1a) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1b;
      pEm->ang_A0.y = LIMIT_ANGLE(a1b);
      MotionMove(pEm, 0);
      if ( pEm->Timer_40C <= 0.0 )
LABEL_4:
        ++pEm->r_no_2_FE;
      else
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      return;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 5:
LABEL_9:
      a1c = pG->deltaTime_70 * 0.04908738657832146;
      a1d = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, a1c) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1d;
      pEm->ang_A0.y = LIMIT_ANGLE(a1d);
      if ( MotionMove(pEm, 0) )
      {
        pEm->r_no_0_FC = 1;
        *(uint16_t *)&pEm->r_no_1_FD = 2;
        pEm->r_no_3_FF = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em24_R0_Damage
// FO: 0x00097E60 | RVA: 0x00098A60 | VA: 0x00498A60 | address: VERIFIED
// 1.1.0 FO: 0x00097F20 | RVA: 0x00098B20 | VA: 0x00498B20 | code: same
// called by: nobody found
//======================================================================
void em24_R0_Damage(cEm24 *em24)
{
  *(uint32_t *)&em24->r_no_0_FC = 0x201;
}

//======================================================================
// em24_R0_Die
// FO: 0x00097E80 | RVA: 0x00098A80 | VA: 0x00498A80 | address: VERIFIED
// 1.1.0 FO: 0x00097F40 | RVA: 0x00098B40 | VA: 0x00498B40 | code: same
// called by: nobody found
//======================================================================
void em24_R0_Die(cEm24 *em24)
{
  int r_no_1;
  uint32_t *pFile;
  float y;
  float z;
  int v5;
  uint32_t *pFile2;
  int v7;
  ITEM_ID item_id;
  cObj *obj;
  uint32_t sceAtCreateItemAtRet;
  UNIT_BE_FLAG be_flag;
  float start_seq_frame;
  float v13;
  Vec pos;

  r_no_1 = em24->r_no_1_FD;
  em24->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  switch ( r_no_1 )
  {
    case 0:
      em24->atari_2B4.m_flag_1A &= ~0x100u;
      em24->r_no_3_FF = (em24->Be_flg_408 & 0x20) != 0;
      pFile = em24->pFile_380;
      start_seq_frame = 0.0;
      if ( em24->r_no_3_FF )
      {
        MotionSetCore(
          em24,
          &em24->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x15]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em24, 0xFFFFFFFF, 0, 0, 0x1Cu, 7u, ESP_CORE_FLAG_NONE, 0, em24, 0);
      }
      else
      {
        MotionSetCore(
          em24,
          &em24->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x13]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      }
      EmSetDie(em24);
      ++em24->r_no_1_FD;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( MotionMove(em24, 0) )
        ++em24->r_no_1_FD;
      return;
    case 2:
      em24->Timer_40C = 60.0;
      em24->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      if ( em24->r_no_3_FF )
        EstSet_0(em24, 0xFFFFFFFF, 0, 0, 0x1Cu, 3u, ESP_CORE_FLAG_NONE, 0, em24, 0);
      else
        EstSet_0(em24, 0xFFFFFFFF, 0, 0, 0x1Cu, 1u, ESP_CORE_FLAG_NONE, 0, em24, 0);
      y = em24->pos_94.y;
      z = em24->pos_94.z;
      pos.x = em24->pos_94.x;
      pos.y = y;
      pos.z = z;
      v5 = Rnd() & 0xF;
      if ( v5 < 0xC )
        goto LABEL_19;
      if ( v5 <= 0xE )
      {
        pFile2 = em24->pFile_380;
        v7 = pFile2[0x1B];
        item_id = 9;
      }
      else if ( v5 == 0xF )
      {
        pFile2 = em24->pFile_380;
        v7 = pFile2[0x1C];
        item_id = 0xA;
      }
      else
      {
LABEL_19:
        pFile2 = em24->pFile_380;
        v7 = pFile2[0x1A];
        item_id = 8;
      }
      obj = (cObj *)SetWeapon((cModelData *)((char *)pFile2 + pFile2[0x19]), (uint32_t)pFile2 + v7, &pos, &em24->ang_A0, 1u);
      if ( obj )
      {
        sceAtCreateItemAtRet = SceAtCreateItemAt(&pos, item_id, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
        SceAtSetItemModel(sceAtCreateItemAtRet, obj);
        cEmWep::setAtNo((cEmWep *)obj, sceAtCreateItemAtRet);
        cEmWep::setYarare((cEmWep *)obj, 100.0, 10.0, 0);
        cEmWep::setEffDamage((cEmWep *)obj, 0x1Cu, 0x1Fu);
        cEmWep::setSeDamage((cEmWep *)obj, 8u, 0xCu, em24->id_100);
      }
      SndCall(8u, 0xFu, &em24->pos_94, em24->id_100, 0, em24);
      ++em24->r_no_1_FD;
LABEL_23:
      em24->pos_94.y = em24->pos_94.y - 2.0;
      if ( em24->Timer_40C <= 0.0
        || (v13 = em24->invisible_factor_154 - pG->deltaTime_70 * 0.05000000074505806,
            em24->invisible_factor_154 = v13,
            v13 >= 0.0) )
      {
        MotionMove(em24, 0);
      }
      else
      {
        be_flag = em24->be_flag_4;
        em24->invisible_factor_154 = 0.0;
        ++em24->r_no_1_FD;
        em24->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
        em24->Be_flg_408 |= 0x10u;
      }
      return;
    case 3:
      goto LABEL_23;
    default:
      return;
  }
}

//======================================================================
// em24AtkCk
// FO: 0x00098240 | RVA: 0x00098E40 | VA: 0x00498E40 | address: VERIFIED
// 1.1.0 FO: 0x00098300 | RVA: 0x00098F00 | VA: 0x00498F00 | code: same
// called by: em24_R1_BoxWait
// call: int __usercall em24AtkCk@<eax>(int a1@<eax>, Vec *a2@<ecx>, Vec *a3@<edi>, cEm24 *a4@<esi>)
//======================================================================
int em24AtkCk(int a1, Vec *pPosOld, Vec *pPos3, cEm24 *pEm)
{
  int emAtkHitCkRet;

  if ( pEm->Atk_ck_6B4 )
    return 0;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F4DD4[a1], pPos3, pPosOld, 1u);
  if ( !emAtkHitCkRet )
    return 0;
  pEm->Atk_ck_6B4 = 1;
  if ( (emAtkHitCkRet & 1) == 0 )
    return 0;
  EmPlBloodSet2(pEm, pPos3, 1u, 0x1Cu, 6u);
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em24SlopeMove
// FO: 0x000982E0 | RVA: 0x00098EE0 | VA: 0x00498EE0 | address: VERIFIED
// 1.1.0 FO: 0x000983A0 | RVA: 0x00098FA0 | VA: 0x00498FA0 | code: same
// called by: cEm24::move
// call: __thiscall
//======================================================================
void em24SlopeMove(cEm24 *this)
{
  double sqrtfRet;
  float Ret;
  double v4;
  float Floor;
  Vec src;
  Vec dst;
  float b[3][4];

  if ( this->hp_324 > 0 )
  {
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 200.0;
    dst.x = 0.0;
    dst.y = 1000.0;
    dst.z = -200.0;
    PSMTXMultVec(this->mat_C, &src, &src);
    PSMTXMultVec(this->mat_C, &dst, &dst);
    *((float *)&v4 + 1) = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
    if ( GetWaterHeight(&src, &Ret) && Ret > (double)*((float *)&v4 + 1) )
      *((float *)&v4 + 1) = Ret;
    Floor = cSatMgr::getFloor(&SatMgr, &dst, 0, 600.0, 100000.0, 0);
    if ( GetWaterHeight(&dst, &Ret) && Ret > (double)Floor )
      Floor = Ret;
    if ( -100000.0 == *((float *)&v4 + 1) )
      *((float *)&v4 + 1) = this->pos_94.y;
    if ( Floor == -100000.0 )
      Floor = this->pos_94.y;
    *((float *)&v4 + 1) = *((float *)&v4 + 1) - Floor;
    if ( *((float *)&v4 + 1) > 400.0 )
      *((float *)&v4 + 1) = 400.0;
    if ( *((float *)&v4 + 1) < -400.0 )
      *((float *)&v4 + 1) = -400.0;
    v4 = *((float *)&v4 + 1);
    Floor = (src.z - dst.z) * (src.z - dst.z) + (src.x - dst.x) * (src.x - dst.x);
    sqrtfRet = SQRTF(Floor);
    Floor = atan2f(sqrtfRet, v4);
    Floor = -Floor;
    this->Floor_ang_69C.x = this->Floor_ang_69C.x * 0.949999988079071 + Floor * 0.05000000074505806;
    RotMatrix(b, &this->Floor_ang_69C);
    PSMTXConcat(this->mat_C, b, this->mat_C);
    TransMatrix(this->mat_C, &this->pos_94);
  }
}

//======================================================================
// cEm24::move
// FO: 0x00098580 | RVA: 0x00099180 | VA: 0x00499180 | address: VERIFIED
// 1.1.0 FO: 0x00098640 | RVA: 0x00099240 | VA: 0x00499240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm24::move(cEm24 *this)
{
  double pos_z;
  double y;
  bool flag;
  bool flag2;
  double Ret2;
  double pos_old_x;
  double pos_old_z;
  float sqrtfRet;
  float Ret;

  if ( this->r_no_0_FC )
    em24DmCk(this);
  this->Be_flg_408 &= ~4u;
  em24_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em24SlopeMove(this);
    cModel::partsWorldCalc(this);
    this->Be_flg_408 &= ~0x20u;
    if ( (this->Be_flg_408 & 0x10) == 0 )
    {
      pos_z = this->pos_old_110.z - this->pos_94.z;
      Ret = pos_z * pos_z + (this->pos_old_110.x - this->pos_94.x) * (this->pos_old_110.x - this->pos_94.x);
      sqrtfRet = SQRTF(Ret);
      EmAtCheck(this);
      cAtariInfo::move(&this->atari_2B4);
      if ( this->hp_324 > 0 )
      {
        if ( (this->Be_flg_408 & 4) == 0 )
        {
          this->pos_94.y = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
          if ( GetWaterHeight(&this->pos_94, &Ret) )
          {
            y = this->pos_94.y;
            flag = Ret < y;
            flag2 = Ret == y;
            Ret2 = Ret;
            if ( !flag && !flag2 )
            {
              this->Be_flg_408 |= 0x20u;
              this->pos_94.y = Ret2;
              if ( this->hp_324 > 0 )
              {
                if ( FixedFrame::operator bool(&this->Water_eff_wait_6B0) )
                {
                  this->Water_eff_wait_6B0 = this->Water_eff_wait_6B0 - pG->deltaTime_70;
                }
                else
                {
                  this->Water_eff_wait_6B0 = 2.0;
                  this->Water_eff_wait_6B0 = 1.0 - pG->deltaTime_70 + 2.0;
                  EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Cu, 4u, ESP_CORE_FLAG_NONE, 0, this, 0);
                }
              }
            }
          }
        }
        cSatMgr::checkAir(&SatMgr, this, 0);
      }
      pos_old_x = this->pos_94.x - this->pos_old_110.x;
      pos_old_z = this->pos_94.z - this->pos_old_110.z;
      Ret = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
      if ( sqrtfRet * 0.5 <= SQRTF(Ret) )
        this->HoseiCnt_6AC = 0.0;
      else
        this->HoseiCnt_6AC = pG->deltaTime_70 + this->HoseiCnt_6AC;
    }
  }
}

//======================================================================
// em24_R0_Init
// FO: 0x00098830 | RVA: 0x00099430 | VA: 0x00499430 | address: VERIFIED
// 1.1.0 FO: 0x000988F0 | RVA: 0x000994F0 | VA: 0x004994F0 | code: same
// called by: nobody found
//======================================================================
void em24_R0_Init(cEm24 *pEm)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  float start_seq_frame;
  int rndRet;
  float v5;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)) )
  {
    rndRet = Rnd();
    pFile = pEm->pFile_380;
    v5 = (double)rndRet * 0.1500000059604645 * 0.00390625 + 1.100000023841858;
    pEm->scale_AC.x = v5;
    pEm->scale_AC.y = v5;
    pEm->scale_AC.z = v5;
    EspDataLoad((uint32_t)pFile + pFile[4], 0x1Cu, ESP_DATALOAD_MULTI_OK);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 1000.0;
    vec3.y = 1000.0;
    vec3.z = 1000.0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 100.0;
    pEm->target_parts0_394 = 0;
    pEm->target_parts1_404 = 0;
    pEm->target_offset1_3F8.z = 0.0;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, -50.0, 0.0, 350.0, 150.0, 150.0, 100.0, 1, 0x2000u, 0xAu);
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->be_flag_4 &= ~0x10u;
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    YarareInit(pEm, 0.0, 0.0, 0.0, 50.0, 50.0, 1, 5u);
    YarareAdd(pEm, pEm->YarareTbl_438, 0.0, 0.0, 0.0, 50.0, 50.0, 3, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_438[1], 0.0, 0.0, 0.0, 50.0, 50.0, 6, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_438[2], 0.0, 0.0, 0.0, 50.0, 50.0, 8, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_438[3], 0.0, 0.0, 0.0, 50.0, 50.0, 0xA, 5u);
    YarareAdd(pEm, &pEm->YarareTbl_438[4], 0.0, 0.0, 0.0, 50.0, 50.0, 0xC, 5u);
    pEm->Be_flg_408 = 0;
    pEm->HoseiCnt_6AC = 0.0;
    pEm->Water_eff_wait_6B0 = 2.0;
    pEm->Water_eff_wait_6B0 = 1.0 - pG->deltaTime_70 + 2.0;
    pEm->Floor_ang_69C.x = 0.0;
    pEm->Floor_ang_69C.y = 0.0;
    pEm->Floor_ang_69C.z = 0.0;
    pFile2 = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( pEm->set_395 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0xF]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      MotionMove(pEm, 0);
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0xF]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      MotionMove(pEm, 0);
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    }
    em24_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em24() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em24_R1_BoxWait
// FO: 0x00098C90 | RVA: 0x00099890 | VA: 0x00499890 | address: VERIFIED
// 1.1.0 FO: 0x00098D50 | RVA: 0x00099950 | VA: 0x00499950 | code: same
// called by: nobody found
//======================================================================
void em24_R1_BoxWait(cEm24 *em24)
{
  bool flag;
  cParts *PartsPtr;
  float Floor;
  Vec b;

  em24->Be_flg_408 |= 4u;
  switch ( em24->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em24,
        &em24->Motion_1D8,
        (uint16_t *)((char *)em24->pFile_380 + *((uint32_t *)em24->pFile_380 + 0x17)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em24->atari_2B4.m_flag_1A &= ~0x100u;
      em24->atari_2B4.m_flag_1A &= ~0x200u;
      em24->Timer_40C = 45.0;
      em24->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
      ++em24->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em24->ang_A0.y = Muku(&em24->pos_94, &pPL->pos_94, em24->ang_A0.y, 3.1415927) + em24->ang_A0.y;
      MotionMove(em24, 0);
      if ( (em24->flag_3D0 & 1) != 0 )
      {
        if ( em24->Timer_40C <= 0.0 )
          ++em24->r_no_2_FE;
        else
          em24->Timer_40C = em24->Timer_40C - pG->deltaTime_70;
      }
      else
      {
        em24->m_DmgInfo_328.m_Timer_5 = 2;
      }
      return;
    case 2:
      MotionSetCore(
        em24,
        &em24->Motion_1D8,
        (uint16_t *)((char *)em24->pFile_380 + *((uint32_t *)em24->pFile_380 + 0x11)),
        (uint16_t *)((char *)em24->pFile_380 + *((uint32_t *)em24->pFile_380 + 0x18)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em24->Spd_640.x = 0.0;
      em24->TmpU32_428 = 0;
      em24->Spd_640.y = -100.0;
      em24->Atk_ck_6B4 = 0;
      em24->Spd_640.z = 200.0;
      SndCall(8u, 4u, &em24->pos_94, em24->id_100, 0, em24);
      EstSet_0(em24, 0xFFFFFFFF, 0, 0, 0x1Cu, 5u, ESP_CORE_FLAG_NONE, 0, em24, 0);
      ++em24->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      flag = (em24->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0;
      em24->m_DmgInfo_328.m_Timer_5 = 2;
      if ( !flag )
      {
        PartsPtr = cModel::getPartsPtr(em24, 5);
        em24AtkCk(0, &PartsPtr->world_old_7C, &PartsPtr->world_70, em24);
      }
      if ( (em24->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
        goto LABEL_21;
      em24->atari_2B4.m_flag_1A |= 0x100u;
      PSMTXMultVecSR(em24->mat_C, &em24->Spd_640, &b);
      PSVECAdd(&em24->pos_94, &b, &em24->pos_94);
      em24->Spd_640.y = em24->Spd_640.y - 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em24->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)em24->pos_94.y )
        goto LABEL_21;
      em24->pos_94.y = Floor;
      em24->Spd_640.y = 0.0;
      if ( MotionMove(em24, 0) )
        em24->TmpU32_428 = 1;
      if ( em24->TmpU32_428 )
      {
        em24->atari_2B4.m_flag_1A |= 0x100u;
        *(uint32_t *)&em24->r_no_0_FC = 0x201;
      }
      else
      {
LABEL_21:
        if ( MotionMove(em24, 0) )
          em24->TmpU32_428 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cEm24::cEm24
// FO: 0x00099090 | RVA: 0x00099C90 | VA: 0x00499C90 | address: VERIFIED
// 1.1.0 FO: 0x00099150 | RVA: 0x00099D50 | VA: 0x00499D50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm24 *cEm24::cEm24(cEm24 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm24::`vftable';
  return this;
}

//======================================================================
// cEm24::cEm24_dtor_0
// FO: 0x000990B0 | RVA: 0x00099CB0 | VA: 0x00499CB0 | address: VERIFIED
// 1.1.0 FO: 0x00099170 | RVA: 0x00099D70 | VA: 0x00499D70 | code: same
// GameCube name: cEm24::~cEm24
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm24::cEm24_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm24::cEm24_dtor
// FO: 0x000990D0 | RVA: 0x00099CD0 | VA: 0x00499CD0 | address: VERIFIED
// 1.1.0 FO: 0x00099190 | RVA: 0x00099D90 | VA: 0x00499D90 | code: same
// GameCube name: cEm24::~cEm24
// called by: nobody found
// call: __thiscall
//======================================================================
cEm24 *cEm24::cEm24_dtor(cEm24 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm24::cEm24_0
// FO: 0x000990F0 | RVA: 0x00099CF0 | VA: 0x00499CF0 | address: VERIFIED
// 1.1.0 FO: 0x000991B0 | RVA: 0x00099DB0 | VA: 0x00499DB0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm24 *cEm24::cEm24_0(cEm24 *em24)
{
  if ( !em24 )
    return 0;
  cEm::cEm(em24);
  em24->__vftable = &cEm24::`vftable';
  return em24;
}

//======================================================================
// Em24Init
// FO: 0x00099120 | RVA: 0x00099D20 | VA: 0x00499D20 | address: VERIFIED
// 1.1.0 FO: 0x000991E0 | RVA: 0x00099DE0 | VA: 0x00499DE0 | code: same
// address taken by: prologEm24
//======================================================================
cEm *Em24Init(cEm24 *em24)
{
  cEm *result;

  if ( em24 )
  {
    result = cEm::cEm(em24);
    em24->__vftable = &cEm24::`vftable';
    em24->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm24
// FO: 0x00099170 | RVA: 0x00099D70 | VA: 0x00499D70 | address: VERIFIED
// 1.1.0 FO: 0x00099230 | RVA: 0x00099E30 | VA: 0x00499E30 | code: same
// called by: nobody found
//======================================================================
void prologEm24()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em24Init;
}

//======================================================================
// call_asin_99D80
// FO: 0x00099180 | RVA: 0x00099D80 | VA: 0x00499D80 | address: VERIFIED
// 1.1.0 FO: 0x00099240 | RVA: 0x00099E40 | VA: 0x00499E40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double call_asin_99D80(float a1)
{
  return (float)asin(a1);
}

//======================================================================
// asinf
// FO: 0x000991A0 | RVA: 0x00099DA0 | VA: 0x00499DA0 | address: VERIFIED
// 1.1.0 FO: 0x00099260 | RVA: 0x00099E60 | VA: 0x00499E60 | code: same
// called by: Matrix2AxisAngle, obj16NeckMove, penClothAtCkBorder
//======================================================================
double asinf(float a1)
{
  double v1;
  float v3;

  v1 = -1.0;
  if ( a1 < -1.0 || (v1 = 1.0, a1 > 1.0) )
  {
    v3 = v1;
    return (float)asin(v3);
  }
  else
  {
    return (float)asin(a1);
  }
}

//======================================================================
// dynInit_flt_8501D8_plusPi_6FC170
// FO: 0x006FB5D0 | RVA: 0x006FC1D0 | VA: 0x00AFC1D0 | address: VERIFIED
// 1.1.0 FO: 0x006FC920 | RVA: 0x006FD520 | VA: 0x00AFD520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501D8_plusPi_6FC170()
{
  flt_8501D8 = flt_7F4DE8 + 3.141592741012573;
}

