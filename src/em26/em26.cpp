// em26/em26.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x0009E020 .. 0x006FB610

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em26_R0_move_tbl[4])(cEm26 *) = { &em26_R0_Init, &em26_R0_Move, &em26_R0_Damage, &em26_R0_Die }; // EXE VA 0x00BF4014 (1.1.0: 0x00BF5014) LIKELY
void (__cdecl *em26_R1_move_tbl[2])(cEm26 *) = { &em26_R1_Wait, &em26_R1_Atk }; // EXE VA 0x00BF4024 (1.1.0: 0x00BF5024) LIKELY
void (__cdecl *em26_R1_dm_tbl[1])(cEm26 *) = { &em26_R1_Dm_Small }; // EXE VA 0x00BF402C (1.1.0: 0x00BF502C) LIKELY
void (__cdecl *em26_R1_die_tbl[1])(cEm26 *) = { &em26_R1_Die_Normal }; // EXE VA 0x00BF4030 (1.1.0: 0x00BF5030) LIKELY
_UNKNOWN unk_7F5034; // weak | EXE VA 0x00BF4034 (1.1.0: 0x00BF5034) VERIFIED
ATK_INFO stru_7F5074 = { 600.0, PL_DM_AUTO, 300u, 4u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF4074 (1.1.0: 0x00BF5074) VERIFIED
float flt_7F5088 = 1.5707964; // weak | EXE VA 0x00BF4088 (1.1.0: 0x00BF5088) VERIFIED
float flt_7F50BC = 1000.0; // weak | EXE VA 0x00BF40BC (1.1.0: 0x00BF50BC) VERIFIED
float flt_8501E0; // weak | EXE VA 0x00C4C960 (1.1.0: 0x00C501E0) VERIFIED

//======================================================================
// em26DmCk
// FO: 0x0009E020 | RVA: 0x0009EC20 | VA: 0x0049EC20 | address: VERIFIED
// 1.1.0 FO: 0x0009E0E0 | RVA: 0x0009ECE0 | VA: 0x0049ECE0 | code: same
// called by: cEm26::move
// call: void __usercall em26DmCk(cEm26 *a1@<esi>)
//======================================================================
void em26DmCk(cEm26 *em26)
{
  YARARE_INFO *pDamageYarare;
  bool near2;
  uint8_t Wep;
  int WepDmVal;
  GLOBAL_WK *game;
  cParts *PartsPtr;
  double world_x;
  double world_y;
  double v9;
  double world_z;
  int16_t parts_no;
  YARARE_INFO *yarareInfo;
  float v13;

  if ( em26->hp_324 <= 0 )
  {
LABEL_4:
    if ( em26->m_DmgInfo_328.m_Flag_4 )
    {
      pDamageYarare = em26->m_DmgInfo_328.m_pDamageYarare_18;
      em26->m_DmgInfo_328.m_Flag_4 = 0;
      yarareInfo = pDamageYarare;
      near2 = pDamageYarare->len_28 < 36000000.0;
      Wep = em26->m_DmgInfo_328.m_Wep_6;
      if ( Wep != 0x14
        && Wep != 0x16
        && Wep != 0x17
        && Wep != 0x2A
        && Wep != 0xE
        && Wep != 0x19
        && Wep != 0x1F
        && Wep != 0x20 )
      {
        em26->m_DmgInfo_328.m_Timer_5 = 1;
        if ( Wep == 0x10 )
          em26->m_DmgInfo_328.m_Timer_5 = 0x11;
        WepDmVal = 0x64;
        if ( Wep < 0x31u )
          WepDmVal = GetWepDmVal(em26, Wep, near2);
        LifeDownSet(em26, WepDmVal, 0);
        em26->wepDmValSum_594 += WepDmVal;
        switch ( em26->m_DmgInfo_328.m_Wep_6 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 9:
          case 0xA:
          case 0x11:
          case 0x14:
          case 0x15:
          case 0x26:
          case 0x28:
          case 0x2B:
            goto LABEL_18;
          case 7:
          case 8:
          case 0x21:
            if ( near2 )
            {
              game = pG;
              PartsPtr = cModel::getPartsPtr(em26, 0);
              world_x = game->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
              world_y = game->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
              v9 = world_x * world_x;
              world_z = game->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
              v13 = world_y * world_y + v9 + world_z * world_z;
              if ( v13 >= 4000000.0 )
LABEL_24:
                EmDmBloodSet2(em26, 0x1Eu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
              else
                EmDmBloodSet2(em26, 0x1Eu, 7u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            else
            {
LABEL_18:
              EmDmBloodSet2(em26, 0x1Eu, 0, 0, ESP_CORE_FLAG_NONE, 0);
            }
LABEL_25:
            SndCall(8u, 0xAu, &em26->pos_94, em26->id_100, 0, em26);
            if ( em26->hp_324 > 0 )
            {
              parts_no = yarareInfo->parts_no_26;
              if ( parts_no == 5 || parts_no == 0x18 || !(Rnd() % 5) )
                *(uint32_t *)&em26->r_no_0_FC = 2;
            }
            else
            {
              *(uint32_t *)&em26->r_no_0_FC = 3;
            }
            break;
          case 0xB:
          case 0xC:
          case 0x1B:
          case 0x1D:
          case 0x27:
            EmDmBloodSet2(em26, 0x1Eu, 5u, 0, ESP_CORE_FLAG_NONE, 0);
            goto LABEL_25;
          case 0x10:
            EmDmBloodSet2(em26, 0x1Eu, 6u, 0, ESP_CORE_FLAG_NONE, 0);
            goto LABEL_25;
          default:
            goto LABEL_24;
        }
      }
    }
  }
  else
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &em26->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        em26->hp_324 = 0;
        EmSetDie(em26);
        em26->flags_408 |= 0x20u;
        *(uint32_t *)&em26->r_no_0_FC = 3;
        break;
      default:
        goto LABEL_4;
    }
  }
}

//======================================================================
// cEm26::move
// FO: 0x0009E340 | RVA: 0x0009EF40 | VA: 0x0049EF40 | address: VERIFIED
// 1.1.0 FO: 0x0009E400 | RVA: 0x0009F000 | VA: 0x0049F000 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm26::move(cEm26 *this)
{
  GEOM_HEXAHEDRON *cameraViewFrustumPtrRet;
  float x;
  float z;
  GEOM_SPHERE pSphere;

  if ( this->r_no_0_FC )
    em26DmCk(this);
  this->flags_408 &= 0xFFFFFFF0;
  if ( !this->r_no_0_FC )
    goto LABEL_7;
  cModel::getPartsPtr(this, 1)->scale_AC.x = 1.0;
  cModel::getPartsPtr(this, 2)->scale_AC.x = 1.0;
  if ( !this->r_no_0_FC )
    goto LABEL_7;
  if ( (this->Motion_1D8.Mot_flag_44 & 0x2000000) == 0 )
    goto LABEL_7;
  cameraViewFrustumPtrRet = CameraViewFrustumPtr();
  x = this->pos_94.x;
  pSphere.pos.pos.y = this->pos_94.y;
  pSphere.pos.pos.x = x;
  z = this->pos_94.z;
  pSphere.pos.pos.y = flt_7F50BC + pSphere.pos.pos.y;
  pSphere.radius = flt_7F50BC;
  pSphere.pos.pos.z = z;
  if ( collision_sphere_hexahedron(&pSphere, cameraViewFrustumPtrRet) )
  {
LABEL_7:
    em26_R0_move_tbl[this->r_no_0_FC](this);
    if ( this->r_no_0_FC == 0xFF )
    {
      cEmMgr::destroy(&EmMgr, this);
    }
    else
    {
      cModel::partsWorldCalc(this);
      EmAtCheck(this);
      cAtariInfo::move(&this->atari_2B4);
      cSatMgr::check(&SatMgr, this, 0);
    }
  }
}

//======================================================================
// em26_R0_Move
// FO: 0x0009E4B0 | RVA: 0x0009F0B0 | VA: 0x0049F0B0 | address: VERIFIED
// 1.1.0 FO: 0x0009E570 | RVA: 0x0009F170 | VA: 0x0049F170 | code: same
// called by: nobody found
//======================================================================
void em26_R0_Move(cEm26 *em26)
{
  em26_R1_move_tbl[em26->r_no_1_FD](em26);
}

//======================================================================
// em26_R0_Damage
// FO: 0x0009E4E0 | RVA: 0x0009F0E0 | VA: 0x0049F0E0 | address: VERIFIED
// 1.1.0 FO: 0x0009E5A0 | RVA: 0x0009F1A0 | VA: 0x0049F1A0 | code: same
// called by: nobody found
//======================================================================
void em26_R0_Damage(cEm26 *em26)
{
  em26->flags_408 |= 8u;
  em26_R1_dm_tbl[em26->r_no_1_FD](em26);
}

//======================================================================
// em26_R1_Dm_Small
// FO: 0x0009E510 | RVA: 0x0009F110 | VA: 0x0049F110 | address: VERIFIED
// 1.1.0 FO: 0x0009E5D0 | RVA: 0x0009F1D0 | VA: 0x0049F1D0 | code: same
// called by: nobody found
//======================================================================
void em26_R1_Dm_Small(cEm26 *em26)
{
  YARARE_INFO *pDamageYarare;
  int16_t parts_no;
  int v3;
  int v4;
  bool flag;
  uint32_t *pFile;
  MOTION_INFO *p_Motion;
  int v8;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;

  if ( em26->r_no_2_FE )
  {
    if ( em26->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pDamageYarare = em26->m_DmgInfo_328.m_pDamageYarare_18;
    SndStop(em26->SndHandleId_598, 0);
    em26->SndHandleId_598 = SndCall(8u, 8u, &em26->pos_94, em26->id_100, 0, em26);
    parts_no = pDamageYarare->parts_no_26;
    v3 = parts_no == 5;
    if ( parts_no == 0x18 )
      v3 = 2;
    v4 = v3 - 1;
    if ( v4 )
    {
      start_seq_frame = 0.0;
      attr = (4 * (em26->flags_408 & 0x10)) | 1;
      flag = v4 == 1;
      pFile = em26->pFile_380;
      p_Motion = &em26->Motion_1D8;
      if ( flag )
        v8 = pFile[0xC];
      else
        v8 = pFile[0xA];
    }
    else
    {
      start_seq_frame = 0.0;
      attr = (4 * (em26->flags_408 & 0x10)) | 1;
      flag = (Rnd() & 1) == 0;
      pFile = em26->pFile_380;
      p_Motion = &em26->Motion_1D8;
      if ( flag )
        v8 = pFile[0x10];
      else
        v8 = pFile[0xB];
    }
    MotionSetCore(em26, p_Motion, (uint16_t *)((char *)pFile + v8), 0, 0, attr, start_seq_frame, 0);
    ++em26->r_no_2_FE;
  }
  if ( MotionMove(em26, 0) )
    *(uint32_t *)&em26->r_no_0_FC = 1;
}

//======================================================================
// em26_R0_Die
// FO: 0x0009E660 | RVA: 0x0009F260 | VA: 0x0049F260 | address: VERIFIED
// 1.1.0 FO: 0x0009E720 | RVA: 0x0009F320 | VA: 0x0049F320 | code: same
// called by: nobody found
//======================================================================
void em26_R0_Die(cEm26 *em26)
{
  em26->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em26->flags_408 |= 8u;
  em26_R1_die_tbl[em26->r_no_1_FD](em26);
}

//======================================================================
// em26_R1_Die_Normal
// FO: 0x0009E6A0 | RVA: 0x0009F2A0 | VA: 0x0049F2A0 | address: VERIFIED
// 1.1.0 FO: 0x0009E760 | RVA: 0x0009F360 | VA: 0x0049F360 | code: same
// called by: nobody found
//======================================================================
void em26_R1_Die_Normal(cEm26 *em26)
{
  uint32_t *pFile;
  int v2;
  cModelInfo *i;
  u8 r;
  u8 v5;
  cParts *PartsPtr;

  if ( em26->r_no_2_FE )
  {
    if ( em26->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cEm::clearStatus(em26, EM_STATUS_ACTIVE);
    cEm::setStatus(em26, EM_STATUS_ITEMSET);
    EmSetDropItem(em26);
    EmSetDie(em26);
    switch ( em26->emListIndex_3A0 % 5 )
    {
      case 1:
        pFile = em26->pFile_380;
        v2 = pFile[0x12];
        break;
      case 2:
        pFile = em26->pFile_380;
        v2 = pFile[0x13];
        break;
      case 3:
        pFile = em26->pFile_380;
        v2 = pFile[0x14];
        break;
      case 4:
        pFile = em26->pFile_380;
        v2 = pFile[0x15];
        break;
      default:
        pFile = em26->pFile_380;
        v2 = pFile[0x11];
        break;
    }
    MotionSetCore(
      em26,
      &em26->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xD]),
      (uint16_t *)((char *)pFile + v2),
      0,
      (MOTION_FLAGS_mb)((4 * (em26->flags_408 & 0x10)) | 1),
      0.0,
      0);
    em26->atari_2B4.m_flag_1A &= ~0x200u;
    SndStop(em26->SndHandleId_598, 0);
    em26->SndHandleId_598 = SndCall(8u, 8u, &em26->pos_94, em26->id_100, 0, em26);
    EstSet_0(em26, 0xFFFFFFFF, 0, 0, 0x1Eu, 2u, ESP_CORE_FLAG_NONE, 0, em26, 0);
    ++em26->r_no_2_FE;
  }
  if ( (em26->flags_408 & 0x20) != 0 )
  {
    for ( i = em26->pModelInfo_15C; i; i = i->pList_14 )
    {
      r = i->color_8C.r;
      if ( r > 0x20u )
        i->color_8C.r = r - 0x20;
      v5 = i->color_8C.r;
      i->color_8C.g = v5;
      i->color_8C.b = v5;
    }
  }
  if ( MotionMove(em26, 0) )
  {
    PartsPtr = cModel::getPartsPtr(em26, 2);
    EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, &em26->ang_A0, 0x1Eu, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    ++em26->r_no_2_FE;
  }
}

//======================================================================
// em26BreathSe
// FO: 0x0009E8D0 | RVA: 0x0009F4D0 | VA: 0x0049F4D0 | address: VERIFIED
// 1.1.0 FO: 0x0009E990 | RVA: 0x0009F590 | VA: 0x0049F590 | code: same
// called by: em26_R1_Wait
// call: uint32_t __usercall em26BreathSe@<eax>(cEm26 *a1@<esi>)
//======================================================================
uint32_t em26BreathSe(cEm26 *pMod)
{
  uint32_t v1;
  uint32_t result;

  v1 = pMod->field_59C;
  if ( v1 )
  {
    result = v1 - 1;
    pMod->field_59C = result;
  }
  else
  {
    pMod->field_59C = Rnd() % 0x3C + 0x1E;
    SndStop(pMod->SndHandleId_598, 0);
    result = SndCall(8u, 6u, &pMod->pos_94, pMod->id_100, 0, pMod);
    pMod->SndHandleId_598 = result;
  }
  return result;
}

//======================================================================
// em26AtkCk
// FO: 0x0009E950 | RVA: 0x0009F550 | VA: 0x0049F550 | address: VERIFIED
// 1.1.0 FO: 0x0009EA10 | RVA: 0x0009F610 | VA: 0x0049F610 | code: same
// called by: em26_R1_Atk
// call: int __usercall em26AtkCk@<eax>(cEm26 *a1@<edi>)
//======================================================================
int em26AtkCk(cEm26 *pEm)
{
  cParts *PartsPtr;
  Vec *p_world_old;
  int emAtkHitCkRet;
  cParts *part;

  if ( pEm->field_5AC )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, 4);
  p_world_old = &PartsPtr->world_old_7C;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F5074, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    EmPlBloodSet2(pEm, p_world_old, 1u, 0x1Eu, 8u);
    pEm->field_5AC = 1;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  part = cModel::getPartsPtr(pPL, 0);
  SndCall(1u, 0xFu, &part->world_70, 0, 0, pPL);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em26_R0_Init
// FO: 0x0009EA30 | RVA: 0x0009F630 | VA: 0x0049F630 | address: VERIFIED
// 1.1.0 FO: 0x0009EAF0 | RVA: 0x0009F6F0 | VA: 0x0049F6F0 | code: same
// called by: nobody found
//======================================================================
void em26_R0_Init(cEm26 *pEm)
{
  uint32_t *pFile;
  int v2;
  uint32_t *pFile2;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  if ( pEm->type_101 == 1 )
    v2 = pFile[6];
  else
    v2 = pFile[5];
  if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + v2) )
  {
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    pEm->pXFlip_2AC = (int16_t *)&unk_7F5034;
    if ( (Rnd() & 1) != 0 )
      pEm->flags_408 |= 0x10u;
    else
      pEm->flags_408 &= ~0x10u;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 2000.0;
    vec3.y = 2000.0;
    vec3.z = 2000.0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 3, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    pEm->target_parts0_394 = 5;
    pEm->target_parts1_404 = 5;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 750.0, 650.0, 350.0, 1250.0, 1250.0, 750.0, 0, 2u, 0);
    cEm::setStatus(pEm, EM_STATUS_IK_OFF);
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->atari_2B4.m_flag_1A = pEm->atari_2B4.m_flag_1A & 0xFEF7 | 8;
    YarareInit(pEm, 0.0, -150.0, -150.0, 500.0, 1200.0, 2, 5u);
    YarareAdd(pEm, pEm->yarareInfo_418, 0.0, -50.0, -100.0, 300.0, 350.0, 5, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_418[1], 0.0, 0.0, -200.0, 100.0, 200.0, 0x18, 5u);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7), 0x1Eu, ESP_DATALOAD_MULTI_OK);
    pEm->flags_408 = 0;
    pEm->SndHandleId_598 = 0;
    pEm->field_59C = Rnd() % 0x3C + 0x1E;
    pEm->field_590 = Rnd() % 0x14 + 0xA;
    pEm->ctrl11_ptr_5A4 = GetCtrlCtrl11();
    pEm->ctrl12_ptr_5A0 = GetCtrlCtrl12();
    pEm->field_5A8 = 0;
    pEm->field_564 = pEm->pos_94;
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    pFile2 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    start_seq_frame = 0.0;
    if ( (pEm->flags_408 & 0x10) != 0 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[8]),
        0,
        0,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[8]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    MotionMove(pEm, 0);
    em26_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em26() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em26_R1_Wait
// FO: 0x0009EE40 | RVA: 0x0009FA40 | VA: 0x0049FA40 | address: VERIFIED
// 1.1.0 FO: 0x0009EF00 | RVA: 0x0009FB00 | VA: 0x0049FB00 | code: same
// called by: nobody found
//======================================================================
void em26_R1_Wait(cEm26 *em26)
{
  uint16_t *pMot;
  uint16_t *pMot2;
  uint32_t v4;
  cParts *PartsPtr;
  double pos_x;
  double pos_z;
  double v8;
  float start_seq_frame;
  float start_seq_framea;
  float a1a;
  float a1b;
  float a1c;

  switch ( em26->r_no_2_FE )
  {
    case 0:
      start_seq_frame = 0.0;
      pMot = (uint16_t *)((char *)em26->pFile_380 + *((uint32_t *)em26->pFile_380 + 8));
      if ( (em26->flags_408 & 0x10) != 0 )
        MotionSetCore(em26, &em26->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
      else
        MotionSetCore(em26, &em26->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      ++em26->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( !MotionMove(em26, 0) || (Rnd() & 3) != 0 )
        em26BreathSe(em26);
      else
        ++em26->r_no_2_FE;
      break;
    case 2:
      start_seq_framea = 0.0;
      pMot2 = (uint16_t *)((char *)em26->pFile_380 + *((uint32_t *)em26->pFile_380 + 9));
      if ( (em26->flags_408 & 0x10) != 0 )
        MotionSetCore(em26, &em26->Motion_1D8, pMot2, 0, 0, (MOTION_FLAGS_mb)0x41u, start_seq_framea, 0);
      else
        MotionSetCore(em26, &em26->Motion_1D8, pMot2, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_framea, 0);
      SndStop(em26->SndHandleId_598, 0);
      em26->SndHandleId_598 = SndCall(8u, 4u, &em26->pos_94, em26->id_100, 0, em26);
      ++em26->r_no_2_FE;
      goto LABEL_14;
    case 3:
LABEL_14:
      if ( MotionMove(em26, 0) )
        em26->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  PosToPos(&em26->pos_94, &em26->field_564, &em26->pos_94, 0.0099999998);
  v4 = em26->field_590;
  if ( v4 )
  {
    em26->field_590 = v4 - 1;
  }
  else
  {
    em26->field_590 = Rnd() % 0x1E + 0x5A;
    EstSet_0(em26, 0xFFFFFFFF, 0, 0, 0x1Eu, 3u, ESP_CORE_FLAG_NONE, 0, em26, 0);
  }
  if ( em26->hp_324 < em26->hp_max_326 / 2 )
  {
    PartsPtr = cModel::getPartsPtr(em26, 4);
    pos_x = PartsPtr->world_70.x - pPL->pos_94.x;
    pos_z = PartsPtr->world_70.z - pPL->pos_94.z;
    a1a = pos_z * pos_z + pos_x * pos_x;
    if ( a1a < 1000000.0 )
    {
      a1b = em26->pos_94.y - pPL->pos_94.y;
      v8 = a1b;
      if ( a1b < 0.0 )
      {
        a1c = -v8;
        v8 = a1c;
      }
      if ( v8 < 500.0 )
        *(uint32_t *)&em26->r_no_0_FC = 0x101;
    }
  }
}

//======================================================================
// em26_R1_Atk
// FO: 0x0009F100 | RVA: 0x0009FD00 | VA: 0x0049FD00 | address: VERIFIED
// 1.1.0 FO: 0x0009F1C0 | RVA: 0x0009FDC0 | VA: 0x0049FDC0 | code: same
// called by: nobody found
//======================================================================
void em26_R1_Atk(cEm26 *em26)
{
  uint32_t *pFile;
  uint32_t v3;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;
  float a1a;

  if ( em26->r_no_2_FE )
  {
    if ( em26->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    a1a = Muku(&em26->pos_94, &pPL->pos_94, em26->ang_A0.y, 3.1415927);
    pFile = em26->pFile_380;
    start_seq_frame = 0.0;
    attr = (4 * (em26->flags_408 & 0x10)) | 1;
    if ( a1a >= 0.0 )
      MotionSetCore(
        em26,
        &em26->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xF]),
        (uint16_t *)((char *)pFile + pFile[0x17]),
        0,
        attr,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        em26,
        &em26->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xE]),
        (uint16_t *)((char *)pFile + pFile[0x16]),
        0,
        attr,
        start_seq_frame,
        0);
    em26->field_5AC = 0;
    ++em26->r_no_2_FE;
  }
  if ( em26->Motion_1D8.Seq_frame_B8 >= 8.0 && em26->Motion_1D8.Seq_frame_B8 <= 15.0 )
    em26AtkCk(em26);
  if ( MotionMove(em26, 0) )
    *(uint32_t *)&em26->r_no_0_FC = 1;
LABEL_13:
  v3 = em26->field_590;
  if ( v3 )
  {
    em26->field_590 = v3 - 1;
  }
  else
  {
    em26->field_590 = Rnd() % 0x14 + 0xA;
    EstSet_0(em26, 0xFFFFFFFF, 0, 0, 0x1Eu, 3u, ESP_CORE_FLAG_NONE, 0, em26, 0);
  }
}

//======================================================================
// cEm26::cEm26
// FO: 0x0009F2A0 | RVA: 0x0009FEA0 | VA: 0x0049FEA0 | address: VERIFIED
// 1.1.0 FO: 0x0009F360 | RVA: 0x0009FF60 | VA: 0x0049FF60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm26 *cEm26::cEm26(cEm26 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm26::`vftable';
  return this;
}

//======================================================================
// cEm26::cEm26_dtor_0
// FO: 0x0009F2C0 | RVA: 0x0009FEC0 | VA: 0x0049FEC0 | address: VERIFIED
// 1.1.0 FO: 0x0009F380 | RVA: 0x0009FF80 | VA: 0x0049FF80 | code: same
// GameCube name: cEm26::~cEm26
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm26::cEm26_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm26::cEm26_dtor
// FO: 0x0009F2E0 | RVA: 0x0009FEE0 | VA: 0x0049FEE0 | address: VERIFIED
// 1.1.0 FO: 0x0009F3A0 | RVA: 0x0009FFA0 | VA: 0x0049FFA0 | code: same
// GameCube name: cEm26::~cEm26
// called by: nobody found
// call: __thiscall
//======================================================================
cEm26 *cEm26::cEm26_dtor(cEm26 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm26::cEm26_0
// FO: 0x0009F300 | RVA: 0x0009FF00 | VA: 0x0049FF00 | address: VERIFIED
// 1.1.0 FO: 0x0009F3C0 | RVA: 0x0009FFC0 | VA: 0x0049FFC0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm26 *cEm26::cEm26_0(cEm26 *em26)
{
  if ( !em26 )
    return 0;
  cEm::cEm(em26);
  em26->__vftable = &cEm26::`vftable';
  return em26;
}

//======================================================================
// Em26Init
// FO: 0x0009F330 | RVA: 0x0009FF30 | VA: 0x0049FF30 | address: VERIFIED
// 1.1.0 FO: 0x0009F3F0 | RVA: 0x0009FFF0 | VA: 0x0049FFF0 | code: same
// address taken by: prologEm26
//======================================================================
cEm *Em26Init(cEm26 *em26)
{
  cEm *result;

  if ( em26 )
  {
    result = cEm::cEm(em26);
    em26->__vftable = &cEm26::`vftable';
    em26->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm26
// FO: 0x0009F380 | RVA: 0x0009FF80 | VA: 0x0049FF80 | address: VERIFIED
// 1.1.0 FO: 0x0009F440 | RVA: 0x000A0040 | VA: 0x004A0040 | code: same
// called by: nobody found
//======================================================================
void prologEm26()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em26Init;
}

//======================================================================
// dynInit_flt_8501E0_plusPi_6FC1B0
// FO: 0x006FB610 | RVA: 0x006FC210 | VA: 0x00AFC210 | address: VERIFIED
// 1.1.0 FO: 0x006FC960 | RVA: 0x006FD560 | VA: 0x00AFD560 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501E0_plusPi_6FC1B0()
{
  flt_8501E0 = flt_7F5088 + 3.141592741012573;
}

