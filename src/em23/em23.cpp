// em23/em23.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x00094560 .. 0x006FB5B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em23_R0_move_tbl[4])(cEm23 *) = { &em23_R0_Init, &em23_R0_Move, &em23_R0_Damage, &em23_R0_Die }; // EXE VA 0x00BF3C78 (1.1.0: 0x00BF4C78) LIKELY
void (__cdecl *em23_R1_move_tbl[8])(cEm23 *) = // EXE VA 0x00BF3C88 (1.1.0: 0x00BF4C88) LIKELY
{
  &em23_R1_R20ALanding,
  &em23_R1_Wait,
  &em23_R1_Takeoff,
  &em23_R1_TakeoffDash,
  &em23_R1_Turn,
  &em23_R1_Landing,
  &em23_R1_ToCorpse,
  &em23_R1_Eat
};
void (__cdecl *em23_R1_dm_tbl[1])(cEm23 *) = { &em23_R1_Dm_Air }; // EXE VA 0x00BF3CA8 (1.1.0: 0x00BF4CA8) LIKELY
void (__cdecl *em23_R1_die_tbl[1])(cEm23 *) = { &em23_R1_Die_Normal }; // EXE VA 0x00BF3CAC (1.1.0: 0x00BF4CAC) LIKELY
_UNKNOWN unk_7F4CB0; // weak | EXE VA 0x00BF3CB0 (1.1.0: 0x00BF4CB0) VERIFIED
float flt_7F4D54 = 1.5707964; // weak | EXE VA 0x00BF3D54 (1.1.0: 0x00BF4D54) VERIFIED
float flt_8501D4; // weak | EXE VA 0x00C4C954 (1.1.0: 0x00C501D4) VERIFIED

//======================================================================
// em23DmCk
// FO: 0x00094560 | RVA: 0x00095160 | VA: 0x00495160 | address: VERIFIED
// 1.1.0 FO: 0x00094620 | RVA: 0x00095220 | VA: 0x00495220 | code: same
// called by: cEm23::move
// call: void __usercall em23DmCk(cEm23 *a1@<esi>)
//======================================================================
void em23DmCk(cEm23 *em23)
{
  YARARE_INFO *pDamageYarare;
  int dm_val;

  if ( em23->hp_324 <= 0 )
  {
LABEL_4:
    if ( em23->m_DmgInfo_328.m_Flag_4 )
    {
      pDamageYarare = em23->m_DmgInfo_328.m_pDamageYarare_18;
      em23->m_DmgInfo_328.m_Flag_4 = 0;
      switch ( em23->m_DmgInfo_328.m_Wep_6 )
      {
        case 0:
        case 2:
        case 0xB:
        case 0x10:
          goto LABEL_6;
        case 7:
        case 8:
        case 0x21:
          if ( pDamageYarare->len_28 < 36000000.0 )
            goto LABEL_8;
LABEL_6:
          dm_val = Rnd() % 0xC8 + 0x384;
          break;
        case 0xE:
        case 0x19:
        case 0x1F:
        case 0x20:
          dm_val = 0;
          break;
        default:
LABEL_8:
          dm_val = 0x270F;
          break;
      }
      LifeDownSet(em23, dm_val, 0);
      switch ( em23->m_DmgInfo_328.m_Wep_6 )
      {
        case 0x17:
        case 0x19:
        case 0x1F:
        case 0x20:
        case 0x2A:
          break;
        default:
          EmDmBloodSet2(em23, 0x1Bu, 0, 0, ESP_CORE_FLAG_NONE, 0);
          break;
      }
      EmDmBloodSet2(em23, 0x1Bu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(8u, 0xFu, &em23->pos_94, em23->id_100, 0, em23);
      *(uint32_t *)&em23->r_no_0_FC = 2;
    }
  }
  else
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &em23->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        em23->hp_324 = 0;
        EmSetDie(em23);
        EmReserveDropItem(em23);
        em23->flags_408 |= 4u;
        *(uint32_t *)&em23->r_no_0_FC = 2;
        break;
      default:
        goto LABEL_4;
    }
  }
}

//======================================================================
// cEm23::move
// FO: 0x00094760 | RVA: 0x00095360 | VA: 0x00495360 | address: VERIFIED
// 1.1.0 FO: 0x00094820 | RVA: 0x00095420 | VA: 0x00495420 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm23::move(cEm23 *this)
{
  bool flag;
  float x;
  float z;
  float pos_y;

  em23DmCk(this);
  flag = this->field_47C > 0.0;
  this->flags_408 &= ~1u;
  if ( flag )
    this->field_47C = this->field_47C - pG->deltaTime_70;
  if ( this->deltaTimeRelated_480 > 0.0 )
    this->deltaTimeRelated_480 = this->deltaTimeRelated_480 - pG->deltaTime_70;
  em23_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    cModel::partsWorldCalc(this);
    x = this->pos_94.x;
    z = this->pos_94.z;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::checkAir(&SatMgr, this, 0x100000u);
    PartsWorldPosCalc(this);
    cModel::partsFixAdjust(this);
    PartsWorldPosCalc(this);
    if ( this->pos_94.x == x && this->pos_94.z == z )
    {
      this->flags_408 &= ~2u;
    }
    else
    {
      this->field_47C = 10.0;
      this->field_47C = 1.0 - pG->deltaTime_70 + 10.0;
      this->flags_408 |= 2u;
    }
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
    {
      pos_y = this->pos_94.y - pPL->pos_94.y;
      if ( pos_y < 3000.0 )
        SndCall(8u, 0xBu, &this->pos_94, this->id_100, 0, this);
    }
  }
}

//======================================================================
// em23_R0_Move
// FO: 0x00094960 | RVA: 0x00095560 | VA: 0x00495560 | address: VERIFIED
// 1.1.0 FO: 0x00094A20 | RVA: 0x00095620 | VA: 0x00495620 | code: same
// called by: nobody found
//======================================================================
void em23_R0_Move(cEm23 *em23)
{
  em23_R1_move_tbl[em23->r_no_1_FD](em23);
}

//======================================================================
// em23_R0_Damage
// FO: 0x00094990 | RVA: 0x00095590 | VA: 0x00495590 | address: VERIFIED
// 1.1.0 FO: 0x00094A50 | RVA: 0x00095650 | VA: 0x00495650 | code: same
// called by: nobody found
//======================================================================
void em23_R0_Damage(cEm23 *em23)
{
  em23_R1_dm_tbl[em23->r_no_1_FD](em23);
}

//======================================================================
// em23_R0_Die
// FO: 0x000949C0 | RVA: 0x000955C0 | VA: 0x004955C0 | address: VERIFIED
// 1.1.0 FO: 0x00094A80 | RVA: 0x00095680 | VA: 0x00495680 | code: same
// called by: nobody found
//======================================================================
void em23_R0_Die(cEm23 *em23)
{
  int r_no_1;

  r_no_1 = em23->r_no_1_FD;
  em23->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em23_R1_die_tbl[r_no_1](em23);
}

//======================================================================
// em23AddSpeedAir
// FO: 0x000949F0 | RVA: 0x000955F0 | VA: 0x004955F0 | address: VERIFIED
// 1.1.0 FO: 0x00094AB0 | RVA: 0x000956B0 | VA: 0x004956B0 | code: same
// called by: em23_R1_Dm_Air, em23_R1_Landing, em23_R1_R20ALanding, em23_R1_Turn
// call: int __usercall em23AddSpeedAir@<eax>(cEm23 *a1@<edi>, float a2)
//======================================================================
int em23AddSpeedAir(cEm23 *em23, float rad)
{
  float y;
  double v3;
  float z;
  Vec dst;
  Vec pCross;
  Vec b;
  Vec pos1;
  Vec pos0;
  float m[3][4];

  PSVECScale(&em23->field_41C, &dst, pG->deltaTime_70);
  PSMTXRotRad(m, 0x79, rad);
  PSMTXMultVecSR(m, &dst, &b);
  PSVECAdd(&em23->pos_94, &b, &em23->pos_94);
  if ( b.y >= 0.0 )
    return 0;
  y = em23->pos_94.y;
  v3 = em23->pos_old_110.y + 500.0;
  z = em23->pos_94.z;
  pos0.x = em23->pos_94.x;
  pos1.x = pos0.x;
  pos0.y = v3;
  pos1.y = y;
  pos0.z = z;
  pos1.z = z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0) && em23->pos_94.y < (double)pCross.y )
  {
    em23->pos_94.y = pCross.y;
    em23->field_41C.y = em23->field_41C.y * 0.5;
    return 1;
  }
  if ( em23->pos_94.y >= -100000.0 )
    return 0;
  em23->pos_94.y = -100000.0;
  return 1;
}

//======================================================================
// em23SetWing
// FO: 0x00094B80 | RVA: 0x00095780 | VA: 0x00495780 | address: VERIFIED
// 1.1.0 FO: 0x00094C40 | RVA: 0x00095840 | VA: 0x00495840 | code: same
// called by: em23_R1_R20ALanding
// call: void __usercall em23SetWing(cEm23 *a1@<esi>, int a2)
//======================================================================
void em23SetWing(cEm23 *em23, int a2)
{
  cModelInfo *modelInfo;
  uint32_t *pFile;
  int v4;
  cModelInfo *modelInfo2;

  if ( em23->field_484 != a2 )
  {
    modelInfo = em23->modelInfo_490;
    em23->field_484 = a2;
    if ( modelInfo )
    {
      cModel::deleteModelData(em23, modelInfo->modelData_addr_C);
      em23->modelInfo_490 = 0;
    }
    pFile = em23->pFile_380;
    if ( a2 )
      v4 = pFile[7];
    else
      v4 = pFile[6];
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)em23->pFile_380 + v4),
           (uint32_t)em23->pFile_380 + pFile[8]);
    em23->modelInfo_490 = modelInfo2;
    if ( modelInfo2 )
      cModel::addModel(em23, modelInfo2);
  }
}

//======================================================================
// em23_R0_Init
// FO: 0x00094C10 | RVA: 0x00095810 | VA: 0x00495810 | address: VERIFIED
// 1.1.0 FO: 0x00094CD0 | RVA: 0x000958D0 | VA: 0x004958D0 | code: same
// called by: nobody found
//======================================================================
void em23_R0_Init(cEm23 *pEm)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  int v4;
  float v5;
  float v6;
  Vec vec2;
  Vec vec3;

  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_parts1_404 = 0;
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, -100.0, 0.0, 350.0, 150.0, 150.0, 200.0, 1, 0x2000u, 0xAu);
  cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
  cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
  EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 4), 0x1Bu, ESP_DATALOAD_MULTI_OK);
  pEm->pXFlip_2AC = (int16_t *)&unk_7F4CB0;
  YarareInit(pEm, 0.0, -100.0, 0.0, 250.0, 200.0, 1, 1u);
  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8)) )
  {
    pEm->be_flag_4 &= ~0x10u;
    v5 = fRand1_1() * 0.1000000014901161 + 1.0;
    pEm->scale_AC.x = v5;
    pEm->scale_AC.y = v5;
    pEm->scale_AC.z = v5;
    pEm->modelInfo_490 = 0;
    pEm->field_484 = 0xFF;
    if ( pEm->field_484 != 1 )
    {
      modelInfo = pEm->modelInfo_490;
      pEm->field_484 = 1;
      if ( modelInfo )
      {
        cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
        pEm->modelInfo_490 = 0;
      }
      modelInfo2 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
      pEm->modelInfo_490 = modelInfo2;
      if ( modelInfo2 )
        cModel::addModel(pEm, modelInfo2);
    }
    pEm->flags_408 = 0;
    pEm->field_41C.x = 0.0;
    pEm->field_41C.y = 0.0;
    pEm->field_41C.z = 0.0;
    pEm->field_47C = 0.0;
    pEm->field_428 = 0.0;
    pEm->modelPtr_46C = 0;
    pEm->field_42C = 0.0;
    pEm->field_444 = 100000000.0;
    v4 = Rnd() % 0x12C;
    v6 = (float)(v4 + 0x96);
    pEm->deltaTimeRelated_480 = v6;
    if ( v4 + 0x96 > 1 )
      pEm->deltaTimeRelated_480 = v6 + 1.0 - pG->deltaTime_70;
    pEm->field_478 = (double)(pEm->emListIndex_3A0 % 5) * 1000.0 + 8000.0;
    if ( pG->curRoomId_4FAC == ROOM_R30A )
      pEm->field_478 = (double)(pEm->emListIndex_3A0 % 5) * 2000.0 + 20000.0;
    pEm->ctrl11_ptr_48C = GetCtrlCtrl11();
    pEm->ctrl12_ptr_488 = GetCtrlCtrl12();
    if ( pEm->set_395 == 1 )
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(pEm, 0);
    em23_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em23() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em23_R1_R20ALanding
// FO: 0x00095060 | RVA: 0x00095C60 | VA: 0x00495C60 | address: VERIFIED
// 1.1.0 FO: 0x00095120 | RVA: 0x00095D20 | VA: 0x00495D20 | code: same
// called by: nobody found
//======================================================================
void em23_R1_R20ALanding(cEm23 *pEm)
{
  double v1;
  int v3;
  int v4;
  uint32_t *pFile;
  int v6;
  uint32_t *pFile2;
  uint16_t *pMot;
  uint16_t *pSeq;
  uint32_t *pFile3;
  uint32_t *pFile4;
  int v12;
  uint8_t rndRet;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  v1 = 0.0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      v3 = (Rnd() & 3) - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 != 1 )
          {
            pFile = pEm->pFile_380;
            v6 = pFile[9];
LABEL_9:
            pMot = (uint16_t *)((char *)pFile + v6);
            pSeq = 0;
            goto LABEL_10;
          }
          pFile2 = pEm->pFile_380;
          pMot = (uint16_t *)((char *)pFile2 + pFile2[0xC]);
          pSeq = (uint16_t *)((char *)pFile2 + pFile2[0x1D]);
        }
        else
        {
          pFile3 = pEm->pFile_380;
          pMot = (uint16_t *)((char *)pFile3 + pFile3[0xB]);
          pSeq = (uint16_t *)((char *)pFile3 + pFile3[0x1C]);
        }
LABEL_10:
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        pEm->hp_324 = 1;
        em23SetWing(pEm, 1);
        ++pEm->r_no_2_FE;
        goto LABEL_11;
      }
      pFile = pEm->pFile_380;
      v6 = pFile[0xA];
      goto LABEL_9;
    case 1:
LABEL_11:
      cModel::partsFixMemory(pEm, 0x14u);
      if ( MotionMove(pEm, 0) )
        pEm->r_no_2_FE = 0;
      if ( pEm->l_pl_378 < 25000000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && pEm->l_pl_378 < 100000000.0 )
        ++pEm->r_no_2_FE;
      goto LABEL_17;
    case 2:
      switch ( pEm->emListIndex_3A0 % 5 )
      {
        case 1:
          pFile4 = pEm->pFile_380;
          v12 = pFile4[0x25];
          break;
        case 2:
          pFile4 = pEm->pFile_380;
          v12 = pFile4[0x26];
          break;
        case 3:
          pFile4 = pEm->pFile_380;
          v12 = pFile4[0x27];
          break;
        case 4:
          pFile4 = pEm->pFile_380;
          v12 = pFile4[0x28];
          break;
        default:
          pFile4 = pEm->pFile_380;
          v12 = pFile4[0x24];
          break;
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile4 + pFile4[0xE]),
        (uint16_t *)((char *)pFile4 + v12),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->field_41C.x = 0.0;
      pEm->field_41C.y = 0.0;
      pEm->field_41C.z = 0.0;
      rndRet = Rnd();
      FixedFrame::operator=(&pEm->deltaTimeRelated_480, rndRet % 0x12C + 0x96);
      a1b = fRand1_1() * 1.570796370506287 + pEm->ang_A0.y;
      pEm->positionY_418 = a1b;
      pEm->positionY_418 = LIMIT_ANGLE(a1b);
      pEm->field_40C = 7.0;
      pEm->field_40C = 1.0 - pG->deltaTime_70 + 7.0;
      ++pEm->r_no_2_FE;
      goto LABEL_28;
    case 3:
LABEL_28:
      if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em23SetWing(pEm, 0);
        Ctrl11SetSe(pEm->ctrl11_ptr_48C, pEm, 0xA, 0xAu, 0xBu);
      }
      if ( !MotionMove(pEm, 0) )
        goto LABEL_17;
      v1 = 0.0;
      ++pEm->r_no_2_FE;
      pEm->field_41C.x = 0.0;
      pEm->field_41C.y = 20.0;
      pEm->field_41C.z = 30.0;
      goto LABEL_18;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x23)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEm->field_40C = 20.0;
      pEm->field_40C = 1.0 - pG->deltaTime_70 + 20.0;
      ++pEm->r_no_2_FE;
      goto LABEL_33;
    case 5:
LABEL_33:
      if ( MotionMove(pEm, 0) )
      {
        v1 = 0.0;
        if ( pEm->field_40C <= 0.0 )
        {
          pEm->atari_2B4.m_flag_1A |= 0x300u;
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        }
        else
        {
          pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
        }
      }
      else
      {
LABEL_17:
        v1 = 0.0;
      }
      goto LABEL_18;
    default:
LABEL_18:
      if ( pEm->r_no_2_FE < 4u )
        return;
      a1a = pEm->field_41C.z + 10.0;
      pEm->field_41C.z = a1a;
      if ( a1a > 150.0 )
        pEm->field_41C.z = 150.0;
      if ( pPL->pos_94.y + pEm->field_478 > pEm->pos_94.y )
      {
        a1c = pEm->field_41C.y + 10.0;
        pEm->field_41C.y = a1c;
        if ( a1c <= 50.0 )
          goto LABEL_42;
        v1 = 50.0;
        goto LABEL_40;
      }
      a1d = pEm->field_41C.y - 10.0;
      pEm->field_41C.y = a1d;
      if ( a1d < v1 )
LABEL_40:
        pEm->field_41C.y = v1;
LABEL_42:
      em23AddSpeedAir(pEm, pEm->ang_A0.y);
      return;
  }
}

//======================================================================
// em23_R1_Wait
// FO: 0x000955D0 | RVA: 0x000961D0 | VA: 0x004961D0 | address: VERIFIED
// 1.1.0 FO: 0x00095690 | RVA: 0x00096290 | VA: 0x00496290 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Wait(cEm23 *pEm)
{
  int v1;
  int v2;
  uint32_t *pFile;
  int v4;
  uint32_t *pFile2;
  uint16_t *pMot;
  uint16_t *pSeq;
  uint32_t *pFile3;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
    goto LABEL_18;
  }
  v1 = (Rnd() & 3) - 1;
  if ( !v1 )
  {
    pFile = pEm->pFile_380;
    v4 = pFile[0xA];
    goto LABEL_11;
  }
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      pFile = pEm->pFile_380;
      v4 = pFile[9];
LABEL_11:
      pMot = (uint16_t *)((char *)pFile + v4);
      pSeq = 0;
      goto LABEL_12;
    }
    pFile2 = pEm->pFile_380;
    pMot = (uint16_t *)((char *)pFile2 + pFile2[0xC]);
    pSeq = (uint16_t *)((char *)pFile2 + pFile2[0x1D]);
  }
  else
  {
    pFile3 = pEm->pFile_380;
    pMot = (uint16_t *)((char *)pFile3 + pFile3[0xB]);
    pSeq = (uint16_t *)((char *)pFile3 + pFile3[0x1C]);
  }
LABEL_12:
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
  if ( pEm->field_484 != 1 )
  {
    modelInfo = pEm->modelInfo_490;
    pEm->field_484 = 1;
    if ( modelInfo )
    {
      cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
      pEm->modelInfo_490 = 0;
    }
    modelInfo2 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
    pEm->modelInfo_490 = modelInfo2;
    if ( modelInfo2 )
      cModel::addModel(pEm, modelInfo2);
  }
  ++pEm->r_no_2_FE;
LABEL_18:
  cModel::partsFixMemory(pEm, 0x14u);
  if ( MotionMove(pEm, 0) )
    pEm->r_no_2_FE = 0;
  if ( pEm->l_pl_378 < 25000000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && pEm->l_pl_378 < 100000000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
}

//======================================================================
// em23_R1_Takeoff
// FO: 0x00095780 | RVA: 0x00096380 | VA: 0x00496380 | address: VERIFIED
// 1.1.0 FO: 0x00095840 | RVA: 0x00096440 | VA: 0x00496440 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Takeoff(cEm23 *pEm)
{
  uint32_t *pFile;
  int v3;
  int v4;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  float a1a;
  float a1b;
  float a1c;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    switch ( pEm->emListIndex_3A0 % 5 )
    {
      case 1:
        pFile = pEm->pFile_380;
        v3 = pFile[0x25];
        break;
      case 2:
        pFile = pEm->pFile_380;
        v3 = pFile[0x26];
        break;
      case 3:
        pFile = pEm->pFile_380;
        v3 = pFile[0x27];
        break;
      case 4:
        pFile = pEm->pFile_380;
        v3 = pFile[0x28];
        break;
      default:
        pFile = pEm->pFile_380;
        v3 = pFile[0x24];
        break;
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xE]),
      (uint16_t *)((char *)pFile + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->field_41C.x = 0.0;
    pEm->field_41C.y = 0.0;
    pEm->field_41C.z = 0.0;
    v4 = Rnd() % 0x12C;
    a1a = (float)(v4 + 0x96);
    pEm->deltaTimeRelated_480 = a1a;
    if ( v4 + 0x96 > 1 )
      pEm->deltaTimeRelated_480 = a1a + 1.0 - pG->deltaTime_70;
    a1b = fRand1_1() * 1.570796370506287 + pEm->ang_A0.y;
    pEm->positionY_418 = a1b;
    pEm->positionY_418 = LIMIT_ANGLE(a1b);
    pEm->field_40C = 7.0;
    pEm->field_40C = 1.0 - pG->deltaTime_70 + 7.0;
    ++pEm->r_no_2_FE;
  }
  a1c = Muku2(pEm->ang_A0.y, pEm->positionY_418, 0.19634955) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( pEm->field_484 )
    {
      modelInfo = pEm->modelInfo_490;
      pEm->field_484 = 0;
      if ( modelInfo )
      {
        cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
        pEm->modelInfo_490 = 0;
      }
      modelInfo2 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
      pEm->modelInfo_490 = modelInfo2;
      if ( modelInfo2 )
        cModel::addModel(pEm, modelInfo2);
    }
    Ctrl11SetSe(pEm->ctrl11_ptr_48C, pEm, 0xA, 0xAu, 0xBu);
  }
  if ( MotionMove(pEm, 0) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    pEm->field_41C.x = 0.0;
    pEm->field_41C.y = 20.0;
    pEm->field_41C.z = 30.0;
  }
}

//======================================================================
// em23_R1_TakeoffDash
// FO: 0x00095A90 | RVA: 0x00096690 | VA: 0x00496690 | address: VERIFIED
// 1.1.0 FO: 0x00095B50 | RVA: 0x00096750 | VA: 0x00496750 | code: same
// called by: nobody found
//======================================================================
void em23_R1_TakeoffDash(cEm23 *pEm)
{
  int v2;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  float a1a;
  float a1b;
  float a1c;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->field_41C.x = 0.0;
    pEm->field_41C.y = 0.0;
    pEm->field_41C.z = 0.0;
    v2 = Rnd() % 0x12C;
    a1a = (float)(v2 + 0x96);
    pEm->deltaTimeRelated_480 = a1a;
    if ( v2 + 0x96 > 1 )
      pEm->deltaTimeRelated_480 = a1a + 1.0 - pG->deltaTime_70;
    pEm->field_40C = 7.0;
    pEm->field_40C = 1.0 - pG->deltaTime_70 + 7.0;
    a1b = fRand1_1() * 1.570796370506287 + pEm->ang_A0.y;
    pEm->positionY_418 = a1b;
    pEm->positionY_418 = LIMIT_ANGLE(a1b);
    ++pEm->r_no_2_FE;
  }
  a1c = Muku2(pEm->ang_A0.y, pEm->positionY_418, 0.19634955) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( pEm->field_484 )
    {
      modelInfo = pEm->modelInfo_490;
      pEm->field_484 = 0;
      if ( modelInfo )
      {
        cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
        pEm->modelInfo_490 = 0;
      }
      modelInfo2 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
      pEm->modelInfo_490 = modelInfo2;
      if ( modelInfo2 )
        cModel::addModel(pEm, modelInfo2);
    }
    Ctrl11SetSe(pEm->ctrl11_ptr_48C, pEm, 0xA, 0xAu, 0xBu);
  }
  if ( MotionMove(pEm, 0) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    pEm->field_41C.x = 0.0;
    pEm->field_41C.y = 20.0;
    pEm->field_41C.z = 30.0;
  }
}

//======================================================================
// em23_R1_Turn
// FO: 0x00095D10 | RVA: 0x00096910 | VA: 0x00496910 | address: VERIFIED
// 1.1.0 FO: 0x00095DD0 | RVA: 0x000969D0 | VA: 0x004969D0 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Turn(cEm23 *pEm)
{
  double v1;
  uint32_t *pFile;
  int v4;
  bool flag;
  int v6;
  int v7;
  double v8;
  double v9;
  double v10;
  float start_seq_frame;
  float a4;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;
  float a1h;
  float a1i;

  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_42;
  }
  else
  {
    switch ( pEm->r_no_3_FF )
    {
      case 1:
        pFile = pEm->pFile_380;
        v4 = pFile[0x22];
        goto LABEL_14;
      case 2:
        pFile = pEm->pFile_380;
        v4 = pFile[0x21];
        goto LABEL_14;
      case 3:
        pFile = pEm->pFile_380;
        v4 = pFile[0x20];
        goto LABEL_14;
      case 4:
        pFile = pEm->pFile_380;
        v4 = pFile[0x1F];
        goto LABEL_14;
      case 5:
        pFile = pEm->pFile_380;
        v4 = pFile[0x1E];
        goto LABEL_14;
      case 6:
        start_seq_frame = 0.0;
        flag = (Rnd() & 1) == 0;
        pFile = pEm->pFile_380;
        if ( flag )
        {
          v4 = pFile[0x1E];
LABEL_15:
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0xD]),
            (uint16_t *)((char *)pFile + v4),
            5u,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
        }
        else
        {
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x17]),
            0,
            5u,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
        }
        pEm->field_40C = 5.0;
        pEm->field_40C = 1.0 - pG->deltaTime_70 + 5.0;
        v6 = Rnd() % 0x78;
        a1a = (float)(v6 + 0x78);
        pEm->field_410 = a1a;
        if ( v6 + 0x78 > 1 )
          pEm->field_410 = a1a + 1.0 - pG->deltaTime_70;
        v1 = 0.0;
        pEm->field_414 = Rnd() & 1;
        ++pEm->r_no_2_FE;
        break;
      default:
        pFile = pEm->pFile_380;
        v4 = pFile[0x23];
LABEL_14:
        start_seq_frame = 0.0;
        goto LABEL_15;
    }
  }
  if ( v1 < pEm->field_410 )
  {
    pEm->field_410 = pEm->field_410 - pG->deltaTime_70;
    if ( FixedFrame::operator==(&pEm->field_410, 0) )
    {
      pEm->field_414 ^= 1u;
      v7 = Rnd() % 0x78;
      a1b = (float)(v7 + 0x78);
      pEm->field_410 = a1b;
      if ( v7 + 0x78 > 1 )
        pEm->field_410 = a1b + 1.0 - pG->deltaTime_70;
    }
    v1 = 0.0;
  }
  if ( pEm->field_414 )
    v8 = 0.012271847;
  else
    v8 = 0.017453292;
  a1c = v8;
  if ( v1 < pEm->field_47C )
    a1c = 0.098174773;
  if ( pG->curRoomId_4FAC == ROOM_R30A && pPL->pos_94.y + pEm->field_478 > pEm->pos_94.y )
  {
    if ( (pEm->emListIndex_3A0 & 1) != 0 )
      v9 = 0.024543693;
    else
      v9 = -0.024543693;
    a1d = v9;
    a1e = a1d + pEm->ang_A0.y;
    v10 = a1e;
  }
  else
  {
    a1f = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, a1c) + pEm->ang_A0.y;
    v10 = a1f;
  }
  pEm->ang_A0.y = v10;
  a4 = v10;
  pEm->ang_A0.y = LIMIT_ANGLE(a4);
  v1 = 0.0;
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_40C <= 0.0 )
    {
      if ( ++pEm->r_no_3_FF > 5u )
        pEm->r_no_3_FF = 5;
      pEm->r_no_2_FE = 0;
    }
    else
    {
      pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
    }
  }
LABEL_42:
  a1g = pG->deltaTime_70 * 10.0 + pEm->field_41C.z;
  pEm->field_41C.z = a1g;
  if ( a1g > 150.0 )
    pEm->field_41C.z = 150.0;
  if ( pPL->pos_94.y + pEm->field_478 <= pEm->pos_94.y )
  {
    a1i = pEm->field_41C.y - 10.0 * pG->deltaTime_70;
    pEm->field_41C.y = a1i;
    if ( a1i >= v1 )
      goto LABEL_49;
    goto LABEL_47;
  }
  a1h = 10.0 * pG->deltaTime_70 + pEm->field_41C.y;
  pEm->field_41C.y = a1h;
  if ( a1h > 50.0 )
  {
    v1 = 50.0;
LABEL_47:
    pEm->field_41C.y = v1;
  }
LABEL_49:
  em23AddSpeedAir(pEm, pEm->ang_A0.y);
}

//======================================================================
// em23_R1_Landing
// FO: 0x00096220 | RVA: 0x00096E20 | VA: 0x00496E20 | address: VERIFIED
// 1.1.0 FO: 0x000962E0 | RVA: 0x00096EE0 | VA: 0x00496EE0 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Landing(cEm23 *pEm)
{
  uint8_t r_no_2;
  cModel *modelPtr;
  cModel *modelPtr2;
  double pos_x;
  double pos_z;
  cModel *modelPtr3;
  double v7;
  cModel *modelPtr4;
  cModel *modelPtr5;
  cModel *modelPtr6;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  float v13;
  float v14;
  float v15;
  float v16;
  float deltaTime;
  float v18;
  float v19;
  float v20;
  float pos_y;
  float v22;
  float pos_y2;
  float Floor;
  Vec pos1;

  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x23)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      modelPtr = pEm->modelPtr_46C;
      if ( modelPtr )
      {
        v13 = Muku(&pEm->pos_94, &modelPtr->pos_94, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
        pEm->ang_A0.y = v13;
        pEm->ang_A0.y = LIMIT_ANGLE(v13);
      }
      MotionMove(pEm, 0);
      modelPtr2 = pEm->modelPtr_46C;
      if ( modelPtr2 )
      {
        pos_x = pEm->pos_94.x - modelPtr2->pos_94.x;
        pos_z = pEm->pos_94.z - modelPtr2->pos_94.z;
        v14 = pos_z * pos_z + pos_x * pos_x;
        if ( v14 < 9000000.0 )
          goto LABEL_7;
      }
      v15 = pG->deltaTime_70 * 10.0 + pEm->field_41C.z;
      pEm->field_41C.z = v15;
      if ( v15 > 150.0 )
        pEm->field_41C.z = 150.0;
      if ( pPL->pos_94.y + 7000.0 <= pEm->pos_94.y )
      {
        deltaTime = pEm->field_41C.y - 10.0 * pG->deltaTime_70;
        pEm->field_41C.y = deltaTime;
        if ( deltaTime < 0.0 )
          pEm->field_41C.y = 0.0;
      }
      else
      {
        v16 = 10.0 * pG->deltaTime_70 + pEm->field_41C.y;
        pEm->field_41C.y = v16;
        if ( v16 > 50.0 )
          pEm->field_41C.y = 50.0;
      }
      em23AddSpeedAir(pEm, pEm->ang_A0.y);
      break;
    case 2:
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_17;
    case 3:
LABEL_17:
      modelPtr3 = pEm->modelPtr_46C;
      if ( modelPtr3 )
      {
        v18 = Muku(&pEm->pos_94, &modelPtr3->pos_94, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
        pEm->ang_A0.y = v18;
        pEm->ang_A0.y = LIMIT_ANGLE(v18);
      }
      MotionMove(pEm, 0);
      v19 = pEm->field_41C.z - 5.0;
      pEm->field_41C.z = v19;
      if ( v19 < 100.0 )
        pEm->field_41C.z = 100.0;
      v20 = pEm->field_41C.y - 5.0;
      pEm->field_41C.y = v20;
      if ( v20 < -50.0 )
        pEm->field_41C.y = -50.0;
      if ( em23AddSpeedAir(pEm, pEm->ang_A0.y) )
      {
        pos_y = pEm->pos_94.y - pEm->modelPtr_46C->pos_94.y;
        v7 = pos_y;
        if ( pos_y < 0.0 )
        {
          v22 = -v7;
          v7 = v22;
        }
        if ( v7 <= 200.0 )
LABEL_7:
          ++pEm->r_no_2_FE;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
      break;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x29)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->field_41C.x = 0.0;
      pEm->field_41C.y = 0.0;
      pEm->field_41C.z = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_29;
    case 5:
LABEL_29:
      if ( MotionMove(pEm, 0) )
      {
        modelPtr4 = pEm->modelPtr_46C;
        if ( modelPtr4 )
        {
          pos_y2 = pEm->pos_94.y - modelPtr4->pos_94.y;
          if ( fabsf(pos_y2) >= 200.0 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0x601;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
      }
      break;
    default:
      break;
  }
  modelPtr5 = pEm->modelPtr_46C;
  if ( modelPtr5 && (pG->frameCounter_530C & 0xF) == (pEm->emListIndex_3A0 & 0xF) )
  {
    pos1 = modelPtr5->pos_94;
    Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 0.0, 5000.0, 0);
    if ( -100000.0 == Floor )
      Floor = pos1.y;
    pos1.y = Floor + 500.0;
    if ( cSatMgr::hitCheck(&SatMgr, &pEm->pos_94, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      goto LABEL_40;
  }
  modelPtr6 = pEm->modelPtr_46C;
  if ( modelPtr6 && modelPtr6[1].l_mat_3C[1][2] < 16000000.0 )
  {
LABEL_40:
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
  else if ( pEm->field_484 )
  {
    modelInfo = pEm->modelInfo_490;
    pEm->field_484 = 0;
    if ( modelInfo )
    {
      cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
      pEm->modelInfo_490 = 0;
    }
    modelInfo2 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
    pEm->modelInfo_490 = modelInfo2;
    if ( modelInfo2 )
      cModel::addModel(pEm, modelInfo2);
  }
}

//======================================================================
// em23_R1_ToCorpse
// FO: 0x000968D0 | RVA: 0x000974D0 | VA: 0x004974D0 | address: VERIFIED
// 1.1.0 FO: 0x00096990 | RVA: 0x00097590 | VA: 0x00497590 | code: same
// called by: nobody found
//======================================================================
void em23_R1_ToCorpse(cEm23 *pEm)
{
  double v1;
  cModel *modelPtr;
  double a1a2;
  bool flag;
  uint32_t *pFile;
  int v7;
  int v8;
  cModel *modelPtr2;
  cModel *modelPtr3;
  double pos_x;
  double pos_z;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  float start_seq_frame;
  float a3a;
  float a3b;
  float a1a;
  float a1b;
  float a1c;

  v1 = 0.0;
  modelPtr = pEm->modelPtr_46C;
  if ( modelPtr && !pEm->r_no_2_FE )
  {
    a1a = Muku(&pEm->pos_94, &modelPtr->pos_94, pEm->ang_A0.y, 3.1415927);
    v1 = 0.0;
    a1a2 = a1a;
    if ( a1a < 0.0 )
      a1a = -a1a2;
    if ( a1a > 2.0943952 )
      pEm->r_no_2_FE = 2;
    if ( a1a > 1.0471976 )
    {
      if ( a1a2 >= 0.0 )
        pEm->r_no_2_FE = 6;
      else
        pEm->r_no_2_FE = 4;
    }
  }
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      flag = (Rnd() & 1) == 0;
      pFile = pEm->pFile_380;
      if ( flag )
      {
        v7 = pFile[0x2C];
        v8 = pFile[0x1B];
      }
      else
      {
        v7 = pFile[0x2B];
        v8 = pFile[0x1A];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v8),
        (uint16_t *)((char *)pFile + v7),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_16;
    case 1:
LABEL_16:
      modelPtr2 = pEm->modelPtr_46C;
      if ( modelPtr2 )
      {
        a1b = Muku(&pEm->pos_94, &modelPtr2->pos_94, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
        pEm->ang_A0.y = a1b;
        pEm->ang_A0.y = LIMIT_ANGLE(a1b);
      }
      if ( MotionMove(pEm, 0)
        && pEm->modelPtr_46C
        && (modelPtr3 = pEm->modelPtr_46C,
            pos_x = pEm->pos_94.x - modelPtr3->pos_94.x,
            pos_z = pEm->pos_94.z - modelPtr3->pos_94.z,
            a1c = pos_z * pos_z + pos_x * pos_x,
            a1c < 360000.0) )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x701;
      }
      else if ( pEm->l_pl_378 < 6250000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && pEm->l_pl_378 < 100000000.0 )
      {
        if ( Rnd() % 3 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
      else
      {
LABEL_34:
        if ( pEm->field_484 != 1 )
        {
          modelInfo = pEm->modelInfo_490;
          pEm->field_484 = 1;
          if ( modelInfo )
          {
            cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
            pEm->modelInfo_490 = 0;
          }
          modelInfo2 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
                  (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
          pEm->modelInfo_490 = modelInfo2;
          if ( modelInfo2 )
            cModel::addModel(pEm, modelInfo2);
        }
      }
      return;
    case 2:
      start_seq_frame = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_29;
    case 3:
    case 5:
    case 7:
      goto LABEL_29;
    case 4:
      a3a = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        a3a,
        0);
      goto LABEL_32;
    case 6:
      a3b = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
        0,
        5u,
        (MOTION_FLAGS_mb)0x41u,
        a3b,
        0);
LABEL_32:
      ++pEm->r_no_2_FE;
LABEL_29:
      if ( MotionMove(pEm, 0) )
        pEm->r_no_2_FE = 0;
      goto LABEL_34;
    default:
      goto LABEL_34;
  }
}

//======================================================================
// em23_R1_Eat
// FO: 0x00096CE0 | RVA: 0x000978E0 | VA: 0x004978E0 | address: VERIFIED
// 1.1.0 FO: 0x00096DA0 | RVA: 0x000979A0 | VA: 0x004979A0 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Eat(cEm23 *pEm)
{
  int v1;
  int v2;
  uint32_t *pFile;
  int v4;
  uint32_t *pFile2;
  uint16_t *pMot;
  uint16_t *pSeq;
  uint32_t *pFile3;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x18)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) && (Rnd() & 1) != 0 )
        ++pEm->r_no_2_FE;
      goto LABEL_21;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x18)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( !MotionMove(pEm, 0) )
        goto LABEL_21;
      if ( (Rnd() & 1) != 0 )
        goto LABEL_20;
      ++pEm->r_no_2_FE;
      goto LABEL_21;
    case 4:
      v1 = (Rnd() & 3) - 1;
      if ( v1 )
      {
        v2 = v1 - 1;
        if ( !v2 )
        {
          pFile3 = pEm->pFile_380;
          pMot = (uint16_t *)((char *)pFile3 + pFile3[0xB]);
          pSeq = (uint16_t *)((char *)pFile3 + pFile3[0x1C]);
          goto LABEL_18;
        }
        if ( v2 == 1 )
        {
          pFile2 = pEm->pFile_380;
          pMot = (uint16_t *)((char *)pFile2 + pFile2[0xC]);
          pSeq = (uint16_t *)((char *)pFile2 + pFile2[0x1D]);
          goto LABEL_18;
        }
        pFile = pEm->pFile_380;
        v4 = pFile[9];
      }
      else
      {
        pFile = pEm->pFile_380;
        v4 = pFile[0xA];
      }
      pMot = (uint16_t *)((char *)pFile + v4);
      pSeq = 0;
LABEL_18:
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      ++pEm->r_no_2_FE;
LABEL_19:
      if ( MotionMove(pEm, 0) )
LABEL_20:
        pEm->r_no_2_FE = 0;
LABEL_21:
      if ( pEm->l_pl_378 < 6250000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && pEm->l_pl_378 < 100000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
      else if ( pEm->field_484 != 1 )
      {
        modelInfo = pEm->modelInfo_490;
        pEm->field_484 = 1;
        if ( modelInfo )
        {
          cModel::deleteModelData(pEm, modelInfo->modelData_addr_C);
          pEm->modelInfo_490 = 0;
        }
        modelInfo2 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
                (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
        pEm->modelInfo_490 = modelInfo2;
        if ( modelInfo2 )
          cModel::addModel(pEm, modelInfo2);
      }
      return;
    case 5:
      goto LABEL_19;
    default:
      goto LABEL_21;
  }
}

//======================================================================
// em23_R1_Dm_Air
// FO: 0x00096FB0 | RVA: 0x00097BB0 | VA: 0x00497BB0 | address: VERIFIED
// 1.1.0 FO: 0x00097070 | RVA: 0x00097C70 | VA: 0x00497C70 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Dm_Air(cEm23 *em23)
{
  uint32_t *pFile;
  double v3;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  float a1a;
  float a1b;
  float a1c;

  switch ( em23->r_no_2_FE )
  {
    case 0:
      pFile = em23->pFile_380;
      em23->m_DmgInfo_328.m_Timer_5 = 0x80;
      MotionSetCore(
        em23,
        &em23->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x16]),
        (uint16_t *)((char *)pFile + pFile[0x2A]),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      if ( (Rnd() & 1) != 0 )
        v3 = 0.1570796370506287;
      else
        v3 = -0.1570796370506287;
      em23->field_470 = v3;
      em23->field_474 = em23->ang_A0.y;
      em23->positionY_418 = em23->pos_94.y;
      ++em23->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      a1a = em23->field_470 + em23->ang_A0.y;
      em23->ang_A0.y = a1a;
      em23->ang_A0.y = LIMIT_ANGLE(a1a);
      em23->field_41C.y = em23->field_41C.y - 10.0;
      em23->field_41C.z = em23->field_41C.z * 0.949999988079071;
      if ( em23AddSpeedAir(em23, em23->field_474) && em23->positionY_418 - 10.0 <= em23->pos_94.y )
      {
        SndCall(8u, 9u, &em23->pos_94, em23->id_100, 0, em23);
        if ( em23->hp_324 <= 0 )
          *(uint32_t *)&em23->r_no_0_FC = 3;
        else
          ++em23->r_no_2_FE;
      }
      else
      {
        em23->positionY_418 = em23->pos_94.y;
        MotionMove(em23, 0);
      }
      break;
    case 2:
      MotionSetCore(
        em23,
        &em23->Motion_1D8,
        (uint16_t *)((char *)em23->pFile_380 + *((uint32_t *)em23->pFile_380 + 0x15)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em23->field_41C.y = 0.0;
      ++em23->r_no_2_FE;
      em23->m_DmgInfo_328.m_Timer_5 = 0;
      goto LABEL_13;
    case 3:
LABEL_13:
      a1b = em23->field_470 * 0.8999999761581421;
      em23->field_470 = a1b;
      a1c = a1b + em23->ang_A0.y;
      em23->ang_A0.y = a1c;
      em23->ang_A0.y = LIMIT_ANGLE(a1c);
      em23->field_41C.z = em23->field_41C.z * 0.8500000238418579;
      em23AddSpeedAir(em23, em23->field_474);
      if ( MotionMove(em23, 0) )
        *(uint32_t *)&em23->r_no_0_FC = 0x201;
      break;
    default:
      break;
  }
  if ( em23->field_484 )
  {
    modelInfo = em23->modelInfo_490;
    em23->field_484 = 0;
    if ( modelInfo )
    {
      cModel::deleteModelData(em23, modelInfo->modelData_addr_C);
      em23->modelInfo_490 = 0;
    }
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)em23->pFile_380 + *((uint32_t *)em23->pFile_380 + 6)),
           (uint32_t)em23->pFile_380 + *((uint32_t *)em23->pFile_380 + 8));
    em23->modelInfo_490 = modelInfo2;
    if ( modelInfo2 )
      cModel::addModel(em23, modelInfo2);
  }
}

//======================================================================
// em23_R1_Die_Normal
// FO: 0x000972E0 | RVA: 0x00097EE0 | VA: 0x00497EE0 | address: VERIFIED
// 1.1.0 FO: 0x000973A0 | RVA: 0x00097FA0 | VA: 0x00497FA0 | code: same
// called by: nobody found
//======================================================================
void em23_R1_Die_Normal(cEm23 *em23)
{
  cModelInfo *i;
  u8 r;
  u8 v3;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  if ( em23->r_no_2_FE )
  {
    if ( em23->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    MotionSetCore(
      em23,
      &em23->Motion_1D8,
      (uint16_t *)((char *)em23->pFile_380 + *((uint32_t *)em23->pFile_380 + 0x14)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em23->atari_2B4.m_flag_1A &= 0xFCFFu;
    SndCall(8u, 8u, &em23->pos_94, em23->id_100, 0, em23);
    cEm::setStatus(em23, EM_STATUS_ITEMSET);
    EmSetDropItem(em23);
    EmSetDie(em23);
    EmReserveDropItem(em23);
    ++em23->r_no_2_FE;
  }
  if ( (em23->flags_408 & 4) != 0 )
  {
    for ( i = em23->pModelInfo_15C; i; i = i->pList_14 )
    {
      r = i->color_8C.r;
      if ( r > 0x20u )
        i->color_8C.r = r - 0x20;
      v3 = i->color_8C.r;
      i->color_8C.g = v3;
      i->color_8C.b = v3;
    }
  }
  if ( MotionMove(em23, 0) )
    ++em23->r_no_2_FE;
LABEL_12:
  if ( em23->field_484 )
  {
    modelInfo = em23->modelInfo_490;
    em23->field_484 = 0;
    if ( modelInfo )
    {
      cModel::deleteModelData(em23, modelInfo->modelData_addr_C);
      em23->modelInfo_490 = 0;
    }
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)em23->pFile_380 + *((uint32_t *)em23->pFile_380 + 6)),
           (uint32_t)em23->pFile_380 + *((uint32_t *)em23->pFile_380 + 8));
    em23->modelInfo_490 = modelInfo2;
    if ( modelInfo2 )
      cModel::addModel(em23, modelInfo2);
  }
}

//======================================================================
// cEm23::cEm23
// FO: 0x00097480 | RVA: 0x00098080 | VA: 0x00498080 | address: VERIFIED
// 1.1.0 FO: 0x00097540 | RVA: 0x00098140 | VA: 0x00498140 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm23 *cEm23::cEm23(cEm23 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm23::`vftable';
  return this;
}

//======================================================================
// cEm23::cEm23_dtor_0
// FO: 0x000974A0 | RVA: 0x000980A0 | VA: 0x004980A0 | address: VERIFIED
// 1.1.0 FO: 0x00097560 | RVA: 0x00098160 | VA: 0x00498160 | code: same
// GameCube name: cEm23::~cEm23
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm23::cEm23_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm23::cEm23_dtor
// FO: 0x000974C0 | RVA: 0x000980C0 | VA: 0x004980C0 | address: VERIFIED
// 1.1.0 FO: 0x00097580 | RVA: 0x00098180 | VA: 0x00498180 | code: same
// GameCube name: cEm23::~cEm23
// called by: nobody found
// call: __thiscall
//======================================================================
cEm23 *cEm23::cEm23_dtor(cEm23 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm23::cEm23_0
// FO: 0x000974E0 | RVA: 0x000980E0 | VA: 0x004980E0 | address: VERIFIED
// 1.1.0 FO: 0x000975A0 | RVA: 0x000981A0 | VA: 0x004981A0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm23 *cEm23::cEm23_0(cEm23 *em23)
{
  if ( !em23 )
    return 0;
  cEm::cEm(em23);
  em23->__vftable = &cEm23::`vftable';
  return em23;
}

//======================================================================
// Em23Init
// FO: 0x00097510 | RVA: 0x00098110 | VA: 0x00498110 | address: VERIFIED
// 1.1.0 FO: 0x000975D0 | RVA: 0x000981D0 | VA: 0x004981D0 | code: same
// address taken by: prologEm23
//======================================================================
cEm *Em23Init(cEm23 *em23)
{
  cEm *result;

  if ( em23 )
  {
    result = cEm::cEm(em23);
    em23->__vftable = &cEm23::`vftable';
    em23->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm23
// FO: 0x00097560 | RVA: 0x00098160 | VA: 0x00498160 | address: VERIFIED
// 1.1.0 FO: 0x00097620 | RVA: 0x00098220 | VA: 0x00498220 | code: same
// called by: nobody found
//======================================================================
void prologEm23()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em23Init;
}

//======================================================================
// dynInit_flt_8501D4_plusPi_6FC150
// FO: 0x006FB5B0 | RVA: 0x006FC1B0 | VA: 0x00AFC1B0 | address: VERIFIED
// 1.1.0 FO: 0x006FC900 | RVA: 0x006FD500 | VA: 0x00AFD500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501D4_plusPi_6FC150()
{
  flt_8501D4 = flt_7F4D54 + 3.141592741012573;
}

