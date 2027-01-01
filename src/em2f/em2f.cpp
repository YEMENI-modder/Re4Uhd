// em2f/em2f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 39 | FO 0x000E6720 .. 0x006FB730

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em2f_R0_move_tbl[4])(cEm2f *a1) = { &em2f_R0_Init, &em2f_R0_Move, &em2f_R0_Damage, &em2f_R0_Die }; // EXE VA 0x00BF5420 (1.1.0: 0x00BF6420) LIKELY
void (__cdecl *em2f_R1_move_tbl[11])(cEm2f *a1) = // EXE VA 0x00BF5430 (1.1.0: 0x00BF6430) LIKELY
{
  &em2f_R1_Wait,
  &em2f_R1_Walk,
  &em2f_R1_SwimWait,
  &em2f_R1_Swim,
  &em2f_R1_SwimTurn90,
  &em2f_R1_SwimTurn180,
  &em2f_R1_SwimTurn180Atk,
  &em2f_R1_RisingDragon,
  &em2f_R1_Packman,
  &em2f_R1_HideMode,
  &em2f_R1_Critical
};
void (__cdecl *em2f_R1_dm_tbl[1])(cEm2f *a1) = { &em2f_R1_Dm_Normal }; // EXE VA 0x00BF545C (1.1.0: 0x00BF645C) LIKELY
void (__cdecl *em2f_R1_die_tbl[1])(cEm2f *a1) = { &em2f_R1_Die_Normal }; // EXE VA 0x00BF5460 (1.1.0: 0x00BF6460) LIKELY
float dword_7F6464[13] = // EXE VA 0x00BF5464 (1.1.0: 0x00BF6464) VERIFIED
{
  -25230.0,
  -2000.0,
  98080.0,
  11390.0,
  -2000.0,
  113600.0,
  49290.0,
  -2000.0,
  18650.0,
  95900.0,
  -2000.0,
  18650.0,
  0.0
}; // weak
_UNKNOWN unk_7F6498; // weak | EXE VA 0x00BF5498 (1.1.0: 0x00BF6498) VERIFIED
float flt_7F653C = 1.5707964; // weak | EXE VA 0x00BF553C (1.1.0: 0x00BF653C) VERIFIED
CAMERA g_em2fCriCam = // EXE VA 0x00BF5598 (1.1.0: 0x00BF6598) LIKELY
{
  { { -1.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  { { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  0.0,
  {
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 }
  },
  { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  0.0
};
Vec stru_7F66C4 = { -46800.0, -734.0, 22157.0 }; // idb | EXE VA 0x00BF56C4 (1.1.0: 0x00BF66C4) VERIFIED
char byte_85020C; // weak | EXE VA 0x00C4C98C (1.1.0: 0x00C5020C) VERIFIED
float flt_850210; // weak | EXE VA 0x00C4C990 (1.1.0: 0x00C50210) VERIFIED

//======================================================================
// em2fDmCk
// FO: 0x000E6720 | RVA: 0x000E7320 | VA: 0x004E7320 | address: VERIFIED
// 1.1.0 FO: 0x000E67E0 | RVA: 0x000E73E0 | VA: 0x004E73E0 | code: same
// called by: cEm2f::move
//======================================================================
void __usercall em2fDmCk(cEm2f *a1@<esi>)
{
  int v1; // ecx

  a1->flags_408 &= ~0x40u;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    a1->flags_408 |= 0x40u;
    switch ( a1->m_DmgInfo_328.m_Wep_6 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0x10u:
      case 0x11u:
      case 0x14u:
      case 0x1Bu:
      case 0x1Du:
      case 0x26u:
      case 0x27u:
      case 0x28u:
      case 0x2Bu:
        v1 = 1;
        break;
      case 7u:
      case 8u:
      case 0x21u:
        v1 = 1;
        if ( a1->l_pl_378 > 36000000.0 )
          v1 = 3;
        break;
      case 0x15u:
        v1 = 0x64;
        break;
      default:
        v1 = 0x3E8;
        break;
    }
    LifeDownSet2(a1, v1, 0, 0);
    if ( a1->hp_324 <= 0 )
    {
      EmSetDie(a1);
      EmSetDieCnt(a1);
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    }
  }
}

//======================================================================
// em2f_R0_Move
// FO: 0x000E6840 | RVA: 0x000E7440 | VA: 0x004E7440 | address: VERIFIED
// 1.1.0 FO: 0x000E6900 | RVA: 0x000E7500 | VA: 0x004E7500 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R0_Move(cEm2f *a1)
{
  int r_no_1_FD; // eax
  char data_high; // al

  r_no_1_FD = a1->r_no_1_FD;
  a1->flag_3D0 &= 0xFFFFFE03;
  em2f_R1_move_tbl[r_no_1_FD](a1);
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 1) != 0 )
    a1->flag_3D0 |= 4u;
  if ( data_high < 0 )
    a1->flag_3D0 |= 8u;
  if ( (data_high & 8) != 0 )
    a1->flag_3D0 |= 0x10u;
}

//======================================================================
// em2f_R1_Wait
// FO: 0x000E68B0 | RVA: 0x000E74B0 | VA: 0x004E74B0 | address: VERIFIED
// 1.1.0 FO: 0x000E6970 | RVA: 0x000E7570 | VA: 0x004E7570 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Wait(cEm2f *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)0x405u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// em2f_R1_Walk
// FO: 0x000E6920 | RVA: 0x000E7520 | VA: 0x004E7520 | address: VERIFIED
// 1.1.0 FO: 0x000E69E0 | RVA: 0x000E75E0 | VA: 0x004E75E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Walk(cEm2f *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)0x405u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  a1a = Muku(&a1->pos_94, &a1->field_934, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1a;
  a1->ang_A0.y = LIMIT_ANGLE(a1a);
  MotionMove(a1, 0);
  if ( a1->l_pl_378 < 1000000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em2f_R1_SwimWait
// FO: 0x000E6A20 | RVA: 0x000E7620 | VA: 0x004E7620 | address: VERIFIED
// 1.1.0 FO: 0x000E6AE0 | RVA: 0x000E76E0 | VA: 0x004E76E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_SwimWait(cEm2f *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(a1, 0);
    a1->be_flag_4 &= ~2u;
    ++a1->r_no_2_FE;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
  {
    a1->be_flag_4 |= 2u;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em2fCriCamMove
// FO: 0x000E6AC0 | RVA: 0x000E76C0 | VA: 0x004E76C0 | address: VERIFIED
// 1.1.0 FO: 0x000E6B80 | RVA: 0x000E7780 | VA: 0x004E7780 | code: same
// called by: em2f_R1_Critical
//======================================================================
void __thiscall em2fCriCamMove(cEm2f *this)
{
  GLOBAL_WK *v1; // esi
  float src; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

  v1 = pG;
  PosToPos(&pG->Camera_74.CamPoint_A4.Campos_0, &this->field_954, &g_em2fCriCam.CamPoint_A4.Campos_0, 0.1);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &this->field_960, &g_em2fCriCam.CamPoint_A4.Target_C, 0.1);
  b.x = fRand1_1() * 50.0;
  b.y = fRand1_1() * 50.0;
  b.z = fRand1_1() * 50.0;
  PSVECAdd(&g_em2fCriCam.CamPoint_A4.Campos_0, &b, &g_em2fCriCam.CamPoint_A4.Campos_0);
  PSVECAdd(&g_em2fCriCam.CamPoint_A4.Target_C, &b, &g_em2fCriCam.CamPoint_A4.Target_C);
  g_em2fCriCam.CamPoint_A4.Fovy_1C = v1->Camera_74.CamPoint_A4.Fovy_1C;
  g_em2fCriCam.Up_C4.x = 0.0;
  g_em2fCriCam.Up_C4.y = 1.0;
  g_em2fCriCam.Up_C4.z = 0.0;
  src = (g_em2fCriCam.CamPoint_A4.Campos_0.y - g_em2fCriCam.CamPoint_A4.Target_C.y)
      * (g_em2fCriCam.CamPoint_A4.Campos_0.y - g_em2fCriCam.CamPoint_A4.Target_C.y)
      + (g_em2fCriCam.CamPoint_A4.Campos_0.x - g_em2fCriCam.CamPoint_A4.Target_C.x)
      * (g_em2fCriCam.CamPoint_A4.Campos_0.x - g_em2fCriCam.CamPoint_A4.Target_C.x)
      + (g_em2fCriCam.CamPoint_A4.Campos_0.z - g_em2fCriCam.CamPoint_A4.Target_C.z)
      * (g_em2fCriCam.CamPoint_A4.Campos_0.z - g_em2fCriCam.CamPoint_A4.Target_C.z);
  g_em2fCriCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&g_em2fCriCam);
  CamCtrl.m_pExtraCamera_250 = &g_em2fCriCam;
}

//======================================================================
// em2f_R0_Damage
// FO: 0x000E6C60 | RVA: 0x000E7860 | VA: 0x004E7860 | address: VERIFIED
// 1.1.0 FO: 0x000E6D20 | RVA: 0x000E7920 | VA: 0x004E7920 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R0_Damage(cEm2f *a1)
{
  a1->flags_408 |= 8u;
  em2f_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2f_R1_Dm_Normal
// FO: 0x000E6C90 | RVA: 0x000E7890 | VA: 0x004E7890 | address: VERIFIED
// 1.1.0 FO: 0x000E6D50 | RVA: 0x000E7950 | VA: 0x004E7950 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Dm_Normal(cEm2f *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
      0,
      3u,
      (MOTION_FLAGS_mb)0x401u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em2f_R0_Die
// FO: 0x000E6D20 | RVA: 0x000E7920 | VA: 0x004E7920 | address: VERIFIED
// 1.1.0 FO: 0x000E6DE0 | RVA: 0x000E79E0 | VA: 0x004E79E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R0_Die(cEm2f *a1)
{
  a1->flags_408 |= 8u;
  em2f_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2fRouteCk
// FO: 0x000E6D50 | RVA: 0x000E7950 | VA: 0x004E7950 | address: VERIFIED
// 1.1.0 FO: 0x000E6E10 | RVA: 0x000E7A10 | VA: 0x004E7A10 | code: same
// called by: cEm2f::move
//======================================================================
void __usercall em2fRouteCk(cEm2f *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double v5; // st7
  cPlayer *v6; // edx
  uint32_t flags_408; // ecx
  float v8; // eax
  float v9; // edx
  double v10; // st7
  float v11; // eax
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_91C, 0, 0) )
      a1->flags_408 |= 1u;
    v12 = Muku(&a1->pos_94, &a1->field_91C, a1->ang_A0.y, 3.1415927);
    a1->field_900 = v12;
    v1 = v12;
    if ( v12 < 0.0 )
      v1 = -v1;
    v13 = v1;
    a1->field_904 = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->field_900 = 0.0;
      a1->field_904 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->field_91C.x;
    y = a1->field_91C.y;
    a1->field_910 = a1->field_900;
    z = a1->field_91C.z;
    v5 = a1->field_904;
    a1->field_934.x = x;
    a1->field_914 = v5;
    a1->field_934.y = y;
    a1->field_934.z = z;
    a1->field_918 = a1->l_pl_378;
    v6 = pPL;
    a1->flags_408 &= ~4u;
    flags_408 = a1->flags_408;
    a1->player_ptr_940 = v6;
    if ( (flags_408 & 2) != 0 && ((flags_408 & 1) == 0 || a1->l_sub_37C < (double)a1->l_pl_378) )
    {
      v8 = a1->field_928.x;
      v9 = a1->field_928.y;
      a1->field_910 = a1->field_908;
      v10 = a1->field_90C;
      a1->field_934.x = v8;
      v11 = a1->field_928.z;
      a1->field_914 = v10;
      a1->field_934.y = v9;
      a1->field_934.z = v11;
      a1->field_918 = a1->l_sub_37C;
      a1->player_ptr_940 = pSUB;
      a1->flags_408 = flags_408 | 4;
    }
  }
}

//======================================================================
// em2fWaterEffSet
// FO: 0x000E6F40 | RVA: 0x000E7B40 | VA: 0x004E7B40 | address: VERIFIED
// 1.1.0 FO: 0x000E7000 | RVA: 0x000E7C00 | VA: 0x004E7C00 | code: same
// called by: em2f_R1_HideMode, em2f_R1_Packman, em2f_R1_RisingDragon, em2f_R1_Swim, em2f_R1_SwimTurn180, em2f_R1_SwimTurn180Atk, em2f_R1_SwimTurn90
//======================================================================
void __usercall em2fWaterEffSet(cEm2f *a1@<esi>)
{
  cParts *PartsPtr; // edi
  cParts *v2; // edi
  cParts *v3; // edi
  cParts *v4; // edi
  cParts *v5; // edi
  float pow; // [esp+8h] [ebp-4h]
  float v7; // [esp+8h] [ebp-4h]
  float v8; // [esp+8h] [ebp-4h]
  float v9; // [esp+8h] [ebp-4h]
  float v10; // [esp+8h] [ebp-4h]

  if ( a1->pos_94.y + 2000.0 <= a1->field_994 )
  {
    if ( a1->deltaTimeRelated_99C > 0.0 )
    {
      a1->deltaTimeRelated_99C = a1->deltaTimeRelated_99C - pG->deltaTime_70;
      if ( FixedFrame::operator==(&a1->deltaTimeRelated_99C, 0) )
      {
        a1->deltaTimeRelated_99C = 2.0;
        a1->deltaTimeRelated_99C = 1.0 - pG->deltaTime_70 + 2.0;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 2u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      }
    }
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(a1, 0);
    pow = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&PartsPtr->world_70, pow);
    v2 = cModel::getPartsPtr(a1, 4);
    v7 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&v2->world_70, v7);
    v3 = cModel::getPartsPtr(a1, 7);
    v8 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&v3->world_70, v8);
    v4 = cModel::getPartsPtr(a1, 0x18);
    v9 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&v4->world_70, v9);
    v5 = cModel::getPartsPtr(a1, 0x1B);
    v10 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&v5->world_70, v10);
    if ( a1->deltaTimeRelated_9A0 > 0.0 )
    {
      a1->deltaTimeRelated_9A0 = a1->deltaTimeRelated_9A0 - pG->deltaTime_70;
      if ( FixedFrame::operator==(&a1->deltaTimeRelated_9A0, 0) )
      {
        a1->deltaTimeRelated_9A0 = 9.0;
        a1->deltaTimeRelated_9A0 = 1.0 - pG->deltaTime_70 + 9.0;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 3u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      }
    }
    if ( a1->deltaTimeRelated_9A4 > 0.0 )
    {
      a1->deltaTimeRelated_9A4 = a1->deltaTimeRelated_9A4 - pG->deltaTime_70;
      if ( FixedFrame::operator==(&a1->deltaTimeRelated_9A4, 0) )
      {
        a1->deltaTimeRelated_9A4 = 3.0;
        a1->deltaTimeRelated_9A4 = 1.0 - pG->deltaTime_70 + 3.0;
        if ( (a1->flags_408 & 0x100) != 0 )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x14u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
        else
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 6u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      }
    }
  }
}

//======================================================================
// em2fSetNextRoute
// FO: 0x000E7280 | RVA: 0x000E7E80 | VA: 0x004E7E80 | address: VERIFIED
// 1.1.0 FO: 0x000E7340 | RVA: 0x000E7F40 | VA: 0x004E7F40 | code: same
// called by: em2f_R0_Init, em2f_R1_Swim
//======================================================================
uint8_t __usercall em2fSetNextRoute@<al>(cEm2f *a1@<esi>)
{
  int v1; // eax
  float v2; // edx
  float *v3; // eax
  EMINFO_DATA *v5; // edx
  uint32_t Num_0; // edi
  uint32_t v7; // ecx
  uint32_t v8; // eax
  EMINFO_WK *Data_8; // edx
  EMINFO_DATA *pEmi_4F30; // eax
  uint32_t v11; // ecx
  float v12; // edx
  int v13; // ecx

  if ( pG->pEmi_4F30 && (v5 = pG->pEmi_4F30, Num_0 = v5->Num_0, v7 = 0xFFFFFFFF, v8 = 0, v5->Num_0) )
  {
    Data_8 = v5->Data_8;
    do
    {
      if ( Data_8->WorkType_0 == 2 )
      {
        if ( v8 > a1->field_9B0 )
        {
          a1->field_9B0 = v8;
          a1->field_944 = Data_8->Pos_4;
          return Data_8->Work0_1;
        }
        if ( v7 > v8 )
          v7 = v8;
      }
      ++v8;
      ++Data_8;
    }
    while ( v8 < Num_0 );
    if ( v7 == 0xFFFFFFFF )
      goto LABEL_2;
    a1->field_9B0 = v7;
    pEmi_4F30 = pG->pEmi_4F30;
    v11 = v7 << 6;
    v12 = *(float *)((char *)&pEmi_4F30->Data_8[0].Pos_4.x + v11);
    v13 = (int)pEmi_4F30->Data_8 + v11;
    a1->field_944.x = v12;
    a1->field_944.y = *(float *)(v13 + 8);
    a1->field_944.z = *(float *)(v13 + 0xC);
    return *(_BYTE *)(v13 + 1);
  }
  else
  {
LABEL_2:
    v1 = 3 * (Rnd() & 3);
    v2 = dword_7F6464[v1];
    v3 = &dword_7F6464[v1];
    a1->field_944.x = v2;
    a1->field_944.y = v3[1];
    a1->field_944.z = v3[2];
    return Rnd() % 3;
  }
}
// 7F6464: using guessed type float dword_7F6464[13];

//======================================================================
// em2fSetPosHideMode
// FO: 0x000E7420 | RVA: 0x000E8020 | VA: 0x004E8020 | address: VERIFIED
// 1.1.0 FO: 0x000E74E0 | RVA: 0x000E80E0 | VA: 0x004E80E0 | code: same
// called by: em2f_R1_HideMode
//======================================================================
void __usercall em2fSetPosHideMode(cEm2f *a1@<esi>)
{
  double v1; // st7
  float v2; // [esp+8h] [ebp-44h]
  float rad; // [esp+8h] [ebp-44h]
  float v4; // [esp+8h] [ebp-44h]
  float v5; // [esp+8h] [ebp-44h]
  Vec src; // [esp+Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+18h] [ebp-34h] BYREF

  if ( (Rnd() & 1) != 0 )
    v1 = 2.45;
  else
    v1 = -0.79000002;
  v2 = v1;
  rad = fRand1_1() * 0.04908738657832146 + v2;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &pPL->pos_94);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 100000.0;
  PSMTXMultVec(m, &src, &a1->pos_94);
  a1->pos_94.y = a1->field_994 - 37894.83984375 - 4882.0;
  v4 = GetXZAngle(&a1->pos_94, &pPL->pos_94) + 3.141592741012573;
  a1->ang_A0.y = v4;
  v5 = LIMIT_ANGLE(v4);
  a1->ang_A0.y = v5;
  PSMTXRotRad(m, 0x79, v5);
  TransMatrix(m, &a1->pos_94);
  src.x = -10000.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(m, &src, &a1->pos_94);
  EffectEspDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1);
}

//======================================================================
// em2fSetPosDie
// FO: 0x000E75D0 | RVA: 0x000E81D0 | VA: 0x004E81D0 | address: VERIFIED
// 1.1.0 FO: 0x000E7690 | RVA: 0x000E8290 | VA: 0x004E8290 | code: same
// called by: em2f_R1_Die_Normal
//======================================================================
cEm2f *__usercall em2fSetPosDie@<eax>(cEm2f *result@<eax>)
{
  result->pos_94.x = 40120.0;
  result->pos_94.y = result->field_994;
  result->pos_94.z = 38050.0;
  result->ang_A0.x = 0.0;
  result->ang_A0.y = -0.2951;
  result->ang_A0.z = 0.0;
  return result;
}

//======================================================================
// em2fRisingDragonCk
// FO: 0x000E7620 | RVA: 0x000E8220 | VA: 0x004E8220 | address: VERIFIED
// 1.1.0 FO: 0x000E76E0 | RVA: 0x000E82E0 | VA: 0x004E82E0 | code: same
// called by: em2f_R1_HideMode, em2f_R1_Packman, em2f_R1_RisingDragon, em2f_R1_Swim, em2f_R1_SwimTurn180, em2f_R1_SwimTurn180Atk, em2f_R1_SwimTurn90
//======================================================================
int __usercall em2fRisingDragonCk@<eax>(cEm2f *a1@<esi>)
{
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
    return 0;
  if ( a1->field_9D8 )
  {
    if ( (Rnd() & 3) != 0 )
      a1->field_9D8 = 0;
    a1->r_no_3_FF = 0;
    a1->r_no_2_FE = 0;
    *(_WORD *)&a1->r_no_0_FC = 0x701;
    return 1;
  }
  else
  {
    if ( (Rnd() & 3) != 0 )
      a1->field_9D8 = 1;
    a1->r_no_3_FF = 0;
    a1->r_no_2_FE = 0;
    *(_WORD *)&a1->r_no_0_FC = 0x801;
    return 1;
  }
}

//======================================================================
// em2fChangeRoute
// FO: 0x000E76C0 | RVA: 0x000E82C0 | VA: 0x004E82C0 | address: VERIFIED
// 1.1.0 FO: 0x000E7780 | RVA: 0x000E8380 | VA: 0x004E8380 | code: same
// called by: em2f_R1_HideMode, em2f_R1_Packman, em2f_R1_RisingDragon, em2f_R1_Swim
//======================================================================
char __cdecl em2fChangeRoute(cEm2f *a1)
{
  GLOBAL_WK *v1; // edx
  int v3; // eax
  float v4; // edx
  float *v5; // eax
  EMINFO_DATA *v6; // eax
  EMINFO_DATA *pEmi_4F30; // eax
  signed int v8; // edi
  bool v9; // zf
  int v10; // eax
  double v11; // st7
  signed int v12; // esi
  EMINFO_WK *v13; // ecx
  bool v14; // sf
  EMINFO_WK *v15; // eax
  double v16; // st7
  int v17; // ecx
  unsigned int v19; // [esp+18h] [ebp-10h]
  uint32_t v20; // [esp+1Ch] [ebp-Ch]
  float v21; // [esp+20h] [ebp-8h]
  float v22; // [esp+24h] [ebp-4h]
  Vec *v23; // [esp+30h] [ebp+8h]
  float src_dir; // [esp+30h] [ebp+8h]
  float v25; // [esp+30h] [ebp+8h]
  float v26; // [esp+30h] [ebp+8h]

  v1 = pG;
  if ( !pG->pEmi_4F30
    || (v21 = 3.1415927,
        v20 = 0xFFFFFFFF,
        v19 = 0xFFFFFFFF,
        pEmi_4F30 = pG->pEmi_4F30,
        v8 = 0,
        (int)pEmi_4F30->Num_0 <= 0) )
  {
LABEL_2:
    v3 = 3 * (Rnd() & 3);
    v4 = dword_7F6464[v3];
    v5 = &dword_7F6464[v3];
    a1->field_944.x = v4;
    a1->field_944.y = v5[1];
    v6 = (EMINFO_DATA *)*((_DWORD *)v5 + 2);
    LODWORD(a1->field_944.z) = v6;
    return (char)v6;
  }
  do
  {
    v9 = pEmi_4F30->Data_8[v8].WorkType_0 == 2;
    v10 = (int)&pEmi_4F30->Data_8[v8];
    if ( !v9 )
      goto LABEL_23;
    v23 = (Vec *)(v10 + 4);
    v22 = Muku(&a1->pos_94, (Vec *)(v10 + 4), a1->ang_A0.y, 3.1415927);
    v11 = v22;
    if ( v22 < 0.0 )
    {
      v22 = -v11;
      v11 = v22;
    }
    if ( v21 < v11 )
      goto LABEL_22;
    v1 = pG;
    if ( v8 )
      v12 = v8 - 1;
    else
      v12 = pG->pEmi_4F30->Num_0 - 1;
    v13 = 0;
    v14 = v12 < 0;
    if ( v12 > 0 )
    {
      v15 = &pG->pEmi_4F30->Data_8[v12];
      do
      {
        v13 = v15;
        if ( v15->WorkType_0 == 2 )
          break;
        --v12;
        v15 += 0xFFFFFFFF;
      }
      while ( v12 > 0 );
      v14 = v12 < 0;
    }
    if ( !v14 && v13 )
    {
      src_dir = GetXZAngle(&v13->Pos_4, v23);
      v25 = Muku2(src_dir, a1->ang_A0.y, 3.1415927);
      v16 = v25;
      if ( v25 < 0.0 )
      {
        v26 = -v16;
        v16 = v26;
      }
      if ( v16 <= 0.7853981852531433 )
      {
        v20 = v8;
        v21 = v22;
        v19 = v12;
      }
LABEL_22:
      v1 = pG;
    }
LABEL_23:
    pEmi_4F30 = v1->pEmi_4F30;
    ++v8;
  }
  while ( v8 < (signed int)pEmi_4F30->Num_0 );
  if ( v20 == 0xFFFFFFFF )
    goto LABEL_2;
  a1->field_9B0 = v20;
  v6 = pG->pEmi_4F30;
  v17 = (int)&v6->Data_8[v20];
  a1->field_944 = v6->Data_8[v20].Pos_4;
  LOBYTE(v6) = v6->Data_8[v19].Work0_1;
  a1->field_9D4 = (unsigned __int8)v6;
  a1->field_9D5 = *(_BYTE *)(v17 + 1);
  return (char)v6;
}
// 7F6464: using guessed type float dword_7F6464[13];

//======================================================================
// em2fTentacleMove_0
// FO: 0x000E79A0 | RVA: 0x000E85A0 | VA: 0x004E85A0 | address: VERIFIED
// 1.1.0 FO: 0x000E7A60 | RVA: 0x000E8660 | VA: 0x004E8660 | code: same
// GameCube name: em2fTentacleMove
// called by: cEm2f::move
//======================================================================
void __thiscall em2fTentacleMove_0(cEm2f *this)
{
  int v2; // eax
  double v3; // st7
  unsigned int v4; // ecx
  cObj16 **p_cobj16_ptrs_970; // ebx
  uint32_t v6; // edi
  double v7; // st7
  _DWORD *pFile_380; // eax
  cObj16 *v9; // eax
  bool v10; // zf
  double v11; // st7
  Vec *p_pos_94; // esi
  cObj16 **v13; // edi
  int v14; // ebx
  cEm2f *v15; // [esp-4h] [ebp-3Ch]
  int v16; // [esp+Ch] [ebp-2Ch]
  int v17; // [esp+10h] [ebp-28h]
  unsigned int v18; // [esp+14h] [ebp-24h]
  uint32_t frame; // [esp+18h] [ebp-20h]
  Vec pPos; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+28h] [ebp-10h] BYREF

  v2 = (*(_WORD *)((_BYTE *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x31)) & 0x3FFF) / 6;
  v17 = v2;
  if ( (this->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 && SLOBYTE(this->flags_408) < 0 )
  {
    v3 = 0.0;
    v4 = 0xFFFFFFFF;
    frame = 0;
    v18 = 0xFFFFFFFF;
    p_cobj16_ptrs_970 = &this->cobj16_ptrs_970;
    v16 = 6;
    do
    {
      if ( !*p_cobj16_ptrs_970 )
      {
        switch ( v4 )
        {
          case 0u:
            v6 = 0x1E;
            break;
          case 1u:
            v6 = 0x1F;
            break;
          case 2u:
            v6 = 0x20;
            break;
          case 3u:
            v6 = 0x21;
            break;
          case 4u:
            v6 = 0x22;
            break;
          default:
            v6 = 0x1D;
            break;
        }
        pPos.x = v3;
        pPos.y = v3;
        pPos.z = v3;
        pAng.x = 1.5707964;
        pAng.y = v3;
        v7 = fRand1_1();
        pFile_380 = this->pFile_380;
        pAng.z = v7 * 3.141592741012573;
        v9 = SetObj16(
               (cModelData *)((char *)pFile_380 + pFile_380[0x2F]),
               (_DWORD *)((char *)pFile_380 + pFile_380[0x30]),
               this,
               this,
               v6,
               0xAu,
               &pPos,
               &pAng);
        *p_cobj16_ptrs_970 = v9;
        if ( v9 )
          MotSetObj16(
            v9,
            (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x31)),
            (MOTION_FLAGS_mb)4u,
            frame);
        v2 = v17;
        v3 = 0.0;
      }
      frame += v2;
      v4 = v18 + 1;
      ++p_cobj16_ptrs_970;
      v10 = v16-- == 1;
      ++v18;
    }
    while ( !v10 );
    if ( v3 >= this->deltaTimeRelated_9CC )
    {
      v15 = this;
      this->deltaTimeRelated_9CC = 45.0;
      p_pos_94 = &this->pos_94;
      p_pos_94[0xC4].z = 1.0 - pG->deltaTime_70 + 45.0;
      SndCall(8u, 0x12u, p_pos_94, LOBYTE(p_pos_94[9].x), 0, v15);
      return;
    }
    v11 = this->deltaTimeRelated_9CC - pG->deltaTime_70;
  }
  else
  {
    v13 = &this->cobj16_ptrs_970;
    v14 = 6;
    do
    {
      if ( *v13 )
      {
        cObj16::clearLostWait(*v13);
        *v13 = 0;
      }
      ++v13;
      --v14;
    }
    while ( v14 );
    v11 = 0.0;
  }
  this->deltaTimeRelated_9CC = v11;
}

//======================================================================
// em2f_R0_Init
// FO: 0x000E7C30 | RVA: 0x000E8830 | VA: 0x004E8830 | address: VERIFIED
// 1.1.0 FO: 0x000E7CF0 | RVA: 0x000E88F0 | VA: 0x004E88F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R0_Init(cEm2f *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  _DWORD *v4; // eax
  GLOBAL_WK *v5; // eax
  uint8_t Route; // al
  _DWORD *v7; // eax
  int r_no_1_FD; // eax
  char data_high; // al
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 1 )
  {
    v2 = pFile_380[7];
    v3 = pFile_380[6];
  }
  else
  {
    v2 = pFile_380[5];
    v3 = pFile_380[4];
  }
  if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v3), (uint32_t)pFile_380 + v2) )
  {
    cLog::err_nullsubver(0, 0, "em2b() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
    return;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 50000.0;
  a5.y = 50000.0;
  a5.z = 50000.0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 700.0, 3500.0, 3500.0, 2000.0, 1, 2u, 0);
  YarareInit(a1, 0.0, -200.0, 0.0, 1200.0, 1000.0, 9, 5u);
  YarareAdd(a1, a1->yarareInfo_414, 0.0, -200.0, 0.0, 1200.0, 1400.0, 2, 5u);
  YarareAdd(a1, &a1->yarareInfo_414[1], 0.0, -100.0, 0.0, 1400.0, 1400.0, 4, 5u);
  YarareAdd(a1, &a1->yarareInfo_414[2], 0.0, -200.0, 0.0, 1200.0, 700.0, 6, 5u);
  YarareAdd(a1, &a1->yarareInfo_414[3], 0.0, 0.0, 0.0, 700.0, 1400.0, 0x19, 5u);
  YarareAdd(a1, &a1->yarareInfo_414[4], 0.0, 0.0, 0.0, 900.0, 1000.0, 0x1B, 5u);
  YarareAdd(a1, &a1->yarareInfo_414[5], 0.0, 0.0, 0.0, 700.0, 600.0, 0x1C, 5u);
  YarareAdd(a1, &a1->yarareInfo_414[6], 0.0, 0.0, -600.0, 500.0, 600.0, 0x1D, 5u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->hp_324 = 0x3E8;
  v4 = a1->pFile_380;
  a1->target_offset0_388.z = 0.0;
  a1->target_offset1_3F8.x = 0.0;
  a1->pXFlip_2AC = (int16_t *)&unk_7F6498;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_parts0_394 = 0;
  a1->target_offset1_3F8.z = 0.0;
  a1->target_parts1_404 = 0;
  EspDataLoad((uint32_t)v4 + v4[8], 0x27u, ESP_DATALOAD_MULTI_OK);
  a1->flags_408 = 0;
  a1->field_988 = a1->pos_94.y;
  a1->deltaTimeRelated_99C = 30.0;
  v5 = pG;
  a1->deltaTimeRelated_99C = 1.0 - pG->deltaTime_70 + 30.0;
  a1->deltaTimeRelated_9A0 = 3.0;
  a1->deltaTimeRelated_9A0 = 1.0 - v5->deltaTime_70 + 3.0;
  a1->deltaTimeRelated_9A4 = 3.0;
  a1->deltaTimeRelated_9A4 = 1.0 - v5->deltaTime_70 + 3.0;
  a1->field_9D1 = 0;
  a1->field_9D3 = 0;
  a1->field_98C = 0.0;
  a1->field_9B4 = Rnd() % 3 + 1;
  a1->deltaTimeRelated_9B8 = 0.0;
  a1->deltaTimeRelated_9BC = 0.0;
  a1->deltaTimeRelated_9C0 = 0.0;
  a1->SndHandleId_9C4 = 0;
  a1->SndHandleId_9C8 = 0;
  a1->ptr_950 = 0;
  a1->field_9D8 = Rnd() & 1;
  a1->cobj16_ptrs_970 = 0;
  a1->field_974 = 0;
  a1->field_978 = 0;
  a1->field_97C = 0;
  a1->field_980 = 0;
  a1->field_984 = 0;
  a1->ctrl12_ptr_96C = GetCtrlCtrl12();
  a1->espCoreKind_9D0 = EspPullCoreKind();
  a1->field_994 = a1->pos_94.y;
  a1->field_9B0 = 0xFFFFFFFF;
  Route = em2fSetNextRoute(a1);
  a1->field_9D5 = Route;
  a1->field_9D4 = Route;
  if ( a1->set_395 == 1 )
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    a1->scale_AC.x = 2.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
    a1->scale_AC.y = 2.0;
    a1->scale_AC.z = 2.0;
    goto LABEL_11;
  }
  if ( a1->set_395 == 2 )
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    a1->scale_AC.x = 2.0;
    a1->scale_AC.y = 2.0;
    a1->scale_AC.z = 2.0;
    cEm::setStatus(a1, EM_STATUS_IK_OFF);
    a1->atari_2B4.m_flag_1A = a1->atari_2B4.m_flag_1A & 0xFCFB | 4;
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
LABEL_11:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)0x401u,
      0.0,
      0);
    goto LABEL_12;
  }
  cEm::setStatus(a1, EM_STATUS_ACTIVE);
  v7 = a1->pFile_380;
  *(_DWORD *)&a1->r_no_0_FC = 1;
  MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v7 + v7[0xA]), 0, 0, (MOTION_FLAGS_mb)0x401u, 0.0, 0);
LABEL_12:
  MotionMove(a1, 0);
  r_no_1_FD = a1->r_no_1_FD;
  a1->flag_3D0 &= 0xFFFFFE03;
  em2f_R1_move_tbl[r_no_1_FD](a1);
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 1) != 0 )
    a1->flag_3D0 |= 4u;
  if ( data_high < 0 )
    a1->flag_3D0 |= 8u;
  if ( (data_high & 8) != 0 )
    a1->flag_3D0 |= 0x10u;
}

//======================================================================
// em2f_R1_Swim
// FO: 0x000E8330 | RVA: 0x000E8F30 | VA: 0x004E8F30 | address: VERIFIED
// 1.1.0 FO: 0x000E83F0 | RVA: 0x000E8FF0 | VA: 0x004E8FF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Swim(cEm2f *a1)
{
  MOTION_FLAGS_mb v2; // ax
  uint8_t v3; // al
  double v4; // st6
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  double v7; // st6
  double v8; // st5
  uint8_t Route; // al
  bool v10; // zf
  double v11; // st6
  double v12; // st5
  double v13; // st7
  uint32_t flags_408; // eax
  float v15; // [esp+14h] [ebp-4h]
  float a1a; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1e; // [esp+20h] [ebp+8h]

  v2 = (2 * (a1->flags_408 & 0x20)) | 0x405;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        0x1Eu,
        v2,
        0.0,
        0);
      v3 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_9AC, v3 % 0x5A + 0x5A);
      a1->field_824 = 0.0;
      a1->field_828 = 10.0;
      a1->field_828 = 1.0 - pG->deltaTime_70 + 10.0;
      a1->field_82C = 0.0;
      v4 = a1->field_994;
      if ( (a1->flags_408 & 0x10) != 0 )
        v4 = v4 - 5000.0;
      a1->field_998 = v4 - a1->pos_94.y;
      a1->deltaTimeRelated_40C = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      a1a = Muku(&a1->pos_94, &a1->field_944, a1->ang_A0.y, 0.015707964) + a1->ang_A0.y;
      a1->ang_A0.y = a1a;
      a1->ang_A0.y = LIMIT_ANGLE(a1a);
      MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
        a1->flags_408 |= 0x20u;
      else
        a1->flags_408 &= ~0x20u;
      a1b = a1->field_998 * 0.05000000074505806;
      a1->pos_94.y = a1b + a1->pos_94.y;
      a1->field_998 = a1->field_998 - a1b;
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
        0x1Eu,
        v2,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0xCu, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      a1->deltaTimeRelated_40C = 80.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 80.0;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
    case 5u:
      goto LABEL_10;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
        0x1Eu,
        v2,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 4u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      a1->deltaTimeRelated_40C = 80.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 80.0;
      ++a1->r_no_2_FE;
LABEL_10:
      a1c = Muku(&a1->pos_94, &a1->field_944, a1->ang_A0.y, 0.015707964) + a1->ang_A0.y;
      a1->ang_A0.y = a1c;
      a1->ang_A0.y = LIMIT_ANGLE(a1c);
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  em2fWaterEffSet(a1);
  if ( !em2fRisingDragonCk(a1) )
  {
    if ( a1->deltaTimeRelated_40C > 0.0 )
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    PartsPtr = cModel::getPartsPtr(a1, 8);
    p_world_70 = &PartsPtr->world_70;
    v7 = PartsPtr->world_70.x - a1->field_944.x;
    v8 = PartsPtr->world_70.z - a1->field_944.z;
    v15 = v8 * v8 + v7 * v7;
    if ( v15 < 100000000.0
      && (a1->field_9D4 = a1->field_9D5,
          Route = em2fSetNextRoute(a1),
          v10 = a1->field_9D4 == 2,
          a1->field_9D5 = Route,
          v11 = a1->pos_94.x - a1->field_944.x,
          v12 = a1->pos_94.z - a1->field_944.z,
          v15 = v12 * v12 + v11 * v11,
          v10)
      && a1->deltaTimeRelated_40C <= 0.0 )
    {
      if ( a1->field_9B4 )
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
    else if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      a1d = Muku(p_world_70, &a1->field_944, a1->ang_A0.y, 3.1415927);
      v13 = a1d;
      if ( a1d < 0.0 )
      {
        a1e = -v13;
        v13 = a1e;
      }
      if ( v13 <= 1.0471976 || v15 >= 1600000000.0 )
      {
        if ( v13 <= 2.35619455575943 )
        {
          if ( v13 <= 1.0471976 )
          {
            flags_408 = a1->flags_408;
            if ( (flags_408 & 0x10) != 0 )
            {
              if ( !a1->field_9D4 )
              {
                a1->flags_408 = flags_408 & 0xFFFFFFEF;
                a1->r_no_2_FE = 4;
              }
            }
            else if ( a1->field_9D4 == 1 )
            {
              a1->flags_408 = flags_408 | 0x10;
              a1->r_no_2_FE = 2;
            }
          }
          else
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x401;
          }
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x501;
        }
      }
      else
      {
        em2fChangeRoute(a1);
      }
    }
  }
}

//======================================================================
// em2f_R1_SwimTurn90
// FO: 0x000E89B0 | RVA: 0x000E95B0 | VA: 0x004E95B0 | address: VERIFIED
// 1.1.0 FO: 0x000E8A70 | RVA: 0x000E9670 | VA: 0x004E9670 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_SwimTurn90(cEm2f *a1)
{
  MOTION_FLAGS_mb v2; // di
  double v3; // st7
  _DWORD *pFile_380; // eax
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  v2 = (2 * (a1->flags_408 & 0x20)) | 0x405;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    v3 = Muku(&a1->pos_94, &a1->field_944, a1->ang_A0.y, 3.1415927);
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v3 >= 0.0 )
    {
      if ( (a1->flags_408 & 0x20) != 0 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x20]),
          0x1Eu,
          v2,
          a3,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x21]),
          0x1Eu,
          v2,
          a3,
          0);
      if ( (a1->flags_408 & 0x10) == 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0xDu, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
    }
    else
    {
      if ( (a1->flags_408 & 0x20) != 0 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x21]),
          0x1Eu,
          v2,
          a3,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x20]),
          0x1Eu,
          v2,
          a3,
          0);
      if ( (a1->flags_408 & 0x10) == 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 1u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
    }
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    a1a = Muku(&a1->pos_94, &a1->field_944, a1->ang_A0.y, 0.015707964) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
LABEL_20:
  em2fWaterEffSet(a1);
  em2fRisingDragonCk(a1);
}

//======================================================================
// em2f_R1_SwimTurn180
// FO: 0x000E8BF0 | RVA: 0x000E97F0 | VA: 0x004E97F0 | address: VERIFIED
// 1.1.0 FO: 0x000E8CB0 | RVA: 0x000E98B0 | VA: 0x004E98B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_SwimTurn180(cEm2f *a1)
{
  uint32_t v1; // eax
  _DWORD *pFile_380; // ecx
  uint8_t espCoreKind_9D0; // cl
  uint8_t v4; // dl
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    v1 = (2 * (a1->flags_408 & 0x20)) | 0x405;
    if ( (a1->flags_408 & 0x10) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1A]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2B]),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        start_seq_frame,
        0);
      espCoreKind_9D0 = a1->espCoreKind_9D0;
      a1->flags_408 &= ~0x10u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x12u, ESP_CORE_FLAG_NONE, espCoreKind_9D0, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x19]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        start_seq_frame,
        0);
      v4 = a1->espCoreKind_9D0;
      a1->flags_408 |= 0x10u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x11u, ESP_CORE_FLAG_NONE, v4, a1, 0);
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
LABEL_10:
  em2fWaterEffSet(a1);
  em2fRisingDragonCk(a1);
}

//======================================================================
// em2f_R1_SwimTurn180Atk
// FO: 0x000E8D20 | RVA: 0x000E9920 | VA: 0x004E9920 | address: VERIFIED
// 1.1.0 FO: 0x000E8DE0 | RVA: 0x000E99E0 | VA: 0x004E99E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_SwimTurn180Atk(cEm2f *a1)
{
  uint32_t flags_408; // ecx
  MOTION_FLAGS_mb v2; // di
  uint32_t v3; // eax
  bool v4; // zf
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  flags_408 = a1->flags_408;
  v2 = (2 * (flags_408 & 0x20)) | 0x405;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_17;
  }
  else
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
    {
      v3 = a1->field_9B4;
      if ( v3 )
        a1->field_9B4 = v3 - 1;
    }
    if ( (flags_408 & 0x10) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        0x1Eu,
        v2,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x10u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
    }
    else if ( (Rnd() & 3) != 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0x1Eu,
        v2,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0xEu, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
    }
    else
    {
      start_seq_frame = 0.0;
      v4 = (Rnd() & 1) == 0;
      pFile_380 = a1->pFile_380;
      if ( v4 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x14]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x25]),
          0x1Eu,
          v2,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 8u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x13]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x24]),
          0x1Eu,
          v2,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 9u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      }
    }
    a1->flags_408 &= ~0x10u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->flags_408 &= ~0x10u;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
LABEL_17:
  em2fWaterEffSet(a1);
  em2fRisingDragonCk(a1);
}

//======================================================================
// em2f_R1_HideMode
// FO: 0x000E8F40 | RVA: 0x000E9B40 | VA: 0x004E9B40 | address: VERIFIED
// 1.1.0 FO: 0x000E9000 | RVA: 0x000E9C00 | VA: 0x004E9C00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_HideMode(cEm2f *a1)
{
  uint32_t v1; // edi
  uint8_t v2; // al
  uint8_t espCoreKind_9D0; // cl
  uint8_t v4; // cl

  v1 = (2 * (a1->flags_408 & 0x20)) | 0x405;
  if ( (a1->flags_408 & 0x40) != 0 )
    a1->field_9D6 = 1;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        0.0,
        0);
      a1->flags_408 &= ~0x20u;
      a1->field_9B4 = Rnd() % 3 + 1;
      a1->deltaTimeRelated_40C = 120.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 120.0;
      SndRoomStrStop(5);
      SndEventStrStop(5u);
      a1->flags_408 |= 0x200u;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        a1->flag_3D0 |= 0x28u;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( !MotionMove(a1, 0) )
        break;
      a1->be_flag_4 &= ~2u;
      goto LABEL_10;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->flags_408 |= 0x10u;
      v2 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, v2 % 0x5A + 0x5A);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3u:
LABEL_12:
      a1->flag_3D0 |= 0x128u;
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
LABEL_10:
        ++a1->r_no_2_FE;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 4u:
      em2fSetPosHideMode(a1);
      a1->field_9D6 = 0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x32)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34)),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        0.0,
        0);
      a1->be_flag_4 |= 2u;
      SndRoomStrStart(1u, 3u, 1);
      espCoreKind_9D0 = a1->espCoreKind_9D0;
      a1->flags_408 &= ~0x200u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x15u, ESP_CORE_FLAG_NONE, espCoreKind_9D0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 5u:
LABEL_15:
      a1->flag_3D0 |= 0x12Cu;
      a1->flags_408 |= 0x480u;
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0x1Au, &a1->pos_94, a1->id_100, 0, a1);
      SndCall(8u, 0x1Cu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 &= ~0x10u;
      ++a1->r_no_2_FE;
      goto LABEL_18;
    case 7u:
LABEL_18:
      a1->flag_3D0 |= 0x12Cu;
      a1->flags_408 |= 0x580u;
      MotionMove(a1, 0);
      if ( a1->l_pl_378 < 900000000.0 )
        a1->r_no_2_FE = 2 * (a1->field_9D6 != 0) + 8;
      break;
    case 8u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
        0xAu,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      v4 = a1->espCoreKind_9D0;
      a1->flags_408 &= ~0x10u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0xFu, ESP_CORE_FLAG_NONE, v4, a1, 0);
      a1->deltaTimeRelated_410 = 90.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_21;
    case 9u:
LABEL_21:
      a1->flag_3D0 |= 0x12Cu;
      if ( a1->deltaTimeRelated_410 > 0.0 )
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        a1->flag_3D0 |= 0x100u;
      }
      a1->flags_408 |= 0x480u;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        SndCall(8u, 0x1Bu, &a1->pos_94, a1->id_100, 0, a1);
      goto LABEL_28;
    case 0xAu:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x16u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      a1->deltaTimeRelated_410 = 90.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_26;
    case 0xBu:
LABEL_26:
      a1->flag_3D0 |= 0x28u;
      if ( a1->deltaTimeRelated_410 > 0.0 )
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        a1->flag_3D0 |= 0x100u;
      }
LABEL_28:
      if ( MotionMove(a1, 0) )
      {
        em2fChangeRoute(a1);
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      break;
    default:
      break;
  }
  if ( !em2fRisingDragonCk(a1) )
    em2fWaterEffSet(a1);
}

//======================================================================
// em2f_R1_Critical
// FO: 0x000E95C0 | RVA: 0x000EA1C0 | VA: 0x004EA1C0 | address: VERIFIED
// 1.1.0 FO: 0x000E9680 | RVA: 0x000EA280 | VA: 0x004EA280 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Critical(cEm2f *a1)
{
  double v1; // st6
  double v2; // st5
  GLOBAL_WK *v3; // eax
  float *p_deltaTimeRelated_410; // ecx
  float v5; // [esp+14h] [ebp-44h]
  Vec b; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->ang_A0.y = -1.5700001;
      PSMTXRotRad(m, 0x79, -1.5700001);
      b.x = -58.0;
      b.y = -48095.0;
      b.z = -35742.0;
      PSMTXMultVecSR(m, &b, &b);
      PSVECAdd(&stru_7F66C4, &b, &a1->pos_94);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        0,
        0,
        (MOTION_FLAGS_mb)0x405u,
        0.0,
        0);
      MotionMove(a1, 0);
      a1->be_flag_4 &= ~2u;
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v1 = stru_7F66C4.x - pPL->pos_94.x;
      v2 = stru_7F66C4.z - pPL->pos_94.z;
      v5 = v2 * v2 + v1 * v1;
      if ( v5 > 6250000.0 || pPL->pos_94.y < -800.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) == 0 )
        return;
      if ( a1->deltaTimeRelated_40C <= 0.55000001 )
        goto LABEL_21;
      QuakeExec(0, 0, 0x1E, 3.0, 2u);
      FixedFrame::operator=(&a1->deltaTimeRelated_40C, (int)(a1->deltaTimeRelated_40C - 1.0));
      break;
    case 2u:
      a1->ang_A0.y = -1.5700001;
      PSMTXRotRad(m, 0x79, -1.5700001);
      b.x = -58.0;
      b.y = -24500.0;
      b.z = -20000.0;
      PSMTXMultVecSR(m, &b, &b);
      PSVECAdd(&stru_7F66C4, &b, &a1->pos_94);
      a1->be_flag_4 |= 2u;
      KeyStop(0xF12000EFCF1000uLL);
      a1->field_954.x = -51287.0;
      a1->field_954.y = 3580.0;
      a1->field_954.z = 23010.0;
      a1->field_960.x = -46241.0;
      a1->field_960.y = 28.0;
      a1->field_960.z = 22609.0;
      a1->deltaTimeRelated_40C = 3.0;
      v3 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 3.0;
      a1->deltaTimeRelated_410 = 15.0;
      a1->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 15.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0x13u, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        p_deltaTimeRelated_410 = &a1->deltaTimeRelated_410;
        if ( a1->deltaTimeRelated_410 > 0.0 )
        {
          *p_deltaTimeRelated_410 = *p_deltaTimeRelated_410 - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated_410, 0) )
          {
            a1->field_954.x = -57285.0;
            a1->field_954.y = 38.0;
            a1->field_954.z = 22167.0;
            a1->field_960.x = -45583.0;
            a1->field_960.y = 221.0;
            a1->field_960.z = 22613.0;
          }
        }
        em2fCriCamMove(a1);
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        pPL->be_flag_4 &= ~2u;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        DiedemoExec(2, 0);
        pG->playerHpCur_4FB4 = 0;
      }
      if ( MotionMove(a1, 0) )
      {
        a1->be_flag_4 &= ~2u;
        a1->hp_324 = 0;
LABEL_21:
        ++a1->r_no_2_FE;
      }
      else if ( !byte_85020C )
      {
        AchievementUnlock(2);
        byte_85020C = 1;
      }
      break;
    default:
      return;
  }
}
// 85020C: using guessed type char byte_85020C;

//======================================================================
// em2f_R1_Die_Normal
// FO: 0x000E9B30 | RVA: 0x000EA730 | VA: 0x004EA730 | address: VERIFIED
// 1.1.0 FO: 0x000E9BF0 | RVA: 0x000EA7F0 | VA: 0x004EA7F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Die_Normal(cEm2f *a1)
{
  cPlayer *v2; // eax
  float *p_deltaTimeRelated_40C; // ecx
  float a1a; // [esp+18h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      em2fSetPosDie(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
        0,
        0,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      v2 = pPL;
      pPL->r_no_0_FC = 0;
      *(_WORD *)&v2->r_no_1_FD = 0xC0F;
      v2->r_no_3_FF = 0;
      if ( a1->ptr_950 )
      {
        a1->ptr_950->r_no_0_FC = 1;
        a1->ptr_950->r_no_1_FD = 1;
        a1->ptr_950->r_no_2_FE = 0;
        a1->ptr_950->r_no_3_FF = 0;
      }
      a1->deltaTimeRelated_40C = 112.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 112.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( MotionMove(a1, 0) )
      {
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        ++a1->r_no_2_FE;
      }
      else
      {
        p_deltaTimeRelated_40C = &a1->deltaTimeRelated_40C;
        if ( a1->deltaTimeRelated_40C > 0.0 )
        {
          *p_deltaTimeRelated_40C = *p_deltaTimeRelated_40C - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated_40C, 0) )
            cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        }
      }
      return;
    case 2u:
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1a = a1->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        a1->invisible_factor_154 = a1a;
        if ( a1a < 0.0 )
        {
          a1->be_flag_4 &= ~2u;
          a1->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2fSetPosBetweenBoat
// FO: 0x000E9D80 | RVA: 0x000EA980 | VA: 0x004EA980 | address: VERIFIED
// 1.1.0 FO: 0x000E9E40 | RVA: 0x000EAA40 | VA: 0x004EAA40 | code: same
// called by: em2f_R1_Packman, em2f_R1_RisingDragon
//======================================================================
void __thiscall em2fSetPosBetweenBoat(cEm2f *this)
{
  uint32_t v2; // eax
  uint8_t *p_id_100; // edi
  double y; // st6
  Vec src; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  v2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    p_id_100 = &EmMgr.m_Array_4->id_100;
    while ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) != 1 || *p_id_100 != 0xF )
    {
      ++v2;
      p_id_100 += EmMgr.m_blockSize_C;
      if ( v2 >= EmMgr.m_nArray_8 )
        return;
    }
    this->ang_A0.x = 0.0;
    y = pPL->ang_A0.y;
    this->be_flag_4 |= 2u;
    this->ang_A0.y = y;
    this->ang_A0.z = 0.0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    PSMTXRotRad(m, 0x79, this->ang_A0.y);
    PosToPos((Vec *)p_id_100 + 0xFFFFFFF7, &pPL->pos_94, &src, 0.5);
    src.y = this->field_994;
    TransMatrix(m, &src);
    src.x = -5000.0;
    src.y = -5000.0;
    src.z = -40000.0;
    PSMTXMultVec(m, &src, &this->pos_94);
  }
}

//======================================================================
// em2fSetPosRisingD
// FO: 0x000E9F30 | RVA: 0x000EAB30 | VA: 0x004EAB30 | address: VERIFIED
// 1.1.0 FO: 0x000E9FF0 | RVA: 0x000EABF0 | VA: 0x004EABF0 | code: same
// called by: em2f_R1_RisingDragon
//======================================================================
void __thiscall em2fSetPosRisingD(cEm2f *this)
{
  uint32_t v2; // eax
  uint8_t *p_id_100; // esi
  double v4; // st7
  float v5; // [esp+10h] [ebp-50h]
  float rad; // [esp+10h] [ebp-50h]
  Vec src; // [esp+14h] [ebp-4Ch] BYREF
  Vec vec; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    p_id_100 = &EmMgr.m_Array_4->id_100;
    while ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) != 1 || *p_id_100 != 0xF )
    {
      ++v2;
      p_id_100 += EmMgr.m_blockSize_C;
      if ( v2 >= EmMgr.m_nArray_8 )
        return;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    PSMTXRotRad(m, 0x79, *((float *)p_id_100 + 0xFFFFFFE9));
    TransMatrix(m, (Vec *)p_id_100 + 0xFFFFFFF7);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 500.0;
    PSMTXMultVec(m, &src, &src);
    v5 = *((float *)p_id_100 + 0xFFFFFFE9) - 1.570796370506287 + 0.09817477315664291;
    this->ang_A0.y = v5;
    rad = LIMIT_ANGLE(v5);
    this->ang_A0.y = rad;
    PSMTXRotRad(m, 0x79, rad);
    v4 = this->field_994;
    vec.x = src.x;
    vec.y = v4;
    vec.z = src.z;
    TransMatrix(m, &vec);
    vec.x = 0.0;
    vec.y = -5000.0;
    vec.z = -133000.0;
    PSMTXMultVec(m, &vec, &this->pos_94);
  }
}

//======================================================================
// em2fSetPosPackman
// FO: 0x000EA120 | RVA: 0x000EAD20 | VA: 0x004EAD20 | address: VERIFIED
// 1.1.0 FO: 0x000EA1E0 | RVA: 0x000EADE0 | VA: 0x004EADE0 | code: same
// called by: em2f_R1_Packman
//======================================================================
void __thiscall em2fSetPosPackman(cEm2f *this)
{
  uint32_t v2; // eax
  uint8_t *p_id_100; // esi
  double v4; // st7
  float v5; // [esp+10h] [ebp-50h]
  float rad; // [esp+10h] [ebp-50h]
  Vec src; // [esp+14h] [ebp-4Ch] BYREF
  Vec vec; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    p_id_100 = &EmMgr.m_Array_4->id_100;
    while ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) != 1 || *p_id_100 != 0xF )
    {
      ++v2;
      p_id_100 += EmMgr.m_blockSize_C;
      if ( v2 >= EmMgr.m_nArray_8 )
        return;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    PSMTXRotRad(m, 0x79, *((float *)p_id_100 + 0xFFFFFFE9));
    TransMatrix(m, (Vec *)p_id_100 + 0xFFFFFFF7);
    src.x = 2000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(m, &src, &src);
    v5 = *((float *)p_id_100 + 0xFFFFFFE9) - 1.570796370506287 + 0.1963495463132858;
    this->ang_A0.y = v5;
    rad = LIMIT_ANGLE(v5);
    this->ang_A0.y = rad;
    PSMTXRotRad(m, 0x79, rad);
    v4 = this->field_994;
    vec.x = src.x;
    vec.y = v4;
    vec.z = src.z;
    TransMatrix(m, &vec);
    vec.x = 0.0;
    vec.y = 0.0;
    vec.z = -133000.0;
    PSMTXMultVec(m, &vec, &this->pos_94);
  }
}

//======================================================================
// em2fIslandCrashCk
// FO: 0x000EA310 | RVA: 0x000EAF10 | VA: 0x004EAF10 | address: VERIFIED
// 1.1.0 FO: 0x000EA3D0 | RVA: 0x000EAFD0 | VA: 0x004EAFD0 | code: same
// called by: cEm2f::move
//======================================================================
void __usercall em2fIslandCrashCk(cEm2f *a1@<edi>)
{
  uint32_t i; // ebx
  cObj1c *v2; // esi
  double v3; // st6
  double v4; // st5
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ecx
  double v7; // st6
  double v8; // st5
  double v9; // st3
  cParts *v10; // eax
  double v11; // st4
  double v12; // st6
  double v13; // st4
  double v14; // st5
  double v15; // st6
  cParts *v16; // eax
  double v17; // st4
  double v18; // st6
  double v19; // st4
  double v20; // st5
  double v21; // st6
  float v22; // [esp+4h] [ebp-Ch]
  float v23; // [esp+4h] [ebp-Ch]
  float v24; // [esp+4h] [ebp-Ch]
  float v25; // [esp+4h] [ebp-Ch]
  double v26; // [esp+8h] [ebp-8h]
  float v27; // [esp+Ch] [ebp-4h]

  for ( i = 0; i < ObjMgr.m_nArray_8; ++i )
  {
    v2 = (cObj1c *)((char *)ObjMgr.m_Array_4 + i * ObjMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1
      && v2->id_100 == 0x1C
      && !cObj1c::ckCrash((cObj1c *)((char *)ObjMgr.m_Array_4 + i * ObjMgr.m_blockSize_C)) )
    {
      v22 = v2->scale_AC.x * 1800.0;
      v3 = a1->pos_94.x - v2->pos_94.x;
      v4 = a1->pos_94.z - v2->pos_94.z;
      v27 = v4 * v4 + v3 * v3;
      if ( v27 <= 1600000000.0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 8);
        p_world_70 = &PartsPtr->world_70;
        v7 = PartsPtr->world_70.x - v2->pos_94.x;
        v8 = PartsPtr->world_70.z - v2->pos_94.z;
        v26 = v22 * v22;
        v9 = PartsPtr->world_70.y - v2->pos_94.y;
        v23 = v9 * v9 + v7 * v7 + v8 * v8;
        if ( v23 < v26 )
          goto LABEL_9;
        v10 = cModel::getPartsPtr(a1, 3);
        p_world_70 = &v10->world_70;
        v11 = v10->world_70.x - v2->pos_94.x;
        v12 = v11 * v11;
        v13 = v10->world_70.y - v2->pos_94.y;
        v14 = v12;
        v15 = v10->world_70.z - v2->pos_94.z;
        v24 = v13 * v13 + v14 + v15 * v15;
        if ( v24 < v26 )
          goto LABEL_9;
        v16 = cModel::getPartsPtr(a1, 0x19);
        p_world_70 = &v16->world_70;
        v17 = v16->world_70.x - v2->pos_94.x;
        v18 = v17 * v17;
        v19 = v16->world_70.y - v2->pos_94.y;
        v20 = v18;
        v21 = v16->world_70.z - v2->pos_94.z;
        v25 = v19 * v19 + v20 + v21 * v21;
        if ( v25 < v26 )
LABEL_9:
          cObj1c::setCrashBig(v2, p_world_70);
      }
    }
  }
}

//======================================================================
// cEm2f::move
// FO: 0x000EA520 | RVA: 0x000EB120 | VA: 0x004EB120 | address: VERIFIED
// 1.1.0 FO: 0x000EA5E0 | RVA: 0x000EB1E0 | VA: 0x004EB1E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2f::move(cEm2f *this)
{
  if ( this->r_no_0_FC )
    em2fDmCk(this);
  if ( this->deltaTimeRelated_9AC > 0.0 )
    this->deltaTimeRelated_9AC = this->deltaTimeRelated_9AC - pG->deltaTime_70;
  this->flags_408 &= 0xFFFFFA70;
  em2fRouteCk(this);
  em2f_R0_move_tbl[this->r_no_0_FC](this);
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
    em2fIslandCrashCk(this);
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
    {
      if ( this->deltaTimeRelated_9B8 <= 0.0 )
      {
        this->deltaTimeRelated_9B8 = 90.0;
        this->deltaTimeRelated_9B8 = 1.0 - pG->deltaTime_70 + 90.0;
        this->SndHandleId_9C4 = SndCall(8u, 0xBu, &this->pos_94, this->id_100, 0, this);
      }
      else
      {
        this->deltaTimeRelated_9B8 = this->deltaTimeRelated_9B8 - pG->deltaTime_70;
      }
      if ( this->deltaTimeRelated_9BC <= 0.0 )
      {
        this->deltaTimeRelated_9BC = 57.0;
        this->deltaTimeRelated_9BC = 1.0 - pG->deltaTime_70 + 57.0;
        this->SndHandleId_9C8 = SndCall(8u, 0xCu, &this->pos_94, this->id_100, 0, this);
      }
      else
      {
        this->deltaTimeRelated_9BC = this->deltaTimeRelated_9BC - pG->deltaTime_70;
      }
      if ( (this->flags_408 & 0x400) != 0 )
      {
        if ( this->deltaTimeRelated_9C0 <= 0.0 )
        {
          this->deltaTimeRelated_9C0 = 45.0;
          this->deltaTimeRelated_9C0 = 1.0 - pG->deltaTime_70 + 45.0;
          SndCall(8u, 0x10u, &this->pos_94, this->id_100, 0, this);
        }
        else
        {
          this->deltaTimeRelated_9C0 = this->deltaTimeRelated_9C0 - pG->deltaTime_70;
        }
      }
    }
    else
    {
      SndStop(this->SndHandleId_9C4, 0);
      SndStop(this->SndHandleId_9C8, 0);
    }
    em2fTentacleMove_0(this);
  }
}

//======================================================================
// em2f_R1_RisingDragon
// FO: 0x000EA7F0 | RVA: 0x000EB3F0 | VA: 0x004EB3F0 | address: VERIFIED
// 1.1.0 FO: 0x000EA8B0 | RVA: 0x000EB4B0 | VA: 0x004EB4B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_RisingDragon(cEm2f *a1)
{
  int r_no_2_FE; // eax
  double v2; // st7
  GLOBAL_WK *v3; // eax
  float *p_deltaTimeRelated_410; // ecx
  uint8_t espCoreKind_9D0; // cl
  cPlayer *v6; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->flag_3D0 |= 0x80u;
  v2 = 0.0;
  switch ( r_no_2_FE )
  {
    case 0:
      em2fSetPosBetweenBoat(a1);
      a1->flags_408 &= ~0x20u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 149.0;
      v3 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 149.0;
      a1->deltaTimeRelated_410 = 15.0;
      a1->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 15.0;
      a1->flags_408 |= 0x10u;
      a1->field_9D7 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      a1->flag_3D0 |= 0x108u;
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
          goto LABEL_19;
LABEL_8:
        ++a1->r_no_2_FE;
      }
      else
      {
        p_deltaTimeRelated_410 = &a1->deltaTimeRelated_410;
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( a1->deltaTimeRelated_410 > 0.0 )
        {
          *p_deltaTimeRelated_410 = *p_deltaTimeRelated_410 - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated_410, 0) )
            SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        }
      }
      break;
    case 2:
      em2fSetPosRisingD(a1);
      if ( (a1->flags_408 & 0x200) != 0 )
      {
        SndRoomStrStart(1u, 3u, 1);
        a1->flags_408 &= ~0x200u;
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        75.0,
        0);
      a1->flags_408 |= 0x10u;
      a1->deltaTimeRelated_40C = 170.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 170.0;
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      a1->flag_3D0 |= 0x108u;
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_8;
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
        0xAu,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      espCoreKind_9D0 = a1->espCoreKind_9D0;
      a1->flags_408 &= ~0x10u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 7u, ESP_CORE_FLAG_NONE, espCoreKind_9D0, a1, 0);
      v2 = 0.0;
      a1->deltaTimeRelated_40C = 0.0;
      a1->deltaTimeRelated_410 = 90.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 5:
LABEL_15:
      if ( v2 < a1->deltaTimeRelated_410 )
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        a1->flag_3D0 |= 0x100u;
      }
      if ( MotionMove(a1, 0) )
      {
        em2fChangeRoute(a1);
LABEL_19:
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      else
      {
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) != 0 )
          {
            v6 = pPL;
            pPL->r_no_0_FC = 0;
            *(_WORD *)&v6->r_no_1_FD = 0x90F;
            v6->r_no_3_FF = 0;
            SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
            SndCall(8u, 0x1Fu, &pPL->pos_94, a1->id_100, 0, pPL);
          }
          a1->deltaTimeRelated_40C = 30.0;
          a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
          a1->flag_3D0 |= 0x40u;
        }
        if ( a1->deltaTimeRelated_40C > 0.0 )
        {
          a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
          AddWaterPower(&a1->pos_94, 3.0);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 129.7 && a1->Motion_1D8.Seq_frame_B8 < 130.3 )
          a1->flag_3D0 |= 0x40u;
      }
      break;
    default:
      break;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
    a1->field_9D7 = 1;
  if ( !a1->field_9D7 || !em2fRisingDragonCk(a1) )
    em2fWaterEffSet(a1);
}

//======================================================================
// em2f_R1_Packman
// FO: 0x000EAD80 | RVA: 0x000EB980 | VA: 0x004EB980 | address: VERIFIED
// 1.1.0 FO: 0x000EAE40 | RVA: 0x000EBA40 | VA: 0x004EBA40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2f_R1_Packman(cEm2f *a1)
{
  double v1; // st7
  float *p_deltaTimeRelated_410; // ecx
  uint8_t espCoreKind_9D0; // cl
  cPlayer *v4; // eax

  v1 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      em2fSetPosBetweenBoat(a1);
      a1->flags_408 &= ~0x20u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 149.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 149.0;
      a1->field_9D7 = 0;
      a1->deltaTimeRelated_410 = 15.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 15.0;
      a1->flags_408 |= 0x10u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->flag_3D0 |= 0x108u;
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
          goto LABEL_34;
        ++a1->r_no_2_FE;
      }
      else
      {
        p_deltaTimeRelated_410 = &a1->deltaTimeRelated_410;
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( a1->deltaTimeRelated_410 > 0.0 )
        {
          *p_deltaTimeRelated_410 = *p_deltaTimeRelated_410 - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated_410, 0) )
            SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        }
      }
      break;
    case 2u:
      em2fSetPosPackman(a1);
      if ( (a1->flags_408 & 0x200) != 0 )
      {
        SndRoomStrStart(1u, 3u, 1);
        a1->flags_408 &= ~0x200u;
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->flags_408 |= 0x10u;
      a1->deltaTimeRelated_40C = 180.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 180.0;
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3u:
LABEL_12:
      a1->flag_3D0 |= 0x108u;
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_21;
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
        0xAu,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      espCoreKind_9D0 = a1->espCoreKind_9D0;
      a1->flags_408 &= ~0x10u;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0xFu, ESP_CORE_FLAG_NONE, espCoreKind_9D0, a1, 0);
      v1 = 0.0;
      a1->deltaTimeRelated_40C = 0.0;
      a1->deltaTimeRelated_410 = 90.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 5u:
LABEL_15:
      if ( v1 < a1->deltaTimeRelated_410 )
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        a1->flag_3D0 |= 0x100u;
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        SndCall(8u, 0x19u, &a1->pos_94, a1->id_100, 0, a1);
      if ( MotionMove(a1, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
        {
LABEL_33:
          em2fChangeRoute(a1);
LABEL_34:
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
        else
        {
LABEL_21:
          ++a1->r_no_2_FE;
        }
      }
      else
      {
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          if ( STA_CK(STA_PL_SWIM_IDX) )
          {
            v4 = pPL;
            pPL->r_no_0_FC = 0;
            *(_WORD *)&v4->r_no_1_FD = 0x90F;
            v4->r_no_3_FF = 0;
            pPL->be_flag_4 &= ~2u;
            SndCall(8u, 0x1Eu, &a1->pos_94, a1->id_100, 0, a1);
          }
          a1->deltaTimeRelated_40C = 30.0;
          a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
        }
        if ( a1->deltaTimeRelated_40C > 0.0 )
        {
          a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
          AddWaterPower(&a1->pos_94, 3.0);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
          a1->flag_3D0 |= 0x40u;
      }
      break;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x27u, 0xCu, ESP_CORE_FLAG_NONE, a1->espCoreKind_9D0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 7u:
LABEL_32:
      if ( MotionMove(a1, 0) )
        goto LABEL_33;
      break;
    default:
      break;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
    a1->field_9D7 = 1;
  if ( !a1->field_9D7 || !em2fRisingDragonCk(a1) )
    em2fWaterEffSet(a1);
}

//======================================================================
// cEm2f::cEm2f
// FO: 0x000EB3B0 | RVA: 0x000EBFB0 | VA: 0x004EBFB0 | address: VERIFIED
// 1.1.0 FO: 0x000EB470 | RVA: 0x000EC070 | VA: 0x004EC070 | code: same
// called by: nobody found
//======================================================================
cEm2f *__thiscall cEm2f::cEm2f(cEm2f *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2f::`vftable';
  return this;
}

//======================================================================
// cEm2f::cEm2f_dtor_0
// FO: 0x000EB3D0 | RVA: 0x000EBFD0 | VA: 0x004EBFD0 | address: VERIFIED
// 1.1.0 FO: 0x000EB490 | RVA: 0x000EC090 | VA: 0x004EC090 | code: same
// GameCube name: cEm2f::~cEm2f
// called by: nobody found
//======================================================================
void __thiscall cEm2f::cEm2f_dtor_0(cEm2f *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2f::cEm2f_dtor
// FO: 0x000EB3F0 | RVA: 0x000EBFF0 | VA: 0x004EBFF0 | address: VERIFIED
// 1.1.0 FO: 0x000EB4B0 | RVA: 0x000EC0B0 | VA: 0x004EC0B0 | code: same
// GameCube name: cEm2f::~cEm2f
// called by: nobody found
//======================================================================
cEm2f *__thiscall cEm2f::cEm2f_dtor(cEm2f *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm2f::cEm2f_0
// FO: 0x000EB410 | RVA: 0x000EC010 | VA: 0x004EC010 | address: VERIFIED
// 1.1.0 FO: 0x000EB4D0 | RVA: 0x000EC0D0 | VA: 0x004EC0D0 | code: same
// called by: nobody found
//======================================================================
cEm2f *__stdcall cEm2f::cEm2f_0(cEm2f *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm2f::`vftable';
  return a1;
}

//======================================================================
// Em2fInit
// FO: 0x000EB440 | RVA: 0x000EC040 | VA: 0x004EC040 | address: VERIFIED
// 1.1.0 FO: 0x000EB500 | RVA: 0x000EC100 | VA: 0x004EC100 | code: same
// address taken by: prologEm2f
//======================================================================
cEm *__cdecl Em2fInit(cEm2f *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm2f::`vftable';
  }
  return result;
}

//======================================================================
// prologEm2f
// FO: 0x000EB470 | RVA: 0x000EC070 | VA: 0x004EC070 | address: VERIFIED
// 1.1.0 FO: 0x000EB530 | RVA: 0x000EC130 | VA: 0x004EC130 | code: same
// called by: nobody found
//======================================================================
void prologEm2f()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2fInit;
}

//======================================================================
// dynInit_flt_850210_plusPi_6FC2D0
// FO: 0x006FB730 | RVA: 0x006FC330 | VA: 0x00AFC330 | address: VERIFIED
// 1.1.0 FO: 0x006FCA80 | RVA: 0x006FD680 | VA: 0x00AFD680 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850210_plusPi_6FC2D0()
{
  flt_850210 = flt_7F653C + 3.141592741012573;
}
// 7F653C: using guessed type float flt_7F653C;
// 850210: using guessed type float flt_850210;

