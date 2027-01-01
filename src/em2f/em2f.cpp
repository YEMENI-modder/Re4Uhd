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
// call: void __usercall em2fDmCk(cEm2f *a1@<esi>)
//======================================================================
void em2fDmCk(cEm2f *pEm)
{
  int dm_val;

  pEm->flags_408 &= ~0x40u;
  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    pEm->flags_408 |= 0x40u;
    switch ( pEm->m_DmgInfo_328.m_Wep_6 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0x10:
      case 0x11:
      case 0x14:
      case 0x1B:
      case 0x1D:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x2B:
        dm_val = 1;
        break;
      case 7:
      case 8:
      case 0x21:
        dm_val = 1;
        if ( pEm->l_pl_378 > 36000000.0 )
          dm_val = 3;
        break;
      case 0x15:
        dm_val = 0x64;
        break;
      default:
        dm_val = 0x3E8;
        break;
    }
    LifeDownSet2(pEm, dm_val, 0, 0);
    if ( pEm->hp_324 <= 0 )
    {
      EmSetDie(pEm);
      EmSetDieCnt(pEm);
      cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    }
  }
}

//======================================================================
// em2f_R0_Move
// FO: 0x000E6840 | RVA: 0x000E7440 | VA: 0x004E7440 | address: VERIFIED
// 1.1.0 FO: 0x000E6900 | RVA: 0x000E7500 | VA: 0x004E7500 | code: same
// called by: nobody found
//======================================================================
void em2f_R0_Move(cEm2f *em2f)
{
  int r_no_1;
  char data_high;

  r_no_1 = em2f->r_no_1_FD;
  em2f->flag_3D0 &= 0xFFFFFE03;
  em2f_R1_move_tbl[r_no_1](em2f);
  data_high = HIBYTE(em2f->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 1) != 0 )
    em2f->flag_3D0 |= 4u;
  if ( data_high < 0 )
    em2f->flag_3D0 |= 8u;
  if ( (data_high & 8) != 0 )
    em2f->flag_3D0 |= 0x10u;
}

//======================================================================
// em2f_R1_Wait
// FO: 0x000E68B0 | RVA: 0x000E74B0 | VA: 0x004E74B0 | address: VERIFIED
// 1.1.0 FO: 0x000E6970 | RVA: 0x000E7570 | VA: 0x004E7570 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Wait(cEm2f *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)0x405u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// em2f_R1_Walk
// FO: 0x000E6920 | RVA: 0x000E7520 | VA: 0x004E7520 | address: VERIFIED
// 1.1.0 FO: 0x000E69E0 | RVA: 0x000E75E0 | VA: 0x004E75E0 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Walk(cEm2f *pEm)
{
  float a1a;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)0x405u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  a1a = Muku(&pEm->pos_94, &pEm->field_934, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1a;
  pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  MotionMove(pEm, 0);
  if ( pEm->l_pl_378 < 1000000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// em2f_R1_SwimWait
// FO: 0x000E6A20 | RVA: 0x000E7620 | VA: 0x004E7620 | address: VERIFIED
// 1.1.0 FO: 0x000E6AE0 | RVA: 0x000E76E0 | VA: 0x004E76E0 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_SwimWait(cEm2f *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(pEm, 0);
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
  {
    pEm->be_flag_4 |= 2u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em2fCriCamMove
// FO: 0x000E6AC0 | RVA: 0x000E76C0 | VA: 0x004E76C0 | address: VERIFIED
// 1.1.0 FO: 0x000E6B80 | RVA: 0x000E7780 | VA: 0x004E7780 | code: same
// called by: em2f_R1_Critical
// call: __thiscall
//======================================================================
void em2fCriCamMove(cEm2f *this)
{
  GLOBAL_WK *game;
  float src;
  Vec b;

  game = pG;
  PosToPos(&pG->Camera_74.CamPoint_A4.Campos_0, &this->field_954, &g_em2fCriCam.CamPoint_A4.Campos_0, 0.1);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &this->field_960, &g_em2fCriCam.CamPoint_A4.Target_C, 0.1);
  b.x = fRand1_1() * 50.0;
  b.y = fRand1_1() * 50.0;
  b.z = fRand1_1() * 50.0;
  PSVECAdd(&g_em2fCriCam.CamPoint_A4.Campos_0, &b, &g_em2fCriCam.CamPoint_A4.Campos_0);
  PSVECAdd(&g_em2fCriCam.CamPoint_A4.Target_C, &b, &g_em2fCriCam.CamPoint_A4.Target_C);
  g_em2fCriCam.CamPoint_A4.Fovy_1C = game->Camera_74.CamPoint_A4.Fovy_1C;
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
void em2f_R0_Damage(cEm2f *em2f)
{
  em2f->flags_408 |= 8u;
  em2f_R1_dm_tbl[em2f->r_no_1_FD](em2f);
}

//======================================================================
// em2f_R1_Dm_Normal
// FO: 0x000E6C90 | RVA: 0x000E7890 | VA: 0x004E7890 | address: VERIFIED
// 1.1.0 FO: 0x000E6D50 | RVA: 0x000E7950 | VA: 0x004E7950 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Dm_Normal(cEm2f *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
      0,
      3u,
      (MOTION_FLAGS_mb)0x401u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// em2f_R0_Die
// FO: 0x000E6D20 | RVA: 0x000E7920 | VA: 0x004E7920 | address: VERIFIED
// 1.1.0 FO: 0x000E6DE0 | RVA: 0x000E79E0 | VA: 0x004E79E0 | code: same
// called by: nobody found
//======================================================================
void em2f_R0_Die(cEm2f *em2f)
{
  em2f->flags_408 |= 8u;
  em2f_R1_die_tbl[em2f->r_no_1_FD](em2f);
}

//======================================================================
// em2fRouteCk
// FO: 0x000E6D50 | RVA: 0x000E7950 | VA: 0x004E7950 | address: VERIFIED
// 1.1.0 FO: 0x000E6E10 | RVA: 0x000E7A10 | VA: 0x004E7A10 | code: same
// called by: cEm2f::move
// call: void __usercall em2fRouteCk(cEm2f *a1@<esi>)
//======================================================================
void em2fRouteCk(cEm2f *pMy)
{
  double v1;
  float x;
  float y;
  float z;
  double v5;
  cPlayer *player;
  uint32_t flags;
  float v8;
  float v9;
  double v10;
  float v11;
  float mukuRet;
  float v13;

  if ( pMy->hp_324 > 0 )
  {
    if ( RouteCkToPos(pMy, &pPL->pos_94, &pMy->field_91C, 0, 0) )
      pMy->flags_408 |= 1u;
    mukuRet = Muku(&pMy->pos_94, &pMy->field_91C, pMy->ang_A0.y, 3.1415927);
    pMy->field_900 = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v13 = v1;
    pMy->field_904 = v13;
    if ( !pMy->r_no_0_FC )
    {
      pMy->field_900 = 0.0;
      pMy->field_904 = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    x = pMy->field_91C.x;
    y = pMy->field_91C.y;
    pMy->field_910 = pMy->field_900;
    z = pMy->field_91C.z;
    v5 = pMy->field_904;
    pMy->field_934.x = x;
    pMy->field_914 = v5;
    pMy->field_934.y = y;
    pMy->field_934.z = z;
    pMy->field_918 = pMy->l_pl_378;
    player = pPL;
    pMy->flags_408 &= ~4u;
    flags = pMy->flags_408;
    pMy->player_ptr_940 = player;
    if ( (flags & 2) != 0 && ((flags & 1) == 0 || pMy->l_sub_37C < (double)pMy->l_pl_378) )
    {
      v8 = pMy->field_928.x;
      v9 = pMy->field_928.y;
      pMy->field_910 = pMy->field_908;
      v10 = pMy->field_90C;
      pMy->field_934.x = v8;
      v11 = pMy->field_928.z;
      pMy->field_914 = v10;
      pMy->field_934.y = v9;
      pMy->field_934.z = v11;
      pMy->field_918 = pMy->l_sub_37C;
      pMy->player_ptr_940 = pSUB;
      pMy->flags_408 = flags | 4;
    }
  }
}

//======================================================================
// em2fWaterEffSet
// FO: 0x000E6F40 | RVA: 0x000E7B40 | VA: 0x004E7B40 | address: VERIFIED
// 1.1.0 FO: 0x000E7000 | RVA: 0x000E7C00 | VA: 0x004E7C00 | code: same
// called by: em2f_R1_HideMode, em2f_R1_Packman, em2f_R1_RisingDragon, em2f_R1_Swim, em2f_R1_SwimTurn180, em2f_R1_SwimTurn180Atk, em2f_R1_SwimTurn90
// call: void __usercall em2fWaterEffSet(cEm2f *a1@<esi>)
//======================================================================
void em2fWaterEffSet(cEm2f *em2f)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  float pow;
  float pow2;
  float pow3;
  float pow4;
  float pow5;

  if ( em2f->pos_94.y + 2000.0 <= em2f->field_994 )
  {
    if ( em2f->deltaTimeRelated_99C > 0.0 )
    {
      em2f->deltaTimeRelated_99C = em2f->deltaTimeRelated_99C - pG->deltaTime_70;
      if ( FixedFrame::operator==(&em2f->deltaTimeRelated_99C, 0) )
      {
        em2f->deltaTimeRelated_99C = 2.0;
        em2f->deltaTimeRelated_99C = 1.0 - pG->deltaTime_70 + 2.0;
        EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 2u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      }
    }
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(em2f, 0);
    pow = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&PartsPtr->world_70, pow);
    part = cModel::getPartsPtr(em2f, 4);
    pow2 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&part->world_70, pow2);
    part2 = cModel::getPartsPtr(em2f, 7);
    pow3 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&part2->world_70, pow3);
    part3 = cModel::getPartsPtr(em2f, 0x18);
    pow4 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&part3->world_70, pow4);
    part4 = cModel::getPartsPtr(em2f, 0x1B);
    pow5 = fRand0_1() * 0.300000011920929 + 0.300000011920929;
    AddWaterPower(&part4->world_70, pow5);
    if ( em2f->deltaTimeRelated_9A0 > 0.0 )
    {
      em2f->deltaTimeRelated_9A0 = em2f->deltaTimeRelated_9A0 - pG->deltaTime_70;
      if ( FixedFrame::operator==(&em2f->deltaTimeRelated_9A0, 0) )
      {
        em2f->deltaTimeRelated_9A0 = 9.0;
        em2f->deltaTimeRelated_9A0 = 1.0 - pG->deltaTime_70 + 9.0;
        EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 3u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      }
    }
    if ( em2f->deltaTimeRelated_9A4 > 0.0 )
    {
      em2f->deltaTimeRelated_9A4 = em2f->deltaTimeRelated_9A4 - pG->deltaTime_70;
      if ( FixedFrame::operator==(&em2f->deltaTimeRelated_9A4, 0) )
      {
        em2f->deltaTimeRelated_9A4 = 3.0;
        em2f->deltaTimeRelated_9A4 = 1.0 - pG->deltaTime_70 + 3.0;
        if ( (em2f->flags_408 & 0x100) != 0 )
          EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x14u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
        else
          EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 6u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      }
    }
  }
}

//======================================================================
// em2fSetNextRoute
// FO: 0x000E7280 | RVA: 0x000E7E80 | VA: 0x004E7E80 | address: VERIFIED
// 1.1.0 FO: 0x000E7340 | RVA: 0x000E7F40 | VA: 0x004E7F40 | code: same
// called by: em2f_R0_Init, em2f_R1_Swim
// call: uint8_t __usercall em2fSetNextRoute@<al>(cEm2f *a1@<esi>)
//======================================================================
uint8_t em2fSetNextRoute(cEm2f *em2f)
{
  int v1;
  float v2;
  float *v3;
  EMINFO_DATA *pEmi;
  uint32_t Num;
  uint32_t v7;
  uint32_t v8;
  EMINFO_WK *Data;
  EMINFO_DATA *pEmi2;
  uint32_t v11;
  float v12;
  int v13;

  if ( pG->pEmi_4F30 && (pEmi = pG->pEmi_4F30, Num = pEmi->Num_0, v7 = 0xFFFFFFFF, v8 = 0, pEmi->Num_0) )
  {
    Data = pEmi->Data_8;
    do
    {
      if ( Data->WorkType_0 == 2 )
      {
        if ( v8 > em2f->field_9B0 )
        {
          em2f->field_9B0 = v8;
          em2f->field_944 = Data->Pos_4;
          return Data->Work0_1;
        }
        if ( v7 > v8 )
          v7 = v8;
      }
      ++v8;
      ++Data;
    }
    while ( v8 < Num );
    if ( v7 == 0xFFFFFFFF )
      goto LABEL_2;
    em2f->field_9B0 = v7;
    pEmi2 = pG->pEmi_4F30;
    v11 = v7 << 6;
    v12 = *(float *)((char *)&pEmi2->Data_8[0].Pos_4.x + v11);
    v13 = (int)pEmi2->Data_8 + v11;
    em2f->field_944.x = v12;
    em2f->field_944.y = *(float *)(v13 + 8);
    em2f->field_944.z = *(float *)(v13 + 0xC);
    return *(uint8_t *)(v13 + 1);
  }
  else
  {
LABEL_2:
    v1 = 3 * (Rnd() & 3);
    v2 = dword_7F6464[v1];
    v3 = &dword_7F6464[v1];
    em2f->field_944.x = v2;
    em2f->field_944.y = v3[1];
    em2f->field_944.z = v3[2];
    return Rnd() % 3;
  }
}

//======================================================================
// em2fSetPosHideMode
// FO: 0x000E7420 | RVA: 0x000E8020 | VA: 0x004E8020 | address: VERIFIED
// 1.1.0 FO: 0x000E74E0 | RVA: 0x000E80E0 | VA: 0x004E80E0 | code: same
// called by: em2f_R1_HideMode
// call: void __usercall em2fSetPosHideMode(cEm2f *a1@<esi>)
//======================================================================
void em2fSetPosHideMode(cEm2f *Core_pEm)
{
  double v1;
  float v2;
  float rad;
  float v4;
  float limitAngleRet;
  Vec src;
  float m[3][4];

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
  PSMTXMultVec(m, &src, &Core_pEm->pos_94);
  Core_pEm->pos_94.y = Core_pEm->field_994 - 37894.83984375 - 4882.0;
  v4 = GetXZAngle(&Core_pEm->pos_94, &pPL->pos_94) + 3.141592741012573;
  Core_pEm->ang_A0.y = v4;
  limitAngleRet = LIMIT_ANGLE(v4);
  Core_pEm->ang_A0.y = limitAngleRet;
  PSMTXRotRad(m, 0x79, limitAngleRet);
  TransMatrix(m, &Core_pEm->pos_94);
  src.x = -10000.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(m, &src, &Core_pEm->pos_94);
  EffectEspDelete(ESP_CORE_FLAG_NONE, Core_pEm->espCoreKind_9D0, Core_pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, Core_pEm->espCoreKind_9D0, Core_pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, Core_pEm->espCoreKind_9D0, Core_pEm);
}

//======================================================================
// em2fSetPosDie
// FO: 0x000E75D0 | RVA: 0x000E81D0 | VA: 0x004E81D0 | address: VERIFIED
// 1.1.0 FO: 0x000E7690 | RVA: 0x000E8290 | VA: 0x004E8290 | code: same
// called by: em2f_R1_Die_Normal
// call: cEm2f *__usercall em2fSetPosDie@<eax>(cEm2f *result@<eax>)
//======================================================================
cEm2f *em2fSetPosDie(cEm2f *result)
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
// call: int __usercall em2fRisingDragonCk@<eax>(cEm2f *a1@<esi>)
//======================================================================
int em2fRisingDragonCk(cEm2f *em2f)
{
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
    return 0;
  if ( em2f->field_9D8 )
  {
    if ( (Rnd() & 3) != 0 )
      em2f->field_9D8 = 0;
    em2f->r_no_3_FF = 0;
    em2f->r_no_2_FE = 0;
    *(uint16_t *)&em2f->r_no_0_FC = 0x701;
    return 1;
  }
  else
  {
    if ( (Rnd() & 3) != 0 )
      em2f->field_9D8 = 1;
    em2f->r_no_3_FF = 0;
    em2f->r_no_2_FE = 0;
    *(uint16_t *)&em2f->r_no_0_FC = 0x801;
    return 1;
  }
}

//======================================================================
// em2fChangeRoute
// FO: 0x000E76C0 | RVA: 0x000E82C0 | VA: 0x004E82C0 | address: VERIFIED
// 1.1.0 FO: 0x000E7780 | RVA: 0x000E8380 | VA: 0x004E8380 | code: same
// called by: em2f_R1_HideMode, em2f_R1_Packman, em2f_R1_RisingDragon, em2f_R1_Swim
//======================================================================
char em2fChangeRoute(cEm2f *em2f)
{
  GLOBAL_WK *game;
  int v3;
  float v4;
  float *v5;
  EMINFO_DATA *eminfo;
  EMINFO_DATA *pEmi;
  int v8;
  bool flag;
  int p_Data;
  double v11;
  int v12;
  EMINFO_WK *eminfo2;
  bool flag2;
  EMINFO_WK *p_Data2;
  double v16;
  int p_Data3;
  uint32_t v19;
  uint32_t v20;
  float v21;
  float v22;
  Vec *vec2;
  float src_dir;
  float muku2Ret;
  float v26;

  game = pG;
  if ( !pG->pEmi_4F30
    || (v21 = 3.1415927,
        v20 = 0xFFFFFFFF,
        v19 = 0xFFFFFFFF,
        pEmi = pG->pEmi_4F30,
        v8 = 0,
        (int)pEmi->Num_0 <= 0) )
  {
LABEL_2:
    v3 = 3 * (Rnd() & 3);
    v4 = dword_7F6464[v3];
    v5 = &dword_7F6464[v3];
    em2f->field_944.x = v4;
    em2f->field_944.y = v5[1];
    eminfo = (EMINFO_DATA *)*((uint32_t *)v5 + 2);
    LODWORD(em2f->field_944.z) = eminfo;
    return (char)eminfo;
  }
  do
  {
    flag = pEmi->Data_8[v8].WorkType_0 == 2;
    p_Data = (int)&pEmi->Data_8[v8];
    if ( !flag )
      goto LABEL_23;
    vec2 = (Vec *)(p_Data + 4);
    v22 = Muku(&em2f->pos_94, (Vec *)(p_Data + 4), em2f->ang_A0.y, 3.1415927);
    v11 = v22;
    if ( v22 < 0.0 )
    {
      v22 = -v11;
      v11 = v22;
    }
    if ( v21 < v11 )
      goto LABEL_22;
    game = pG;
    if ( v8 )
      v12 = v8 - 1;
    else
      v12 = pG->pEmi_4F30->Num_0 - 1;
    eminfo2 = 0;
    flag2 = v12 < 0;
    if ( v12 > 0 )
    {
      p_Data2 = &pG->pEmi_4F30->Data_8[v12];
      do
      {
        eminfo2 = p_Data2;
        if ( p_Data2->WorkType_0 == 2 )
          break;
        --v12;
        p_Data2 += 0xFFFFFFFF;
      }
      while ( v12 > 0 );
      flag2 = v12 < 0;
    }
    if ( !flag2 && eminfo2 )
    {
      src_dir = GetXZAngle(&eminfo2->Pos_4, vec2);
      muku2Ret = Muku2(src_dir, em2f->ang_A0.y, 3.1415927);
      v16 = muku2Ret;
      if ( muku2Ret < 0.0 )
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
      game = pG;
    }
LABEL_23:
    pEmi = game->pEmi_4F30;
    ++v8;
  }
  while ( v8 < (int)pEmi->Num_0 );
  if ( v20 == 0xFFFFFFFF )
    goto LABEL_2;
  em2f->field_9B0 = v20;
  eminfo = pG->pEmi_4F30;
  p_Data3 = (int)&eminfo->Data_8[v20];
  em2f->field_944 = eminfo->Data_8[v20].Pos_4;
  LOBYTE(eminfo) = eminfo->Data_8[v19].Work0_1;
  em2f->field_9D4 = (uint8_t)eminfo;
  em2f->field_9D5 = *(uint8_t *)(p_Data3 + 1);
  return (char)eminfo;
}

//======================================================================
// em2fTentacleMove_0
// FO: 0x000E79A0 | RVA: 0x000E85A0 | VA: 0x004E85A0 | address: VERIFIED
// 1.1.0 FO: 0x000E7A60 | RVA: 0x000E8660 | VA: 0x004E8660 | code: same
// GameCube name: em2fTentacleMove
// called by: cEm2f::move
// call: __thiscall
//======================================================================
void em2fTentacleMove_0(cEm2f *this)
{
  int v2;
  double v3;
  uint32_t v4;
  cObj16 **p_cobj16_ptrs;
  uint32_t parts_no;
  double fRand1Ret;
  uint32_t *pFile;
  cObj16 *obj16;
  bool flag;
  double deltaTime;
  Vec *p_pos;
  cObj16 **p_cobj16_ptrs2;
  int v14;
  cEm2f *pMod;
  int v16;
  int v17;
  uint32_t v18;
  uint32_t frame;
  Vec pPos;
  Vec pAng;

  v2 = (*(uint16_t *)((uint8_t *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x31)) & 0x3FFF) / 6;
  v17 = v2;
  if ( (this->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 && SLOBYTE(this->flags_408) < 0 )
  {
    v3 = 0.0;
    v4 = 0xFFFFFFFF;
    frame = 0;
    v18 = 0xFFFFFFFF;
    p_cobj16_ptrs = &this->cobj16_ptrs_970;
    v16 = 6;
    do
    {
      if ( !*p_cobj16_ptrs )
      {
        switch ( v4 )
        {
          case 0:
            parts_no = 0x1E;
            break;
          case 1:
            parts_no = 0x1F;
            break;
          case 2:
            parts_no = 0x20;
            break;
          case 3:
            parts_no = 0x21;
            break;
          case 4:
            parts_no = 0x22;
            break;
          default:
            parts_no = 0x1D;
            break;
        }
        pPos.x = v3;
        pPos.y = v3;
        pPos.z = v3;
        pAng.x = 1.5707964;
        pAng.y = v3;
        fRand1Ret = fRand1_1();
        pFile = this->pFile_380;
        pAng.z = fRand1Ret * 3.141592741012573;
        obj16 = SetObj16(
               (cModelData *)((char *)pFile + pFile[0x2F]),
               (uint32_t *)((char *)pFile + pFile[0x30]),
               this,
               this,
               parts_no,
               0xAu,
               &pPos,
               &pAng);
        *p_cobj16_ptrs = obj16;
        if ( obj16 )
          MotSetObj16(
            obj16,
            (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x31)),
            (MOTION_FLAGS_mb)4u,
            frame);
        v2 = v17;
        v3 = 0.0;
      }
      frame += v2;
      v4 = v18 + 1;
      ++p_cobj16_ptrs;
      flag = v16-- == 1;
      ++v18;
    }
    while ( !flag );
    if ( v3 >= this->deltaTimeRelated_9CC )
    {
      pMod = this;
      this->deltaTimeRelated_9CC = 45.0;
      p_pos = &this->pos_94;
      p_pos[0xC4].z = 1.0 - pG->deltaTime_70 + 45.0;
      SndCall(8u, 0x12u, p_pos, LOBYTE(p_pos[9].x), 0, pMod);
      return;
    }
    deltaTime = this->deltaTimeRelated_9CC - pG->deltaTime_70;
  }
  else
  {
    p_cobj16_ptrs2 = &this->cobj16_ptrs_970;
    v14 = 6;
    do
    {
      if ( *p_cobj16_ptrs2 )
      {
        cObj16::clearLostWait(*p_cobj16_ptrs2);
        *p_cobj16_ptrs2 = 0;
      }
      ++p_cobj16_ptrs2;
      --v14;
    }
    while ( v14 );
    deltaTime = 0.0;
  }
  this->deltaTimeRelated_9CC = deltaTime;
}

//======================================================================
// em2f_R0_Init
// FO: 0x000E7C30 | RVA: 0x000E8830 | VA: 0x004E8830 | address: VERIFIED
// 1.1.0 FO: 0x000E7CF0 | RVA: 0x000E88F0 | VA: 0x004E88F0 | code: same
// called by: nobody found
//======================================================================
void em2f_R0_Init(cEm2f *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  uint32_t *pFile2;
  GLOBAL_WK *game;
  uint8_t Route;
  uint32_t *pFile3;
  int r_no_1;
  char data_high;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  if ( pEm->type_101 == 1 )
  {
    v2 = pFile[7];
    v3 = pFile[6];
  }
  else
  {
    v2 = pFile[5];
    v3 = pFile[4];
  }
  if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + v3), (uint32_t)pFile + v2) )
  {
    cLog::err_nullsubver(0, 0, "em2b() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 50000.0;
  vec3.y = 50000.0;
  vec3.z = 50000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 700.0, 3500.0, 3500.0, 2000.0, 1, 2u, 0);
  YarareInit(pEm, 0.0, -200.0, 0.0, 1200.0, 1000.0, 9, 5u);
  YarareAdd(pEm, pEm->yarareInfo_414, 0.0, -200.0, 0.0, 1200.0, 1400.0, 2, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_414[1], 0.0, -100.0, 0.0, 1400.0, 1400.0, 4, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_414[2], 0.0, -200.0, 0.0, 1200.0, 700.0, 6, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_414[3], 0.0, 0.0, 0.0, 700.0, 1400.0, 0x19, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_414[4], 0.0, 0.0, 0.0, 900.0, 1000.0, 0x1B, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_414[5], 0.0, 0.0, 0.0, 700.0, 600.0, 0x1C, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_414[6], 0.0, 0.0, -600.0, 500.0, 600.0, 0x1D, 5u);
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->hp_324 = 0x3E8;
  pFile2 = pEm->pFile_380;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->pXFlip_2AC = (int16_t *)&unk_7F6498;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_offset1_3F8.z = 0.0;
  pEm->target_parts1_404 = 0;
  EspDataLoad((uint32_t)pFile2 + pFile2[8], 0x27u, ESP_DATALOAD_MULTI_OK);
  pEm->flags_408 = 0;
  pEm->field_988 = pEm->pos_94.y;
  pEm->deltaTimeRelated_99C = 30.0;
  game = pG;
  pEm->deltaTimeRelated_99C = 1.0 - pG->deltaTime_70 + 30.0;
  pEm->deltaTimeRelated_9A0 = 3.0;
  pEm->deltaTimeRelated_9A0 = 1.0 - game->deltaTime_70 + 3.0;
  pEm->deltaTimeRelated_9A4 = 3.0;
  pEm->deltaTimeRelated_9A4 = 1.0 - game->deltaTime_70 + 3.0;
  pEm->field_9D1 = 0;
  pEm->field_9D3 = 0;
  pEm->field_98C = 0.0;
  pEm->field_9B4 = Rnd() % 3 + 1;
  pEm->deltaTimeRelated_9B8 = 0.0;
  pEm->deltaTimeRelated_9BC = 0.0;
  pEm->deltaTimeRelated_9C0 = 0.0;
  pEm->SndHandleId_9C4 = 0;
  pEm->SndHandleId_9C8 = 0;
  pEm->ptr_950 = 0;
  pEm->field_9D8 = Rnd() & 1;
  pEm->cobj16_ptrs_970 = 0;
  pEm->field_974 = 0;
  pEm->field_978 = 0;
  pEm->field_97C = 0;
  pEm->field_980 = 0;
  pEm->field_984 = 0;
  pEm->ctrl12_ptr_96C = GetCtrlCtrl12();
  pEm->espCoreKind_9D0 = EspPullCoreKind();
  pEm->field_994 = pEm->pos_94.y;
  pEm->field_9B0 = 0xFFFFFFFF;
  Route = em2fSetNextRoute(pEm);
  pEm->field_9D5 = Route;
  pEm->field_9D4 = Route;
  if ( pEm->set_395 == 1 )
  {
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    pEm->scale_AC.x = 2.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    pEm->scale_AC.y = 2.0;
    pEm->scale_AC.z = 2.0;
    goto LABEL_11;
  }
  if ( pEm->set_395 == 2 )
  {
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->scale_AC.x = 2.0;
    pEm->scale_AC.y = 2.0;
    pEm->scale_AC.z = 2.0;
    cEm::setStatus(pEm, EM_STATUS_IK_OFF);
    pEm->atari_2B4.m_flag_1A = pEm->atari_2B4.m_flag_1A & 0xFCFB | 4;
    *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
LABEL_11:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)0x401u,
      0.0,
      0);
    goto LABEL_12;
  }
  cEm::setStatus(pEm, EM_STATUS_ACTIVE);
  pFile3 = pEm->pFile_380;
  *(uint32_t *)&pEm->r_no_0_FC = 1;
  MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0xA]), 0, 0, (MOTION_FLAGS_mb)0x401u, 0.0, 0);
LABEL_12:
  MotionMove(pEm, 0);
  r_no_1 = pEm->r_no_1_FD;
  pEm->flag_3D0 &= 0xFFFFFE03;
  em2f_R1_move_tbl[r_no_1](pEm);
  data_high = HIBYTE(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 1) != 0 )
    pEm->flag_3D0 |= 4u;
  if ( data_high < 0 )
    pEm->flag_3D0 |= 8u;
  if ( (data_high & 8) != 0 )
    pEm->flag_3D0 |= 0x10u;
}

//======================================================================
// em2f_R1_Swim
// FO: 0x000E8330 | RVA: 0x000E8F30 | VA: 0x004E8F30 | address: VERIFIED
// 1.1.0 FO: 0x000E83F0 | RVA: 0x000E8FF0 | VA: 0x004E8FF0 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Swim(cEm2f *em2f)
{
  MOTION_FLAGS_mb attr;
  uint8_t rndRet;
  double v4;
  cParts *PartsPtr;
  Vec *p_world;
  double v7;
  double v8;
  uint8_t Route;
  bool flag;
  double v11;
  double v12;
  double v13;
  uint32_t flags;
  float v15;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;

  attr = (2 * (em2f->flags_408 & 0x20)) | 0x405;
  switch ( em2f->r_no_2_FE )
  {
    case 0:
      em2f->atari_2B4.m_flag_1A &= ~0x100u;
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1D)),
        0x1Eu,
        attr,
        0.0,
        0);
      rndRet = Rnd();
      FixedFrame::operator=(&em2f->deltaTimeRelated_9AC, rndRet % 0x5A + 0x5A);
      em2f->field_824 = 0.0;
      em2f->field_828 = 10.0;
      em2f->field_828 = 1.0 - pG->deltaTime_70 + 10.0;
      em2f->field_82C = 0.0;
      v4 = em2f->field_994;
      if ( (em2f->flags_408 & 0x10) != 0 )
        v4 = v4 - 5000.0;
      em2f->field_998 = v4 - em2f->pos_94.y;
      em2f->deltaTimeRelated_40C = 0.0;
      ++em2f->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      a1a = Muku(&em2f->pos_94, &em2f->field_944, em2f->ang_A0.y, 0.015707964) + em2f->ang_A0.y;
      em2f->ang_A0.y = a1a;
      em2f->ang_A0.y = LIMIT_ANGLE(a1a);
      MotionMove(em2f, 0);
      if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
        em2f->flags_408 |= 0x20u;
      else
        em2f->flags_408 &= ~0x20u;
      a1b = em2f->field_998 * 0.05000000074505806;
      em2f->pos_94.y = a1b + em2f->pos_94.y;
      em2f->field_998 = em2f->field_998 - a1b;
      break;
    case 2:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xE)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1F)),
        0x1Eu,
        attr,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0xCu, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      em2f->deltaTimeRelated_40C = 80.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 80.0;
      ++em2f->r_no_2_FE;
      goto LABEL_10;
    case 3:
    case 5:
      goto LABEL_10;
    case 4:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xD)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1E)),
        0x1Eu,
        attr,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 4u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      em2f->deltaTimeRelated_40C = 80.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 80.0;
      ++em2f->r_no_2_FE;
LABEL_10:
      a1c = Muku(&em2f->pos_94, &em2f->field_944, em2f->ang_A0.y, 0.015707964) + em2f->ang_A0.y;
      em2f->ang_A0.y = a1c;
      em2f->ang_A0.y = LIMIT_ANGLE(a1c);
      if ( MotionMove(em2f, 0) )
        em2f->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  em2fWaterEffSet(em2f);
  if ( !em2fRisingDragonCk(em2f) )
  {
    if ( em2f->deltaTimeRelated_40C > 0.0 )
      em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
    PartsPtr = cModel::getPartsPtr(em2f, 8);
    p_world = &PartsPtr->world_70;
    v7 = PartsPtr->world_70.x - em2f->field_944.x;
    v8 = PartsPtr->world_70.z - em2f->field_944.z;
    v15 = v8 * v8 + v7 * v7;
    if ( v15 < 100000000.0
      && (em2f->field_9D4 = em2f->field_9D5,
          Route = em2fSetNextRoute(em2f),
          flag = em2f->field_9D4 == 2,
          em2f->field_9D5 = Route,
          v11 = em2f->pos_94.x - em2f->field_944.x,
          v12 = em2f->pos_94.z - em2f->field_944.z,
          v15 = v12 * v12 + v11 * v11,
          flag)
      && em2f->deltaTimeRelated_40C <= 0.0 )
    {
      if ( em2f->field_9B4 )
        *(uint32_t *)&em2f->r_no_0_FC = 0x601;
      else
        *(uint32_t *)&em2f->r_no_0_FC = 0x901;
    }
    else if ( em2f->deltaTimeRelated_40C <= 0.0 )
    {
      a1d = Muku(p_world, &em2f->field_944, em2f->ang_A0.y, 3.1415927);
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
            flags = em2f->flags_408;
            if ( (flags & 0x10) != 0 )
            {
              if ( !em2f->field_9D4 )
              {
                em2f->flags_408 = flags & 0xFFFFFFEF;
                em2f->r_no_2_FE = 4;
              }
            }
            else if ( em2f->field_9D4 == 1 )
            {
              em2f->flags_408 = flags | 0x10;
              em2f->r_no_2_FE = 2;
            }
          }
          else
          {
            *(uint32_t *)&em2f->r_no_0_FC = 0x401;
          }
        }
        else
        {
          *(uint32_t *)&em2f->r_no_0_FC = 0x501;
        }
      }
      else
      {
        em2fChangeRoute(em2f);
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
void em2f_R1_SwimTurn90(cEm2f *em2f)
{
  MOTION_FLAGS_mb attr;
  double mukuRet;
  uint32_t *pFile;
  float start_seq_frame;
  float a1a;

  attr = (2 * (em2f->flags_408 & 0x20)) | 0x405;
  if ( em2f->r_no_2_FE )
  {
    if ( em2f->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    mukuRet = Muku(&em2f->pos_94, &em2f->field_944, em2f->ang_A0.y, 3.1415927);
    start_seq_frame = 0.0;
    pFile = em2f->pFile_380;
    if ( mukuRet >= 0.0 )
    {
      if ( (em2f->flags_408 & 0x20) != 0 )
        MotionSetCore(
          em2f,
          &em2f->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0xF]),
          (uint16_t *)((char *)pFile + pFile[0x20]),
          0x1Eu,
          attr,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em2f,
          &em2f->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x10]),
          (uint16_t *)((char *)pFile + pFile[0x21]),
          0x1Eu,
          attr,
          start_seq_frame,
          0);
      if ( (em2f->flags_408 & 0x10) == 0 )
        EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0xDu, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
    }
    else
    {
      if ( (em2f->flags_408 & 0x20) != 0 )
        MotionSetCore(
          em2f,
          &em2f->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x10]),
          (uint16_t *)((char *)pFile + pFile[0x21]),
          0x1Eu,
          attr,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em2f,
          &em2f->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0xF]),
          (uint16_t *)((char *)pFile + pFile[0x20]),
          0x1Eu,
          attr,
          start_seq_frame,
          0);
      if ( (em2f->flags_408 & 0x10) == 0 )
        EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 1u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
    }
    ++em2f->r_no_2_FE;
  }
  if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    a1a = Muku(&em2f->pos_94, &em2f->field_944, em2f->ang_A0.y, 0.015707964) + em2f->ang_A0.y;
    em2f->ang_A0.y = a1a;
    em2f->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em2f, 0) )
    *(uint32_t *)&em2f->r_no_0_FC = 0x301;
LABEL_20:
  em2fWaterEffSet(em2f);
  em2fRisingDragonCk(em2f);
}

//======================================================================
// em2f_R1_SwimTurn180
// FO: 0x000E8BF0 | RVA: 0x000E97F0 | VA: 0x004E97F0 | address: VERIFIED
// 1.1.0 FO: 0x000E8CB0 | RVA: 0x000E98B0 | VA: 0x004E98B0 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_SwimTurn180(cEm2f *em2f)
{
  uint32_t v1;
  uint32_t *pFile;
  uint8_t espCoreKind;
  uint8_t espCoreKind2;
  float start_seq_frame;

  if ( em2f->r_no_2_FE )
  {
    if ( em2f->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pFile = em2f->pFile_380;
    start_seq_frame = 0.0;
    v1 = (2 * (em2f->flags_408 & 0x20)) | 0x405;
    if ( (em2f->flags_408 & 0x10) != 0 )
    {
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x1A]),
        (uint16_t *)((char *)pFile + pFile[0x2B]),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        start_seq_frame,
        0);
      espCoreKind = em2f->espCoreKind_9D0;
      em2f->flags_408 &= ~0x10u;
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x12u, ESP_CORE_FLAG_NONE, espCoreKind, em2f, 0);
    }
    else
    {
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x19]),
        (uint16_t *)((char *)pFile + pFile[0x2A]),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        start_seq_frame,
        0);
      espCoreKind2 = em2f->espCoreKind_9D0;
      em2f->flags_408 |= 0x10u;
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x11u, ESP_CORE_FLAG_NONE, espCoreKind2, em2f, 0);
    }
    ++em2f->r_no_2_FE;
  }
  if ( MotionMove(em2f, 0) )
    *(uint32_t *)&em2f->r_no_0_FC = 0x301;
LABEL_10:
  em2fWaterEffSet(em2f);
  em2fRisingDragonCk(em2f);
}

//======================================================================
// em2f_R1_SwimTurn180Atk
// FO: 0x000E8D20 | RVA: 0x000E9920 | VA: 0x004E9920 | address: VERIFIED
// 1.1.0 FO: 0x000E8DE0 | RVA: 0x000E99E0 | VA: 0x004E99E0 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_SwimTurn180Atk(cEm2f *em2f)
{
  uint32_t flags;
  MOTION_FLAGS_mb attr;
  uint32_t v3;
  bool flag;
  uint32_t *pFile;
  float start_seq_frame;

  flags = em2f->flags_408;
  attr = (2 * (flags & 0x20)) | 0x405;
  if ( em2f->r_no_2_FE )
  {
    if ( em2f->r_no_2_FE != 1 )
      goto LABEL_17;
  }
  else
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
    {
      v3 = em2f->field_9B4;
      if ( v3 )
        em2f->field_9B4 = v3 - 1;
    }
    if ( (flags & 0x10) != 0 )
    {
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x18)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x29)),
        0x1Eu,
        attr,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x10u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
    }
    else if ( (Rnd() & 3) != 0 )
    {
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x16)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x27)),
        0x1Eu,
        attr,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0xEu, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
    }
    else
    {
      start_seq_frame = 0.0;
      flag = (Rnd() & 1) == 0;
      pFile = em2f->pFile_380;
      if ( flag )
      {
        MotionSetCore(
          em2f,
          &em2f->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x14]),
          (uint16_t *)((char *)pFile + pFile[0x25]),
          0x1Eu,
          attr,
          start_seq_frame,
          0);
        EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 8u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      }
      else
      {
        MotionSetCore(
          em2f,
          &em2f->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x13]),
          (uint16_t *)((char *)pFile + pFile[0x24]),
          0x1Eu,
          attr,
          start_seq_frame,
          0);
        EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 9u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      }
    }
    em2f->flags_408 &= ~0x10u;
    ++em2f->r_no_2_FE;
  }
  if ( MotionMove(em2f, 0) )
  {
    em2f->flags_408 &= ~0x10u;
    *(uint32_t *)&em2f->r_no_0_FC = 0x301;
  }
LABEL_17:
  em2fWaterEffSet(em2f);
  em2fRisingDragonCk(em2f);
}

//======================================================================
// em2f_R1_HideMode
// FO: 0x000E8F40 | RVA: 0x000E9B40 | VA: 0x004E9B40 | address: VERIFIED
// 1.1.0 FO: 0x000E9000 | RVA: 0x000E9C00 | VA: 0x004E9C00 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_HideMode(cEm2f *em2f)
{
  uint32_t v1;
  uint8_t rndRet;
  uint8_t espCoreKind;
  uint8_t espCoreKind2;

  v1 = (2 * (em2f->flags_408 & 0x20)) | 0x405;
  if ( (em2f->flags_408 & 0x40) != 0 )
    em2f->field_9D6 = 1;
  switch ( em2f->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1C)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x2D)),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        0.0,
        0);
      em2f->flags_408 &= ~0x20u;
      em2f->field_9B4 = Rnd() % 3 + 1;
      em2f->deltaTimeRelated_40C = 120.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 120.0;
      SndRoomStrStop(5);
      SndEventStrStop(5u);
      em2f->flags_408 |= 0x200u;
      ++em2f->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
        em2f->flag_3D0 |= 0x28u;
      else
        em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( !MotionMove(em2f, 0) )
        break;
      em2f->be_flag_4 &= ~2u;
      goto LABEL_10;
    case 2:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2f->flags_408 |= 0x10u;
      rndRet = Rnd();
      FixedFrame::operator=(&em2f->deltaTimeRelated_40C, rndRet % 0x5A + 0x5A);
      ++em2f->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      em2f->flag_3D0 |= 0x128u;
      MotionMove(em2f, 0);
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
LABEL_10:
        ++em2f->r_no_2_FE;
      else
        em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 4:
      em2fSetPosHideMode(em2f);
      em2f->field_9D6 = 0;
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x32)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x34)),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        0.0,
        0);
      em2f->be_flag_4 |= 2u;
      SndRoomStrStart(1u, 3u, 1);
      espCoreKind = em2f->espCoreKind_9D0;
      em2f->flags_408 &= ~0x200u;
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x15u, ESP_CORE_FLAG_NONE, espCoreKind, em2f, 0);
      ++em2f->r_no_2_FE;
      goto LABEL_15;
    case 5:
LABEL_15:
      em2f->flag_3D0 |= 0x12Cu;
      em2f->flags_408 |= 0x480u;
      if ( MotionMove(em2f, 0) )
        ++em2f->r_no_2_FE;
      break;
    case 6:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 9)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x33)),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0x1Au, &em2f->pos_94, em2f->id_100, 0, em2f);
      SndCall(8u, 0x1Cu, &em2f->pos_94, em2f->id_100, 0, em2f);
      em2f->flags_408 &= ~0x10u;
      ++em2f->r_no_2_FE;
      goto LABEL_18;
    case 7:
LABEL_18:
      em2f->flag_3D0 |= 0x12Cu;
      em2f->flags_408 |= 0x580u;
      MotionMove(em2f, 0);
      if ( em2f->l_pl_378 < 900000000.0 )
        em2f->r_no_2_FE = 2 * (em2f->field_9D6 != 0) + 8;
      break;
    case 8:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x17)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x28)),
        0xAu,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      espCoreKind2 = em2f->espCoreKind_9D0;
      em2f->flags_408 &= ~0x10u;
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0xFu, ESP_CORE_FLAG_NONE, espCoreKind2, em2f, 0);
      em2f->deltaTimeRelated_410 = 90.0;
      em2f->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++em2f->r_no_2_FE;
      goto LABEL_21;
    case 9:
LABEL_21:
      em2f->flag_3D0 |= 0x12Cu;
      if ( em2f->deltaTimeRelated_410 > 0.0 )
      {
        em2f->deltaTimeRelated_410 = em2f->deltaTimeRelated_410 - pG->deltaTime_70;
        em2f->flag_3D0 |= 0x100u;
      }
      em2f->flags_408 |= 0x480u;
      if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        SndCall(8u, 0x1Bu, &em2f->pos_94, em2f->id_100, 0, em2f);
      goto LABEL_28;
    case 0xA:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xE)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1F)),
        0x1Eu,
        (MOTION_FLAGS_mb)v1,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x16u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      em2f->deltaTimeRelated_410 = 90.0;
      em2f->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++em2f->r_no_2_FE;
      goto LABEL_26;
    case 0xB:
LABEL_26:
      em2f->flag_3D0 |= 0x28u;
      if ( em2f->deltaTimeRelated_410 > 0.0 )
      {
        em2f->deltaTimeRelated_410 = em2f->deltaTimeRelated_410 - pG->deltaTime_70;
        em2f->flag_3D0 |= 0x100u;
      }
LABEL_28:
      if ( MotionMove(em2f, 0) )
      {
        em2fChangeRoute(em2f);
        *(uint32_t *)&em2f->r_no_0_FC = 0x301;
      }
      break;
    default:
      break;
  }
  if ( !em2fRisingDragonCk(em2f) )
    em2fWaterEffSet(em2f);
}

//======================================================================
// em2f_R1_Critical
// FO: 0x000E95C0 | RVA: 0x000EA1C0 | VA: 0x004EA1C0 | address: VERIFIED
// 1.1.0 FO: 0x000E9680 | RVA: 0x000EA280 | VA: 0x004EA280 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Critical(cEm2f *em2f)
{
  double pos_x;
  double pos_z;
  GLOBAL_WK *game;
  float *p_deltaTimeRelated;
  float v5;
  Vec b;
  float m[3][4];

  switch ( em2f->r_no_2_FE )
  {
    case 0:
      em2f->ang_A0.y = -1.5700001;
      PSMTXRotRad(m, 0x79, -1.5700001);
      b.x = -58.0;
      b.y = -48095.0;
      b.z = -35742.0;
      PSMTXMultVecSR(m, &b, &b);
      PSVECAdd(&stru_7F66C4, &b, &em2f->pos_94);
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        0,
        0,
        (MOTION_FLAGS_mb)0x405u,
        0.0,
        0);
      MotionMove(em2f, 0);
      em2f->be_flag_4 &= ~2u;
      em2f->deltaTimeRelated_40C = 5.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++em2f->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      pos_x = stru_7F66C4.x - pPL->pos_94.x;
      pos_z = stru_7F66C4.z - pPL->pos_94.z;
      v5 = pos_z * pos_z + pos_x * pos_x;
      if ( v5 > 6250000.0 || pPL->pos_94.y < -800.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) == 0 )
        return;
      if ( em2f->deltaTimeRelated_40C <= 0.55000001 )
        goto LABEL_21;
      QuakeExec(0, 0, 0x1E, 3.0, 2u);
      FixedFrame::operator=(&em2f->deltaTimeRelated_40C, (int)(em2f->deltaTimeRelated_40C - 1.0));
      break;
    case 2:
      em2f->ang_A0.y = -1.5700001;
      PSMTXRotRad(m, 0x79, -1.5700001);
      b.x = -58.0;
      b.y = -24500.0;
      b.z = -20000.0;
      PSMTXMultVecSR(m, &b, &b);
      PSVECAdd(&stru_7F66C4, &b, &em2f->pos_94);
      em2f->be_flag_4 |= 2u;
      KeyStop(0xF12000EFCF1000uLL);
      em2f->field_954.x = -51287.0;
      em2f->field_954.y = 3580.0;
      em2f->field_954.z = 23010.0;
      em2f->field_960.x = -46241.0;
      em2f->field_960.y = 28.0;
      em2f->field_960.z = 22609.0;
      em2f->deltaTimeRelated_40C = 3.0;
      game = pG;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 3.0;
      em2f->deltaTimeRelated_410 = 15.0;
      em2f->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 15.0;
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1B)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x2C)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0x13u, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      ++em2f->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
      {
        p_deltaTimeRelated = &em2f->deltaTimeRelated_410;
        if ( em2f->deltaTimeRelated_410 > 0.0 )
        {
          *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
          {
            em2f->field_954.x = -57285.0;
            em2f->field_954.y = 38.0;
            em2f->field_954.z = 22167.0;
            em2f->field_960.x = -45583.0;
            em2f->field_960.y = 221.0;
            em2f->field_960.z = 22613.0;
          }
        }
        em2fCriCamMove(em2f);
      }
      else
      {
        em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        pPL->be_flag_4 &= ~2u;
      if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        DiedemoExec(2, 0);
        pG->playerHpCur_4FB4 = 0;
      }
      if ( MotionMove(em2f, 0) )
      {
        em2f->be_flag_4 &= ~2u;
        em2f->hp_324 = 0;
LABEL_21:
        ++em2f->r_no_2_FE;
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

//======================================================================
// em2f_R1_Die_Normal
// FO: 0x000E9B30 | RVA: 0x000EA730 | VA: 0x004EA730 | address: VERIFIED
// 1.1.0 FO: 0x000E9BF0 | RVA: 0x000EA7F0 | VA: 0x004EA7F0 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Die_Normal(cEm2f *em2f)
{
  cPlayer *player;
  float *p_deltaTimeRelated;
  float a1a;

  switch ( em2f->r_no_2_FE )
  {
    case 0:
      em2fSetPosDie(em2f);
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x2E)),
        0,
        0,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      player = pPL;
      pPL->r_no_0_FC = 0;
      *(uint16_t *)&player->r_no_1_FD = 0xC0F;
      player->r_no_3_FF = 0;
      if ( em2f->ptr_950 )
      {
        em2f->ptr_950->r_no_0_FC = 1;
        em2f->ptr_950->r_no_1_FD = 1;
        em2f->ptr_950->r_no_2_FE = 0;
        em2f->ptr_950->r_no_3_FF = 0;
      }
      em2f->deltaTimeRelated_40C = 112.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 112.0;
      ++em2f->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(em2f, 0) )
      {
        cEm::clearStatus(em2f, EM_STATUS_ACTIVE);
        ++em2f->r_no_2_FE;
      }
      else
      {
        p_deltaTimeRelated = &em2f->deltaTimeRelated_40C;
        if ( em2f->deltaTimeRelated_40C > 0.0 )
        {
          *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
            cEm::clearStatus(em2f, EM_STATUS_ACTIVE);
        }
      }
      return;
    case 2:
      em2f->deltaTimeRelated_40C = 30.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++em2f->r_no_2_FE;
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
      {
        a1a = em2f->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        em2f->invisible_factor_154 = a1a;
        if ( a1a < 0.0 )
        {
          em2f->be_flag_4 &= ~2u;
          em2f->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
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
// call: __thiscall
//======================================================================
void em2fSetPosBetweenBoat(cEm2f *this)
{
  uint32_t v2;
  uint8_t *p_id;
  double y;
  Vec src;
  float m[3][4];

  v2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    p_id = &EmMgr.m_Array_4->id_100;
    while ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) != 1 || *p_id != 0xF )
    {
      ++v2;
      p_id += EmMgr.m_blockSize_C;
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
    PosToPos((Vec *)p_id + 0xFFFFFFF7, &pPL->pos_94, &src, 0.5);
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
// call: __thiscall
//======================================================================
void em2fSetPosRisingD(cEm2f *this)
{
  uint32_t v2;
  uint8_t *p_id;
  double v4;
  float v5;
  float rad;
  Vec src;
  Vec vec;
  float m[3][4];

  v2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    p_id = &EmMgr.m_Array_4->id_100;
    while ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) != 1 || *p_id != 0xF )
    {
      ++v2;
      p_id += EmMgr.m_blockSize_C;
      if ( v2 >= EmMgr.m_nArray_8 )
        return;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    PSMTXRotRad(m, 0x79, *((float *)p_id + 0xFFFFFFE9));
    TransMatrix(m, (Vec *)p_id + 0xFFFFFFF7);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 500.0;
    PSMTXMultVec(m, &src, &src);
    v5 = *((float *)p_id + 0xFFFFFFE9) - 1.570796370506287 + 0.09817477315664291;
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
// call: __thiscall
//======================================================================
void em2fSetPosPackman(cEm2f *this)
{
  uint32_t v2;
  uint8_t *p_id;
  double v4;
  float v5;
  float rad;
  Vec src;
  Vec vec;
  float m[3][4];

  v2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    p_id = &EmMgr.m_Array_4->id_100;
    while ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) != 1 || *p_id != 0xF )
    {
      ++v2;
      p_id += EmMgr.m_blockSize_C;
      if ( v2 >= EmMgr.m_nArray_8 )
        return;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->espCoreKind_9D0, this);
    PSMTXRotRad(m, 0x79, *((float *)p_id + 0xFFFFFFE9));
    TransMatrix(m, (Vec *)p_id + 0xFFFFFFF7);
    src.x = 2000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(m, &src, &src);
    v5 = *((float *)p_id + 0xFFFFFFE9) - 1.570796370506287 + 0.1963495463132858;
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
// call: void __usercall em2fIslandCrashCk(cEm2f *a1@<edi>)
//======================================================================
void em2fIslandCrashCk(cEm2f *em2f)
{
  uint32_t i;
  cObj1c *obj1c;
  double pos_x;
  double pos_z;
  cParts *PartsPtr;
  Vec *p_world;
  double pos_x2;
  double pos_z2;
  double pos_y;
  cParts *part;
  double pos_x3;
  double v12;
  double pos_y2;
  double v14;
  double pos_z3;
  cParts *part2;
  double pos_x4;
  double v18;
  double pos_y3;
  double v20;
  double pos_z4;
  float v22;
  float v23;
  float v24;
  float v25;
  double v26;
  float v27;

  for ( i = 0; i < ObjMgr.m_nArray_8; ++i )
  {
    obj1c = (cObj1c *)((char *)ObjMgr.m_Array_4 + i * ObjMgr.m_blockSize_C);
    if ( (obj1c->be_flag_4 & 0x201) == 1
      && obj1c->id_100 == 0x1C
      && !cObj1c::ckCrash((cObj1c *)((char *)ObjMgr.m_Array_4 + i * ObjMgr.m_blockSize_C)) )
    {
      v22 = obj1c->scale_AC.x * 1800.0;
      pos_x = em2f->pos_94.x - obj1c->pos_94.x;
      pos_z = em2f->pos_94.z - obj1c->pos_94.z;
      v27 = pos_z * pos_z + pos_x * pos_x;
      if ( v27 <= 1600000000.0 )
      {
        PartsPtr = cModel::getPartsPtr(em2f, 8);
        p_world = &PartsPtr->world_70;
        pos_x2 = PartsPtr->world_70.x - obj1c->pos_94.x;
        pos_z2 = PartsPtr->world_70.z - obj1c->pos_94.z;
        v26 = v22 * v22;
        pos_y = PartsPtr->world_70.y - obj1c->pos_94.y;
        v23 = pos_y * pos_y + pos_x2 * pos_x2 + pos_z2 * pos_z2;
        if ( v23 < v26 )
          goto LABEL_9;
        part = cModel::getPartsPtr(em2f, 3);
        p_world = &part->world_70;
        pos_x3 = part->world_70.x - obj1c->pos_94.x;
        v12 = pos_x3 * pos_x3;
        pos_y2 = part->world_70.y - obj1c->pos_94.y;
        v14 = v12;
        pos_z3 = part->world_70.z - obj1c->pos_94.z;
        v24 = pos_y2 * pos_y2 + v14 + pos_z3 * pos_z3;
        if ( v24 < v26 )
          goto LABEL_9;
        part2 = cModel::getPartsPtr(em2f, 0x19);
        p_world = &part2->world_70;
        pos_x4 = part2->world_70.x - obj1c->pos_94.x;
        v18 = pos_x4 * pos_x4;
        pos_y3 = part2->world_70.y - obj1c->pos_94.y;
        v20 = v18;
        pos_z4 = part2->world_70.z - obj1c->pos_94.z;
        v25 = pos_y3 * pos_y3 + v20 + pos_z4 * pos_z4;
        if ( v25 < v26 )
LABEL_9:
          cObj1c::setCrashBig(obj1c, p_world);
      }
    }
  }
}

//======================================================================
// cEm2f::move
// FO: 0x000EA520 | RVA: 0x000EB120 | VA: 0x004EB120 | address: VERIFIED
// 1.1.0 FO: 0x000EA5E0 | RVA: 0x000EB1E0 | VA: 0x004EB1E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2f::move(cEm2f *this)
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
void em2f_R1_RisingDragon(cEm2f *em2f)
{
  int r_no_2;
  double v2;
  GLOBAL_WK *game;
  float *p_deltaTimeRelated;
  uint8_t espCoreKind;
  cPlayer *player;

  r_no_2 = em2f->r_no_2_FE;
  em2f->flag_3D0 |= 0x80u;
  v2 = 0.0;
  switch ( r_no_2 )
  {
    case 0:
      em2fSetPosBetweenBoat(em2f);
      em2f->flags_408 &= ~0x20u;
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2f->deltaTimeRelated_40C = 149.0;
      game = pG;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 149.0;
      em2f->deltaTimeRelated_410 = 15.0;
      em2f->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 15.0;
      em2f->flags_408 |= 0x10u;
      em2f->field_9D7 = 0;
      ++em2f->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em2f->flag_3D0 |= 0x108u;
      MotionMove(em2f, 0);
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
          goto LABEL_19;
LABEL_8:
        ++em2f->r_no_2_FE;
      }
      else
      {
        p_deltaTimeRelated = &em2f->deltaTimeRelated_410;
        em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( em2f->deltaTimeRelated_410 > 0.0 )
        {
          *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
            SndCall(8u, 0xEu, &em2f->pos_94, em2f->id_100, 0, em2f);
        }
      }
      break;
    case 2:
      em2fSetPosRisingD(em2f);
      if ( (em2f->flags_408 & 0x200) != 0 )
      {
        SndRoomStrStart(1u, 3u, 1);
        em2f->flags_408 &= ~0x200u;
      }
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        75.0,
        0);
      em2f->flags_408 |= 0x10u;
      em2f->deltaTimeRelated_40C = 170.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 170.0;
      ++em2f->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      em2f->flag_3D0 |= 0x108u;
      MotionMove(em2f, 0);
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_8;
      em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 4:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x15)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x26)),
        0xAu,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      espCoreKind = em2f->espCoreKind_9D0;
      em2f->flags_408 &= ~0x10u;
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 7u, ESP_CORE_FLAG_NONE, espCoreKind, em2f, 0);
      v2 = 0.0;
      em2f->deltaTimeRelated_40C = 0.0;
      em2f->deltaTimeRelated_410 = 90.0;
      em2f->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++em2f->r_no_2_FE;
      goto LABEL_15;
    case 5:
LABEL_15:
      if ( v2 < em2f->deltaTimeRelated_410 )
      {
        em2f->deltaTimeRelated_410 = em2f->deltaTimeRelated_410 - pG->deltaTime_70;
        em2f->flag_3D0 |= 0x100u;
      }
      if ( MotionMove(em2f, 0) )
      {
        em2fChangeRoute(em2f);
LABEL_19:
        *(uint32_t *)&em2f->r_no_0_FC = 0x301;
      }
      else
      {
        if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) != 0 )
          {
            player = pPL;
            pPL->r_no_0_FC = 0;
            *(uint16_t *)&player->r_no_1_FD = 0x90F;
            player->r_no_3_FF = 0;
            SndCall(8u, 0x1Eu, &em2f->pos_94, em2f->id_100, 0, em2f);
            SndCall(8u, 0x1Fu, &pPL->pos_94, em2f->id_100, 0, pPL);
          }
          em2f->deltaTimeRelated_40C = 30.0;
          em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
          em2f->flag_3D0 |= 0x40u;
        }
        if ( em2f->deltaTimeRelated_40C > 0.0 )
        {
          em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
          AddWaterPower(&em2f->pos_94, 3.0);
        }
        if ( em2f->Motion_1D8.Seq_frame_B8 > 129.7 && em2f->Motion_1D8.Seq_frame_B8 < 130.3 )
          em2f->flag_3D0 |= 0x40u;
      }
      break;
    default:
      break;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
    em2f->field_9D7 = 1;
  if ( !em2f->field_9D7 || !em2fRisingDragonCk(em2f) )
    em2fWaterEffSet(em2f);
}

//======================================================================
// em2f_R1_Packman
// FO: 0x000EAD80 | RVA: 0x000EB980 | VA: 0x004EB980 | address: VERIFIED
// 1.1.0 FO: 0x000EAE40 | RVA: 0x000EBA40 | VA: 0x004EBA40 | code: same
// called by: nobody found
//======================================================================
void em2f_R1_Packman(cEm2f *em2f)
{
  double v1;
  float *p_deltaTimeRelated;
  uint8_t espCoreKind;
  cPlayer *player;

  v1 = 0.0;
  switch ( em2f->r_no_2_FE )
  {
    case 0:
      em2fSetPosBetweenBoat(em2f);
      em2f->flags_408 &= ~0x20u;
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2f->deltaTimeRelated_40C = 149.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 149.0;
      em2f->field_9D7 = 0;
      em2f->deltaTimeRelated_410 = 15.0;
      em2f->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 15.0;
      em2f->flags_408 |= 0x10u;
      ++em2f->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em2f->flag_3D0 |= 0x108u;
      MotionMove(em2f, 0);
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
          goto LABEL_34;
        ++em2f->r_no_2_FE;
      }
      else
      {
        p_deltaTimeRelated = &em2f->deltaTimeRelated_410;
        em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( em2f->deltaTimeRelated_410 > 0.0 )
        {
          *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
            SndCall(8u, 0xEu, &em2f->pos_94, em2f->id_100, 0, em2f);
        }
      }
      break;
    case 2:
      em2fSetPosPackman(em2f);
      if ( (em2f->flags_408 & 0x200) != 0 )
      {
        SndRoomStrStart(1u, 3u, 1);
        em2f->flags_408 &= ~0x200u;
      }
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xA)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1D)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2f->flags_408 |= 0x10u;
      em2f->deltaTimeRelated_40C = 180.0;
      em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 180.0;
      ++em2f->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      em2f->flag_3D0 |= 0x108u;
      MotionMove(em2f, 0);
      if ( em2f->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_21;
      em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 4:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x17)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x28)),
        0xAu,
        (MOTION_FLAGS_mb)0x401u,
        0.0,
        0);
      espCoreKind = em2f->espCoreKind_9D0;
      em2f->flags_408 &= ~0x10u;
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0xFu, ESP_CORE_FLAG_NONE, espCoreKind, em2f, 0);
      v1 = 0.0;
      em2f->deltaTimeRelated_40C = 0.0;
      em2f->deltaTimeRelated_410 = 90.0;
      em2f->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++em2f->r_no_2_FE;
      goto LABEL_15;
    case 5:
LABEL_15:
      if ( v1 < em2f->deltaTimeRelated_410 )
      {
        em2f->deltaTimeRelated_410 = em2f->deltaTimeRelated_410 - pG->deltaTime_70;
        em2f->flag_3D0 |= 0x100u;
      }
      if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        SndCall(8u, 0x19u, &em2f->pos_94, em2f->id_100, 0, em2f);
      if ( MotionMove(em2f, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
        {
LABEL_33:
          em2fChangeRoute(em2f);
LABEL_34:
          *(uint32_t *)&em2f->r_no_0_FC = 0x301;
        }
        else
        {
LABEL_21:
          ++em2f->r_no_2_FE;
        }
      }
      else
      {
        if ( (em2f->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          if ( STA_CK(STA_PL_SWIM_IDX) )
          {
            player = pPL;
            pPL->r_no_0_FC = 0;
            *(uint16_t *)&player->r_no_1_FD = 0x90F;
            player->r_no_3_FF = 0;
            pPL->be_flag_4 &= ~2u;
            SndCall(8u, 0x1Eu, &em2f->pos_94, em2f->id_100, 0, em2f);
          }
          em2f->deltaTimeRelated_40C = 30.0;
          em2f->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
        }
        if ( em2f->deltaTimeRelated_40C > 0.0 )
        {
          em2f->deltaTimeRelated_40C = em2f->deltaTimeRelated_40C - pG->deltaTime_70;
          AddWaterPower(&em2f->pos_94, 3.0);
        }
        if ( em2f->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && em2f->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
          em2f->flag_3D0 |= 0x40u;
      }
      break;
    case 6:
      MotionSetCore(
        em2f,
        &em2f->Motion_1D8,
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0xE)),
        (uint16_t *)((char *)em2f->pFile_380 + *((uint32_t *)em2f->pFile_380 + 0x1F)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em2f, 0xFFFFFFFF, 0, 0, 0x27u, 0xCu, ESP_CORE_FLAG_NONE, em2f->espCoreKind_9D0, em2f, 0);
      ++em2f->r_no_2_FE;
      goto LABEL_32;
    case 7:
LABEL_32:
      if ( MotionMove(em2f, 0) )
        goto LABEL_33;
      break;
    default:
      break;
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM) == 0 )
    em2f->field_9D7 = 1;
  if ( !em2f->field_9D7 || !em2fRisingDragonCk(em2f) )
    em2fWaterEffSet(em2f);
}

//======================================================================
// cEm2f::cEm2f
// FO: 0x000EB3B0 | RVA: 0x000EBFB0 | VA: 0x004EBFB0 | address: VERIFIED
// 1.1.0 FO: 0x000EB470 | RVA: 0x000EC070 | VA: 0x004EC070 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2f *cEm2f::cEm2f(cEm2f *this)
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
// call: __thiscall
//======================================================================
void cEm2f::cEm2f_dtor_0(cEm2f *this)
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
// call: __thiscall
//======================================================================
cEm2f *cEm2f::cEm2f_dtor(cEm2f *this, int a2)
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
// call: __stdcall
//======================================================================
cEm2f *cEm2f::cEm2f_0(cEm2f *em2f)
{
  if ( !em2f )
    return 0;
  cEm::cEm(em2f);
  em2f->__vftable = &cEm2f::`vftable';
  return em2f;
}

//======================================================================
// Em2fInit
// FO: 0x000EB440 | RVA: 0x000EC040 | VA: 0x004EC040 | address: VERIFIED
// 1.1.0 FO: 0x000EB500 | RVA: 0x000EC100 | VA: 0x004EC100 | code: same
// address taken by: prologEm2f
//======================================================================
cEm *Em2fInit(cEm2f *em2f)
{
  cEm *result;

  if ( em2f )
  {
    result = cEm::cEm(em2f);
    em2f->__vftable = &cEm2f::`vftable';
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

