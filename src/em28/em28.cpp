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
//======================================================================
void __usercall em28DmCk(cEm28 *a1@<esi>)
{
  uint8_t m_Wep_6; // al
  uint8_t id_100; // [esp-Ch] [ebp-10h]

  if ( a1->hp_324 > 0 )
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        a1->hp_324 = 0;
        EmSetDie(a1);
        a1->flags_408 |= 0x40u;
        goto LABEL_13;
      default:
        break;
    }
  }
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 >= 0x16u && (m_Wep_6 <= 0x17u || m_Wep_6 == 0x2A) )
      goto LABEL_16;
    id_100 = a1->id_100;
    a1->hp_324 = 0;
    SndCall(8u, 0, &a1->pos_94, id_100, 0, a1);
    switch ( a1->m_DmgInfo_328.m_Wep_6 )
    {
      case 0xEu:
        EmDmBloodSet2(a1, 0x20u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        EmDmBloodSet2(a1, 0x20u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        a1->hp_324 = 1;
        goto LABEL_16;
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        EmDmBloodSet2(a1, 0x20u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      default:
        EmDmBloodSet2(a1, 0x20u, 0, 0, ESP_CORE_FLAG_NONE, 0);
        EmDmBloodSet2(a1, 0x20u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
    if ( a1->hp_324 > 0 )
    {
LABEL_16:
      if ( (a1->flags_408 & 0x10) == 0 )
      {
        if ( (Rnd() & 1) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
    }
    else
    {
      EmSetDie(a1);
LABEL_13:
      if ( (a1->flags_408 & 0x10) != 0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x103;
      else
        *(_DWORD *)&a1->r_no_0_FC = 3;
    }
  }
}

//======================================================================
// cEm28::move
// FO: 0x000A22C0 | RVA: 0x000A2EC0 | VA: 0x004A2EC0 | address: VERIFIED
// 1.1.0 FO: 0x000A2380 | RVA: 0x000A2F80 | VA: 0x004A2F80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm28::move(cEm28 *this)
{
  uint32_t v2; // eax
  double v3; // st6
  double v4; // st5
  double v5; // st6
  double v6; // st5
  float v7; // [esp+8h] [ebp-8h]
  float src; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]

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
    v3 = this->pos_old_110.x - this->pos_94.x;
    v4 = this->pos_old_110.z - this->pos_94.z;
    src = v4 * v4 + v3 * v3;
    v7 = SQRTF(src);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->flags_408 & 0x10) != 0 )
      cSatMgr::checkAir(&SatMgr, this, 0);
    else
      cSatMgr::check(&SatMgr, this, 0);
    v5 = this->pos_94.x - this->pos_old_110.x;
    v6 = this->pos_94.z - this->pos_old_110.z;
    v9 = v6 * v6 + v5 * v5;
    if ( v7 * 0.5 <= SQRTF(v9) )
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
void __cdecl em28_R0_Move(cEm28 *a1)
{
  em28_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em28_R0_Damage
// FO: 0x000A2460 | RVA: 0x000A3060 | VA: 0x004A3060 | address: VERIFIED
// 1.1.0 FO: 0x000A2520 | RVA: 0x000A3120 | VA: 0x004A3120 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R0_Damage(cEm28 *a1)
{
  a1->flags_408 |= 8u;
  em28_R0_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em28_R1_Dm_Small
// FO: 0x000A2490 | RVA: 0x000A3090 | VA: 0x004A3090 | address: VERIFIED
// 1.1.0 FO: 0x000A2550 | RVA: 0x000A3150 | VA: 0x004A3150 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R1_Dm_Small(cEm28 *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em28_R0_Die
// FO: 0x000A2510 | RVA: 0x000A3110 | VA: 0x004A3110 | address: VERIFIED
// 1.1.0 FO: 0x000A25D0 | RVA: 0x000A31D0 | VA: 0x004A31D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R0_Die(cEm28 *a1)
{
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  a1->flags_408 |= 8u;
  em28_R0_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em28_R1_Die_Normal
// FO: 0x000A2550 | RVA: 0x000A3150 | VA: 0x004A3150 | address: VERIFIED
// 1.1.0 FO: 0x000A2610 | RVA: 0x000A3210 | VA: 0x004A3210 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R1_Die_Normal(cEm28 *a1)
{
  int v1; // et2
  int v2; // edx
  _DWORD *pFile_380; // eax
  int v4; // edx
  double v5; // st7
  cModelInfo *i; // eax
  u8 r; // cl
  u8 v8; // cl
  float *p_deltaTimeRelated_40C; // ecx
  cParts *PartsPtr; // eax
  float a3; // [esp+0h] [ebp-Ch]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_11;
  }
  cEm::clearStatus(a1, EM_STATUS_ACTIVE);
  v1 = Rnd() % 3;
  v2 = v1 - 1;
  if ( v1 == 1 )
  {
    v5 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    pFile_380 = a1->pFile_380;
    a1->ang_A0.y = v5 + a1->ang_A0.y;
    v4 = pFile_380[0x17];
    a3 = 0.0;
    goto LABEL_9;
  }
  pFile_380 = a1->pFile_380;
  a3 = 0.0;
  if ( v2 != 1 )
  {
    v4 = pFile_380[0x11];
LABEL_9:
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 3u, (MOTION_FLAGS_mb)1u, a3, 0);
    goto LABEL_10;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x1A]),
    0,
    3u,
    (MOTION_FLAGS_mb)1u,
    a3,
    0);
LABEL_10:
  a1->deltaTimeRelated_40C = 14.0;
  a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 14.0;
  a1->atari_2B4.m_flag_1A &= ~0x200u;
  ++a1->r_no_2_FE;
LABEL_11:
  if ( (a1->flags_408 & 0x40) != 0 )
  {
    for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
    {
      r = i->color_8C.r;
      if ( r > 0x20u )
        i->color_8C.r = r - 0x20;
      v8 = i->color_8C.r;
      i->color_8C.g = v8;
      i->color_8C.b = v8;
    }
  }
  p_deltaTimeRelated_40C = &a1->deltaTimeRelated_40C;
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    *p_deltaTimeRelated_40C = *p_deltaTimeRelated_40C - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_deltaTimeRelated_40C, 0) )
    {
      PartsPtr = cModel::getPartsPtr(a1, 0);
      SndCall(8u, 1u, &PartsPtr->world_70, a1->id_100, 0, a1);
    }
  }
  if ( MotionMove(a1, 0) )
  {
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em28_R1_Die_Air
// FO: 0x000A2770 | RVA: 0x000A3370 | VA: 0x004A3370 | address: VERIFIED
// 1.1.0 FO: 0x000A2830 | RVA: 0x000A3430 | VA: 0x004A3430 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R1_Die_Air(cEm28 *a1)
{
  cModelInfo *i; // eax
  u8 r; // cl
  u8 v3; // cl
  double y; // st7
  float x; // ecx
  float z; // eax
  uint8_t id_100; // dl
  cModelInfo *j; // eax
  u8 v9; // cl
  u8 v10; // cl
  float Floor; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (a1->flags_408 & 0x40) != 0 )
      {
        for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
        {
          r = i->color_8C.r;
          if ( r > 0x20u )
            i->color_8C.r = r - 0x20;
          v3 = i->color_8C.r;
          i->color_8C.g = v3;
          i->color_8C.b = v3;
        }
      }
      y = a1->field_570.y;
      a1->flags_408 |= 0x10u;
      a1->field_570.y = y - 15.0;
      PSMTXMultVecSR(a1->mat_C, &a1->field_570, &b);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( a1->field_570.y < 0.0 )
      {
        x = a1->pos_94.x;
        z = a1->pos_94.z;
        b.y = a1->pos_old_110.y;
        b.x = x;
        b.z = z;
        Floor = cSatMgr::getFloor(&SatMgr, &b, 0, 600.0, 100000.0, 0);
        if ( Floor > (double)a1->pos_94.y )
        {
          a1->pos_94.y = Floor;
          a1->field_570.y = 0.0;
          ++a1->r_no_2_FE;
        }
      }
      MotionMove(a1, 0);
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      id_100 = a1->id_100;
      a1->atari_2B4.m_flag_1A &= ~0x200u;
      SndCall(8u, 1u, &a1->pos_94, id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      if ( (a1->flags_408 & 0x40) != 0 )
      {
        for ( j = a1->pModelInfo_15C; j; j = j->pList_14 )
        {
          v9 = j->color_8C.r;
          if ( v9 > 0x20u )
            j->color_8C.r = v9 - 0x20;
          v10 = j->color_8C.r;
          j->color_8C.g = v10;
          j->color_8C.b = v10;
        }
      }
      if ( MotionMove(a1, 0) )
      {
        cEm::setStatus(a1, EM_STATUS_ITEMSET);
        EmSetDropItem(a1);
        ++a1->r_no_2_FE;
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
//======================================================================
int __usercall em28EscapeCk@<eax>(cEm28 *a1@<esi>)
{
  uint32_t flag_3D0; // eax
  BOOL v3; // edx
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  int v9; // edx
  float v10; // [esp+0h] [ebp-4h]

  if ( (a1->flags_408 & 0x10) != 0 )
    return 0;
  if ( a1->field_56C )
    return 0;
  flag_3D0 = a1->flag_3D0;
  if ( (flag_3D0 & 0x40000000) != 0 || (flag_3D0 & 0x20000000) != 0 )
    return 0;
  v3 = 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0 )
  {
    v4 = a1->pos_94.x - pG->SeInfo_4F3C.pos_0.x;
    v5 = v4 * v4;
    v6 = a1->pos_94.y - pG->SeInfo_4F3C.pos_0.y;
    v7 = v5;
    v8 = a1->pos_94.z - pG->SeInfo_4F3C.pos_0.z;
    v10 = v6 * v6 + v7 + v8 * v8;
    v3 = v10 < 225000000.0;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 100000000.0 )
    v3 = 1;
  if ( a1->l_pl_378 >= 4000000.0 && !v3 )
    return 0;
  if ( (Rnd() & 3) != 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  v9 = Rnd() % 0xF;
  a1->field_56C = v9 + 0xF;
  return 1;
}

//======================================================================
// em28_R0_Init
// FO: 0x000A2BE0 | RVA: 0x000A37E0 | VA: 0x004A37E0 | address: VERIFIED
// 1.1.0 FO: 0x000A2CA0 | RVA: 0x000A38A0 | VA: 0x004A38A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R0_Init(cEm28 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  uint32_t flag_3D0; // eax
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 1 )
    v2 = pFile_380[6];
  else
    v2 = pFile_380[5];
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + v2) )
  {
    a1->be_flag_4 &= ~0x10u;
    cEm::setStatus(a1, EM_STATUS_IK_OFF);
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 500.0;
    a5.y = 500.0;
    a5.z = 0.0;
    a1->pXFlip_2AC = (int16_t *)&unk_7F51C0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 3, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_parts1_404 = 0;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 300.0, 200.0, 200.0, 500.0, 3, 0x2000u, 0xAu);
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(a1, 0.0, 0.0, -130.0, 200.0, 100.0, 3, 5u);
    EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB), 0x20u, ESP_DATALOAD_MULTI_OK);
    a1->flags_408 = 0;
    a1->field_56C = 0;
    a1->ctrl11_ptr_580 = GetCtrlCtrl11();
    a1->ctrl12_ptr_57C = GetCtrlCtrl12();
    a1->field_584 = 0;
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    flag_3D0 = a1->flag_3D0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    if ( (flag_3D0 & 0x40000000) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    if ( (flag_3D0 & 0x20000000) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(a1, 0);
    em28_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em28() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em28_R1_Wait
// FO: 0x000A2EB0 | RVA: 0x000A3AB0 | VA: 0x004A3AB0 | address: VERIFIED
// 1.1.0 FO: 0x000A2F70 | RVA: 0x000A3B70 | VA: 0x004A3B70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R1_Wait(cEm28 *a1)
{
  float *p_deltaTimeRelated_40C; // ecx
  float y; // ecx
  float z; // edx
  int v4; // edx
  _DWORD *pFile_380; // eax
  cObj *v6; // edi
  uint32_t v7; // eax
  int v8; // ebx
  float Floor; // [esp+18h] [ebp-14h]
  Vec pos; // [esp+1Ch] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) && (Rnd() & 1) != 0 )
      {
        if ( (Rnd() & 3) != 0 )
        {
          ++a1->r_no_2_FE;
        }
        else if ( (a1->flag_3D0 & 0x80000000) != 0 || (Rnd() & 3) != 0 || (a1->flags_408 & 0x20) != 0 )
        {
          a1->r_no_2_FE = 4;
        }
        else
        {
          a1->r_no_2_FE = 6;
        }
      }
      goto LABEL_34;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_14;
    case 3u:
    case 5u:
      goto LABEL_15;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
LABEL_14:
      ++a1->r_no_2_FE;
LABEL_15:
      if ( !MotionMove(a1, 0) )
        goto LABEL_34;
      if ( (Rnd() & 1) == 0 )
        goto LABEL_33;
      a1->r_no_2_FE = 0;
      goto LABEL_34;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 15.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_19;
    case 7u:
LABEL_19:
      p_deltaTimeRelated_40C = &a1->deltaTimeRelated_40C;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_32;
      *p_deltaTimeRelated_40C = *p_deltaTimeRelated_40C - pG->deltaTime_70;
      if ( !FixedFrame::operator==(p_deltaTimeRelated_40C, 0) )
        goto LABEL_32;
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      pos.x = a1->pos_94.x;
      pos.y = y;
      pos.z = z;
      if ( (Rnd() & 7) != 0 )
      {
        v4 = Rnd() % 3;
        pFile_380 = a1->pFile_380;
        if ( v4 )
        {
          v6 = (cObj *)SetWeapon(
                         (cModelData *)((char *)pFile_380 + pFile_380[7]),
                         (uint32_t)pFile_380 + pFile_380[8],
                         &pos,
                         &a1->ang_A0,
                         1u);
          if ( !v6 )
            goto LABEL_30;
          v7 = SceAtCreateItemAt(&pos, 8u, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
        }
        else
        {
          v6 = (cObj *)SetWeapon(
                         (cModelData *)((char *)pFile_380 + pFile_380[7]),
                         (uint32_t)pFile_380 + pFile_380[9],
                         &pos,
                         &a1->ang_A0,
                         1u);
          if ( !v6 )
            goto LABEL_30;
          v7 = SceAtCreateItemAt(&pos, 9u, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
        }
      }
      else
      {
        v6 = (cObj *)SetWeapon(
                       (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
                       (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA),
                       &pos,
                       &a1->ang_A0,
                       1u);
        if ( !v6 )
          goto LABEL_30;
        v7 = SceAtCreateItemAt(&pos, 0xAu, 0, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
      }
      v8 = v7;
      SceAtSetItemModel(v7, v6);
      cEmWep::setAtNo((cEmWep *)v6, v8);
LABEL_30:
      a1->flags_408 |= 0x20u;
      if ( v6 )
      {
        cEmWep::setYarare((cEmWep *)v6, 100.0, 10.0, 0);
        cEmWep::setEffDamage((cEmWep *)v6, 0x20u, 1u);
        cEmWep::setSeDamage((cEmWep *)v6, 1u, 6u, a1->id_100);
      }
LABEL_32:
      if ( MotionMove(a1, 0) )
LABEL_33:
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
LABEL_34:
      if ( (pG->frameCounter_530C & 3) == (a1->emListIndex_3A0 & 3) )
      {
        Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
        if ( a1->pos_94.y - 250.0 > Floor )
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      em28EscapeCk(a1);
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
void __cdecl em28_R1_Walk(cEm28 *a1)
{
  bool v2; // zf
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // et2
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    v2 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v2 )
      v4 = pFile_380[0xF];
    else
      v4 = pFile_380[0xE];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    a1->field_564 = fRand1_1() * 3.141592741012573;
    v5 = Rnd() % 5;
    a1a = (float)(v5 + 3);
    a1->deltaTimeRelated_40C = a1a;
    if ( v5 + 3 > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1b = Muku2(a1->ang_A0.y, a1->field_564, 0.024543693) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( a1->field_568 > 0x1E )
    a1->deltaTimeRelated_40C = 0.0;
  if ( MotionMove(a1, 0) )
  {
    if ( a1->deltaTimeRelated_40C <= 0.0 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
LABEL_16:
  if ( (pG->frameCounter_530C & 3) == (a1->emListIndex_3A0 & 3) )
  {
    a1c = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1->pos_94.y - 250.0 > a1c )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
  em28EscapeCk(a1);
}

//======================================================================
// em28_R1_Dash
// FO: 0x000A3600 | RVA: 0x000A4200 | VA: 0x004A4200 | address: VERIFIED
// 1.1.0 FO: 0x000A36C0 | RVA: 0x000A42C0 | VA: 0x004A42C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R1_Dash(cEm28 *a1)
{
  int v2; // et2
  int v3; // et2
  cParts *PartsPtr; // eax
  uint8_t v5; // al
  int v6; // et2
  double v7; // st7
  double v8; // st7
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1f; // [esp+1Ch] [ebp+8h]
  float a1g; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_564 = GetXZAngle(&pPL->pos_94, &a1->pos_94);
    a1d = fRand1_1() * 1.570796370506287 + a1->field_564;
    a1->field_564 = a1d;
    a1->field_564 = LIMIT_ANGLE(a1d);
    v2 = Rnd() % 3;
    a1a = (float)(v2 + 3);
    a1->deltaTimeRelated_40C = a1a;
    if ( v2 + 3 > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    v3 = Rnd() % 0x1E;
    a1b = (float)(v3 + 0x1E);
    a1->deltaTimeRelated_410 = a1b;
    if ( v3 + 0x1E > 1 )
      a1->deltaTimeRelated_410 = a1b + 1.0 - pG->deltaTime_70;
    PartsPtr = cModel::getPartsPtr(a1, 0);
    EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x20u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(8u, 2u, &a1->pos_94, a1->id_100, 0, a1);
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = a1->pos_94;
      pG->SeInfo_4F3C.type_C = 0;
    }
    v5 = Rnd();
    ++a1->r_no_2_FE;
    a1->r_no_3_FF = v5 & 1;
  }
  if ( a1->deltaTimeRelated_410 <= 0.0 )
  {
    v6 = Rnd() % 0xF;
    a1c = (float)(v6 + 0xF);
    a1->deltaTimeRelated_410 = a1c;
    if ( v6 + 0xF > 1 )
      a1->deltaTimeRelated_410 = a1c + 1.0 - pG->deltaTime_70;
    a1e = fRand1_1() * 0.7853981852531433 + a1->field_564;
    a1->field_564 = a1e;
    a1->field_564 = LIMIT_ANGLE(a1e);
  }
  else
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
  }
  a1f = Muku2(a1->ang_A0.y, a1->field_564, 0.19634955) + a1->ang_A0.y;
  a1->ang_A0.y = a1f;
  a1->ang_A0.y = LIMIT_ANGLE(a1f);
  if ( a1->field_568 > 3 )
  {
    v7 = a1->field_564;
    if ( a1->r_no_3_FF )
      v8 = v7 + 0.6283185482025146;
    else
      v8 = v7 - 0.6283185482025146;
    a1->field_564 = v8;
    a1->field_564 = LIMIT_ANGLE(a1->field_564);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->deltaTimeRelated_40C <= 0.0 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
LABEL_25:
  if ( (pG->frameCounter_530C & 3) == (a1->emListIndex_3A0 & 3) )
  {
    a1g = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1->pos_94.y - 250.0 > a1g )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
  em28EscapeCk(a1);
}

//======================================================================
// em28_R1_Jump
// FO: 0x000A3A70 | RVA: 0x000A4670 | VA: 0x004A4670 | address: VERIFIED
// 1.1.0 FO: 0x000A3B30 | RVA: 0x000A4730 | VA: 0x004A4730 | code: same
// called by: nobody found
//======================================================================
void __cdecl em28_R1_Jump(cEm28 *a1)
{
  int v1; // edx
  double v2; // st7
  double v3; // st7
  bool v4; // zf
  double v5; // st7
  cParts *PartsPtr; // eax
  float x; // edx
  float z; // ecx
  float v9; // [esp+18h] [ebp-14h]
  float v10; // [esp+18h] [ebp-14h]
  float v11; // [esp+18h] [ebp-14h]
  float v12; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->field_564 = GetXZAngle(&pPL->pos_94, &a1->pos_94);
      v9 = fRand1_1() * 1.570796370506287 + a1->field_564;
      a1->field_564 = v9;
      a1->field_564 = LIMIT_ANGLE(v9);
      v1 = Rnd() & 3;
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, v1 + 4);
      a1->r_no_3_FF = Rnd() & 1;
      SndCall(8u, 2u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (a1->flag_3D0 & 0x60000000) != 0 )
      {
        if ( MotionMove(a1, 0) )
        {
          a1->atari_2B4.m_flag_1A &= 0xFCFFu;
          if ( (a1->flag_3D0 & 0x40000000) != 0 )
            SndCall(6u, 0xBu, &a1->pos_94, a1->id_100, 0, a1);
          if ( (a1->flag_3D0 & 0x20000000) != 0 )
            SndCall(6u, 0, &a1->pos_94, a1->id_100, 0, a1);
          ++a1->r_no_2_FE;
        }
      }
      else
      {
        v10 = Muku2(a1->ang_A0.y, a1->field_564, 0.19634955) + a1->ang_A0.y;
        a1->ang_A0.y = v10;
        a1->ang_A0.y = LIMIT_ANGLE(v10);
        if ( a1->field_568 > 3 )
        {
          v2 = a1->field_564;
          if ( a1->r_no_3_FF )
            v3 = v2 + 0.1963495463132858;
          else
            v3 = v2 - 0.1963495463132858;
          a1->field_564 = v3;
          a1->field_564 = LIMIT_ANGLE(a1->field_564);
        }
        if ( MotionMove(a1, 0) )
          ++a1->r_no_2_FE;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        3u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      v4 = (a1->flag_3D0 & 0x60000000) == 0;
      a1->field_570.x = 0.0;
      if ( v4 )
      {
        a1->field_570.y = fRand0_1() * 100.0 + 150.0;
        v5 = fRand0_1() * 50.0 + 150.0;
      }
      else
      {
        a1->field_570.y = 100.0;
        v5 = 150.0;
      }
      a1->field_570.z = v5;
      PartsPtr = cModel::getPartsPtr(a1, 0);
      EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x20u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
      {
        Flags_STATUS_SetBit(STA_SE_BURST_IDX);
        pG->SeInfo_4F3C.pos_0 = a1->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 3u:
LABEL_23:
      a1->flags_408 |= 0x10u;
      if ( (a1->flag_3D0 & 0x60000000) == 0 )
      {
        v11 = Muku2(a1->ang_A0.y, a1->field_564, 0.19634955) + a1->ang_A0.y;
        a1->ang_A0.y = v11;
        a1->ang_A0.y = LIMIT_ANGLE(v11);
      }
      if ( a1->field_568 > 3 )
      {
        v12 = a1->field_564 + 0.09817477315664291;
        a1->field_564 = v12;
        a1->field_564 = LIMIT_ANGLE(v12);
      }
      a1->field_570.y = a1->field_570.y - 15.0;
      PSMTXMultVecSR(a1->mat_C, &a1->field_570, &b);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( a1->field_570.y >= 0.0
        || (x = a1->pos_94.x,
            z = a1->pos_94.z,
            b.y = a1->pos_old_110.y,
            b.x = x,
            b.z = z,
            Floor = cSatMgr::getFloor(&SatMgr, &b, 0, 600.0, 100000.0, 0),
            Floor <= (double)a1->pos_94.y) )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        a1->field_570.y = 0.0;
        ++a1->r_no_2_FE;
        MotionMove(a1, 0);
      }
      break;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 5u:
LABEL_32:
      if ( MotionMove(a1, 0) )
      {
        if ( (a1->flag_3D0 & 0x60000000) != 0 )
          a1->atari_2B4.m_flag_1A |= 0x300u;
        a1->flag_3D0 &= 0x9FFFFFFF;
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      break;
    default:
      break;
  }
  em28EscapeCk(a1);
}

//======================================================================
// cEm28::cEm28
// FO: 0x000A4100 | RVA: 0x000A4D00 | VA: 0x004A4D00 | address: VERIFIED
// 1.1.0 FO: 0x000A41C0 | RVA: 0x000A4DC0 | VA: 0x004A4DC0 | code: same
// called by: nobody found
//======================================================================
cEm28 *__thiscall cEm28::cEm28(cEm28 *this)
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
//======================================================================
void __thiscall cEm28::cEm28_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm28::cEm28_dtor
// FO: 0x000A4140 | RVA: 0x000A4D40 | VA: 0x004A4D40 | address: VERIFIED
// 1.1.0 FO: 0x000A4200 | RVA: 0x000A4E00 | VA: 0x004A4E00 | code: same
// GameCube name: cEm28::~cEm28
// called by: nobody found
//======================================================================
cEm28 *__thiscall cEm28::cEm28_dtor(cEm28 *this, int a2)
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
//======================================================================
cEm28 *__stdcall cEm28::cEm28_0(cEm28 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm28::`vftable';
  return a1;
}

//======================================================================
// Em28Init
// FO: 0x000A4190 | RVA: 0x000A4D90 | VA: 0x004A4D90 | address: VERIFIED
// 1.1.0 FO: 0x000A4250 | RVA: 0x000A4E50 | VA: 0x004A4E50 | code: same
// address taken by: prologEm28
//======================================================================
cEm *__cdecl Em28Init(cEm28 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm28::`vftable';
    a1->Motion_1D8.Mot_flag_44 |= 0x2200000u;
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
// 7F520C: using guessed type float flt_7F520C;
// 8501E8: using guessed type float flt_8501E8;

