// em2a/em2a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 48 | FO 0x000A7AB0 .. 0x006FB690

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em2a_R0_move_tbl[2])(cEm2a *a1) = { &em2a_R0_Init, &em2a_R0_Move }; // EXE VA 0x00BF4330 (1.1.0: 0x00BF5330) LIKELY
void (__cdecl *em2a_R1_move_tbl[2])(cEm2a *a1) = { &em2a_R1_br_Trap1Set, &em2a_R1_Trap1Set }; // EXE VA 0x00BF4348 (1.1.0: 0x00BF5348) LIKELY
void (__cdecl *em2a_R1_move_tbl_4[2])(cEm2a *a1) = { &em2a_R1_Trap1Set, &em2a_R1_br_Dummy_nullsub }; // EXE VA 0x00BF434C (1.1.0: 0x00BF534C) LIKELY
float flt_7F538C = 1.5707964; // weak | EXE VA 0x00BF438C (1.1.0: 0x00BF538C) VERIFIED
CAMERA g_plem2aTrapCam = // EXE VA 0x00BF43C0 (1.1.0: 0x00BF53C0) LIKELY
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
float flt_8501F0; // weak | EXE VA 0x00C4C970 (1.1.0: 0x00C501F0) VERIFIED

//======================================================================
// cCoord::matCalc_mb
// FO: 0x000A7AB0 | RVA: 0x000A86B0 | VA: 0x004A86B0 | address: VERIFIED
// 1.1.0 FO: 0x000A7B70 | RVA: 0x000A8770 | VA: 0x004A8770 | code: same
// called by: Obj41MatCalc, cObj01::move00, cSubChar::moveFall, cSubChar::moveHide, cWepItem::move00
// call: __thiscall
//======================================================================
void cCoord::matCalc_mb(cCoord *this)
{
  float *l_mat;

  l_mat = this->l_mat_3C[0];
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix((float (*)[4])l_mat, &this->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &this->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, this->mat_C);
}

//======================================================================
// field_get_0x3D_A8700
// FO: 0x000A7B00 | RVA: 0x000A8700 | VA: 0x004A8700 | address: VERIFIED
// 1.1.0 FO: 0x000A7BC0 | RVA: 0x000A87C0 | VA: 0x004A87C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int16_t field_get_0x3D_A8700(uint16_t *this)
{
  return *(this + 0x3D);
}

//======================================================================
// field_get_0x1D_A8710
// FO: 0x000A7B10 | RVA: 0x000A8710 | VA: 0x004A8710 | address: VERIFIED
// 1.1.0 FO: 0x000A7BD0 | RVA: 0x000A87D0 | VA: 0x004A87D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int16_t field_get_0x1D_A8710(char *this)
{
  return *(this + 0x1D);
}

//======================================================================
// sub_A8720
// FO: 0x000A7B20 | RVA: 0x000A8720 | VA: 0x004A8720 | address: VERIFIED
// 1.1.0 FO: 0x000A7BE0 | RVA: 0x000A87E0 | VA: 0x004A87E0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_A8720(uint8_t *this, int a2)
{
  return *(this + 0x100 * a2 + 0x82);
}

//======================================================================
// sub_A8740
// FO: 0x000A7B40 | RVA: 0x000A8740 | VA: 0x004A8740 | address: VERIFIED
// 1.1.0 FO: 0x000A7C00 | RVA: 0x000A8800 | VA: 0x004A8800 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_A8740(uint8_t *this, int a2)
{
  return *(this + 0x100 * a2 + 0x25);
}

//======================================================================
// em2aDmCkTrap1
// FO: 0x000A7B80 | RVA: 0x000A8780 | VA: 0x004A8780 | address: VERIFIED
// 1.1.0 FO: 0x000A7C40 | RVA: 0x000A8840 | VA: 0x004A8840 | code: same
// called by: cEm2a::move
// call: void __usercall em2aDmCkTrap1(cEm2a *a1@<esi>)
//======================================================================
void em2aDmCkTrap1(cEm2a *em2a)
{
  uint8_t Wep;

  if ( em2a->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = em2a->m_DmgInfo_328.m_Wep_6;
    em2a->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0xE
      && Wep != 0x13
      && Wep != 0x29
      && Wep != 0x2D )
    {
      em2a->hp_324 = 0;
      if ( Wep != 0x19 && (Wep <= 0x1Eu || Wep > 0x20u) )
      {
        SndCall(8u, 2u, &em2a->pos_94, em2a->id_100, 0, em2a);
        EmDmBloodSet2(em2a, 0x22u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
      }
      if ( em2a->r_no_0_FC == 1 && em2a->r_no_1_FD == 5 )
      {
        *(uint32_t *)&em2a->r_no_0_FC = 0x401;
      }
      else
      {
        GameAddPoint(LVADD_CRITICALHIT);
        *(uint32_t *)&em2a->r_no_0_FC = 0x301;
      }
    }
  }
}

//======================================================================
// em2a_R0_Move
// FO: 0x000A7C80 | RVA: 0x000A8880 | VA: 0x004A8880 | address: VERIFIED
// 1.1.0 FO: 0x000A7D40 | RVA: 0x000A8940 | VA: 0x004A8940 | code: same
// called by: nobody found
//======================================================================
void em2a_R0_Move(cEm2a *em2a)
{
  em2a_R1_move_tbl[2 * em2a->r_no_1_FD](em2a);
  em2a_R1_move_tbl_4[2 * em2a->r_no_1_FD](em2a);
}

//======================================================================
// em2a_R1_Trap1Set
// FO: 0x000A7CD0 | RVA: 0x000A88D0 | VA: 0x004A88D0 | address: VERIFIED
// 1.1.0 FO: 0x000A7D90 | RVA: 0x000A8990 | VA: 0x004A8990 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap1Set(cEm2a *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// plem2a_Trap1Bite
// FO: 0x000A7D30 | RVA: 0x000A8930 | VA: 0x004A8930 | address: VERIFIED
// 1.1.0 FO: 0x000A7DF0 | RVA: 0x000A89F0 | VA: 0x004A89F0 | code: same
// address taken by: em2a_R1_Trap1Bite
//======================================================================
void plem2a_Trap1Bite(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  float start_seq_frame;

  pFile = pPL->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x1E]),
        (uint16_t *)((char *)pFile + pFile[0x11]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x10]),
        (uint16_t *)((char *)pFile + pFile[0x11]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x22u, 1u, ESP_CORE_FLAG_NONE, 0, player, 0);
    LifeDownSet2(pPL, 0x12C, 0, 1u);
    cDmgInfo::set(&player->m_DmgInfo_328, 0, 0);
    ++player->r_no_2_FE;
  }
  if ( EmCatchMotionMove(player, 0.30000001, 0.2) )
    EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// plem2aTrapCamMove
// FO: 0x000A7E90 | RVA: 0x000A8A90 | VA: 0x004A8A90 | address: VERIFIED
// 1.1.0 FO: 0x000A7F50 | RVA: 0x000A8B50 | VA: 0x004A8B50 | code: same
// called by: plemResuceAshley
//======================================================================
void plem2aTrapCamMove(cPlayer *player)
{
  GLOBAL_WK *game;
  float src2;
  Vec dst;
  Vec src;

  game = pG;
  src.x = 2500.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(player->mat_C, &src, &src);
  src.y = src.y + 2000.0;
  dst.x = 0.0;
  dst.y = 1000.0;
  dst.z = 1000.0;
  PSMTXMultVec(player->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &g_plem2aTrapCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &g_plem2aTrapCam.CamPoint_A4.Campos_0, 1.0);
  g_plem2aTrapCam.Up_C4.x = 0.0;
  g_plem2aTrapCam.Up_C4.y = 1.0;
  g_plem2aTrapCam.Up_C4.z = 0.0;
  src2 = (g_plem2aTrapCam.CamPoint_A4.Campos_0.y - g_plem2aTrapCam.CamPoint_A4.Target_C.y)
     * (g_plem2aTrapCam.CamPoint_A4.Campos_0.y - g_plem2aTrapCam.CamPoint_A4.Target_C.y)
     + (g_plem2aTrapCam.CamPoint_A4.Campos_0.x - g_plem2aTrapCam.CamPoint_A4.Target_C.x)
     * (g_plem2aTrapCam.CamPoint_A4.Campos_0.x - g_plem2aTrapCam.CamPoint_A4.Target_C.x)
     + (g_plem2aTrapCam.CamPoint_A4.Campos_0.z - g_plem2aTrapCam.CamPoint_A4.Target_C.z)
     * (g_plem2aTrapCam.CamPoint_A4.Campos_0.z - g_plem2aTrapCam.CamPoint_A4.Target_C.z);
  g_plem2aTrapCam.cam_field_F4 = SQRTF(src2);
  g_plem2aTrapCam.CamPoint_A4.Fovy_1C = 55.0;
  CameraSetOrientationUp(&g_plem2aTrapCam);
  CamCtrl.m_pExtraCamera_250 = &g_plem2aTrapCam;
}

//======================================================================
// em2a_R1_Trap1Break
// FO: 0x000A8020 | RVA: 0x000A8C20 | VA: 0x004A8C20 | address: VERIFIED
// 1.1.0 FO: 0x000A80E0 | RVA: 0x000A8CE0 | VA: 0x004A8CE0 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap1Break(cEm2a *em2a)
{
  EM_LIST *p_Em_list;
  uint32_t *pFile;
  float start_seq_frame;

  p_Em_list = &pG->Em_list_5410[em2a->emListIndex_3A0];
  if ( em2a->r_no_2_FE )
  {
    if ( em2a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em2a->pFile_380;
    start_seq_frame = 0.0;
    if ( em2a->r_no_3_FF )
    {
      MotionSetCore(
        em2a,
        &em2a->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xC]),
        (uint16_t *)((char *)pFile + pFile[0xF]),
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      MotionSetCore(
        em2a,
        &em2a->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xC]),
        (uint16_t *)((char *)pFile + pFile[0xE]),
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      SndCall(8u, 0, &em2a->pos_94, em2a->id_100, 0, em2a);
      EstSet_0(em2a, 0xFFFFFFFF, 0, 0, 0x22u, 2u, ESP_CORE_FLAG_NONE, 0, em2a, 0);
    }
    p_Em_list->set_3 = 2;
    cEm::clearStatus(em2a, EM_STATUS_ACTIVE);
    ++em2a->r_no_2_FE;
  }
  if ( MotionMove(em2a, 0) )
    ++em2a->r_no_2_FE;
}

//======================================================================
// em2a_R1_Trap1Reset
// FO: 0x000A8150 | RVA: 0x000A8D50 | VA: 0x004A8D50 | address: VERIFIED
// 1.1.0 FO: 0x000A8210 | RVA: 0x000A8E10 | VA: 0x004A8E10 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap1Reset(cEm2a *em2a)
{
  if ( em2a->r_no_2_FE )
  {
    if ( em2a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pG->Em_list_5410[em2a->emListIndex_3A0].set_3 = 0;
    MotionSetCore(
      em2a,
      &em2a->Motion_1D8,
      (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0x15)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0, &em2a->pos_94, em2a->id_100, 0, em2a);
    ++em2a->r_no_2_FE;
  }
  if ( MotionMove(em2a, 0) )
  {
    em2a->hp_324 = 1;
    *(uint32_t *)&em2a->r_no_0_FC = 0x10001;
  }
}

//======================================================================
// em2a_R1_Trap1R100
// FO: 0x000A8220 | RVA: 0x000A8E20 | VA: 0x004A8E20 | address: VERIFIED
// 1.1.0 FO: 0x000A82E0 | RVA: 0x000A8EE0 | VA: 0x004A8EE0 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap1R100(cEm2a *pEm)
{
  uint8_t r_no_2;
  bool flag;

  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(pEm, 0);
      flag = (pEm->flag_3D0 & 1) == 0;
      goto LABEL_6;
    case 2:
      pG->Em_list_5410[pEm->emListIndex_3A0].set_3 = 2;
      cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
      ++pEm->r_no_2_FE;
      pEm->hp_324 = 0;
      goto LABEL_5;
    case 3:
LABEL_5:
      flag = MotionMove(pEm, 0) == 0;
LABEL_6:
      if ( !flag )
        ++pEm->r_no_2_FE;
      break;
    default:
      return;
  }
}

//======================================================================
// em2a_R1_Trap2Set
// FO: 0x000A8310 | RVA: 0x000A8F10 | VA: 0x004A8F10 | address: VERIFIED
// 1.1.0 FO: 0x000A83D0 | RVA: 0x000A8FD0 | VA: 0x004A8FD0 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap2Set(cEm2a *em2a)
{
  RotMatrix(em2a->l_mat_3C, &em2a->ang_A0);
  TransMatrix(em2a->l_mat_3C, &em2a->pos_94);
  ScaleMatrix(em2a->l_mat_3C, &em2a->scale_AC);
  PSMTXCopy(em2a->l_mat_3C, em2a->mat_C);
  cModel::partsMatCalc(em2a);
}

//======================================================================
// em2aYarareInit
// FO: 0x000A8370 | RVA: 0x000A8F70 | VA: 0x004A8F70 | address: VERIFIED
// 1.1.0 FO: 0x000A8430 | RVA: 0x000A9030 | VA: 0x004A9030 | code: same
// called by: em2a_R0_Init
// call: void __usercall em2aYarareInit(cEm2a *a1@<esi>)
//======================================================================
void em2aYarareInit(cEm2a *pEm)
{
  double v1;
  float z;
  float v3;
  float v4;
  float v5;
  float height;

  if ( (uint8_t)(pEm->type_101 - 1) > 1u )
  {
    YarareInitCube(pEm, 0.0, 0.0, 0.0, 500.0, 200.0, 500.0, 0, 1u);
  }
  else
  {
    YarareInit(pEm, 0.0, -150.0, -100.0, 130.0, 300.0, 1, 1u);
    YarareAdd(pEm, pEm->yarareInfo_458, 0.0, -150.0, 100.0, 130.0, 300.0, 3, 1u);
    v1 = cModel::getPartsPtr(pEm, 1)->pos_94.z;
    if ( v1 < 0.0 )
      v1 = -v1;
    v5 = v1;
    height = v5 * 0.4000000059604645;
    YarareAdd(pEm, &pEm->yarareInfo_458[1], 0.0, -30.0, 0.0, 130.0, height, 1, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_458[2], 0.0, -50.0, height, 130.0, height, 1, 5u);
    z = height + height;
    YarareAdd(pEm, &pEm->yarareInfo_458[3], 0.0, -70.0, z, 130.0, height, 1, 5u);
    v3 = height * 3.0;
    YarareAdd(pEm, &pEm->yarareInfo_458[4], 0.0, -50.0, v3, 130.0, height, 1, 5u);
    v4 = height * 4.0;
    YarareAdd(pEm, &pEm->yarareInfo_458[5], 0.0, -30.0, v4, 130.0, height, 1, 5u);
  }
}

//======================================================================
// em2aTrap2HitCkPL
// FO: 0x000A8650 | RVA: 0x000A9250 | VA: 0x004A9250 | address: VERIFIED
// 1.1.0 FO: 0x000A8710 | RVA: 0x000A9310 | VA: 0x004A9310 | code: same
// called by: em2aDmCkTrap2, em2aTrap2HitCk
// call: int __usercall em2aTrap2HitCkPL@<eax>(cEm2a *a1@<esi>)
//======================================================================
int em2aTrap2HitCkPL(cEm2a *em2a)
{
  cParts *PartsPtr;
  cParts *part;
  double world_x;
  double v4;
  double world_y;
  double v6;
  double world_z;
  float src;
  float v10;
  Vec dst;
  float inv[3][4];

  PartsPtr = cModel::getPartsPtr(em2a, 0);
  part = cModel::getPartsPtr(em2a, 2);
  world_x = PartsPtr->world_70.x - part->world_70.x;
  v4 = world_x * world_x;
  world_y = PartsPtr->world_70.y - part->world_70.y;
  v6 = v4;
  world_z = PartsPtr->world_70.z - part->world_70.z;
  src = world_y * world_y + v6 + world_z * world_z;
  v10 = SQRTF(src) + 100.0;
  PSMTXInverse(em2a->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.z < 0.0 || v10 < (double)dst.z || dst.x > 400.0 || dst.x < -400.0 || dst.y > 250.0 || dst.y < -2000.0 )
    return 0;
  em2a->hp_324 = 0;
  return 1;
}

//======================================================================
// em2aTrap2Bomb
// FO: 0x000A87A0 | RVA: 0x000A93A0 | VA: 0x004A93A0 | address: VERIFIED
// 1.1.0 FO: 0x000A8860 | RVA: 0x000A9460 | VA: 0x004A9460 | code: same
// called by: em2a_R1_Trap2Bomb
// call: void __usercall em2aTrap2Bomb(cEm2a *a1@<esi>)
//======================================================================
void em2aTrap2Bomb(cEm2a *em2a)
{
  cParts *PartsPtr;
  Vec *p_world;
  const Vec *p_world2;
  Vec *vec2;
  GLOBAL_WK *game;
  cParts *part;
  double Campos_y;
  double Campos_x;
  double Campos_z;
  double Floor2;
  cEm *radius;
  float Ret;
  float Floor;
  Vec ab;
  Vec b;

  em2a->hp_324 = 0;
  EmSetDie(radius);
  em2a->be_flag_4 &= ~2u;
  cEm::clearStatus(em2a, EM_STATUS_ACTIVE);
  SndCall(1u, 0x14u, &em2a->pos_94, em2a->id_100, 0, em2a);
  EffectEspDelete(ESP_CORE_FLAG_NONE, em2a->trap2BombEspId, em2a, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2a->trap2BombEspId, em2a);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, em2a->trap2BombEspId, em2a);
  if ( GetWaterHeight(&em2a->pos_94, &Ret)
    && (Floor = cSatMgr::getFloor(&SatMgr, &em2a->pos_94, 0, 600.0, 100000.0, 0), Ret > (double)Floor) )
  {
    EstSet_0(em2a, 0xFFFFFFFF, 0, 0, 0x22u, 6u, ESP_CORE_FLAG_NONE, 0, em2a, 0);
  }
  else
  {
    if ( em2a->type_101 == 1 )
      EstSet_0(em2a, 0xFFFFFFFF, 0, 0, 0x22u, 0, ESP_CORE_FLAG_NONE, 0, em2a, 0);
    if ( em2a->type_101 == 2 )
      EstSet_0(em2a, 0xFFFFFFFF, 0, 0, 0x22u, 4u, ESP_CORE_FLAG_NONE, 0, em2a, 0);
  }
  PartsPtr = cModel::getPartsPtr(em2a, 0);
  p_world = &cModel::getPartsPtr(em2a, 1)->world_70;
  p_world2 = &PartsPtr->world_70;
  PSVECSubtract(p_world, p_world2, &b);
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
  PSVECScale(&b, &b, 2000.0);
  PSVECAdd(p_world2, &b, &ab);
  PlWepHitCheck2(0, &ab, &ab, WEP_HAND_GRENADE, 2u, 3000.0);
  vec2 = &cModel::getPartsPtr(em2a, 2)->world_70;
  PSVECSubtract(p_world, vec2, &b);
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
  PSVECScale(&b, &b, 2000.0);
  PSVECAdd(vec2, &b, &ab);
  PlWepHitCheck2(0, &ab, &ab, WEP_HAND_GRENADE, 2u, 3000.0);
  game = pG;
  part = cModel::getPartsPtr(em2a, 1);
  Campos_y = part->world_70.y - game->Camera_74.CamPoint_A4.Campos_0.y;
  Campos_x = part->world_70.x - game->Camera_74.CamPoint_A4.Campos_0.x;
  Campos_z = part->world_70.z - game->Camera_74.CamPoint_A4.Campos_0.z;
  Floor = Campos_y * Campos_y + Campos_x * Campos_x + Campos_z * Campos_z;
  Floor2 = Floor;
  if ( Floor < 400000000.0 )
  {
    Floor = 10.0;
    if ( Floor2 > 25000000.0 )
      Floor = 8.0;
    if ( Floor2 > 100000000.0 )
      Floor = 6.0;
    if ( Floor2 > 225000000.0 )
      Floor = 4.0;
    QuakeExec(0, 0, 5, Floor, 2u);
  }
}
// A947B: variable 'radius' is possibly undefined

//======================================================================
// em2aTrap1CamMove
// FO: 0x000A8BD0 | RVA: 0x000A97D0 | VA: 0x004A97D0 | address: VERIFIED
// 1.1.0 FO: 0x000A8C90 | RVA: 0x000A9890 | VA: 0x004A9890 | code: same
// called by: em2a_R1_Trap1Bite
// call: __thiscall
//======================================================================
void em2aTrap1CamMove(cEm2a *this)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  float src2;
  Vec src;
  float m[3][4];

  game = pG;
  PSMTXRotRad(m, 0x79, pPL->ang_A0.y);
  TransMatrix(m, &this->pos_94);
  src.x = -1200.0;
  src.y = 1300.0;
  src.z = -1000.0;
  PSMTXMultVec(m, &src, &src);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_670.CamPoint_A4.Campos_0, 0.1);
  src.x = 0.0;
  src.y = 500.0;
  src.z = -300.0;
  PSMTXMultVec(m, &src, &src);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &src, &this->camera_670.CamPoint_A4.Target_C, 0.1);
  this->camera_670.Up_C4.x = 0.0;
  this->camera_670.Up_C4.y = 1.0;
  this->camera_670.Up_C4.z = 0.0;
  Target_x = this->camera_670.CamPoint_A4.Campos_0.x - this->camera_670.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->camera_670.CamPoint_A4.Campos_0.y - this->camera_670.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->camera_670.CamPoint_A4.Campos_0.z - this->camera_670.CamPoint_A4.Target_C.z;
  src2 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->camera_670.cam_field_F4 = SQRTF(src2);
  this = (cEm2a *)((char *)this + 0x670);
  this->r_scale_B8.z = 55.0;
  CameraSetOrientationUp((CAMERA *)this);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)this;
}

//======================================================================
// em2aTrap1BiteCk
// FO: 0x000A8DA0 | RVA: 0x000A99A0 | VA: 0x004A99A0 | address: VERIFIED
// 1.1.0 FO: 0x000A8E60 | RVA: 0x000A9A60 | VA: 0x004A9A60 | code: same
// called by: em2a_R1_br_Trap1Set
// call: __thiscall
//======================================================================
int em2aTrap1BiteCk(cEm2a *this)
{
  double pos_x;
  double pos_z;
  double v4;
  float v5;
  float pos_y;
  float v7;

  pos_x = this->pos_94.x - pPL->pos_94.x;
  pos_z = this->pos_94.z - pPL->pos_94.z;
  v5 = pos_z * pos_z + pos_x * pos_x;
  if ( v5 > 90000.0 || pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 || pG->playerHpCur_4FB4 <= 0 )
    return 0;
  pos_y = this->pos_94.y - pPL->pos_94.y;
  v4 = pos_y;
  if ( pos_y < 0.0 )
  {
    v7 = -v4;
    v4 = v7;
  }
  if ( v4 > 500.0 )
    return 0;
  this->pos_94.y = pPL->pos_94.y;
  *(uint32_t *)&this->r_no_0_FC = 0x101;
  return 1;
}

//======================================================================
// em2aTrap1BiteSubCk
// FO: 0x000A8E90 | RVA: 0x000A9A90 | VA: 0x004A9A90 | address: VERIFIED
// 1.1.0 FO: 0x000A8F50 | RVA: 0x000A9B50 | VA: 0x004A9B50 | code: same
// called by: em2a_R1_br_Trap1Set
// call: int __usercall em2aTrap1BiteSubCk@<eax>(cEm2a *a1@<esi>)
//======================================================================
int em2aTrap1BiteSubCk(cEm2a *em2a)
{
  cSubChar *partner;
  double pos_x;
  double pos_z;
  float v5;
  float pos_y;

  partner = pSUB;
  if ( !pSUB )
    return 0;
  if ( pSUB->id_100 == EM_LEON )
    return 0;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) != 0 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pSUB->hp_324 <= 0 )
    return 0;
  pos_x = em2a->pos_94.x - pSUB->pos_94.x;
  pos_z = em2a->pos_94.z - pSUB->pos_94.z;
  v5 = pos_z * pos_z + pos_x * pos_x;
  if ( v5 > 250000.0 )
    return 0;
  pos_y = em2a->pos_94.y - pPL->pos_94.y;
  if ( fabsf(pos_y) > 500.0 )
    return 0;
  em2a->pos_94.y = partner->pos_94.y;
  *(uint32_t *)&em2a->r_no_0_FC = 0x201;
  return 1;
}

//======================================================================
// em2a_R0_Init
// FO: 0x000A8FA0 | RVA: 0x000A9BA0 | VA: 0x004A9BA0 | address: VERIFIED
// 1.1.0 FO: 0x000A9060 | RVA: 0x000A9C60 | VA: 0x004A9C60 | code: same
// called by: nobody found
//======================================================================
void em2a_R0_Init(cEm2a *em2a2)
{
  uint32_t *pFile;
  double hp;
  cParts *PartsPtr;
  cParts *part;
  uint8_t type2;
  double v6;
  float ox;
  float oy;
  float oz;
  char *v10;
  float v11;
  Vec vec2;
  Vec vec3;

  if ( em2a2->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            em2a2,
            (cModelData *)((char *)em2a2->pFile_380 + *((uint32_t *)em2a2->pFile_380 + 6)),
            (uint32_t)em2a2->pFile_380 + *((uint32_t *)em2a2->pFile_380 + 7)) )
    {
      v10 = "em2a 01() ModelInit failed.";
      goto LABEL_5;
    }
    hp = (double)em2a2->hp_324;
LABEL_14:
    v11 = hp * 0.001000000047497451 * 0.5;
    PartsPtr = cModel::getPartsPtr(em2a2, 1);
    PartsPtr->pos_94.z = PartsPtr->pos_94.z * v11;
    part = cModel::getPartsPtr(em2a2, 2);
    part->pos_94.z = part->pos_94.z * v11;
    goto LABEL_15;
  }
  pFile = em2a2->pFile_380;
  if ( em2a2->type_101 == 2 )
  {
    if ( !cModel::modelInit(em2a2, (cModelData *)((char *)pFile + pFile[8]), (uint32_t)pFile + pFile[9]) )
    {
      v10 = "em2a 02() ModelInit failed.";
      goto LABEL_5;
    }
    if ( em2a2->hp_324 <= 0 )
      em2a2->hp_324 = 1;
    hp = (double)em2a2->hp_324;
    goto LABEL_14;
  }
  if ( !cModel::modelInit(em2a2, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[5]) )
  {
    v10 = "em2a 00() ModelInit failed.";
LABEL_5:
    cLog::err_nullsubver(0, 0, v10);
    em2a2->r_no_0_FC = 0xFF;
    return;
  }
LABEL_15:
  type2 = em2a2->type_101;
  em2a2->be_flag_4 &= ~0x10u;
  if ( (uint8_t)(type2 - 1) > 1u )
  {
    vec3.x = 0.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    vec2.x = 750.0;
    vec2.y = 750.0;
    vec2.z = 750.0;
    cLightInfo::init2(&em2a2->LightInfo_164, 0, 3, &vec3, &vec2, 2u);
    em2a2->target_parts0_394 = 0;
    em2a2->target_offset0_388.x = 0.0;
    em2a2->target_parts1_404 = 0;
    em2a2->target_offset0_388.y = 300.0;
    em2a2->target_offset0_388.z = 0.0;
    em2a2->target_offset1_3F8.x = 0.0;
    em2a2->target_offset1_3F8.z = 0.0;
    v6 = 0.0;
    em2a2->target_offset1_3F8.y = 300.0;
  }
  else
  {
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 8000.0;
    vec3.y = 8000.0;
    vec3.z = 8000.0;
    cLightInfo::init2(&em2a2->LightInfo_164, 0, 3, &vec2, &vec3, 2u);
    v6 = 0.0;
    em2a2->target_parts0_394 = 1;
    em2a2->target_offset0_388.x = 0.0;
    em2a2->target_parts1_404 = 1;
    em2a2->target_offset0_388.y = 0.0;
    em2a2->target_offset0_388.z = 0.0;
    em2a2->target_offset1_3F8.x = 0.0;
    em2a2->target_offset1_3F8.y = 0.0;
    em2a2->target_offset1_3F8.z = 0.0;
  }
  oz = v6;
  oy = v6;
  ox = v6;
  cAtariInfo::init0(&em2a2->atari_2B4, ox, oy, oz, 500.0, 400.0, 400.0, 1500.0, 3, 0x2000u, 0xAu);
  em2a2->atari_2B4.m_flag_1A &= 0xFCFFu;
  cEm::setStatus(em2a2, EM_STATUS_ASHLEY_NO_HELP);
  em2aYarareInit(em2a2);
  em2a2->trap2BombEspId = 0x4A;
  EspDataLoad((uint32_t)em2a2->pFile_380 + *((uint32_t *)em2a2->pFile_380 + 0x12), 0x22u, ESP_DATALOAD_MULTI_OK);
  em2a2->field_408 = 0;
  em2a2->ctrl11_ptr_660 = GetCtrlCtrl11();
  em2a2->ctrl12_ptr_664 = GetCtrlCtrl12();
  cEm::setStatus(em2a2, EM_STATUS_ACTIVE);
  if ( em2a2->type_101 == 1 )
  {
    EstSet_0(em2a2, 0xFFFFFFFF, 0, 0, 0x22u, 3u, ESP_CORE_FLAG_NO_DELETE, em2a2->trap2BombEspId, em2a2, 0);
  }
  else
  {
    if ( em2a2->type_101 != 2 )
    {
      if ( em2a2->set_395 == 1 )
      {
        *(uint32_t *)&em2a2->r_no_0_FC = 0x501;
      }
      else if ( em2a2->set_395 == 2 )
      {
        em2a2->hp_324 = 0;
        cEm::clearStatus(em2a2, EM_STATUS_ACTIVE);
        *(uint32_t *)&em2a2->r_no_0_FC = 0x1000301;
      }
      else
      {
        *(uint32_t *)&em2a2->r_no_0_FC = 1;
      }
      goto LABEL_28;
    }
    EstSet_0(em2a2, 0xFFFFFFFF, 0, 0, 0x22u, 5u, ESP_CORE_FLAG_NO_DELETE, em2a2->trap2BombEspId, em2a2, 0);
  }
  *(uint32_t *)&em2a2->r_no_0_FC = 0x601;
LABEL_28:
  em2a_R1_move_tbl[2 * em2a2->r_no_1_FD](em2a2);
  em2a_R1_move_tbl_4[2 * em2a2->r_no_1_FD](em2a2);
}

//======================================================================
// em2a_R1_br_Trap1Set
// FO: 0x000A93F0 | RVA: 0x000A9FF0 | VA: 0x004A9FF0 | address: VERIFIED
// 1.1.0 FO: 0x000A94B0 | RVA: 0x000AA0B0 | VA: 0x004AA0B0 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_br_Trap1Set(cEm2a *em2a)
{
  cEm2a *em2a2;

  if ( !em2aTrap1BiteCk(em2a) )
    em2aTrap1BiteSubCk(em2a2);
}
// AA0C2: variable 'v1' is possibly undefined

//======================================================================
// em2a_R1_Trap1Bite
// FO: 0x000A9410 | RVA: 0x000AA010 | VA: 0x004AA010 | address: VERIFIED
// 1.1.0 FO: 0x000A94D0 | RVA: 0x000AA0D0 | VA: 0x004AA0D0 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap1Bite(cEm2a *em2a)
{
  EM_LIST *p_Em_list;
  uint32_t v2;
  uint32_t *pFile;
  int v4;
  float z;
  float start_seq_frame;

  p_Em_list = &pG->Em_list_5410[em2a->emListIndex_3A0];
  if ( em2a->r_no_2_FE )
  {
    if ( em2a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2a,
      &em2a->Motion_1D8,
      (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0xB)),
      (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0xD)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0, &em2a->pos_94, em2a->id_100, 0, em2a);
    SndCall(1u, 0x39u, &pPL->pos_94, 0, 0, pPL);
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(em2a, 0.0, 0, 34.689999, 0.0, 250.42, plem2a_Trap1Bite);
    em2a->field_40C = 0x78;
    em2a->field_410 = 0xA;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    p_Em_list->set_3 = 2;
    ++em2a->r_no_2_FE;
  }
  v2 = em2a->field_410;
  if ( v2 )
  {
    em2a->field_410 = v2 - 1;
    if ( EmCatchMotionMove(em2a, 1.0, 1.0) )
    {
      ++em2a->r_no_2_FE;
      em2a->hp_324 = 0;
    }
  }
  else if ( MotionMove(em2a, 0) )
  {
    ++em2a->r_no_2_FE;
    em2a->hp_324 = 0;
  }
  if ( em2a->field_40C )
  {
    em2aTrap1CamMove(em2a);
    --em2a->field_40C;
  }
  if ( (em2a->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
    && (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) )
  {
    pFile = em2a->pFile_380;
    v4 = pFile[0xB];
    start_seq_frame = (float)((*(uint16_t *)((uint8_t *)pFile + v4) & 0x3FFFu) - 1);
    MotionSetCore(
      em2a,
      &em2a->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    MotionMove(em2a, 0);
    ++em2a->r_no_2_FE;
    em2a->hp_324 = 0;
  }
  else
  {
    if ( em2a->r_no_2_FE > 1u )
      cEm::clearStatus(em2a, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    z = em2a->pos_94.z;
    em2a->Catch_at_adj_3B0.x = em2a->pos_94.x;
    em2a->Catch_at_adj_3B0.y = em2a->pos_94.y;
    em2a->Catch_at_adj_3B0.z = z;
  }
}

//======================================================================
// plemResuceAshley
// FO: 0x000A96D0 | RVA: 0x000AA2D0 | VA: 0x004AA2D0 | address: VERIFIED
// 1.1.0 FO: 0x000A9790 | RVA: 0x000AA390 | VA: 0x004AA390 | code: same
// address taken by: em2aResuceAshleyAction
//======================================================================
void plemResuceAshley(cPlayer *pEm)
{
  cEm *pEmCatch;
  float Work1;
  float v3;
  float rad;
  Vec src;
  float m[3][4];

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  pPL->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    v3 = pEmCatch->ang_A0.y + 1.570796370506287;
    pEm->ang_A0.y = v3;
    rad = LIMIT_ANGLE(v3);
    pEm->ang_A0.y = rad;
    PSMTXRotRad(m, 0x79, rad);
    TransMatrix(m, &pEmCatch->pos_94);
    src.x = 175.38;
    src.y = 0.0;
    src.z = -685.31;
    PSMTXMultVec(m, &src, &pEm->pos_94);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    pEm->m_Work1_40C = 0.0;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
  }
  else
  {
    Work1 = pEm->m_Work1_40C;
    if ( SLODWORD(Work1) < 1 )
      LODWORD(pEm->m_Work1_40C) = LODWORD(Work1) + 1;
    else
      pEm->atari_2B4.m_flag_1A |= 0x300u;
  }
LABEL_10:
  pEm->pFile_380 = pEm->pFile2_384;
  plem2aTrapCamMove(pEm);
}

//======================================================================
// em2a_R1_Trap2Bomb
// FO: 0x000A98C0 | RVA: 0x000AA4C0 | VA: 0x004AA4C0 | address: VERIFIED
// 1.1.0 FO: 0x000A9980 | RVA: 0x000AA580 | VA: 0x004AA580 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap2Bomb(cEm2a *em2a)
{
  uint32_t v1;

  if ( em2a->r_no_2_FE )
  {
    if ( em2a->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2a->field_40C = 3;
    ++em2a->r_no_2_FE;
  }
  v1 = em2a->field_40C;
  if ( v1 )
  {
    em2a->field_40C = v1 - 1;
  }
  else
  {
    em2aTrap2Bomb(em2a);
    ++em2a->r_no_2_FE;
  }
  RotMatrix(em2a->l_mat_3C, &em2a->ang_A0);
  TransMatrix(em2a->l_mat_3C, &em2a->pos_94);
  ScaleMatrix(em2a->l_mat_3C, &em2a->scale_AC);
  PSMTXCopy(em2a->l_mat_3C, em2a->mat_C);
  cModel::partsMatCalc(em2a);
}

//======================================================================
// em2aTrap2HitCkEM
// FO: 0x000A9970 | RVA: 0x000AA570 | VA: 0x004AA570 | address: VERIFIED
// 1.1.0 FO: 0x000A9A30 | RVA: 0x000AA630 | VA: 0x004AA630 | code: same
// called by: em2aDmCkTrap2, em2aTrap2HitCk
//======================================================================
int em2aTrap2HitCkEM(cEm2a *em2a)
{
  cParts *PartsPtr;
  cParts *part;
  double world_y;
  double world_x;
  double world_z;
  int v6;
  cEm2a *em2a2;
  float src;
  float v10;
  Vec dst;
  float inv[3][4];

  PartsPtr = cModel::getPartsPtr(em2a, 0);
  part = cModel::getPartsPtr(em2a, 2);
  world_y = PartsPtr->world_70.y - part->world_70.y;
  world_x = PartsPtr->world_70.x - part->world_70.x;
  world_z = PartsPtr->world_70.z - part->world_70.z;
  src = world_z * world_z + world_x * world_x + world_y * world_y;
  v10 = SQRTF(src) + 100.0;
  PSMTXInverse(em2a->mat_C, inv);
  v6 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    em2a2 = (cEm2a *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C);
    if ( (em2a2->be_flag_4 & 0x201) == 1 && IsGanado(em2a2->id_100) && em2a2->hp_324 > 0 && em2a2 != em2a )
    {
      PSMTXMultVec(inv, &em2a2->pos_94, &dst);
      if ( dst.z >= 0.0
        && v10 >= (double)dst.z
        && dst.x <= 400.0
        && dst.x >= -400.0
        && dst.y <= 250.0
        && dst.y >= -2000.0 )
      {
        break;
      }
    }
    if ( ++v6 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// em2aResuceAshleyAction
// FO: 0x000A9B60 | RVA: 0x000AA760 | VA: 0x004AA760 | address: VERIFIED
// 1.1.0 FO: 0x000A9C20 | RVA: 0x000AA820 | VA: 0x004AA820 | code: same
// address taken by: subem2a_Trap1Bite
//======================================================================
char em2aResuceAshleyAction(cEm2a *em2a)
{
  cEm *pEmCatch;

  SetPlDamage(em2a->pEmCatch_3C0, plemResuceAshley);
  em2a->m_DmgInfo_328.m_Timer_5 = 0xA;
  pPL->m_DmgInfo_328.m_Timer_5 = 0xA;
  pEmCatch = em2a->pEmCatch_3C0;
  em2a->r_no_2_FE = 4;
  pEmCatch->r_no_2_FE = 4;
  return 4;
}

//======================================================================
// em2aTrap2HitCk
// FO: 0x000A9BC0 | RVA: 0x000AA7C0 | VA: 0x004AA7C0 | address: VERIFIED
// 1.1.0 FO: 0x000A9C80 | RVA: 0x000AA880 | VA: 0x004AA880 | code: same
// called by: nobody found
// call: BOOL __usercall em2aTrap2HitCk@<eax>(cEm2a *pEm@<eax>)
//======================================================================
BOOL em2aTrap2HitCk(cEm2a *pEm)
{
  if ( pEm->hp_324 <= 0 )
    return 0;
  if ( em2aTrap2HitCkPL(pEm) )
    return 1;
  return em2aTrap2HitCkEM(pEm) != 0;
}

//======================================================================
// cEm2a::cEm2a
// FO: 0x000A9C00 | RVA: 0x000AA800 | VA: 0x004AA800 | address: VERIFIED
// 1.1.0 FO: 0x000A9CC0 | RVA: 0x000AA8C0 | VA: 0x004AA8C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2a *cEm2a::cEm2a(cEm2a *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2a::`vftable';
  return this;
}

//======================================================================
// cEm2a::cEm2a_dtor_0
// FO: 0x000A9C20 | RVA: 0x000AA820 | VA: 0x004AA820 | address: VERIFIED
// 1.1.0 FO: 0x000A9CE0 | RVA: 0x000AA8E0 | VA: 0x004AA8E0 | code: same
// GameCube name: cEm2a::~cEm2a
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2a::cEm2a_dtor_0(cEm2a *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2a::cEm2a_dtor
// FO: 0x000A9C40 | RVA: 0x000AA840 | VA: 0x004AA840 | address: VERIFIED
// 1.1.0 FO: 0x000A9D00 | RVA: 0x000AA900 | VA: 0x004AA900 | code: same
// GameCube name: cEm2a::~cEm2a
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2a *cEm2a::cEm2a_dtor(cEm2a *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em2aDmCkTrap2
// FO: 0x000A9C60 | RVA: 0x000AA860 | VA: 0x004AA860 | address: VERIFIED
// 1.1.0 FO: 0x000A9D20 | RVA: 0x000AA920 | VA: 0x004AA920 | code: same
// called by: cEm2a::move
// call: void __usercall em2aDmCkTrap2(cEm2a *a1@<eax>)
//======================================================================
void em2aDmCkTrap2(cEm2a *pEm)
{
  uint8_t Wep;

  if ( pEm->hp_324 > 0 && (em2aTrap2HitCkPL(pEm) || em2aTrap2HitCkEM(pEm)) )
  {
    pEm->hp_324 = 0;
    EmSetDie(pEm);
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
  else if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14 && Wep != 0x16 && Wep != 0x17 && Wep != 0x2A && Wep != 0xE )
    {
      if ( Wep != 0x19 && (Wep <= 0x1Eu || Wep > 0x20u) )
        EmDmBloodSet2(pEm, 0x22u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
      GameAddPoint(LVADD_CRITICALHIT);
      pEm->hp_324 = 0;
      EmSetDie(pEm);
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// cEm2a::move
// FO: 0x000A9D40 | RVA: 0x000AA940 | VA: 0x004AA940 | address: VERIFIED
// 1.1.0 FO: 0x000A9E00 | RVA: 0x000AAA00 | VA: 0x004AAA00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2a::move(cEm2a *this)
{
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 || this->type_101 == 2 )
      em2aDmCkTrap2(this);
    else
      em2aDmCkTrap1(this);
  }
  this->field_408 &= 0xFFFFFFF0;
  em2a_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
    cEmMgr::destroy(&EmMgr, this);
  else
    cModel::partsWorldCalc(this);
}

//======================================================================
// subem2a_Trap1Bite
// FO: 0x000A9DC0 | RVA: 0x000AA9C0 | VA: 0x004AA9C0 | address: VERIFIED
// 1.1.0 FO: 0x000A9E80 | RVA: 0x000AAA80 | VA: 0x004AAA80 | code: changed
// 1.0.6 code: src_106/em2a/em2a.cpp
// address taken by: em2a_R1_Trap1BiteSub
//======================================================================
void subem2a_Trap1Bite()
{
  cSubChar *partner;
  double v1;
  float x;
  float z;
  float y;
  float pos_z;
  uint8_t rndRet;
  GLOBAL_WK *game;
  float pos_y;
  float v9;
  Vec pos0;
  Vec pos1;

  partner = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  switch ( partner->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x1A)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(partner, 0xFFFFFFFF, 0, 0, 0x22u, 7u, ESP_CORE_FLAG_NONE, 0, partner, 0);
      LifeDownSet2(pSUB, 0x12C, 0, 1u);
      cDmgInfo::set(&partner->m_DmgInfo_328, 0, 2u);
      ++partner->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( EmCatchMotionMove(partner, 0.30000001, 0.2) )
      {
        ++partner->r_no_2_FE;
      }
      else if ( partner->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && partner->Motion_1D8.Seq_frame_B8 < 16.299999 )
      {
        cSubChar::voiceStop(partner);
        partner->m_StopSe_60C = SndCall(8u, 9u, &partner->pos_94, partner->id_100, 0, partner);
      }
      break;
    case 2:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x1B)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      partner->fWork1_568 = 0.0;
      partner->fWork2_56C = 300.0;
      partner->fWork2_56C = 1.0 - pG->deltaTime_70 + 300.0;
      ++partner->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      EmCatchMotionMove(partner, 0.30000001, 0.2);
      LifeDownSet2(pSUB, 3, 0, 1u);
      if ( partner->l_pl_378 < 9000000.0 )
      {
        pos_y = partner->pos_94.y - pPL->pos_94.y;
        v1 = pos_y;
        if ( pos_y < 0.0 )
        {
          v9 = -v1;
          v1 = v9;
        }
        if ( v1 < 1000.0 )
        {
          pos0.x = pPL->pos_94.x;
          x = partner->pos_94.x;
          pos0.y = pPL->pos_94.y;
          z = pPL->pos_94.z;
          y = partner->pos_94.y;
          pos0.y = pos0.y + 200.0;
          pos1.y = y;
          pos0.z = z;
          pos_z = partner->pos_94.z;
          pos1.x = x;
          pos1.y = y + 200.0;
          pos1.z = pos_z;
          if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
            cActionButton::set(
              &ActBtn,
              ACT_RESCUE,
              SCE_PRIO_5,
              em2aResuceAshleyAction,
              partner,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
        }
      }
      if ( partner->fWork1_568 <= 0.0 )
      {
        rndRet = Rnd();
        FixedFrame::operator=(&partner->fWork1_568, rndRet % 0xF + 0x1E);
        cSubChar::voiceStop(partner);
        partner->m_StopSe_60C = SndCall(8u, 0xEu, &partner->pos_94, partner->id_100, 0, partner);
      }
      else
      {
        partner->fWork1_568 = partner->fWork1_568 - pG->deltaTime_70;
      }
      if ( partner->fWork2_56C <= 0.0 )
      {
        partner->fWork1_568 = 150.0;
        game = pG;
        partner->fWork1_568 = 1.0 - pG->deltaTime_70 + 150.0;
        partner->fWork2_56C = 900.0;
        partner->fWork2_56C = 1.0 - game->deltaTime_70 + 900.0;
        cSubChar::voiceSet(partner, 8u, 0x17u);
        MessageControl::MesSet(
          &cMesCtrl,
          0xACu,
          0x64,
          0x147 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
          0x2000051u,
          0,
          0,
          5);
      }
      else
      {
        partner->fWork2_56C = partner->fWork2_56C - pG->deltaTime_70;
      }
      break;
    case 4:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x1C)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cSubChar::voiceStop(partner);
      EstSet_0(partner, 0xFFFFFFFF, 0, 0, 0x22u, 8u, ESP_CORE_FLAG_NONE, 0, partner, 0);
      ++partner->r_no_2_FE;
      goto LABEL_22;
    case 5:
LABEL_22:
      partner->m_DmgInfo_328.m_Timer_5 = 2;
      if ( MotionMove(partner, 0) )
        EndSubDamage();
      if ( partner->Motion_1D8.Seq_frame_B8 > 107.6999969482422 && partner->Motion_1D8.Seq_frame_B8 < 108.3000030517578 )
        SndCall(8u, 0x11u, &partner->pos_94, partner->id_100, 0, partner);
      if ( partner->Motion_1D8.Seq_frame_B8 > 23.700001 && partner->Motion_1D8.Seq_frame_B8 < 24.299999
        || partner->Motion_1D8.Seq_frame_B8 > 58.70000076293945 && partner->Motion_1D8.Seq_frame_B8 < 59.29999923706055 )
      {
        SndCall(8u, 0xEu, &partner->pos_94, partner->id_100, 0, partner);
      }
      break;
    default:
      break;
  }
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// cEm2a::cEm2a_0
// FO: 0x000AA430 | RVA: 0x000AB030 | VA: 0x004AB030 | address: VERIFIED
// 1.1.0 FO: 0x000AA4F0 | RVA: 0x000AB0F0 | VA: 0x004AB0F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm2a *cEm2a::cEm2a_0(cEm2a *em2a)
{
  if ( !em2a )
    return 0;
  cEm::cEm(em2a);
  em2a->__vftable = &cEm2a::`vftable';
  return em2a;
}

//======================================================================
// Em2aInit
// FO: 0x000AA460 | RVA: 0x000AB060 | VA: 0x004AB060 | address: VERIFIED
// 1.1.0 FO: 0x000AA520 | RVA: 0x000AB120 | VA: 0x004AB120 | code: same
// address taken by: prologEm2a
//======================================================================
cEm *Em2aInit(cEm2a *em2a)
{
  cEm *result;

  if ( em2a )
  {
    result = cEm::cEm(em2a);
    em2a->__vftable = &cEm2a::`vftable';
  }
  return result;
}

//======================================================================
// em2a_R1_Trap1BiteSub
// FO: 0x000AA490 | RVA: 0x000AB090 | VA: 0x004AB090 | address: VERIFIED
// 1.1.0 FO: 0x000AA550 | RVA: 0x000AB150 | VA: 0x004AB150 | code: same
// called by: nobody found
//======================================================================
void em2a_R1_Trap1BiteSub(cEm2a *em2a)
{
  EM_LIST *p_Em_list;
  uint32_t v2;
  uint32_t v3;
  float z;
  uint32_t *pFile;
  int v6;
  float start_seq_frame;

  p_Em_list = &pG->Em_list_5410[em2a->emListIndex_3A0];
  switch ( em2a->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em2a,
        &em2a->Motion_1D8,
        (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0x16)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SubCharSetFace(1);
      SndCall(8u, 0, &em2a->pos_94, em2a->id_100, 0, em2a);
      EmCatchSubSet(em2a, pSUB, 1.5707964, 0, 409.60001, 0.0, -12.87, subem2a_Trap1Bite);
      em2a->field_40C = 0x78;
      em2a->field_410 = 0xA;
      em2a->hp_324 = 0;
      p_Em_list->set_3 = 2;
      ++em2a->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v2 = em2a->field_410;
      if ( v2 )
      {
        em2a->field_410 = v2 - 1;
        v3 = EmCatchMotionMove(em2a, 1.0, 1.0);
      }
      else
      {
        v3 = MotionMove(em2a, 0);
      }
      if ( v3 )
        ++em2a->r_no_2_FE;
      goto LABEL_8;
    case 2:
      MotionSetCore(
        em2a,
        &em2a->Motion_1D8,
        (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0x17)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      cEm::setStatus(em2a, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
      ++em2a->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      MotionMove(em2a, 0);
      if ( pSUB->m_DmgInfo_328.m_Flag_4 || pSUB->m_DmgInfo_328.m_Timer_5 )
      {
        pFile = em2a->pFile_380;
        v6 = pFile[0xB];
        start_seq_frame = (float)((*(uint16_t *)((uint8_t *)pFile + v6) & 0x3FFFu) - 1);
        MotionSetCore(
          em2a,
          &em2a->Motion_1D8,
          (uint16_t *)((char *)pFile + v6),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        MotionMove(em2a, 0);
        em2a->hp_324 = 0;
      }
      else
      {
LABEL_8:
        z = em2a->pos_94.z;
        em2a->Catch_at_adj_3B0.x = em2a->pos_94.x;
        em2a->Catch_at_adj_3B0.y = em2a->pos_94.y;
        em2a->Catch_at_adj_3B0.z = z;
      }
      return;
    case 4:
      MotionSetCore(
        em2a,
        &em2a->Motion_1D8,
        (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0x18)),
        (uint16_t *)((char *)em2a->pFile_380 + *((uint32_t *)em2a->pFile_380 + 0x19)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em2a->r_no_2_FE;
      goto LABEL_14;
    case 5:
LABEL_14:
      MotionMove(em2a, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// prologEm2a
// FO: 0x000AA790 | RVA: 0x000AB390 | VA: 0x004AB390 | address: VERIFIED
// 1.1.0 FO: 0x000AA850 | RVA: 0x000AB450 | VA: 0x004AB450 | code: same
// called by: nobody found
//======================================================================
void prologEm2a()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2aInit;
}

//======================================================================
// field_set_2_AB3B0
// FO: 0x000AA7B0 | RVA: 0x000AB3B0 | VA: 0x004AB3B0 | address: VERIFIED
// 1.1.0 FO: 0x000AA870 | RVA: 0x000AB470 | VA: 0x004AB470 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_2_AB3B0(uint32_t *this, int a2)
{
  *(this + 2) = a2;
  return a2;
}

//======================================================================
// compare_AB3C0
// FO: 0x000AA7C0 | RVA: 0x000AB3C0 | VA: 0x004AB3C0 | address: VERIFIED
// 1.1.0 FO: 0x000AA880 | RVA: 0x000AB480 | VA: 0x004AB480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_AB3C0(uint32_t *this)
{
  return (*(this + 1) & 0x601) == 0;
}

//======================================================================
// sub_AB3E0
// FO: 0x000AA7E0 | RVA: 0x000AB3E0 | VA: 0x004AB3E0 | address: VERIFIED
// 1.1.0 FO: 0x000AA8A0 | RVA: 0x000AB4A0 | VA: 0x004AB4A0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_AB3E0(uint16_t *this)
{
  *(this + 0xD) |= 0x200u;
  return 0x200;
}

//======================================================================
// field_set_0xD3_AB3F0
// FO: 0x000AA7F0 | RVA: 0x000AB3F0 | VA: 0x004AB3F0 | address: VERIFIED
// 1.1.0 FO: 0x000AA8B0 | RVA: 0x000AB4B0 | VA: 0x004AB4B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0xD3_AB3F0(uint32_t *this, int a2)
{
  *(this + 0xD3) = a2;
  return a2;
}

//======================================================================
// Flags_STATUS_UnsetBit
// FO: 0x000AA810 | RVA: 0x000AB410 | VA: 0x004AB410 | address: VERIFIED
// 1.1.0 FO: 0x000AA8D0 | RVA: 0x000AB4D0 | VA: 0x004AB4D0 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS00_Func_R12D, Evt_R10BS00_Func_R12E, Evt_R10BS00_Func_R12F, Evt_R213S00_Func, Evt_R213S00_Func_R238, Evt_R214S00_Func, Evt_R214S00_Func_R239 (+4 more)
//======================================================================
void Flags_STATUS_UnsetBit(STATUS_FLAG a1)
{
  pG->Flags_STATUS_0_501C[a1 >> 5] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ROOM_SetBit
// FO: 0x000AA850 | RVA: 0x000AB450 | VA: 0x004AB450 | address: VERIFIED
// 1.1.0 FO: 0x000AA910 | RVA: 0x000AB510 | VA: 0x004AB510 | code: same
// called by: Evt_R228S00_Func, Evt_R228S00_Func_R244, Evt_R320S00_Func, Evt_R320S00_Func_R348, Evt_R325S00_Func, Evt_R325S00_Func_R350, R300Main, R30bCrane (+15 more)
//======================================================================
void Flags_ROOM_SetBit(uint32_t a1)
{
  pG->Flags_ROOM_0_174[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// get_bool_this_28_AB540
// FO: 0x000AA880 | RVA: 0x000AB480 | VA: 0x004AB480 | address: VERIFIED
// 1.1.0 FO: 0x000AA940 | RVA: 0x000AB540 | VA: 0x004AB540 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_28_AB540(uint8_t *this)
{
  return *(this + 0x28);
}

//======================================================================
// sub_AB490
// FO: 0x000AA890 | RVA: 0x000AB490 | VA: 0x004AB490 | address: VERIFIED
// 1.1.0 FO: 0x000AA950 | RVA: 0x000AB550 | VA: 0x004AB550 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_AB490(uint32_t *this, int a2, int a3)
{
  *(this + 0xC) = 0xD0;
  *(this + 0xB) = 0xD0;
  return 0xD0;
}

//======================================================================
// Concurrency::details::ContextBase::SetExecutingCollection
// FO: 0x000AA8B0 | RVA: 0x000AB4B0 | VA: 0x004AB4B0 | address: VERIFIED
// 1.1.0 FO: 0x000AA970 | RVA: 0x000AB570 | VA: 0x004AB570 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Concurrency::details::ContextBase::SetExecutingCollection(
        Concurrency::details::ContextBase *this,
        struct Concurrency::details::_TaskCollectionBase *a2)
{
  *((uint32_t *)this + 0xD) = a2;
}

//======================================================================
// dynInit_flt_8501F0_plusPi_6FC230
// FO: 0x006FB690 | RVA: 0x006FC290 | VA: 0x00AFC290 | address: VERIFIED
// 1.1.0 FO: 0x006FC9E0 | RVA: 0x006FD5E0 | VA: 0x00AFD5E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501F0_plusPi_6FC230()
{
  flt_8501F0 = flt_7F538C + 3.141592741012573;
}

