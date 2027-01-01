// em28/em28.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x000A2070 .. 0x006FB650

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em28_R0_move_tbl[4])(cEm28 *) = { &em28_R0_Init, &em28_R0_Move, &em28_R0_Damage, &em28_R0_Die }; // EXE VA 0x00BF4190 (1.1.0: 0x00BF5190) LIKELY
void (__cdecl *em28_R1_move_tbl[4])(cEm28 *) = { &em28_R1_Wait, &em28_R1_Walk, &em28_R1_Dash, &em28_R1_Jump }; // EXE VA 0x00BF41A0 (1.1.0: 0x00BF51A0) LIKELY
void (__cdecl *em28_R0_dm_tbl[1])(cEm28 *) = { &em28_R1_Dm_Small }; // EXE VA 0x00BF41B0 (1.1.0: 0x00BF51B0) LIKELY
void (__cdecl *em28_R0_die_tbl[2])(cEm28 *) = { &em28_R1_Die_Normal, &em28_R1_Die_Air }; // EXE VA 0x00BF41B4 (1.1.0: 0x00BF51B4) LIKELY
_UNKNOWN unk_7F51C0; // weak | EXE VA 0x00BF41C0 (1.1.0: 0x00BF51C0) VERIFIED
float flt_7F520C = 1.5707964; // weak | EXE VA 0x00BF420C (1.1.0: 0x00BF520C) VERIFIED
float flt_8501E8; // weak | EXE VA 0x00C4C968 (1.1.0: 0x00C501E8) VERIFIED

//======================================================================
// em28DmCk
// FO: 0x000A2070 | RVA: 0x000A2C70 | VA: 0x004A2C70 | address: VERIFIED
// 1.1.0 FO: 0x000A2130 | RVA: 0x000A2D30 | VA: 0x004A2D30 | code: same
// called by: cEm28::move
// call: void __usercall em28DmCk(cEm28 *a1@<esi>)
//======================================================================
void em28DmCk(cEm28 *em28)
{
  uint8_t Wep;
  uint8_t id2;

  if ( em28->hp_324 > 0 )
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &em28->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        em28->hp_324 = 0;
        EmSetDie(em28);
        em28->flags_408 |= 0x40u;
        goto LABEL_13;
      default:
        break;
    }
  }
  if ( em28->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = em28->m_DmgInfo_328.m_Wep_6;
    em28->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep >= 0x16u && (Wep <= 0x17u || Wep == 0x2A) )
      goto LABEL_16;
    id2 = em28->id_100;
    em28->hp_324 = 0;
    SndCall(8u, 0, &em28->pos_94, id2, 0, em28);
    switch ( em28->m_DmgInfo_328.m_Wep_6 )
    {
      case 0xE:
        EmDmBloodSet2(em28, 0x20u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        EmDmBloodSet2(em28, 0x20u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        em28->hp_324 = 1;
        goto LABEL_16;
      case 0x19:
      case 0x1F:
      case 0x20:
        EmDmBloodSet2(em28, 0x20u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      default:
        EmDmBloodSet2(em28, 0x20u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        EmDmBloodSet2(em28, 0x20u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
    if ( em28->hp_324 > 0 )
    {
LABEL_16:
      if ( (em28->flags_408 & 0x10) == 0 )
      {
        if ( (Rnd() & 1) != 0 )
          *(uint32_t *)&em28->r_no_0_FC = 0x301;
        else
          *(uint32_t *)&em28->r_no_0_FC = 0x201;
      }
    }
    else
    {
      EmSetDie(em28);
LABEL_13:
      if ( (em28->flags_408 & 0x10) != 0 )
        *(uint32_t *)&em28->r_no_0_FC = 0x103;
      else
        *(uint32_t *)&em28->r_no_0_FC = 3;
    }
  }
}

//======================================================================
// cEm28::move
// FO: 0x000A22C0 | RVA: 0x000A2EC0 | VA: 0x004A2EC0 | address: VERIFIED
// 1.1.0 FO: 0x000A2380 | RVA: 0x000A2F80 | VA: 0x004A2F80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm28::move(cEm28 *this)
{
  uint32_t v2;
  double pos_x;
  double pos_z;
  double pos_old_x;
  double pos_old_z;
  float sqrtfRet;
  float src;
  float src2;

  if ( this->r_no_0_FC )
    em28DmCk(this);
  v2 = this->field_56C;
  this->flags_408 &= 0xFFFFFFE0;
  if ( v2 )
    this->field_56C = v2 - 1;
  em28_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    cModel::partsWorldCalc(this);
    pos_x = this->pos_old_110.x - this->pos_94.x;
    pos_z = this->pos_old_110.z - this->pos_94.z;
    src = pos_z * pos_z + pos_x * pos_x;
    sqrtfRet = SQRTF(src);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->flags_408 & 0x10) != 0 )
      cSatMgr::checkAir(&SatMgr, this, 0);
    else
      cSatMgr::check(&SatMgr, this, 0);
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    if ( sqrtfRet * 0.5 <= SQRTF(src2) )
      this->field_568 = 0;
    else
      ++this->field_568;
  }
}

//======================================================================
// em28_R0_Move
// FO: 0x000A2430 | RVA: 0x000A3030 | VA: 0x004A3030 | address: VERIFIED
// 1.1.0 FO: 0x000A24F0 | RVA: 0x000A30F0 | VA: 0x004A30F0 | code: same
// called by: nobody found
//======================================================================
void em28_R0_Move(cEm28 *em28)
{
  em28_R1_move_tbl[em28->r_no_1_FD](em28);
}

//======================================================================
// em28_R0_Damage
// FO: 0x000A2460 | RVA: 0x000A3060 | VA: 0x004A3060 | address: VERIFIED
// 1.1.0 FO: 0x000A2520 | RVA: 0x000A3120 | VA: 0x004A3120 | code: same
// called by: nobody found
//======================================================================
void em28_R0_Damage(cEm28 *em28)
{
  em28->flags_408 |= 8u;
  em28_R0_dm_tbl[em28->r_no_1_FD](em28);
}

//======================================================================
// em28_R1_Dm_Small
// FO: 0x000A2490 | RVA: 0x000A3090 | VA: 0x004A3090 | address: VERIFIED
// 1.1.0 FO: 0x000A2550 | RVA: 0x000A3150 | VA: 0x004A3150 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Dm_Small(cEm28 *pEm)
{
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x11)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// em28_R0_Die
// FO: 0x000A2510 | RVA: 0x000A3110 | VA: 0x004A3110 | address: VERIFIED
// 1.1.0 FO: 0x000A25D0 | RVA: 0x000A31D0 | VA: 0x004A31D0 | code: same
// called by: nobody found
//======================================================================
void em28_R0_Die(cEm28 *em28)
{
  em28->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em28->flags_408 |= 8u;
  em28_R0_die_tbl[em28->r_no_1_FD](em28);
}

//======================================================================
// em28_R1_Die_Normal
// FO: 0x000A2550 | RVA: 0x000A3150 | VA: 0x004A3150 | address: VERIFIED
// 1.1.0 FO: 0x000A2610 | RVA: 0x000A3210 | VA: 0x004A3210 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Die_Normal(cEm28 *em28)
{
  int v1;
  int v2;
  uint32_t *pFile;
  int v4;
  double mukuRet;
  cModelInfo *i;
  u8 r;
  u8 v8;
  float *p_deltaTimeRelated;
  cParts *PartsPtr;
  float start_seq_frame;

  if ( em28->r_no_2_FE )
  {
    if ( em28->r_no_2_FE != 1 )
      return;
    goto LABEL_11;
  }
  cEm::clearStatus(em28, EM_STATUS_ACTIVE);
  v1 = Rnd() % 3;
  v2 = v1 - 1;
  if ( v1 == 1 )
  {
    mukuRet = Muku(&em28->pos_94, &em28->m_DmgInfo_328.m_PosFrom_8, em28->ang_A0.y, 3.1415927);
    pFile = em28->pFile_380;
    em28->ang_A0.y = mukuRet + em28->ang_A0.y;
    v4 = pFile[0x17];
    start_seq_frame = 0.0;
    goto LABEL_9;
  }
  pFile = em28->pFile_380;
  start_seq_frame = 0.0;
  if ( v2 != 1 )
  {
    v4 = pFile[0x11];
LABEL_9:
    MotionSetCore(em28, &em28->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    goto LABEL_10;
  }
  MotionSetCore(
    em28,
    &em28->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x1A]),
    0,
    3u,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_10:
  em28->deltaTimeRelated_40C = 14.0;
  em28->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 14.0;
  em28->atari_2B4.m_flag_1A &= ~0x200u;
  ++em28->r_no_2_FE;
LABEL_11:
  if ( (em28->flags_408 & 0x40) != 0 )
  {
    for ( i = em28->pModelInfo_15C; i; i = i->pList_14 )
    {
      r = i->color_8C.r;
      if ( r > 0x20u )
        i->color_8C.r = r - 0x20;
      v8 = i->color_8C.r;
      i->color_8C.g = v8;
      i->color_8C.b = v8;
    }
  }
  p_deltaTimeRelated = &em28->deltaTimeRelated_40C;
  if ( em28->deltaTimeRelated_40C > 0.0 )
  {
    *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
    {
      PartsPtr = cModel::getPartsPtr(em28, 0);
      SndCall(8u, 1u, &PartsPtr->world_70, em28->id_100, 0, em28);
    }
  }
  if ( MotionMove(em28, 0) )
  {
    cEm::setStatus(em28, EM_STATUS_ITEMSET);
    EmSetDropItem(em28);
    ++em28->r_no_2_FE;
  }
}

//======================================================================
// em28_R1_Die_Air
// FO: 0x000A2770 | RVA: 0x000A3370 | VA: 0x004A3370 | address: VERIFIED
// 1.1.0 FO: 0x000A2830 | RVA: 0x000A3430 | VA: 0x004A3430 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Die_Air(cEm28 *em28)
{
  cModelInfo *i;
  u8 r;
  u8 v3;
  double y;
  float x;
  float z;
  uint8_t id2;
  cModelInfo *j;
  u8 v9;
  u8 v10;
  float Floor;
  Vec b;

  switch ( em28->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em28,
        &em28->Motion_1D8,
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x15)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em28->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( (em28->flags_408 & 0x40) != 0 )
      {
        for ( i = em28->pModelInfo_15C; i; i = i->pList_14 )
        {
          r = i->color_8C.r;
          if ( r > 0x20u )
            i->color_8C.r = r - 0x20;
          v3 = i->color_8C.r;
          i->color_8C.g = v3;
          i->color_8C.b = v3;
        }
      }
      y = em28->field_570.y;
      em28->flags_408 |= 0x10u;
      em28->field_570.y = y - 15.0;
      PSMTXMultVecSR(em28->mat_C, &em28->field_570, &b);
      PSVECAdd(&em28->pos_94, &b, &em28->pos_94);
      if ( em28->field_570.y < 0.0 )
      {
        x = em28->pos_94.x;
        z = em28->pos_94.z;
        b.y = em28->pos_old_110.y;
        b.x = x;
        b.z = z;
        Floor = cSatMgr::getFloor(&SatMgr, &b, 0, 600.0, 100000.0, 0);
        if ( Floor > (double)em28->pos_94.y )
        {
          em28->pos_94.y = Floor;
          em28->field_570.y = 0.0;
          ++em28->r_no_2_FE;
        }
      }
      MotionMove(em28, 0);
      return;
    case 2:
      MotionSetCore(
        em28,
        &em28->Motion_1D8,
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cEm::clearStatus(em28, EM_STATUS_ACTIVE);
      id2 = em28->id_100;
      em28->atari_2B4.m_flag_1A &= ~0x200u;
      SndCall(8u, 1u, &em28->pos_94, id2, 0, em28);
      ++em28->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      if ( (em28->flags_408 & 0x40) != 0 )
      {
        for ( j = em28->pModelInfo_15C; j; j = j->pList_14 )
        {
          v9 = j->color_8C.r;
          if ( v9 > 0x20u )
            j->color_8C.r = v9 - 0x20;
          v10 = j->color_8C.r;
          j->color_8C.g = v10;
          j->color_8C.b = v10;
        }
      }
      if ( MotionMove(em28, 0) )
      {
        cEm::setStatus(em28, EM_STATUS_ITEMSET);
        EmSetDropItem(em28);
        ++em28->r_no_2_FE;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em28EscapeCk
// FO: 0x000A2A80 | RVA: 0x000A3680 | VA: 0x004A3680 | address: VERIFIED
// 1.1.0 FO: 0x000A2B40 | RVA: 0x000A3740 | VA: 0x004A3740 | code: same
// called by: em28_R1_Dash, em28_R1_Jump, em28_R1_Wait, em28_R1_Walk
// call: int __usercall em28EscapeCk@<eax>(cEm28 *a1@<esi>)
//======================================================================
int em28EscapeCk(cEm28 *em28)
{
  uint32_t flag;
  BOOL v3;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  int v9;
  float v10;

  if ( (em28->flags_408 & 0x10) != 0 )
    return 0;
  if ( em28->field_56C )
    return 0;
  flag = em28->flag_3D0;
  if ( (flag & 0x40000000) != 0 || (flag & 0x20000000) != 0 )
    return 0;
  v3 = 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0 )
  {
    pos_x = em28->pos_94.x - pG->SeInfo_4F3C.pos_0.x;
    v5 = pos_x * pos_x;
    pos_y = em28->pos_94.y - pG->SeInfo_4F3C.pos_0.y;
    v7 = v5;
    pos_z = em28->pos_94.z - pG->SeInfo_4F3C.pos_0.z;
    v10 = pos_y * pos_y + v7 + pos_z * pos_z;
    v3 = v10 < 225000000.0;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && em28->l_pl_378 < 100000000.0 )
    v3 = 1;
  if ( em28->l_pl_378 >= 4000000.0 && !v3 )
    return 0;
  if ( (Rnd() & 3) != 0 )
    *(uint32_t *)&em28->r_no_0_FC = 0x201;
  else
    *(uint32_t *)&em28->r_no_0_FC = 0x301;
  v9 = Rnd() % 0xF;
  em28->field_56C = v9 + 0xF;
  return 1;
}

//======================================================================
// em28_R0_Init
// FO: 0x000A2BE0 | RVA: 0x000A37E0 | VA: 0x004A37E0 | address: VERIFIED
// 1.1.0 FO: 0x000A2CA0 | RVA: 0x000A38A0 | VA: 0x004A38A0 | code: same
// called by: nobody found
//======================================================================
void em28_R0_Init(cEm28 *pEm)
{
  uint32_t *pFile;
  int v2;
  uint32_t flag;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  if ( pEm->type_101 == 1 )
    v2 = pFile[6];
  else
    v2 = pFile[5];
  if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + v2) )
  {
    pEm->be_flag_4 &= ~0x10u;
    cEm::setStatus(pEm, EM_STATUS_IK_OFF);
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 500.0;
    vec3.z = 0.0;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F51C0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 3, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_parts1_404 = 0;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 300.0, 200.0, 200.0, 500.0, 3, 0x2000u, 0xAu);
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(pEm, 0.0, 0.0, -130.0, 200.0, 100.0, 3, 5u);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB), 0x20u, ESP_DATALOAD_MULTI_OK);
    pEm->flags_408 = 0;
    pEm->field_56C = 0;
    pEm->ctrl11_ptr_580 = GetCtrlCtrl11();
    pEm->ctrl12_ptr_57C = GetCtrlCtrl12();
    pEm->field_584 = 0;
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    flag = pEm->flag_3D0;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    if ( (flag & 0x40000000) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    if ( (flag & 0x20000000) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(pEm, 0);
    em28_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em28() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em28_R1_Wait
// FO: 0x000A2EB0 | RVA: 0x000A3AB0 | VA: 0x004A3AB0 | address: VERIFIED
// 1.1.0 FO: 0x000A2F70 | RVA: 0x000A3B70 | VA: 0x004A3B70 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Wait(cEm28 *pEm)
{
  float *p_deltaTimeRelated;
  float y;
  float z;
  int v4;
  uint32_t *pFile;
  cObj *obj;
  uint32_t sceAtCreateItemAtRet;
  int at_no;
  float Floor;
  Vec pos;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) && (Rnd() & 1) != 0 )
      {
        if ( (Rnd() & 3) != 0 )
        {
          ++pEm->r_no_2_FE;
        }
        else if ( (pEm->flag_3D0 & 0x80000000) != 0 || (Rnd() & 3) != 0 || (pEm->flags_408 & 0x20) != 0 )
        {
          pEm->r_no_2_FE = 4;
        }
        else
        {
          pEm->r_no_2_FE = 6;
        }
      }
      goto LABEL_34;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_14;
    case 3:
    case 5:
      goto LABEL_15;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x18)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
LABEL_14:
      ++pEm->r_no_2_FE;
LABEL_15:
      if ( !MotionMove(pEm, 0) )
        goto LABEL_34;
      if ( (Rnd() & 1) == 0 )
        goto LABEL_33;
      pEm->r_no_2_FE = 0;
      goto LABEL_34;
    case 6:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->deltaTimeRelated_40C = 15.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++pEm->r_no_2_FE;
      goto LABEL_19;
    case 7:
LABEL_19:
      p_deltaTimeRelated = &pEm->deltaTimeRelated_40C;
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_32;
      *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
      if ( !FixedFrame::operator==(p_deltaTimeRelated, 0) )
        goto LABEL_32;
      y = pEm->pos_94.y;
      z = pEm->pos_94.z;
      pos.x = pEm->pos_94.x;
      pos.y = y;
      pos.z = z;
      if ( (Rnd() & 7) != 0 )
      {
        v4 = Rnd() % 3;
        pFile = pEm->pFile_380;
        if ( v4 )
        {
          obj = (cObj *)SetWeapon(
                         (cModelData *)((char *)pFile + pFile[7]),
                         (uint32_t)pFile + pFile[8],
                         &pos,
                         &pEm->ang_A0,
                         1u);
          if ( !obj )
            goto LABEL_30;
          sceAtCreateItemAtRet = SceAtCreateItemAt(&pos, ITEM_HEN_EGG, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
        }
        else
        {
          obj = (cObj *)SetWeapon(
                         (cModelData *)((char *)pFile + pFile[7]),
                         (uint32_t)pFile + pFile[9],
                         &pos,
                         &pEm->ang_A0,
                         1u);
          if ( !obj )
            goto LABEL_30;
          sceAtCreateItemAtRet = SceAtCreateItemAt(&pos, ITEM_IODINE_EGG, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
        }
      }
      else
      {
        obj = (cObj *)SetWeapon(
                       (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
                       (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA),
                       &pos,
                       &pEm->ang_A0,
                       1u);
        if ( !obj )
          goto LABEL_30;
        sceAtCreateItemAtRet = SceAtCreateItemAt(&pos, ITEM_GOLDEN_EGG, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      }
      at_no = sceAtCreateItemAtRet;
      SceAtSetItemModel(sceAtCreateItemAtRet, obj);
      cEmWep::setAtNo((cEmWep *)obj, at_no);
LABEL_30:
      pEm->flags_408 |= 0x20u;
      if ( obj )
      {
        cEmWep::setYarare((cEmWep *)obj, 100.0, 10.0, 0);
        cEmWep::setEffDamage((cEmWep *)obj, 0x20u, 1u);
        cEmWep::setSeDamage((cEmWep *)obj, 1u, 6u, pEm->id_100);
      }
LABEL_32:
      if ( MotionMove(pEm, 0) )
LABEL_33:
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
LABEL_34:
      if ( (pG->frameCounter_530C & 3) == (pEm->emListIndex_3A0 & 3) )
      {
        Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
        if ( pEm->pos_94.y - 250.0 > Floor )
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
      em28EscapeCk(pEm);
      return;
    default:
      goto LABEL_34;
  }
}

//======================================================================
// em28_R1_Walk
// FO: 0x000A33C0 | RVA: 0x000A3FC0 | VA: 0x004A3FC0 | address: VERIFIED
// 1.1.0 FO: 0x000A3480 | RVA: 0x000A4080 | VA: 0x004A4080 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Walk(cEm28 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v4;
  int v5;
  float a1a;
  float a1b;
  float a1c;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
      v4 = pFile[0xF];
    else
      v4 = pFile[0xE];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    pEm->field_564 = fRand1_1() * 3.141592741012573;
    v5 = Rnd() % 5;
    a1a = (float)(v5 + 3);
    pEm->deltaTimeRelated_40C = a1a;
    if ( v5 + 3 > 1 )
      pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1b = Muku2(pEm->ang_A0.y, pEm->field_564, 0.024543693) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( pEm->field_568 > 0x1E )
    pEm->deltaTimeRelated_40C = 0.0;
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->deltaTimeRelated_40C <= 0.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    else
      pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
  }
LABEL_16:
  if ( (pG->frameCounter_530C & 3) == (pEm->emListIndex_3A0 & 3) )
  {
    a1c = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
    if ( pEm->pos_94.y - 250.0 > a1c )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
  em28EscapeCk(pEm);
}

//======================================================================
// em28_R1_Dash
// FO: 0x000A3600 | RVA: 0x000A4200 | VA: 0x004A4200 | address: VERIFIED
// 1.1.0 FO: 0x000A36C0 | RVA: 0x000A42C0 | VA: 0x004A42C0 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Dash(cEm28 *em28)
{
  int v2;
  int v3;
  cParts *PartsPtr;
  uint8_t rndRet;
  int v6;
  double v7;
  double v8;
  float a1d;
  float a1a;
  float a1b;
  float a1c;
  float a1e;
  float a1f;
  float a1g;

  if ( em28->r_no_2_FE )
  {
    if ( em28->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    MotionSetCore(
      em28,
      &em28->Motion_1D8,
      (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x10)),
      (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x1B)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em28->field_564 = GetXZAngle(&pPL->pos_94, &em28->pos_94);
    a1d = fRand1_1() * 1.570796370506287 + em28->field_564;
    em28->field_564 = a1d;
    em28->field_564 = LIMIT_ANGLE(a1d);
    v2 = Rnd() % 3;
    a1a = (float)(v2 + 3);
    em28->deltaTimeRelated_40C = a1a;
    if ( v2 + 3 > 1 )
      em28->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    v3 = Rnd() % 0x1E;
    a1b = (float)(v3 + 0x1E);
    em28->deltaTimeRelated_410 = a1b;
    if ( v3 + 0x1E > 1 )
      em28->deltaTimeRelated_410 = a1b + 1.0 - pG->deltaTime_70;
    PartsPtr = cModel::getPartsPtr(em28, 0);
    EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x20u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(8u, 2u, &em28->pos_94, em28->id_100, 0, em28);
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = em28->pos_94;
      pG->SeInfo_4F3C.type_C = 0;
    }
    rndRet = Rnd();
    ++em28->r_no_2_FE;
    em28->r_no_3_FF = rndRet & 1;
  }
  if ( em28->deltaTimeRelated_410 <= 0.0 )
  {
    v6 = Rnd() % 0xF;
    a1c = (float)(v6 + 0xF);
    em28->deltaTimeRelated_410 = a1c;
    if ( v6 + 0xF > 1 )
      em28->deltaTimeRelated_410 = a1c + 1.0 - pG->deltaTime_70;
    a1e = fRand1_1() * 0.7853981852531433 + em28->field_564;
    em28->field_564 = a1e;
    em28->field_564 = LIMIT_ANGLE(a1e);
  }
  else
  {
    em28->deltaTimeRelated_410 = em28->deltaTimeRelated_410 - pG->deltaTime_70;
  }
  a1f = Muku2(em28->ang_A0.y, em28->field_564, 0.19634955) + em28->ang_A0.y;
  em28->ang_A0.y = a1f;
  em28->ang_A0.y = LIMIT_ANGLE(a1f);
  if ( em28->field_568 > 3 )
  {
    v7 = em28->field_564;
    if ( em28->r_no_3_FF )
      v8 = v7 + 0.6283185482025146;
    else
      v8 = v7 - 0.6283185482025146;
    em28->field_564 = v8;
    em28->field_564 = LIMIT_ANGLE(em28->field_564);
  }
  if ( MotionMove(em28, 0) )
  {
    if ( em28->deltaTimeRelated_40C <= 0.0 )
      *(uint32_t *)&em28->r_no_0_FC = 1;
    else
      em28->deltaTimeRelated_40C = em28->deltaTimeRelated_40C - pG->deltaTime_70;
  }
LABEL_25:
  if ( (pG->frameCounter_530C & 3) == (em28->emListIndex_3A0 & 3) )
  {
    a1g = cSatMgr::getFloor(&SatMgr, &em28->pos_94, 0, 600.0, 100000.0, 0);
    if ( em28->pos_94.y - 250.0 > a1g )
      *(uint32_t *)&em28->r_no_0_FC = 0x301;
  }
  em28EscapeCk(em28);
}

//======================================================================
// em28_R1_Jump
// FO: 0x000A3A70 | RVA: 0x000A4670 | VA: 0x004A4670 | address: VERIFIED
// 1.1.0 FO: 0x000A3B30 | RVA: 0x000A4730 | VA: 0x004A4730 | code: same
// called by: nobody found
//======================================================================
void em28_R1_Jump(cEm28 *em28)
{
  int v1;
  double v2;
  double v3;
  bool flag;
  double v5;
  cParts *PartsPtr;
  float x;
  float z;
  float v9;
  float v10;
  float v11;
  float v12;
  float Floor;
  Vec b;

  switch ( em28->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em28,
        &em28->Motion_1D8,
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x12)),
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x1C)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em28->field_564 = GetXZAngle(&pPL->pos_94, &em28->pos_94);
      v9 = fRand1_1() * 1.570796370506287 + em28->field_564;
      em28->field_564 = v9;
      em28->field_564 = LIMIT_ANGLE(v9);
      v1 = Rnd() & 3;
      FixedFrame::operator=(&em28->deltaTimeRelated_40C, v1 + 4);
      em28->r_no_3_FF = Rnd() & 1;
      SndCall(8u, 2u, &em28->pos_94, em28->id_100, 0, em28);
      ++em28->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( (em28->flag_3D0 & 0x60000000) != 0 )
      {
        if ( MotionMove(em28, 0) )
        {
          em28->atari_2B4.m_flag_1A &= 0xFCFFu;
          if ( (em28->flag_3D0 & 0x40000000) != 0 )
            SndCall(6u, 0xBu, &em28->pos_94, em28->id_100, 0, em28);
          if ( (em28->flag_3D0 & 0x20000000) != 0 )
            SndCall(6u, 0, &em28->pos_94, em28->id_100, 0, em28);
          ++em28->r_no_2_FE;
        }
      }
      else
      {
        v10 = Muku2(em28->ang_A0.y, em28->field_564, 0.19634955) + em28->ang_A0.y;
        em28->ang_A0.y = v10;
        em28->ang_A0.y = LIMIT_ANGLE(v10);
        if ( em28->field_568 > 3 )
        {
          v2 = em28->field_564;
          if ( em28->r_no_3_FF )
            v3 = v2 + 0.1963495463132858;
          else
            v3 = v2 - 0.1963495463132858;
          em28->field_564 = v3;
          em28->field_564 = LIMIT_ANGLE(em28->field_564);
        }
        if ( MotionMove(em28, 0) )
          ++em28->r_no_2_FE;
      }
      break;
    case 2:
      MotionSetCore(
        em28,
        &em28->Motion_1D8,
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x13)),
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x1D)),
        3u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      flag = (em28->flag_3D0 & 0x60000000) == 0;
      em28->field_570.x = 0.0;
      if ( flag )
      {
        em28->field_570.y = fRand0_1() * 100.0 + 150.0;
        v5 = fRand0_1() * 50.0 + 150.0;
      }
      else
      {
        em28->field_570.y = 100.0;
        v5 = 150.0;
      }
      em28->field_570.z = v5;
      PartsPtr = cModel::getPartsPtr(em28, 0);
      EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x20u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
      {
        Flags_STATUS_SetBit(STA_SE_BURST_IDX);
        pG->SeInfo_4F3C.pos_0 = em28->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
      }
      ++em28->r_no_2_FE;
      goto LABEL_23;
    case 3:
LABEL_23:
      em28->flags_408 |= 0x10u;
      if ( (em28->flag_3D0 & 0x60000000) == 0 )
      {
        v11 = Muku2(em28->ang_A0.y, em28->field_564, 0.19634955) + em28->ang_A0.y;
        em28->ang_A0.y = v11;
        em28->ang_A0.y = LIMIT_ANGLE(v11);
      }
      if ( em28->field_568 > 3 )
      {
        v12 = em28->field_564 + 0.09817477315664291;
        em28->field_564 = v12;
        em28->field_564 = LIMIT_ANGLE(v12);
      }
      em28->field_570.y = em28->field_570.y - 15.0;
      PSMTXMultVecSR(em28->mat_C, &em28->field_570, &b);
      PSVECAdd(&em28->pos_94, &b, &em28->pos_94);
      if ( em28->field_570.y >= 0.0
        || (x = em28->pos_94.x,
            z = em28->pos_94.z,
            b.y = em28->pos_old_110.y,
            b.x = x,
            b.z = z,
            Floor = cSatMgr::getFloor(&SatMgr, &b, 0, 600.0, 100000.0, 0),
            Floor <= (double)em28->pos_94.y) )
      {
        MotionMove(em28, 0);
      }
      else
      {
        em28->pos_94.y = Floor;
        em28->field_570.y = 0.0;
        ++em28->r_no_2_FE;
        MotionMove(em28, 0);
      }
      break;
    case 4:
      MotionSetCore(
        em28,
        &em28->Motion_1D8,
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x14)),
        (uint16_t *)((char *)em28->pFile_380 + *((uint32_t *)em28->pFile_380 + 0x1E)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em28->r_no_2_FE;
      goto LABEL_32;
    case 5:
LABEL_32:
      if ( MotionMove(em28, 0) )
      {
        if ( (em28->flag_3D0 & 0x60000000) != 0 )
          em28->atari_2B4.m_flag_1A |= 0x300u;
        em28->flag_3D0 &= 0x9FFFFFFF;
        *(uint32_t *)&em28->r_no_0_FC = 0x201;
      }
      break;
    default:
      break;
  }
  em28EscapeCk(em28);
}

//======================================================================
// cEm28::cEm28
// FO: 0x000A4100 | RVA: 0x000A4D00 | VA: 0x004A4D00 | address: VERIFIED
// 1.1.0 FO: 0x000A41C0 | RVA: 0x000A4DC0 | VA: 0x004A4DC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm28 *cEm28::cEm28(cEm28 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm28::`vftable';
  return this;
}

//======================================================================
// cEm28::cEm28_dtor_0
// FO: 0x000A4120 | RVA: 0x000A4D20 | VA: 0x004A4D20 | address: VERIFIED
// 1.1.0 FO: 0x000A41E0 | RVA: 0x000A4DE0 | VA: 0x004A4DE0 | code: same
// GameCube name: cEm28::~cEm28
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm28::cEm28_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm28::cEm28_dtor
// FO: 0x000A4140 | RVA: 0x000A4D40 | VA: 0x004A4D40 | address: VERIFIED
// 1.1.0 FO: 0x000A4200 | RVA: 0x000A4E00 | VA: 0x004A4E00 | code: same
// GameCube name: cEm28::~cEm28
// called by: nobody found
// call: __thiscall
//======================================================================
cEm28 *cEm28::cEm28_dtor(cEm28 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm28::cEm28_0
// FO: 0x000A4160 | RVA: 0x000A4D60 | VA: 0x004A4D60 | address: VERIFIED
// 1.1.0 FO: 0x000A4220 | RVA: 0x000A4E20 | VA: 0x004A4E20 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm28 *cEm28::cEm28_0(cEm28 *em28)
{
  if ( !em28 )
    return 0;
  cEm::cEm(em28);
  em28->__vftable = &cEm28::`vftable';
  return em28;
}

//======================================================================
// Em28Init
// FO: 0x000A4190 | RVA: 0x000A4D90 | VA: 0x004A4D90 | address: VERIFIED
// 1.1.0 FO: 0x000A4250 | RVA: 0x000A4E50 | VA: 0x004A4E50 | code: same
// address taken by: prologEm28
//======================================================================
cEm *Em28Init(cEm28 *em28)
{
  cEm *result;

  if ( em28 )
  {
    result = cEm::cEm(em28);
    em28->__vftable = &cEm28::`vftable';
    em28->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm28
// FO: 0x000A41E0 | RVA: 0x000A4DE0 | VA: 0x004A4DE0 | address: VERIFIED
// 1.1.0 FO: 0x000A42A0 | RVA: 0x000A4EA0 | VA: 0x004A4EA0 | code: same
// called by: nobody found
//======================================================================
void prologEm28()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em28Init;
}

//======================================================================
// dynInit_flt_8501E8_plusPi_6FC1F0
// FO: 0x006FB650 | RVA: 0x006FC250 | VA: 0x00AFC250 | address: VERIFIED
// 1.1.0 FO: 0x006FC9A0 | RVA: 0x006FD5A0 | VA: 0x00AFD5A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501E8_plusPi_6FC1F0()
{
  flt_8501E8 = flt_7F520C + 3.141592741012573;
}

