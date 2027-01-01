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
//======================================================================
void __thiscall cCoord::matCalc_mb(cCoord *this)
{
  float *v2; // edi

  v2 = this->l_mat_3C[0];
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix((float (*)[4])v2, &this->pos_94);
  ScaleMatrix((float (*)[4])v2, &this->scale_AC);
  PSMTXCopy((const float (*)[4])v2, this->mat_C);
}

//======================================================================
// field_get_0x3D_A8700
// FO: 0x000A7B00 | RVA: 0x000A8700 | VA: 0x004A8700 | address: VERIFIED
// 1.1.0 FO: 0x000A7BC0 | RVA: 0x000A87C0 | VA: 0x004A87C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_get_0x3D_A8700(_WORD *this)
{
  return *(this + 0x3D);
}

//======================================================================
// field_get_0x1D_A8710
// FO: 0x000A7B10 | RVA: 0x000A8710 | VA: 0x004A8710 | address: VERIFIED
// 1.1.0 FO: 0x000A7BD0 | RVA: 0x000A87D0 | VA: 0x004A87D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_get_0x1D_A8710(char *this)
{
  return *(this + 0x1D);
}

//======================================================================
// sub_A8720
// FO: 0x000A7B20 | RVA: 0x000A8720 | VA: 0x004A8720 | address: VERIFIED
// 1.1.0 FO: 0x000A7BE0 | RVA: 0x000A87E0 | VA: 0x004A87E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_A8720(_BYTE *this, int a2)
{
  return *(this + 0x100 * a2 + 0x82);
}

//======================================================================
// sub_A8740
// FO: 0x000A7B40 | RVA: 0x000A8740 | VA: 0x004A8740 | address: VERIFIED
// 1.1.0 FO: 0x000A7C00 | RVA: 0x000A8800 | VA: 0x004A8800 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_A8740(_BYTE *this, int a2)
{
  return *(this + 0x100 * a2 + 0x25);
}

//======================================================================
// em2aDmCkTrap1
// FO: 0x000A7B80 | RVA: 0x000A8780 | VA: 0x004A8780 | address: VERIFIED
// 1.1.0 FO: 0x000A7C40 | RVA: 0x000A8840 | VA: 0x004A8840 | code: same
// called by: cEm2a::move
//======================================================================
void __usercall em2aDmCkTrap1(cEm2a *a1@<esi>)
{
  uint8_t m_Wep_6; // al

  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0xE
      && m_Wep_6 != 0x13
      && m_Wep_6 != 0x29
      && m_Wep_6 != 0x2D )
    {
      a1->hp_324 = 0;
      if ( m_Wep_6 != 0x19 && (m_Wep_6 <= 0x1Eu || m_Wep_6 > 0x20u) )
      {
        SndCall(8u, 2u, &a1->pos_94, a1->id_100, 0, a1);
        EmDmBloodSet2(a1, 0x22u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
      }
      if ( a1->r_no_0_FC == 1 && a1->r_no_1_FD == 5 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
      else
      {
        GameAddPoint(LVADD_CRITICALHIT);
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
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
void __cdecl em2a_R0_Move(cEm2a *a1)
{
  em2a_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em2a_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em2a_R1_Trap1Set
// FO: 0x000A7CD0 | RVA: 0x000A88D0 | VA: 0x004A88D0 | address: VERIFIED
// 1.1.0 FO: 0x000A7D90 | RVA: 0x000A8990 | VA: 0x004A8990 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_Trap1Set(cEm2a *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// plem2a_Trap1Bite
// FO: 0x000A7D30 | RVA: 0x000A8930 | VA: 0x004A8930 | address: VERIFIED
// 1.1.0 FO: 0x000A7DF0 | RVA: 0x000A89F0 | VA: 0x004A89F0 | code: same
// address taken by: em2a_R1_Trap1Bite
//======================================================================
void __cdecl plem2a_Trap1Bite(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int r_no_2_FE; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 1u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    LifeDownSet2(pPL, 0x12C, 0, 1u);
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0);
    ++a1->r_no_2_FE;
  }
  if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem2aTrapCamMove
// FO: 0x000A7E90 | RVA: 0x000A8A90 | VA: 0x004A8A90 | address: VERIFIED
// 1.1.0 FO: 0x000A7F50 | RVA: 0x000A8B50 | VA: 0x004A8B50 | code: same
// called by: plemResuceAshley
//======================================================================
void __cdecl plem2aTrapCamMove(cPlayer *a1)
{
  GLOBAL_WK *v1; // esi
  float v2; // [esp+Ch] [ebp-20h]
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  v1 = pG;
  src.x = 2500.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  src.y = src.y + 2000.0;
  dst.x = 0.0;
  dst.y = 1000.0;
  dst.z = 1000.0;
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &g_plem2aTrapCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &g_plem2aTrapCam.CamPoint_A4.Campos_0, 1.0);
  g_plem2aTrapCam.Up_C4.x = 0.0;
  g_plem2aTrapCam.Up_C4.y = 1.0;
  g_plem2aTrapCam.Up_C4.z = 0.0;
  v2 = (g_plem2aTrapCam.CamPoint_A4.Campos_0.y - g_plem2aTrapCam.CamPoint_A4.Target_C.y)
     * (g_plem2aTrapCam.CamPoint_A4.Campos_0.y - g_plem2aTrapCam.CamPoint_A4.Target_C.y)
     + (g_plem2aTrapCam.CamPoint_A4.Campos_0.x - g_plem2aTrapCam.CamPoint_A4.Target_C.x)
     * (g_plem2aTrapCam.CamPoint_A4.Campos_0.x - g_plem2aTrapCam.CamPoint_A4.Target_C.x)
     + (g_plem2aTrapCam.CamPoint_A4.Campos_0.z - g_plem2aTrapCam.CamPoint_A4.Target_C.z)
     * (g_plem2aTrapCam.CamPoint_A4.Campos_0.z - g_plem2aTrapCam.CamPoint_A4.Target_C.z);
  g_plem2aTrapCam.cam_field_F4 = SQRTF(v2);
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
void __cdecl em2a_R1_Trap1Break(cEm2a *a1)
{
  EM_LIST *v1; // edi
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  v1 = &pG->Em_list_5410[a1->emListIndex_3A0];
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( a1->r_no_3_FF )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xC]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xC]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
        0,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    v1->set_3 = 2;
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    ++a1->r_no_2_FE;
}

//======================================================================
// em2a_R1_Trap1Reset
// FO: 0x000A8150 | RVA: 0x000A8D50 | VA: 0x004A8D50 | address: VERIFIED
// 1.1.0 FO: 0x000A8210 | RVA: 0x000A8E10 | VA: 0x004A8E10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_Trap1Reset(cEm2a *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pG->Em_list_5410[a1->emListIndex_3A0].set_3 = 0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->hp_324 = 1;
    *(_DWORD *)&a1->r_no_0_FC = 0x10001;
  }
}

//======================================================================
// em2a_R1_Trap1R100
// FO: 0x000A8220 | RVA: 0x000A8E20 | VA: 0x004A8E20 | address: VERIFIED
// 1.1.0 FO: 0x000A82E0 | RVA: 0x000A8EE0 | VA: 0x004A8EE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_Trap1R100(cEm2a *a1)
{
  uint8_t r_no_2_FE; // al
  bool v2; // zf

  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      v2 = (a1->flag_3D0 & 1) == 0;
      goto LABEL_6;
    case 2u:
      pG->Em_list_5410[a1->emListIndex_3A0].set_3 = 2;
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      ++a1->r_no_2_FE;
      a1->hp_324 = 0;
      goto LABEL_5;
    case 3u:
LABEL_5:
      v2 = MotionMove(a1, 0) == 0;
LABEL_6:
      if ( !v2 )
        ++a1->r_no_2_FE;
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
void __cdecl em2a_R1_Trap2Set(cEm2a *a1)
{
  RotMatrix(a1->l_mat_3C, &a1->ang_A0);
  TransMatrix(a1->l_mat_3C, &a1->pos_94);
  ScaleMatrix(a1->l_mat_3C, &a1->scale_AC);
  PSMTXCopy(a1->l_mat_3C, a1->mat_C);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em2aYarareInit
// FO: 0x000A8370 | RVA: 0x000A8F70 | VA: 0x004A8F70 | address: VERIFIED
// 1.1.0 FO: 0x000A8430 | RVA: 0x000A9030 | VA: 0x004A9030 | code: same
// called by: em2a_R0_Init
//======================================================================
void __usercall em2aYarareInit(cEm2a *a1@<esi>)
{
  double v1; // st6
  float z; // [esp+20h] [ebp-8h]
  float v3; // [esp+20h] [ebp-8h]
  float v4; // [esp+20h] [ebp-8h]
  float v5; // [esp+24h] [ebp-4h]
  float height; // [esp+24h] [ebp-4h]

  if ( (unsigned __int8)(a1->type_101 - 1) > 1u )
  {
    YarareInitCube(a1, 0.0, 0.0, 0.0, 500.0, 200.0, 500.0, 0, 1u);
  }
  else
  {
    YarareInit(a1, 0.0, -150.0, -100.0, 130.0, 300.0, 1, 1u);
    YarareAdd(a1, a1->yarareInfo_458, 0.0, -150.0, 100.0, 130.0, 300.0, 3, 1u);
    v1 = cModel::getPartsPtr(a1, 1)->pos_94.z;
    if ( v1 < 0.0 )
      v1 = -v1;
    v5 = v1;
    height = v5 * 0.4000000059604645;
    YarareAdd(a1, &a1->yarareInfo_458[1], 0.0, -30.0, 0.0, 130.0, height, 1, 5u);
    YarareAdd(a1, &a1->yarareInfo_458[2], 0.0, -50.0, height, 130.0, height, 1, 5u);
    z = height + height;
    YarareAdd(a1, &a1->yarareInfo_458[3], 0.0, -70.0, z, 130.0, height, 1, 5u);
    v3 = height * 3.0;
    YarareAdd(a1, &a1->yarareInfo_458[4], 0.0, -50.0, v3, 130.0, height, 1, 5u);
    v4 = height * 4.0;
    YarareAdd(a1, &a1->yarareInfo_458[5], 0.0, -30.0, v4, 130.0, height, 1, 5u);
  }
}

//======================================================================
// em2aTrap2HitCkPL
// FO: 0x000A8650 | RVA: 0x000A9250 | VA: 0x004A9250 | address: VERIFIED
// 1.1.0 FO: 0x000A8710 | RVA: 0x000A9310 | VA: 0x004A9310 | code: same
// called by: em2aDmCkTrap2, em2aTrap2HitCk
//======================================================================
int __usercall em2aTrap2HitCkPL@<eax>(cEm2a *a1@<esi>)
{
  cParts *PartsPtr; // edi
  cParts *v2; // eax
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float src; // [esp+8h] [ebp-44h]
  float v10; // [esp+8h] [ebp-44h]
  Vec dst; // [esp+Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+18h] [ebp-34h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 0);
  v2 = cModel::getPartsPtr(a1, 2);
  v3 = PartsPtr->world_70.x - v2->world_70.x;
  v4 = v3 * v3;
  v5 = PartsPtr->world_70.y - v2->world_70.y;
  v6 = v4;
  v7 = PartsPtr->world_70.z - v2->world_70.z;
  src = v5 * v5 + v6 + v7 * v7;
  v10 = SQRTF(src) + 100.0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.z < 0.0 || v10 < (double)dst.z || dst.x > 400.0 || dst.x < -400.0 || dst.y > 250.0 || dst.y < -2000.0 )
    return 0;
  a1->hp_324 = 0;
  return 1;
}

//======================================================================
// em2aTrap2Bomb
// FO: 0x000A87A0 | RVA: 0x000A93A0 | VA: 0x004A93A0 | address: VERIFIED
// 1.1.0 FO: 0x000A8860 | RVA: 0x000A9460 | VA: 0x004A9460 | code: same
// called by: em2a_R1_Trap2Bomb
//======================================================================
void __usercall em2aTrap2Bomb(cEm2a *a1@<esi>)
{
  cParts *PartsPtr; // edi
  Vec *p_world_70; // ebx
  const Vec *v3; // edi
  Vec *v4; // edi
  GLOBAL_WK *v5; // edi
  cParts *v6; // eax
  double v7; // st7
  double v8; // st6
  double v9; // st5
  double v10; // st7
  cEm *radius; // [esp+8h] [ebp-2Ch]
  float Ret; // [esp+10h] [ebp-24h] BYREF
  float Floor; // [esp+14h] [ebp-20h]
  Vec ab; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  a1->hp_324 = 0;
  EmSetDie(radius);
  a1->be_flag_4 &= ~2u;
  cEm::clearStatus(a1, EM_STATUS_ACTIVE);
  SndCall(1u, 0x14u, &a1->pos_94, a1->id_100, 0, a1);
  EffectEspDelete(ESP_CORE_FLAG_NONE, a1->trap2BombEspId, a1, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->trap2BombEspId, a1);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->trap2BombEspId, a1);
  if ( GetWaterHeight(&a1->pos_94, &Ret)
    && (Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0), Ret > (double)Floor) )
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
  else
  {
    if ( a1->type_101 == 1 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 0, ESP_CORE_FLAG_NONE, 0, a1, 0);
    if ( a1->type_101 == 2 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 4u, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
  PartsPtr = cModel::getPartsPtr(a1, 0);
  p_world_70 = &cModel::getPartsPtr(a1, 1)->world_70;
  v3 = &PartsPtr->world_70;
  PSVECSubtract(p_world_70, v3, &b);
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
  PSVECAdd(v3, &b, &ab);
  PlWepHitCheck2(0, &ab, &ab, 0x13u, 2u, 3000.0);
  v4 = &cModel::getPartsPtr(a1, 2)->world_70;
  PSVECSubtract(p_world_70, v4, &b);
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
  PSVECAdd(v4, &b, &ab);
  PlWepHitCheck2(0, &ab, &ab, 0x13u, 2u, 3000.0);
  v5 = pG;
  v6 = cModel::getPartsPtr(a1, 1);
  v7 = v6->world_70.y - v5->Camera_74.CamPoint_A4.Campos_0.y;
  v8 = v6->world_70.x - v5->Camera_74.CamPoint_A4.Campos_0.x;
  v9 = v6->world_70.z - v5->Camera_74.CamPoint_A4.Campos_0.z;
  Floor = v7 * v7 + v8 * v8 + v9 * v9;
  v10 = Floor;
  if ( Floor < 400000000.0 )
  {
    Floor = 10.0;
    if ( v10 > 25000000.0 )
      Floor = 8.0;
    if ( v10 > 100000000.0 )
      Floor = 6.0;
    if ( v10 > 225000000.0 )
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
//======================================================================
void __thiscall em2aTrap1CamMove(cEm2a *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float v8; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  v1 = pG;
  PSMTXRotRad(m, 0x79, pPL->ang_A0.y);
  TransMatrix(m, &this->pos_94);
  src.x = -1200.0;
  src.y = 1300.0;
  src.z = -1000.0;
  PSMTXMultVec(m, &src, &src);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_670.CamPoint_A4.Campos_0, 0.1);
  src.x = 0.0;
  src.y = 500.0;
  src.z = -300.0;
  PSMTXMultVec(m, &src, &src);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &src, &this->camera_670.CamPoint_A4.Target_C, 0.1);
  this->camera_670.Up_C4.x = 0.0;
  this->camera_670.Up_C4.y = 1.0;
  this->camera_670.Up_C4.z = 0.0;
  v3 = this->camera_670.CamPoint_A4.Campos_0.x - this->camera_670.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->camera_670.CamPoint_A4.Campos_0.y - this->camera_670.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->camera_670.CamPoint_A4.Campos_0.z - this->camera_670.CamPoint_A4.Target_C.z;
  v8 = v5 * v5 + v6 + v7 * v7;
  this->camera_670.cam_field_F4 = SQRTF(v8);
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
//======================================================================
int __thiscall em2aTrap1BiteCk(cEm2a *this)
{
  double v1; // st6
  double v2; // st5
  double v4; // st7
  float v5; // [esp+0h] [ebp-4h]
  float v6; // [esp+0h] [ebp-4h]
  float v7; // [esp+0h] [ebp-4h]

  v1 = this->pos_94.x - pPL->pos_94.x;
  v2 = this->pos_94.z - pPL->pos_94.z;
  v5 = v2 * v2 + v1 * v1;
  if ( v5 > 90000.0 || pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 || pG->playerHpCur_4FB4 <= 0 )
    return 0;
  v6 = this->pos_94.y - pPL->pos_94.y;
  v4 = v6;
  if ( v6 < 0.0 )
  {
    v7 = -v4;
    v4 = v7;
  }
  if ( v4 > 500.0 )
    return 0;
  this->pos_94.y = pPL->pos_94.y;
  *(_DWORD *)&this->r_no_0_FC = 0x101;
  return 1;
}

//======================================================================
// em2aTrap1BiteSubCk
// FO: 0x000A8E90 | RVA: 0x000A9A90 | VA: 0x004A9A90 | address: VERIFIED
// 1.1.0 FO: 0x000A8F50 | RVA: 0x000A9B50 | VA: 0x004A9B50 | code: same
// called by: em2a_R1_br_Trap1Set
//======================================================================
int __usercall em2aTrap1BiteSubCk@<eax>(cEm2a *a1@<esi>)
{
  cSubChar *v1; // edi
  double v3; // st6
  double v4; // st5
  float v5; // [esp+8h] [ebp-4h]
  float v6; // [esp+8h] [ebp-4h]

  v1 = pSUB;
  if ( !pSUB )
    return 0;
  if ( pSUB->id_100 == 2 )
    return 0;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) != 0 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pSUB->hp_324 <= 0 )
    return 0;
  v3 = a1->pos_94.x - pSUB->pos_94.x;
  v4 = a1->pos_94.z - pSUB->pos_94.z;
  v5 = v4 * v4 + v3 * v3;
  if ( v5 > 250000.0 )
    return 0;
  v6 = a1->pos_94.y - pPL->pos_94.y;
  if ( fabsf(v6) > 500.0 )
    return 0;
  a1->pos_94.y = v1->pos_94.y;
  *(_DWORD *)&a1->r_no_0_FC = 0x201;
  return 1;
}

//======================================================================
// em2a_R0_Init
// FO: 0x000A8FA0 | RVA: 0x000A9BA0 | VA: 0x004A9BA0 | address: VERIFIED
// 1.1.0 FO: 0x000A9060 | RVA: 0x000A9C60 | VA: 0x004A9C60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R0_Init(cEm2a *a1)
{
  _DWORD *pFile_380; // eax
  double hp_324; // st7
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  uint8_t type_101; // al
  double v6; // st7
  float ox; // [esp+0h] [ebp-54h]
  float oy; // [esp+4h] [ebp-50h]
  float oz; // [esp+8h] [ebp-4Ch]
  char *v10; // [esp+28h] [ebp-2Ch]
  float v11; // [esp+34h] [ebp-20h]
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  if ( a1->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            a1,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)) )
    {
      v10 = "em2a 01() ModelInit failed.";
      goto LABEL_5;
    }
    hp_324 = (double)a1->hp_324;
LABEL_14:
    v11 = hp_324 * 0.001000000047497451 * 0.5;
    PartsPtr = cModel::getPartsPtr(a1, 1);
    PartsPtr->pos_94.z = PartsPtr->pos_94.z * v11;
    v4 = cModel::getPartsPtr(a1, 2);
    v4->pos_94.z = v4->pos_94.z * v11;
    goto LABEL_15;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->type_101 == 2 )
  {
    if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[8]), (uint32_t)pFile_380 + pFile_380[9]) )
    {
      v10 = "em2a 02() ModelInit failed.";
      goto LABEL_5;
    }
    if ( a1->hp_324 <= 0 )
      a1->hp_324 = 1;
    hp_324 = (double)a1->hp_324;
    goto LABEL_14;
  }
  if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + pFile_380[5]) )
  {
    v10 = "em2a 00() ModelInit failed.";
LABEL_5:
    cLog::err_nullsubver(0, 0, v10);
    a1->r_no_0_FC = 0xFF;
    return;
  }
LABEL_15:
  type_101 = a1->type_101;
  a1->be_flag_4 &= ~0x10u;
  if ( (unsigned __int8)(type_101 - 1) > 1u )
  {
    a5.x = 0.0;
    a5.y = 0.0;
    a5.z = 0.0;
    a4.x = 750.0;
    a4.y = 750.0;
    a4.z = 750.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 3, &a5, &a4, 2u);
    a1->target_parts0_394 = 0;
    a1->target_offset0_388.x = 0.0;
    a1->target_parts1_404 = 0;
    a1->target_offset0_388.y = 300.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    v6 = 0.0;
    a1->target_offset1_3F8.y = 300.0;
  }
  else
  {
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 8000.0;
    a5.y = 8000.0;
    a5.z = 8000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 3, &a4, &a5, 2u);
    v6 = 0.0;
    a1->target_parts0_394 = 1;
    a1->target_offset0_388.x = 0.0;
    a1->target_parts1_404 = 1;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
  }
  oz = v6;
  oy = v6;
  ox = v6;
  cAtariInfo::init0(&a1->atari_2B4, ox, oy, oz, 500.0, 400.0, 400.0, 1500.0, 3, 0x2000u, 0xAu);
  a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
  em2aYarareInit(a1);
  a1->trap2BombEspId = 0x4A;
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12), 0x22u, ESP_DATALOAD_MULTI_OK);
  a1->field_408 = 0;
  a1->ctrl11_ptr_660 = GetCtrlCtrl11();
  a1->ctrl12_ptr_664 = GetCtrlCtrl12();
  cEm::setStatus(a1, EM_STATUS_ACTIVE);
  if ( a1->type_101 == 1 )
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 3u, ESP_CORE_FLAG_NO_DELETE, a1->trap2BombEspId, a1, 0);
  }
  else
  {
    if ( a1->type_101 != 2 )
    {
      if ( a1->set_395 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
      else if ( a1->set_395 == 2 )
      {
        a1->hp_324 = 0;
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        *(_DWORD *)&a1->r_no_0_FC = 0x1000301;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 1;
      }
      goto LABEL_28;
    }
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x22u, 5u, ESP_CORE_FLAG_NO_DELETE, a1->trap2BombEspId, a1, 0);
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x601;
LABEL_28:
  em2a_R1_move_tbl[2 * a1->r_no_1_FD](a1);
  em2a_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em2a_R1_br_Trap1Set
// FO: 0x000A93F0 | RVA: 0x000A9FF0 | VA: 0x004A9FF0 | address: VERIFIED
// 1.1.0 FO: 0x000A94B0 | RVA: 0x000AA0B0 | VA: 0x004AA0B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_br_Trap1Set(cEm2a *a1)
{
  cEm2a *v1; // ecx

  if ( !em2aTrap1BiteCk(a1) )
    em2aTrap1BiteSubCk(v1);
}
// AA0C2: variable 'v1' is possibly undefined

//======================================================================
// em2a_R1_Trap1Bite
// FO: 0x000A9410 | RVA: 0x000AA010 | VA: 0x004AA010 | address: VERIFIED
// 1.1.0 FO: 0x000A94D0 | RVA: 0x000AA0D0 | VA: 0x004AA0D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_Trap1Bite(cEm2a *a1)
{
  EM_LIST *v1; // edi
  uint32_t v2; // eax
  _DWORD *pFile_380; // eax
  int v4; // ecx
  float z; // eax
  float start_seq_frame; // [esp+10h] [ebp-14h]

  v1 = &pG->Em_list_5410[a1->emListIndex_3A0];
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
    SndCall(1u, 0x39u, &pPL->pos_94, 0, 0, pPL);
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(a1, 0.0, 0, 34.689999, 0.0, 250.42, plem2a_Trap1Bite);
    a1->field_40C = 0x78;
    a1->field_410 = 0xA;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    v1->set_3 = 2;
    ++a1->r_no_2_FE;
  }
  v2 = a1->field_410;
  if ( v2 )
  {
    a1->field_410 = v2 - 1;
    if ( EmCatchMotionMove(a1, 1.0, 1.0) )
    {
      ++a1->r_no_2_FE;
      a1->hp_324 = 0;
    }
  }
  else if ( MotionMove(a1, 0) )
  {
    ++a1->r_no_2_FE;
    a1->hp_324 = 0;
  }
  if ( a1->field_40C )
  {
    em2aTrap1CamMove(a1);
    --a1->field_40C;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
    && (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) )
  {
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0xB];
    start_seq_frame = (float)((*(_WORD *)((_BYTE *)pFile_380 + v4) & 0x3FFFu) - 1);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    MotionMove(a1, 0);
    ++a1->r_no_2_FE;
    a1->hp_324 = 0;
  }
  else
  {
    if ( a1->r_no_2_FE > 1u )
      cEm::clearStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    z = a1->pos_94.z;
    a1->Catch_at_adj_3B0.x = a1->pos_94.x;
    a1->Catch_at_adj_3B0.y = a1->pos_94.y;
    a1->Catch_at_adj_3B0.z = z;
  }
}

//======================================================================
// plemResuceAshley
// FO: 0x000A96D0 | RVA: 0x000AA2D0 | VA: 0x004AA2D0 | address: VERIFIED
// 1.1.0 FO: 0x000A9790 | RVA: 0x000AA390 | VA: 0x004AA390 | code: same
// address taken by: em2aResuceAshleyAction
//======================================================================
void __cdecl plemResuceAshley(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // edi
  float m_Work1_40C; // eax
  float v3; // [esp+10h] [ebp-44h]
  float rad; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  pPL->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    v3 = pEmCatch_3C0->ang_A0.y + 1.570796370506287;
    a1->ang_A0.y = v3;
    rad = LIMIT_ANGLE(v3);
    a1->ang_A0.y = rad;
    PSMTXRotRad(m, 0x79, rad);
    TransMatrix(m, &pEmCatch_3C0->pos_94);
    src.x = 175.38;
    src.y = 0.0;
    src.z = -685.31;
    PSMTXMultVec(m, &src, &a1->pos_94);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    a1->m_Work1_40C = 0.0;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  }
  else
  {
    m_Work1_40C = a1->m_Work1_40C;
    if ( SLODWORD(m_Work1_40C) < 1 )
      LODWORD(a1->m_Work1_40C) = LODWORD(m_Work1_40C) + 1;
    else
      a1->atari_2B4.m_flag_1A |= 0x300u;
  }
LABEL_10:
  a1->pFile_380 = a1->pFile2_384;
  plem2aTrapCamMove(a1);
}

//======================================================================
// em2a_R1_Trap2Bomb
// FO: 0x000A98C0 | RVA: 0x000AA4C0 | VA: 0x004AA4C0 | address: VERIFIED
// 1.1.0 FO: 0x000A9980 | RVA: 0x000AA580 | VA: 0x004AA580 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_Trap2Bomb(cEm2a *a1)
{
  uint32_t v1; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->field_40C = 3;
    ++a1->r_no_2_FE;
  }
  v1 = a1->field_40C;
  if ( v1 )
  {
    a1->field_40C = v1 - 1;
  }
  else
  {
    em2aTrap2Bomb(a1);
    ++a1->r_no_2_FE;
  }
  RotMatrix(a1->l_mat_3C, &a1->ang_A0);
  TransMatrix(a1->l_mat_3C, &a1->pos_94);
  ScaleMatrix(a1->l_mat_3C, &a1->scale_AC);
  PSMTXCopy(a1->l_mat_3C, a1->mat_C);
  cModel::partsMatCalc(a1);
}

//======================================================================
// em2aTrap2HitCkEM
// FO: 0x000A9970 | RVA: 0x000AA570 | VA: 0x004AA570 | address: VERIFIED
// 1.1.0 FO: 0x000A9A30 | RVA: 0x000AA630 | VA: 0x004AA630 | code: same
// called by: em2aDmCkTrap2, em2aTrap2HitCk
//======================================================================
int __cdecl em2aTrap2HitCkEM(cEm2a *a1)
{
  cParts *PartsPtr; // esi
  cParts *v2; // eax
  double v3; // st7
  double v4; // st4
  double v5; // st5
  int v6; // edi
  cEm2a *v7; // esi
  float src; // [esp+10h] [ebp-44h]
  float v10; // [esp+10h] [ebp-44h]
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+20h] [ebp-34h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 0);
  v2 = cModel::getPartsPtr(a1, 2);
  v3 = PartsPtr->world_70.y - v2->world_70.y;
  v4 = PartsPtr->world_70.x - v2->world_70.x;
  v5 = PartsPtr->world_70.z - v2->world_70.z;
  src = v5 * v5 + v4 * v4 + v3 * v3;
  v10 = SQRTF(src) + 100.0;
  PSMTXInverse(a1->mat_C, inv);
  v6 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v7 = (cEm2a *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C);
    if ( (v7->be_flag_4 & 0x201) == 1 && IsGanado(v7->id_100) && v7->hp_324 > 0 && v7 != a1 )
    {
      PSMTXMultVec(inv, &v7->pos_94, &dst);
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
char __cdecl em2aResuceAshleyAction(cEm2a *a1)
{
  cEm *pEmCatch_3C0; // edx

  SetPlDamage(a1->pEmCatch_3C0, plemResuceAshley);
  a1->m_DmgInfo_328.m_Timer_5 = 0xA;
  pPL->m_DmgInfo_328.m_Timer_5 = 0xA;
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->r_no_2_FE = 4;
  pEmCatch_3C0->r_no_2_FE = 4;
  return 4;
}

//======================================================================
// em2aTrap2HitCk
// FO: 0x000A9BC0 | RVA: 0x000AA7C0 | VA: 0x004AA7C0 | address: VERIFIED
// 1.1.0 FO: 0x000A9C80 | RVA: 0x000AA880 | VA: 0x004AA880 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall em2aTrap2HitCk@<eax>(cEm2a *pEm@<eax>)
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
//======================================================================
cEm2a *__thiscall cEm2a::cEm2a(cEm2a *this)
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
//======================================================================
void __thiscall cEm2a::cEm2a_dtor_0(cEm2a *this)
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
//======================================================================
cEm2a *__thiscall cEm2a::cEm2a_dtor(cEm2a *this, int a2)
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
//======================================================================
void __usercall em2aDmCkTrap2(cEm2a *a1@<eax>)
{
  uint8_t m_Wep_6; // al

  if ( a1->hp_324 > 0 && (em2aTrap2HitCkPL(a1) || em2aTrap2HitCkEM(a1)) )
  {
    a1->hp_324 = 0;
    EmSetDie(a1);
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
  else if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14 && m_Wep_6 != 0x16 && m_Wep_6 != 0x17 && m_Wep_6 != 0x2A && m_Wep_6 != 0xE )
    {
      if ( m_Wep_6 != 0x19 && (m_Wep_6 <= 0x1Eu || m_Wep_6 > 0x20u) )
        EmDmBloodSet2(a1, 0x22u, 9u, 0, ESP_CORE_FLAG_NONE, 0);
      GameAddPoint(LVADD_CRITICALHIT);
      a1->hp_324 = 0;
      EmSetDie(a1);
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// cEm2a::move
// FO: 0x000A9D40 | RVA: 0x000AA940 | VA: 0x004AA940 | address: VERIFIED
// 1.1.0 FO: 0x000A9E00 | RVA: 0x000AAA00 | VA: 0x004AAA00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2a::move(cEm2a *this)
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
// address taken by: em2a_R1_Trap1BiteSub
//======================================================================
void __cdecl subem2a_Trap1Bite()
{
  cSubChar *v0; // esi
  double v1; // st7
  float x; // edx
  float z; // ecx
  float y; // eax
  float v5; // ecx
  uint8_t v6; // al
  GLOBAL_WK *v7; // eax
  float v8; // [esp+10h] [ebp-20h]
  float v9; // [esp+10h] [ebp-20h]
  Vec pos0; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+20h] [ebp-10h] BYREF

  v0 = pSUB;
  pSUB->pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pG->Flags_STATUS_2_5024[0] |= STA_SUB_CATCHED;
  switch ( v0->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x1A)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(v0, 0xFFFFFFFF, 0, 0, 0x22u, 7u, ESP_CORE_FLAG_NONE, 0, v0, 0);
      LifeDownSet2(pSUB, 0x12C, 0, 1u);
      cDmgInfo::set(&v0->m_DmgInfo_328, 0, 2u);
      ++v0->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( EmCatchMotionMove(v0, 0.30000001, 0.2) )
      {
        ++v0->r_no_2_FE;
      }
      else if ( v0->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && v0->Motion_1D8.Seq_frame_B8 < 16.299999 )
      {
        cSubChar::voiceStop(v0);
        v0->m_StopSe_60C = SndCall(8u, 9u, &v0->pos_94, v0->id_100, 0, v0);
      }
      break;
    case 2u:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x1B)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v0->fWork1_568 = 0.0;
      v0->fWork2_56C = 300.0;
      v0->fWork2_56C = 1.0 - pG->deltaTime_70 + 300.0;
      ++v0->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      EmCatchMotionMove(v0, 0.30000001, 0.2);
      LifeDownSet2(pSUB, 3, 0, 1u);
      if ( v0->l_pl_378 < 9000000.0 )
      {
        v8 = v0->pos_94.y - pPL->pos_94.y;
        v1 = v8;
        if ( v8 < 0.0 )
        {
          v9 = -v1;
          v1 = v9;
        }
        if ( v1 < 1000.0 )
        {
          pos0.x = pPL->pos_94.x;
          x = v0->pos_94.x;
          pos0.y = pPL->pos_94.y;
          z = pPL->pos_94.z;
          y = v0->pos_94.y;
          pos0.y = pos0.y + 200.0;
          pos1.y = y;
          pos0.z = z;
          v5 = v0->pos_94.z;
          pos1.x = x;
          pos1.y = y + 200.0;
          pos1.z = v5;
          if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
            cActionButton::set(
              &ActBtn,
              ACT_RESCUE,
              SCE_PRIO_5,
              em2aResuceAshleyAction,
              v0,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
        }
      }
      if ( v0->fWork1_568 <= 0.0 )
      {
        v6 = Rnd();
        FixedFrame::operator=(&v0->fWork1_568, v6 % 0xF + 0x1E);
        cSubChar::voiceStop(v0);
        v0->m_StopSe_60C = SndCall(8u, 0xEu, &v0->pos_94, v0->id_100, 0, v0);
      }
      else
      {
        v0->fWork1_568 = v0->fWork1_568 - pG->deltaTime_70;
      }
      if ( v0->fWork2_56C <= 0.0 )
      {
        v0->fWork1_568 = 150.0;
        v7 = pG;
        v0->fWork1_568 = 1.0 - pG->deltaTime_70 + 150.0;
        v0->fWork2_56C = 900.0;
        v0->fWork2_56C = 1.0 - v7->deltaTime_70 + 900.0;
        cSubChar::voiceSet(v0, 8u, 0x17u);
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
        v0->fWork2_56C = v0->fWork2_56C - pG->deltaTime_70;
      }
      break;
    case 4u:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x1C)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cSubChar::voiceStop(v0);
      EstSet_0(v0, 0xFFFFFFFF, 0, 0, 0x22u, 8u, ESP_CORE_FLAG_NONE, 0, v0, 0);
      ++v0->r_no_2_FE;
      goto LABEL_22;
    case 5u:
LABEL_22:
      v0->m_DmgInfo_328.m_Timer_5 = 2;
      if ( MotionMove(v0, 0) )
        EndSubDamage();
      if ( v0->Motion_1D8.Seq_frame_B8 > 107.6999969482422 && v0->Motion_1D8.Seq_frame_B8 < 108.3000030517578 )
        SndCall(8u, 0x11u, &v0->pos_94, v0->id_100, 0, v0);
      if ( v0->Motion_1D8.Seq_frame_B8 > 23.700001 && v0->Motion_1D8.Seq_frame_B8 < 24.299999
        || v0->Motion_1D8.Seq_frame_B8 > 58.70000076293945 && v0->Motion_1D8.Seq_frame_B8 < 59.29999923706055 )
      {
        SndCall(8u, 0xEu, &v0->pos_94, v0->id_100, 0, v0);
      }
      break;
    default:
      break;
  }
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// cEm2a::cEm2a_0
// FO: 0x000AA430 | RVA: 0x000AB030 | VA: 0x004AB030 | address: VERIFIED
// 1.1.0 FO: 0x000AA4F0 | RVA: 0x000AB0F0 | VA: 0x004AB0F0 | code: same
// called by: nobody found
//======================================================================
cEm2a *__stdcall cEm2a::cEm2a_0(cEm2a *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm2a::`vftable';
  return a1;
}

//======================================================================
// Em2aInit
// FO: 0x000AA460 | RVA: 0x000AB060 | VA: 0x004AB060 | address: VERIFIED
// 1.1.0 FO: 0x000AA520 | RVA: 0x000AB120 | VA: 0x004AB120 | code: same
// address taken by: prologEm2a
//======================================================================
cEm *__cdecl Em2aInit(cEm2a *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm2a::`vftable';
  }
  return result;
}

//======================================================================
// em2a_R1_Trap1BiteSub
// FO: 0x000AA490 | RVA: 0x000AB090 | VA: 0x004AB090 | address: VERIFIED
// 1.1.0 FO: 0x000AA550 | RVA: 0x000AB150 | VA: 0x004AB150 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2a_R1_Trap1BiteSub(cEm2a *a1)
{
  EM_LIST *v1; // edi
  uint32_t v2; // eax
  uint32_t v3; // eax
  float z; // eax
  _DWORD *pFile_380; // eax
  int v6; // ecx
  float start_seq_frame; // [esp+10h] [ebp-10h]

  v1 = &pG->Em_list_5410[a1->emListIndex_3A0];
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SubCharSetFace(1);
      SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
      EmCatchSubSet(a1, pSUB, 1.5707964, 0, 409.60001, 0.0, -12.87, subem2a_Trap1Bite);
      a1->field_40C = 0x78;
      a1->field_410 = 0xA;
      a1->hp_324 = 0;
      v1->set_3 = 2;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v2 = a1->field_410;
      if ( v2 )
      {
        a1->field_410 = v2 - 1;
        v3 = EmCatchMotionMove(a1, 1.0, 1.0);
      }
      else
      {
        v3 = MotionMove(a1, 0);
      }
      if ( v3 )
        ++a1->r_no_2_FE;
      goto LABEL_8;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      cEm::setStatus(a1, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      MotionMove(a1, 0);
      if ( pSUB->m_DmgInfo_328.m_Flag_4 || pSUB->m_DmgInfo_328.m_Timer_5 )
      {
        pFile_380 = a1->pFile_380;
        v6 = pFile_380[0xB];
        start_seq_frame = (float)((*(_WORD *)((_BYTE *)pFile_380 + v6) & 0x3FFFu) - 1);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v6),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        MotionMove(a1, 0);
        a1->hp_324 = 0;
      }
      else
      {
LABEL_8:
        z = a1->pos_94.z;
        a1->Catch_at_adj_3B0.x = a1->pos_94.x;
        a1->Catch_at_adj_3B0.y = a1->pos_94.y;
        a1->Catch_at_adj_3B0.z = z;
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 5u:
LABEL_14:
      MotionMove(a1, 0);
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
//======================================================================
int __thiscall field_set_2_AB3B0(_DWORD *this, int a2)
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
//======================================================================
BOOL __thiscall compare_AB3C0(_DWORD *this)
{
  return (*(this + 1) & 0x601) == 0;
}

//======================================================================
// sub_AB3E0
// FO: 0x000AA7E0 | RVA: 0x000AB3E0 | VA: 0x004AB3E0 | address: VERIFIED
// 1.1.0 FO: 0x000AA8A0 | RVA: 0x000AB4A0 | VA: 0x004AB4A0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_AB3E0(_WORD *this)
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
//======================================================================
int __thiscall field_set_0xD3_AB3F0(_DWORD *this, int a2)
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
void __cdecl Flags_STATUS_UnsetBit(STATUS_FLAG a1)
{
  pG->Flags_STATUS_0_501C[a1 >> 5] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ROOM_SetBit
// FO: 0x000AA850 | RVA: 0x000AB450 | VA: 0x004AB450 | address: VERIFIED
// 1.1.0 FO: 0x000AA910 | RVA: 0x000AB510 | VA: 0x004AB510 | code: same
// called by: Evt_R228S00_Func, Evt_R228S00_Func_R244, Evt_R320S00_Func, Evt_R320S00_Func_R348, Evt_R325S00_Func, Evt_R325S00_Func_R350, R300Main, R30bCrane (+15 more)
//======================================================================
void __cdecl Flags_ROOM_SetBit(unsigned int a1)
{
  pG->Flags_ROOM_0_174[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// get_bool_this_28_AB540
// FO: 0x000AA880 | RVA: 0x000AB480 | VA: 0x004AB480 | address: VERIFIED
// 1.1.0 FO: 0x000AA940 | RVA: 0x000AB540 | VA: 0x004AB540 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_28_AB540(_BYTE *this)
{
  return *(this + 0x28);
}

//======================================================================
// sub_AB490
// FO: 0x000AA890 | RVA: 0x000AB490 | VA: 0x004AB490 | address: VERIFIED
// 1.1.0 FO: 0x000AA950 | RVA: 0x000AB550 | VA: 0x004AB550 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_AB490(_DWORD *this, int a2, int a3)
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
//======================================================================
void __thiscall Concurrency::details::ContextBase::SetExecutingCollection(
        Concurrency::details::ContextBase *this,
        struct Concurrency::details::_TaskCollectionBase *a2)
{
  *((_DWORD *)this + 0xD) = a2;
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
// 7F538C: using guessed type float flt_7F538C;
// 8501F0: using guessed type float flt_8501F0;

