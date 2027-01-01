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
//======================================================================
void __usercall em26DmCk(cEm26 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  bool v2; // bl
  uint8_t m_Wep_6; // al
  int WepDmVal; // edi
  GLOBAL_WK *v5; // edi
  cParts *PartsPtr; // eax
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  int16_t parts_no_26; // ax
  YARARE_INFO *v12; // [esp+0h] [ebp-8h]
  float v13; // [esp+4h] [ebp-4h]

  if ( a1->hp_324 <= 0 )
  {
LABEL_4:
    if ( a1->m_DmgInfo_328.m_Flag_4 )
    {
      m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
      a1->m_DmgInfo_328.m_Flag_4 = 0;
      v12 = m_pDamageYarare_18;
      v2 = m_pDamageYarare_18->len_28 < 36000000.0;
      m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
      if ( m_Wep_6 != 0x14
        && m_Wep_6 != 0x16
        && m_Wep_6 != 0x17
        && m_Wep_6 != 0x2A
        && m_Wep_6 != 0xE
        && m_Wep_6 != 0x19
        && m_Wep_6 != 0x1F
        && m_Wep_6 != 0x20 )
      {
        a1->m_DmgInfo_328.m_Timer_5 = 1;
        if ( m_Wep_6 == 0x10 )
          a1->m_DmgInfo_328.m_Timer_5 = 0x11;
        WepDmVal = 0x64;
        if ( m_Wep_6 < 0x31u )
          WepDmVal = GetWepDmVal(a1, m_Wep_6, v2);
        LifeDownSet(a1, WepDmVal, 0);
        a1->wepDmValSum_594 += WepDmVal;
        switch ( a1->m_DmgInfo_328.m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 9u:
          case 0xAu:
          case 0x11u:
          case 0x14u:
          case 0x15u:
          case 0x26u:
          case 0x28u:
          case 0x2Bu:
            goto LABEL_18;
          case 7u:
          case 8u:
          case 0x21u:
            if ( v2 )
            {
              v5 = pG;
              PartsPtr = cModel::getPartsPtr(a1, 0);
              v7 = v5->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
              v8 = v5->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
              v9 = v7 * v7;
              v10 = v5->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
              v13 = v8 * v8 + v9 + v10 * v10;
              if ( v13 >= 4000000.0 )
LABEL_24:
                EmDmBloodSet2(a1, 0x1Eu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
              else
                EmDmBloodSet2(a1, 0x1Eu, 7u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            else
            {
LABEL_18:
              EmDmBloodSet2(a1, 0x1Eu, 0, 0, ESP_CORE_FLAG_NONE, 0);
            }
LABEL_25:
            SndCall(8u, 0xAu, &a1->pos_94, a1->id_100, 0, a1);
            if ( a1->hp_324 > 0 )
            {
              parts_no_26 = v12->parts_no_26;
              if ( parts_no_26 == 5 || parts_no_26 == 0x18 || !(Rnd() % 5) )
                *(_DWORD *)&a1->r_no_0_FC = 2;
            }
            else
            {
              *(_DWORD *)&a1->r_no_0_FC = 3;
            }
            break;
          case 0xBu:
          case 0xCu:
          case 0x1Bu:
          case 0x1Du:
          case 0x27u:
            EmDmBloodSet2(a1, 0x1Eu, 5u, 0, ESP_CORE_FLAG_NONE, 0);
            goto LABEL_25;
          case 0x10u:
            EmDmBloodSet2(a1, 0x1Eu, 6u, 0, ESP_CORE_FLAG_NONE, 0);
            goto LABEL_25;
          default:
            goto LABEL_24;
        }
      }
    }
  }
  else
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        a1->hp_324 = 0;
        EmSetDie(a1);
        a1->flags_408 |= 0x20u;
        *(_DWORD *)&a1->r_no_0_FC = 3;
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
//======================================================================
void __thiscall cEm26::move(cEm26 *this)
{
  GEOM_HEXAHEDRON *v2; // eax
  float x; // ecx
  float z; // ecx
  GEOM_SPHERE pSphere; // [esp+4h] [ebp-14h] BYREF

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
  v2 = CameraViewFrustumPtr();
  x = this->pos_94.x;
  pSphere.pos.pos.y = this->pos_94.y;
  pSphere.pos.pos.x = x;
  z = this->pos_94.z;
  pSphere.pos.pos.y = flt_7F50BC + pSphere.pos.pos.y;
  pSphere.radius = flt_7F50BC;
  pSphere.pos.pos.z = z;
  if ( collision_sphere_hexahedron(&pSphere, v2) )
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
// 7F50BC: using guessed type float flt_7F50BC;

//======================================================================
// em26_R0_Move
// FO: 0x0009E4B0 | RVA: 0x0009F0B0 | VA: 0x0049F0B0 | address: VERIFIED
// 1.1.0 FO: 0x0009E570 | RVA: 0x0009F170 | VA: 0x0049F170 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R0_Move(cEm26 *a1)
{
  em26_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em26_R0_Damage
// FO: 0x0009E4E0 | RVA: 0x0009F0E0 | VA: 0x0049F0E0 | address: VERIFIED
// 1.1.0 FO: 0x0009E5A0 | RVA: 0x0009F1A0 | VA: 0x0049F1A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R0_Damage(cEm26 *a1)
{
  a1->flags_408 |= 8u;
  em26_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em26_R1_Dm_Small
// FO: 0x0009E510 | RVA: 0x0009F110 | VA: 0x0049F110 | address: VERIFIED
// 1.1.0 FO: 0x0009E5D0 | RVA: 0x0009F1D0 | VA: 0x0049F1D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R1_Dm_Small(cEm26 *a1)
{
  YARARE_INFO *m_pDamageYarare_18; // edi
  int16_t parts_no_26; // cx
  int v3; // eax
  int v4; // eax
  bool v5; // zf
  _DWORD *pFile_380; // eax
  MOTION_INFO *p_Motion_1D8; // edx
  int v8; // ecx
  MOTION_FLAGS_mb v9; // [esp-4h] [ebp-14h]
  float start_seq_frame; // [esp+0h] [ebp-10h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
    SndStop(a1->SndHandleId_598, 0);
    a1->SndHandleId_598 = SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
    parts_no_26 = m_pDamageYarare_18->parts_no_26;
    v3 = parts_no_26 == 5;
    if ( parts_no_26 == 0x18 )
      v3 = 2;
    v4 = v3 - 1;
    if ( v4 )
    {
      start_seq_frame = 0.0;
      v9 = (4 * (a1->flags_408 & 0x10)) | 1;
      v5 = v4 == 1;
      pFile_380 = a1->pFile_380;
      p_Motion_1D8 = &a1->Motion_1D8;
      if ( v5 )
        v8 = pFile_380[0xC];
      else
        v8 = pFile_380[0xA];
    }
    else
    {
      start_seq_frame = 0.0;
      v9 = (4 * (a1->flags_408 & 0x10)) | 1;
      v5 = (Rnd() & 1) == 0;
      pFile_380 = a1->pFile_380;
      p_Motion_1D8 = &a1->Motion_1D8;
      if ( v5 )
        v8 = pFile_380[0x10];
      else
        v8 = pFile_380[0xB];
    }
    MotionSetCore(a1, p_Motion_1D8, (uint16_t *)((char *)pFile_380 + v8), 0, 0, v9, start_seq_frame, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em26_R0_Die
// FO: 0x0009E660 | RVA: 0x0009F260 | VA: 0x0049F260 | address: VERIFIED
// 1.1.0 FO: 0x0009E720 | RVA: 0x0009F320 | VA: 0x0049F320 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R0_Die(cEm26 *a1)
{
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  a1->flags_408 |= 8u;
  em26_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em26_R1_Die_Normal
// FO: 0x0009E6A0 | RVA: 0x0009F2A0 | VA: 0x0049F2A0 | address: VERIFIED
// 1.1.0 FO: 0x0009E760 | RVA: 0x0009F360 | VA: 0x0049F360 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R1_Die_Normal(cEm26 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // edx
  cModelInfo *i; // eax
  u8 r; // cl
  u8 v5; // cl
  cParts *PartsPtr; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    EmSetDie(a1);
    switch ( a1->emListIndex_3A0 % 5 )
    {
      case 1:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x12];
        break;
      case 2:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x13];
        break;
      case 3:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x14];
        break;
      case 4:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x15];
        break;
      default:
        pFile_380 = a1->pFile_380;
        v2 = pFile_380[0x11];
        break;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xD]),
      (uint16_t *)((char *)pFile_380 + v2),
      0,
      (MOTION_FLAGS_mb)((4 * (a1->flags_408 & 0x10)) | 1),
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    SndStop(a1->SndHandleId_598, 0);
    a1->SndHandleId_598 = SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Eu, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( (a1->flags_408 & 0x20) != 0 )
  {
    for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
    {
      r = i->color_8C.r;
      if ( r > 0x20u )
        i->color_8C.r = r - 0x20;
      v5 = i->color_8C.r;
      i->color_8C.g = v5;
      i->color_8C.b = v5;
    }
  }
  if ( MotionMove(a1, 0) )
  {
    PartsPtr = cModel::getPartsPtr(a1, 2);
    EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, &a1->ang_A0, 0x1Eu, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em26BreathSe
// FO: 0x0009E8D0 | RVA: 0x0009F4D0 | VA: 0x0049F4D0 | address: VERIFIED
// 1.1.0 FO: 0x0009E990 | RVA: 0x0009F590 | VA: 0x0049F590 | code: same
// called by: em26_R1_Wait
//======================================================================
uint32_t __usercall em26BreathSe@<eax>(cEm26 *a1@<esi>)
{
  uint32_t v1; // eax
  uint32_t result; // eax

  v1 = a1->field_59C;
  if ( v1 )
  {
    result = v1 - 1;
    a1->field_59C = result;
  }
  else
  {
    a1->field_59C = Rnd() % 0x3C + 0x1E;
    SndStop(a1->SndHandleId_598, 0);
    result = SndCall(8u, 6u, &a1->pos_94, a1->id_100, 0, a1);
    a1->SndHandleId_598 = result;
  }
  return result;
}

//======================================================================
// em26AtkCk
// FO: 0x0009E950 | RVA: 0x0009F550 | VA: 0x0049F550 | address: VERIFIED
// 1.1.0 FO: 0x0009EA10 | RVA: 0x0009F610 | VA: 0x0049F610 | code: same
// called by: em26_R1_Atk
//======================================================================
int __usercall em26AtkCk@<eax>(cEm26 *a1@<edi>)
{
  cParts *PartsPtr; // eax
  Vec *p_world_old_7C; // esi
  int v4; // eax
  cParts *v5; // eax

  if ( a1->field_5AC )
    return 0;
  PartsPtr = cModel::getPartsPtr(a1, 4);
  p_world_old_7C = &PartsPtr->world_old_7C;
  v4 = EmAtkHitCk(&stru_7F5074, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  if ( !v4 )
    return 0;
  if ( (v4 & 1) != 0 )
  {
    EmPlBloodSet2(a1, p_world_old_7C, 1u, 0x1Eu, 8u);
    a1->field_5AC = 1;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  v5 = cModel::getPartsPtr(pPL, 0);
  SndCall(1u, 0xFu, &v5->world_70, 0, 0, pPL);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em26_R0_Init
// FO: 0x0009EA30 | RVA: 0x0009F630 | VA: 0x0049F630 | address: VERIFIED
// 1.1.0 FO: 0x0009EAF0 | RVA: 0x0009F6F0 | VA: 0x0049F6F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R0_Init(cEm26 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  _DWORD *v3; // eax
  float start_seq_frame; // [esp+20h] [ebp-2Ch]
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 1 )
    v2 = pFile_380[6];
  else
    v2 = pFile_380[5];
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + v2) )
  {
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    a1->pXFlip_2AC = (int16_t *)&unk_7F5034;
    if ( (Rnd() & 1) != 0 )
      a1->flags_408 |= 0x10u;
    else
      a1->flags_408 &= ~0x10u;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 2000.0;
    a5.y = 2000.0;
    a5.z = 2000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 3, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->target_parts0_394 = 5;
    a1->target_parts1_404 = 5;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 750.0, 650.0, 350.0, 1250.0, 1250.0, 750.0, 0, 2u, 0);
    cEm::setStatus(a1, EM_STATUS_IK_OFF);
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->atari_2B4.m_flag_1A = a1->atari_2B4.m_flag_1A & 0xFEF7 | 8;
    YarareInit(a1, 0.0, -150.0, -150.0, 500.0, 1200.0, 2, 5u);
    YarareAdd(a1, a1->yarareInfo_418, 0.0, -50.0, -100.0, 300.0, 350.0, 5, 5u);
    YarareAdd(a1, &a1->yarareInfo_418[1], 0.0, 0.0, -200.0, 100.0, 200.0, 0x18, 5u);
    EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7), 0x1Eu, ESP_DATALOAD_MULTI_OK);
    a1->flags_408 = 0;
    a1->SndHandleId_598 = 0;
    a1->field_59C = Rnd() % 0x3C + 0x1E;
    a1->field_590 = Rnd() % 0x14 + 0xA;
    a1->ctrl11_ptr_5A4 = GetCtrlCtrl11();
    a1->ctrl12_ptr_5A0 = GetCtrlCtrl12();
    a1->field_5A8 = 0;
    a1->field_564 = a1->pos_94;
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    v3 = a1->pFile_380;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    start_seq_frame = 0.0;
    if ( (a1->flags_408 & 0x10) != 0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v3 + v3[8]),
        0,
        0,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v3 + v3[8]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    MotionMove(a1, 0);
    em26_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em26() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em26_R1_Wait
// FO: 0x0009EE40 | RVA: 0x0009FA40 | VA: 0x0049FA40 | address: VERIFIED
// 1.1.0 FO: 0x0009EF00 | RVA: 0x0009FB00 | VA: 0x0049FB00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R1_Wait(cEm26 *a1)
{
  uint16_t *v2; // ecx
  uint16_t *v3; // ecx
  uint32_t v4; // eax
  cParts *PartsPtr; // eax
  double v6; // st6
  double v7; // st5
  double v8; // st7
  float start_seq_frame; // [esp+0h] [ebp-Ch]
  float start_seq_framea; // [esp+0h] [ebp-Ch]
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      start_seq_frame = 0.0;
      v2 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
      if ( (a1->flags_408 & 0x10) != 0 )
        MotionSetCore(a1, &a1->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)0x45u, start_seq_frame, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      if ( !MotionMove(a1, 0) || (Rnd() & 3) != 0 )
        em26BreathSe(a1);
      else
        ++a1->r_no_2_FE;
      break;
    case 2u:
      start_seq_framea = 0.0;
      v3 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9));
      if ( (a1->flags_408 & 0x10) != 0 )
        MotionSetCore(a1, &a1->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)0x41u, start_seq_framea, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_framea, 0);
      SndStop(a1->SndHandleId_598, 0);
      a1->SndHandleId_598 = SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 3u:
LABEL_14:
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  PosToPos(&a1->pos_94, &a1->field_564, &a1->pos_94, 0.0099999998);
  v4 = a1->field_590;
  if ( v4 )
  {
    a1->field_590 = v4 - 1;
  }
  else
  {
    a1->field_590 = Rnd() % 0x1E + 0x5A;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Eu, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
  if ( a1->hp_324 < a1->hp_max_326 / 2 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 4);
    v6 = PartsPtr->world_70.x - pPL->pos_94.x;
    v7 = PartsPtr->world_70.z - pPL->pos_94.z;
    a1a = v7 * v7 + v6 * v6;
    if ( a1a < 1000000.0 )
    {
      a1b = a1->pos_94.y - pPL->pos_94.y;
      v8 = a1b;
      if ( a1b < 0.0 )
      {
        a1c = -v8;
        v8 = a1c;
      }
      if ( v8 < 500.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
  }
}

//======================================================================
// em26_R1_Atk
// FO: 0x0009F100 | RVA: 0x0009FD00 | VA: 0x0049FD00 | address: VERIFIED
// 1.1.0 FO: 0x0009F1C0 | RVA: 0x0009FDC0 | VA: 0x0049FDC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em26_R1_Atk(cEm26 *a1)
{
  _DWORD *pFile_380; // eax
  uint32_t v3; // eax
  MOTION_FLAGS_mb v4; // [esp-4h] [ebp-14h]
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    pFile_380 = a1->pFile_380;
    a3 = 0.0;
    v4 = (4 * (a1->flags_408 & 0x10)) | 1;
    if ( a1a >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x17]),
        0,
        v4,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x16]),
        0,
        v4,
        a3,
        0);
    a1->field_5AC = 0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 >= 8.0 && a1->Motion_1D8.Seq_frame_B8 <= 15.0 )
    em26AtkCk(a1);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
LABEL_13:
  v3 = a1->field_590;
  if ( v3 )
  {
    a1->field_590 = v3 - 1;
  }
  else
  {
    a1->field_590 = Rnd() % 0x14 + 0xA;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Eu, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
}

//======================================================================
// cEm26::cEm26
// FO: 0x0009F2A0 | RVA: 0x0009FEA0 | VA: 0x0049FEA0 | address: VERIFIED
// 1.1.0 FO: 0x0009F360 | RVA: 0x0009FF60 | VA: 0x0049FF60 | code: same
// called by: nobody found
//======================================================================
cEm26 *__thiscall cEm26::cEm26(cEm26 *this)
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
//======================================================================
void __thiscall cEm26::cEm26_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm26::cEm26_dtor
// FO: 0x0009F2E0 | RVA: 0x0009FEE0 | VA: 0x0049FEE0 | address: VERIFIED
// 1.1.0 FO: 0x0009F3A0 | RVA: 0x0009FFA0 | VA: 0x0049FFA0 | code: same
// GameCube name: cEm26::~cEm26
// called by: nobody found
//======================================================================
cEm26 *__thiscall cEm26::cEm26_dtor(cEm26 *this, int a2)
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
//======================================================================
cEm26 *__stdcall cEm26::cEm26_0(cEm26 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm26::`vftable';
  return a1;
}

//======================================================================
// Em26Init
// FO: 0x0009F330 | RVA: 0x0009FF30 | VA: 0x0049FF30 | address: VERIFIED
// 1.1.0 FO: 0x0009F3F0 | RVA: 0x0009FFF0 | VA: 0x0049FFF0 | code: same
// address taken by: prologEm26
//======================================================================
cEm *__cdecl Em26Init(cEm26 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm26::`vftable';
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
// 7F5088: using guessed type float flt_7F5088;
// 8501E0: using guessed type float flt_8501E0;

