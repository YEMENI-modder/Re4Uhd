// em21/em21.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 34 | FO 0x00088590 .. 0x006FB570

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em21_R0_move_tbl[5])(cEm21 *) = // EXE VA 0x00BF37F0 (1.1.0: 0x00BF47F0) LIKELY
{
  &em21_R0_Init,
  &em21_R0_Move,
  &em21_R0_Move,
  &em21_R0_Move,
  &Em_R0_Scenario
};
void (__cdecl *em21_R1_move_tbl[9])(cEm21 *) = // EXE VA 0x00BF3804 (1.1.0: 0x00BF4804) LIKELY
{
  &em21_R1_Wait,
  &em21_R1_Wander,
  &em21_R1_Turn,
  &em21_R1_Escape,
  &em21_R1_Bark,
  &em21_R1_R100TrapWait,
  &em21_R1_R100TrapCancel,
  &em21_R1_R100Escape,
  &em21_R1_VsElgigante
};
_UNKNOWN unk_7F4828; // weak | EXE VA 0x00BF3828 (1.1.0: 0x00BF4828) VERIFIED
float flt_7F4890 = 1.5707964; // weak | EXE VA 0x00BF3890 (1.1.0: 0x00BF4890) VERIFIED
CAMERA g_plem21TrapCam = // EXE VA 0x00BF38D0 (1.1.0: 0x00BF48D0) LIKELY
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
float flt_8501CC; // weak | EXE VA 0x00C4C94C (1.1.0: 0x00C501CC) VERIFIED

//======================================================================
// em21DmCk
// FO: 0x00088590 | RVA: 0x00089190 | VA: 0x00489190 | address: VERIFIED
// 1.1.0 FO: 0x00088650 | RVA: 0x00089250 | VA: 0x00489250 | code: same
// called by: cEm21::move
//======================================================================
void __usercall em21DmCk(cEm21 *a1@<esi>)
{
  bool v1; // zf
  Vec pFrom; // [esp+4h] [ebp-10h] BYREF

  if ( !a1->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !a1->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, &pFrom) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          v1 = a1->set_395 == 2;
          a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
          if ( v1 )
          {
            a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
            return;
          }
          if ( a1->r_no_0_FC == 1 && a1->r_no_1_FD == 5 && a1->field_45C )
            goto LABEL_9;
          *(_WORD *)&a1->r_no_1_FD = 3;
          a1->r_no_3_FF = 0;
          break;
        default:
          goto LABEL_11;
      }
      goto LABEL_18;
    }
LABEL_11:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
  }
  v1 = a1->set_395 == 2;
  a1->m_DmgInfo_328.m_Flag_4 = 0;
  if ( v1 )
    return;
  if ( a1->r_no_0_FC == 1 && a1->r_no_1_FD == 5 && a1->field_45C )
  {
LABEL_9:
    a1->field_45C->r_no_0_FC = 1;
    a1->field_45C->r_no_1_FD = 4;
    a1->field_45C->r_no_2_FE = 0;
    a1->field_45C->r_no_3_FF = 0;
    *(_WORD *)&a1->r_no_1_FD = 7;
    a1->r_no_3_FF = 1;
  }
  else
  {
    *(_WORD *)&a1->r_no_1_FD = 3;
    a1->r_no_3_FF = 0;
  }
  a1->m_DmgInfo_328.m_Timer_5 = 0x3C;
LABEL_18:
  a1->r_no_0_FC = 1;
}

//======================================================================
// em21_R0_Move
// FO: 0x00088750 | RVA: 0x00089350 | VA: 0x00489350 | address: VERIFIED
// 1.1.0 FO: 0x00088810 | RVA: 0x00089410 | VA: 0x00489410 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R0_Move(cEm21 *a1)
{
  em21_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em21_R1_R100TrapCancel
// FO: 0x00088780 | RVA: 0x00089380 | VA: 0x00489380 | address: VERIFIED
// 1.1.0 FO: 0x00088840 | RVA: 0x00089440 | VA: 0x00489440 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_R100TrapCancel(cEm21 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( a1->field_45C )
      a1->field_45C->flag_3D0 |= 1u;
    SndStrReq(1, 0xE, 0x80000003, 0, 0, 0.0);
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R100_DOG_RUN;
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    ++a1->r_no_2_FE;
    a1->hp_324 = 0;
  }
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
}

//======================================================================
// plem21TrapCamMove
// FO: 0x00088880 | RVA: 0x00089480 | VA: 0x00489480 | address: VERIFIED
// 1.1.0 FO: 0x00088940 | RVA: 0x00089540 | VA: 0x00489540 | code: same
// called by: plemTrapCancel
//======================================================================
void __cdecl plem21TrapCamMove(cEm21 *a1)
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
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, &g_plem21TrapCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &g_plem21TrapCam.CamPoint_A4.Campos_0, 1.0);
  g_plem21TrapCam.Up_C4.x = 0.0;
  g_plem21TrapCam.Up_C4.y = 1.0;
  g_plem21TrapCam.Up_C4.z = 0.0;
  v2 = (g_plem21TrapCam.CamPoint_A4.Campos_0.y - g_plem21TrapCam.CamPoint_A4.Target_C.y)
     * (g_plem21TrapCam.CamPoint_A4.Campos_0.y - g_plem21TrapCam.CamPoint_A4.Target_C.y)
     + (g_plem21TrapCam.CamPoint_A4.Campos_0.x - g_plem21TrapCam.CamPoint_A4.Target_C.x)
     * (g_plem21TrapCam.CamPoint_A4.Campos_0.x - g_plem21TrapCam.CamPoint_A4.Target_C.x)
     + (g_plem21TrapCam.CamPoint_A4.Campos_0.z - g_plem21TrapCam.CamPoint_A4.Target_C.z)
     * (g_plem21TrapCam.CamPoint_A4.Campos_0.z - g_plem21TrapCam.CamPoint_A4.Target_C.z);
  g_plem21TrapCam.cam_field_F4 = SQRTF(v2);
  g_plem21TrapCam.CamPoint_A4.Fovy_1C = 55.0;
  CameraSetOrientationUp(&g_plem21TrapCam);
  CamCtrl.m_pExtraCamera_250 = &g_plem21TrapCam;
}

//======================================================================
// Em21RouteCk
// FO: 0x00088A10 | RVA: 0x00089610 | VA: 0x00489610 | address: VERIFIED
// 1.1.0 FO: 0x00088AD0 | RVA: 0x000896D0 | VA: 0x004896D0 | code: same
// called by: cEm21::move
//======================================================================
void __usercall Em21RouteCk(cEm21 *a1@<esi>)
{
  Vec *p_pos_94; // ebx
  double v2; // st7
  double v3; // st6
  uint32_t flags_408; // eax
  double v5; // st7
  double v6; // st7
  double v7; // st6
  double v8; // st7
  double v9; // st7
  double x; // st6
  float v11; // ecx
  float y; // edx
  float z; // eax
  float v14; // [esp+10h] [ebp-4h]
  float v15; // [esp+10h] [ebp-4h]
  float v16; // [esp+10h] [ebp-4h]
  float v17; // [esp+10h] [ebp-4h]
  float v18; // [esp+10h] [ebp-4h]
  float v19; // [esp+10h] [ebp-4h]

  if ( a1->hp_324 > 0 && !RouteCkTiming(a1) )
  {
    a1->flags_408 &= ~1u;
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_434, 0, 0) )
      a1->flags_408 |= 1u;
    p_pos_94 = &a1->pos_94;
    v14 = Muku(&a1->pos_94, &a1->field_434, a1->ang_A0.y, 3.1415927);
    v2 = v14;
    a1->field_414 = v14;
    v3 = v14;
    if ( v14 < 0.0 )
      v3 = -v3;
    flags_408 = a1->flags_408;
    v15 = v3;
    a1->field_418 = v15;
    if ( (flags_408 & 8) != 0 )
    {
      RouteCkToPos(a1, &a1->field_590, &a1->field_44C, 0, 0);
      v16 = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 3.1415927);
      a1->field_424 = v16;
      v5 = v16;
      if ( v16 < 0.0 )
        v5 = -v5;
      v17 = v5;
      a1->field_428 = v17;
      v6 = a1->pos_94.z - a1->field_590.z;
      v7 = p_pos_94->x - a1->field_590.x;
      a1->field_458 = 0;
      a1->playerDistance_42C = v6 * v6 + v7 * v7;
    }
    else
    {
      if ( (flags_408 & 4) != 0 )
      {
        RouteCkToPos(a1, &a1->field_584, &a1->field_44C, 0, 0);
        v18 = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 3.1415927);
        a1->field_424 = v18;
        v8 = v18;
        if ( v18 < 0.0 )
          v8 = -v8;
        v19 = v8;
        a1->field_428 = v19;
        v9 = a1->pos_94.z - a1->field_584.z;
        x = p_pos_94->x;
        a1->field_458 = 0;
        a1->playerDistance_42C = v9 * v9 + (x - a1->field_584.x) * (x - a1->field_584.x);
      }
      else
      {
        v11 = a1->field_434.x;
        y = a1->field_434.y;
        a1->field_424 = v2;
        z = a1->field_434.z;
        a1->field_44C.x = v11;
        a1->field_428 = v15;
        a1->field_44C.y = y;
        a1->field_44C.z = z;
        a1->playerDistance_42C = a1->l_pl_378;
        a1->field_458 = pPL;
      }
      a1->flags_408 &= ~4u;
      a1->field_430 = RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
      if ( a1->field_574 > 0.0 )
        RouteCkEscEm(a1, pPL, &a1->field_44C);
    }
  }
}

//======================================================================
// em21DirMatrix
// FO: 0x00088D20 | RVA: 0x00089920 | VA: 0x00489920 | address: VERIFIED
// 1.1.0 FO: 0x00088DE0 | RVA: 0x000899E0 | VA: 0x004899E0 | code: same
// called by: em21_R1_Bark, em21_R1_Escape, em21_R1_R100Escape, em21_R1_Turn, em21_R1_VsElgigante, em21_R1_Wander
//======================================================================
void __usercall em21DirMatrix(cEm21 *a1@<esi>, float a2)
{
  double v2; // st6
  double v3; // st6
  float v4; // [esp+Ch] [ebp-44h]
  float v5; // [esp+Ch] [ebp-44h]
  float v6; // [esp+Ch] [ebp-44h]
  Vec axis; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF
  float v9; // [esp+58h] [ebp+8h]

  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  v4 = 0.0;
  v2 = a2;
  if ( a2 > 0.0 )
    v4 = -0.52359879;
  if ( v2 < 0.0 )
  {
    v4 = 0.52359879;
    v9 = -v2;
    v2 = v9;
  }
  if ( v2 < 0.04908738657832146 )
    v4 = 0.0;
  v5 = a1->field_580 * 0.800000011920929 + v4 * 0.2000000029802322;
  a1->field_580 = v5;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  if ( v6 > 0.001 )
  {
    axis.x = 0.0;
    axis.y = 0.0;
    axis.z = 1.0;
    PSMTXMultVecSR(a1->mat_C, &axis, &axis);
    PSMTXRotAxisRad(m, &axis, a1->field_580);
    PSMTXConcat(m, a1->mat_C, a1->mat_C);
  }
  TransMatrix(a1->mat_C, &a1->pos_94);
}

//======================================================================
// em21NeckMove
// FO: 0x00088EA0 | RVA: 0x00089AA0 | VA: 0x00489AA0 | address: VERIFIED
// 1.1.0 FO: 0x00088F60 | RVA: 0x00089B60 | VA: 0x00489B60 | code: same
// called by: cEm21::move
//======================================================================
void __thiscall em21NeckMove(cEm21 *this)
{
  cModel *v2; // ecx
  cParts *PartsPtr; // eax
  cParts *v4; // ebx
  cParts *v5; // eax
  const Vec *p_world_70; // edi
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  double v10; // st7
  cParts *v11; // edi
  cParts *v12; // edi
  cParts *v13; // esi
  float v14; // [esp+18h] [ebp-44h]
  float v15; // [esp+18h] [ebp-44h]
  float v16; // [esp+18h] [ebp-44h]
  float v17; // [esp+18h] [ebp-44h]
  float v18; // [esp+18h] [ebp-44h]
  float v19; // [esp+18h] [ebp-44h]
  float v20; // [esp+18h] [ebp-44h]
  float rad; // [esp+18h] [ebp-44h]
  Vec a_b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  v2 = this->field_460;
  if ( v2 && SLOWORD(v2[1].__vftable) > 0 )
    PartsPtr = cModel::getPartsPtr(v2, 0);
  else
    PartsPtr = cModel::getPartsPtr(pPL, 4);
  v4 = PartsPtr;
  v5 = cModel::getPartsPtr(this, 4);
  if ( (this->flags_408 & 2) != 0 )
  {
    p_world_70 = &v5->world_70;
    v14 = Muku(&this->pos_94, &v5->world_70, this->ang_A0.y, 1.0471976);
    this->field_56C = Muku2(this->field_56C, v14, 0.098174773) + this->field_56C;
    PSVECSubtract(&v4->world_70, p_world_70, &a_b);
    v15 = a_b.z * a_b.z + a_b.x * a_b.x;
    v16 = SQRTF(v15);
    v17 = atan2f(v16, a_b.y);
    v18 = -v17;
    if ( v18 > 0.7853981852531433 )
      v18 = 0.78539819;
    if ( v18 < -0.7853981852531433 )
      v18 = -0.78539819;
    this->field_568 = Muku2(this->field_568, v18, 0.098174773) + this->field_568;
  }
  else
  {
    this->field_568 = this->field_568 * 0.8999999761581421;
    this->field_56C = 0.8999999761581421 * this->field_56C;
  }
  v19 = this->field_56C * 0.3333333432674408;
  v7 = cModel::getPartsPtr(this, 3);
  v7->flags_1C0 |= 0x40000000u;
  v7->unionStart_128.x = 0.0;
  v7->unionStart_128.y = v19;
  v7->unionStart_128.z = 0.0;
  v8 = cModel::getPartsPtr(this, 4);
  v8->flags_1C0 |= 0x40000000u;
  v8->unionStart_128.x = 0.0;
  v8->unionStart_128.y = v19;
  v8->unionStart_128.z = 0.0;
  v9 = cModel::getPartsPtr(this, 5);
  v9->flags_1C0 |= 0x40000000u;
  v9->unionStart_128.x = 0.0;
  v9->unionStart_128.y = v19;
  v9->unionStart_128.z = 0.0;
  v10 = this->field_568;
  if ( v10 < 0.0 )
    v10 = -v10;
  v20 = v10;
  if ( v20 >= 0.0099999998 )
  {
    rad = this->field_568 * 0.3333333432674408;
    v11 = cModel::getPartsPtr(this, 3);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(v11->l_mat_3C, m, v11->l_mat_3C);
    v12 = cModel::getPartsPtr(this, 4);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(v12->l_mat_3C, m, v12->l_mat_3C);
    v13 = cModel::getPartsPtr(this, 5);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(v13->l_mat_3C, m, v13->l_mat_3C);
  }
}

//======================================================================
// em21WakeCk
// FO: 0x00089230 | RVA: 0x00089E30 | VA: 0x00489E30 | address: VERIFIED
// 1.1.0 FO: 0x000892F0 | RVA: 0x00089EF0 | VA: 0x00489EF0 | code: same
// called by: em21_R1_Wait, em21_R1_Wander
//======================================================================
BOOL __thiscall em21WakeCk(cEm21 *this)
{
  BOOL result; // eax
  Flags_STATUS_1 v2; // esi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float v8; // [esp+0h] [ebp-4h]

  if ( this->l_pl_378 < 2250000.0 || this->l_pl_378 < 16000000.0 && this->field_418 < 0.7853981852531433 )
    return 1;
  v2 = pG->Flags_STATUS_1_5020[0];
  result = 1;
  if ( ((v2 & 0x80000000) == 0 || this->l_pl_378 >= 16000000.0)
    && ((v2 & 0x40000000) == 0 && (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) == 0 || this->field_430 >= 15000.0) )
  {
    if ( (v2 & 0x20000000) == 0 )
      return 0;
    v3 = this->pos_94.x - pG->SeInfo_4F3C.pos_0.x;
    v4 = v3 * v3;
    v5 = this->pos_94.y - pG->SeInfo_4F3C.pos_0.y;
    v6 = v4;
    v7 = this->pos_94.z - pG->SeInfo_4F3C.pos_0.z;
    v8 = v5 * v5 + v6 + v7 * v7;
    if ( v8 >= 225000000.0 )
      return 0;
  }
  return result;
}

//======================================================================
// em21YarareInit
// FO: 0x00089370 | RVA: 0x00089F70 | VA: 0x00489F70 | address: VERIFIED
// 1.1.0 FO: 0x00089430 | RVA: 0x0008A030 | VA: 0x0048A030 | code: same
// called by: em21_R0_Init
//======================================================================
void __usercall em21YarareInit(cEm21 *a1@<esi>)
{
  YarareInit(a1, 0.0, -100.0, -150.0, 250.0, 650.0, 2, 5u);
  YarareAdd(a1, a1->yarareInfo_464, 0.0, 0.0, 0.0, 150.0, 100.0, 6, 5u);
  YarareAdd(a1, &a1->yarareInfo_464[1], 0.0, -400.0, 0.0, 100.0, 400.0, 0xB, 1u);
  YarareAdd(a1, &a1->yarareInfo_464[2], 0.0, -400.0, 0.0, 100.0, 400.0, 0xF, 1u);
  YarareAdd(a1, &a1->yarareInfo_464[3], 0.0, -400.0, 0.0, 150.0, 200.0, 0x14, 1u);
  YarareAdd(a1, &a1->yarareInfo_464[4], 0.0, -400.0, 0.0, 150.0, 200.0, 0x18, 1u);
}

//======================================================================
// em21SetWanderPos
// FO: 0x00089540 | RVA: 0x0008A140 | VA: 0x0048A140 | address: VERIFIED
// 1.1.0 FO: 0x00089600 | RVA: 0x0008A200 | VA: 0x0048A200 | code: same
// called by: em21_R1_Wait
//======================================================================
int __usercall em21SetWanderPos@<eax>(cEm21 *a1@<esi>)
{
  double v1; // st7
  float y; // ecx
  float z; // edx
  float x; // edx
  float v5; // ecx
  int result; // eax
  float v7; // [esp+8h] [ebp-5Ch]
  float rad; // [esp+8h] [ebp-5Ch]
  Vec pCross; // [esp+Ch] [ebp-58h] BYREF
  Vec pos0; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  v7 = fRand1_1() * 1.570796370506287 + a1->ang_A0.y;
  v1 = LIMIT_ANGLE(v7);
  y = a1->pos_94.y;
  rad = v1;
  z = a1->pos_94.z;
  pos0.x = a1->pos_94.x;
  pos0.z = z;
  pos0.y = y + 500.0;
  src.x = 0.0;
  src.y = 500.0;
  src.z = fRand0_1() * 3000.0 + 3000.0;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
  PSMTXMultVec(m, &src, &src);
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &src, &pCross, 0, (SAT_TYPE)0, 0) )
  {
    x = pCross.x;
    v5 = pCross.y;
    result = LODWORD(pCross.z);
  }
  else
  {
    result = LODWORD(src.z);
    v5 = src.y;
    x = src.x;
  }
  a1->flags_408 |= 4u;
  a1->field_584.x = x;
  a1->field_584.y = v5;
  LODWORD(a1->field_584.z) = result;
  return result;
}

//======================================================================
// em21GetBarkPos
// FO: 0x00089690 | RVA: 0x0008A290 | VA: 0x0048A290 | address: VERIFIED
// 1.1.0 FO: 0x00089750 | RVA: 0x0008A350 | VA: 0x0048A350 | code: same
// called by: em21_R1_VsElgigante
//======================================================================
int __usercall em21GetBarkPos@<eax>(cEm21 *a1@<edx>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  unsigned int v3; // esi
  signed int v4; // edi
  int v5; // ebx
  Vec *p_Pos_4; // ecx
  double v7; // st6
  double v8; // st5
  double v9; // st7
  double v10; // st6
  double v11; // st5
  double v12; // st7
  double v13; // st6
  double v14; // st5
  double v15; // st7
  double v16; // st6
  double v17; // st5
  double v18; // st7
  float *p_x; // ecx
  double v20; // st7
  double v21; // st6
  int Num_0; // [esp+4h] [ebp-Ch]
  float v23; // [esp+8h] [ebp-8h]
  float v24; // [esp+8h] [ebp-8h]
  float v25; // [esp+8h] [ebp-8h]
  float v26; // [esp+8h] [ebp-8h]
  float v27; // [esp+8h] [ebp-8h]
  float v28; // [esp+Ch] [ebp-4h]

  v28 = 0.0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0xFFFFFFFF;
  v4 = 0;
  Num_0 = pEmi_4F30->Num_0;
  if ( (int)pEmi_4F30->Num_0 >= 4 )
  {
    v5 = 2;
    p_Pos_4 = &pEmi_4F30->Data_8[0].Pos_4;
    do
    {
      if ( LOBYTE(p_Pos_4[0xFFFFFFFF].z) == 0xA )
      {
        v7 = a1->pos_94.x - p_Pos_4->x;
        v8 = a1->pos_94.z - p_Pos_4->z;
        v9 = v8 * v8 + v7 * v7;
        if ( v3 == 0xFFFFFFFF )
        {
          v28 = v9;
          v3 = v4;
        }
        else
        {
          v23 = v9;
          if ( v28 <= (double)v23 )
          {
            v28 = v9;
            v3 = v4;
          }
        }
      }
      if ( LOBYTE(p_Pos_4[5].x) == 0xA )
      {
        v10 = a1->pos_94.x - p_Pos_4[5].y;
        v11 = a1->pos_94.z - p_Pos_4[6].x;
        v12 = v11 * v11 + v10 * v10;
        if ( v3 == 0xFFFFFFFF )
        {
          v28 = v12;
          v3 = v5 - 1;
        }
        else
        {
          v24 = v12;
          if ( v28 <= (double)v24 )
          {
            v28 = v12;
            v3 = v5 - 1;
          }
        }
      }
      if ( LOBYTE(p_Pos_4[0xA].y) == 0xA )
      {
        v13 = a1->pos_94.x - p_Pos_4[0xA].z;
        v14 = a1->pos_94.z - p_Pos_4[0xB].y;
        v15 = v14 * v14 + v13 * v13;
        if ( v3 == 0xFFFFFFFF )
        {
          v28 = v15;
          v3 = v5;
        }
        else
        {
          v25 = v15;
          if ( v28 <= (double)v25 )
          {
            v28 = v15;
            v3 = v5;
          }
        }
      }
      if ( LOBYTE(p_Pos_4[0xF].z) == 0xA )
      {
        v16 = a1->pos_94.x - p_Pos_4[0x10].x;
        v17 = a1->pos_94.z - p_Pos_4[0x10].z;
        v18 = v17 * v17 + v16 * v16;
        if ( v3 == 0xFFFFFFFF )
        {
          v28 = v18;
          v3 = v5 + 1;
        }
        else
        {
          v26 = v18;
          if ( v28 <= (double)v26 )
          {
            v28 = v18;
            v3 = v5 + 1;
          }
        }
      }
      v4 += 4;
      v5 += 4;
      p_Pos_4 = (Vec *)((char *)p_Pos_4 + 0x100);
    }
    while ( v4 < Num_0 - 3 );
  }
  if ( v4 < Num_0 )
  {
    p_x = &pEmi_4F30->Data_8[v4].Pos_4.x;
    do
    {
      if ( *((_BYTE *)p_x + 0xFFFFFFFC) == 0xA )
      {
        v20 = a1->pos_94.z - p_x[2];
        v21 = a1->pos_94.x - *p_x;
        if ( v3 == 0xFFFFFFFF )
        {
          v3 = v4;
          v28 = v20 * v20 + v21 * v21;
        }
        else
        {
          v27 = v20 * v20 + v21 * v21;
          if ( v28 <= (double)v27 )
          {
            v28 = v20 * v20 + v21 * v21;
            v3 = v4;
          }
        }
      }
      ++v4;
      p_x += 0x10;
    }
    while ( v4 < Num_0 );
  }
  if ( v3 == 0xFFFFFFFF )
    return 0;
  a1->field_590 = pEmi_4F30->Data_8[v3].Pos_4;
  return 1;
}

//======================================================================
// dynArray_at_8A550
// FO: 0x00089950 | RVA: 0x0008A550 | VA: 0x0048A550 | address: VERIFIED
// 1.1.0 FO: 0x00089A10 | RVA: 0x0008A610 | VA: 0x0048A610 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __thiscall dynArray_at_8A550(_DWORD *this, unsigned int a2)
{
  if ( a2 < *(this + 2) )
    return *(this + 1) + a2 * *(this + 3);
  else
    return 0;
}

//======================================================================
// cEm21::move
// FO: 0x00089980 | RVA: 0x0008A580 | VA: 0x0048A580 | address: VERIFIED
// 1.1.0 FO: 0x00089A40 | RVA: 0x0008A640 | VA: 0x0048A640 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm21::move(cEm21 *this)
{
  bool v2; // c0
  double v3; // st6
  double v4; // st5
  double v5; // st6
  double v6; // st5
  float v7; // [esp+8h] [ebp-8h]
  float src; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]

  em21DmCk(this);
  v2 = this->field_570 > 0.0;
  this->flags_408 &= ~2u;
  if ( v2 )
    this->field_570 = this->field_570 - pG->deltaTime_70;
  if ( this->field_574 > 0.0 )
    this->field_574 = this->field_574 - pG->deltaTime_70;
  if ( pG->playerHpCur_4FB4 <= 0 )
    this->field_574 = 1.0;
  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  Em21RouteCk(this);
  em21_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em21NeckMove(this);
    cModel::partsWorldCalc(this);
    v3 = this->pos_94.x - this->pos_old_110.x;
    v4 = this->pos_94.z - this->pos_old_110.z;
    src = v4 * v4 + v3 * v3;
    v7 = SQRTF(src);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    v5 = this->pos_94.x - this->pos_old_110.x;
    v6 = this->pos_94.z - this->pos_old_110.z;
    v9 = v6 * v6 + v5 * v5;
    if ( v7 * 0.5 > SQRTF(v9) )
    {
      this->field_570 = 3.0;
      this->field_570 = 1.0 - pG->deltaTime_70 + 3.0;
    }
  }
}

//======================================================================
// em21_R0_Init
// FO: 0x00089B60 | RVA: 0x0008A760 | VA: 0x0048A760 | address: VERIFIED
// 1.1.0 FO: 0x00089C20 | RVA: 0x0008A820 | VA: 0x0048A820 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R0_Init(cEm21 *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // ecx
  double v4; // st7
  float start_seq_frame; // [esp+20h] [ebp-30h]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  v1 = a1->type_101 == 1;
  pFile_380 = a1->pFile_380;
  a1->RckPad0_3C9 = 1;
  if ( v1 )
    v3 = pFile_380[6];
  else
    v3 = pFile_380[5];
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + v3) )
  {
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 1000.0;
    a5.y = 1000.0;
    a5.z = 0.0;
    a1->pXFlip_2AC = (int16_t *)&unk_7F4828;
    a1->hp_324 = 0x3E8;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_parts1_404 = 0;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, -500.0, 0.0, 450.0, 400.0, 400.0, 1000.0, 3, 0x2000u, 0xAu);
    em21YarareInit(a1);
    v4 = 0.0;
    a1->field_580 = 0.0;
    a1->field_570 = 0.0;
    a1->field_568 = 0.0;
    a1->field_45C = 0;
    a1->field_56C = 0.0;
    a1->soundId_57C = 0;
    a1->field_430 = 100000000.0;
    if ( a1->set_395 == 1 )
    {
      cAtariInfo::setPriority(&a1->atari_2B4, PRI_LV1);
      v4 = 0.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
    }
    else if ( a1->set_395 == 2 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
    start_seq_frame = v4;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    MotionMove(a1, 0);
    em21_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em21() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em21_R1_Wait
// FO: 0x00089E00 | RVA: 0x0008AA00 | VA: 0x0048AA00 | address: VERIFIED
// 1.1.0 FO: 0x00089EC0 | RVA: 0x0008AAC0 | VA: 0x0048AAC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_Wait(cEm21 *a1)
{
  int v2; // et2
  float a1a; // [esp+18h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v2 = Rnd() % 3;
      a1a = (float)v2;
      a1->field_40C = a1a;
      if ( v2 > 1 )
        a1->field_40C = a1a + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_40C <= 0.0 )
          ++a1->r_no_2_FE;
        else
          a1->field_40C = a1->field_40C - pG->deltaTime_70;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      if ( MotionMove(a1, 0) )
      {
        if ( (Rnd() & 1) != 0 )
        {
          em21SetWanderPos(a1);
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          a1->r_no_2_FE = 0;
        }
      }
      break;
    default:
      break;
  }
  if ( em21WakeCk(a1) )
  {
    a1->field_574 = 2.0;
    a1->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em21_R1_Wander
// FO: 0x00089FF0 | RVA: 0x0008ABF0 | VA: 0x0048ABF0 | address: VERIFIED
// 1.1.0 FO: 0x0008A0B0 | RVA: 0x0008ACB0 | VA: 0x0048ACB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_Wander(cEm21 *a1)
{
  int v2; // et2
  double v3; // st5
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 5;
    a1a = (float)v2;
    a1->field_40C = a1a;
    if ( v2 > 1 )
      a1->field_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.024543693) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  em21DirMatrix(a1, 0.0);
  MotionMove(a1, 0);
  v3 = a1->pos_94.z - a1->field_584.z;
  a1c = v3 * v3 + (a1->pos_94.x - a1->field_584.x) * (a1->pos_94.x - a1->field_584.x);
  if ( a1c < 640000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x20001;
LABEL_9:
  if ( em21WakeCk(a1) )
  {
    a1->field_574 = 2.0;
    a1->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em21_R1_Turn
// FO: 0x0008A1C0 | RVA: 0x0008ADC0 | VA: 0x0048ADC0 | address: VERIFIED
// 1.1.0 FO: 0x0008A280 | RVA: 0x0008AE80 | VA: 0x0048AE80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_Turn(cEm21 *a1)
{
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 2u;
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
  {
LABEL_5:
    a1a = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
    em21DirMatrix(a1, 0.0);
    MotionMove(a1, 0);
  }
  if ( a1->l_pl_378 >= 16000000.0 )
  {
    if ( a1->field_418 < 0.3926990926265717 )
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
    a1->field_574 = 2.0;
    a1->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
  }
}

//======================================================================
// em21_R1_Bark
// FO: 0x0008A330 | RVA: 0x0008AF30 | VA: 0x0048AF30 | address: VERIFIED
// 1.1.0 FO: 0x0008A3F0 | RVA: 0x0008AFF0 | VA: 0x0048AFF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_Bark(cEm21 *a1)
{
  double v2; // st7
  int v3; // eax
  int v4; // eax
  bool v5; // zf
  _DWORD *pFile_380; // eax
  int v7; // ecx
  double v8; // st7
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1d; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 2u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      em21DirMatrix(a1, 0.0);
      if ( MotionMove(a1, 0) && (a1->r_no_2_FE = 0, a1->field_418 > 0.7853981852531433) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      else
      {
        a1a = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
        v2 = a1a;
        if ( a1a < 0.0 )
        {
          a1b = -v2;
          v2 = a1b;
        }
        if ( v2 < 0.7853981852531433 && a1->l_pl_378 < 100000000.0 )
          ++a1->r_no_2_FE;
      }
      goto LABEL_28;
    case 2u:
      v3 = (Rnd() & 3) - 1;
      a3 = 0.0;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 == 1;
          pFile_380 = a1->pFile_380;
          if ( !v5 )
          {
            MotionSetCore(
              a1,
              &a1->Motion_1D8,
              (uint16_t *)((char *)pFile_380 + pFile_380[8]),
              (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
              0x1Eu,
              (MOTION_FLAGS_mb)5u,
              a3,
              0);
            goto LABEL_19;
          }
          v7 = pFile_380[0x11];
        }
        else
        {
          pFile_380 = a1->pFile_380;
          v7 = pFile_380[0x10];
        }
      }
      else
      {
        pFile_380 = a1->pFile_380;
        v7 = pFile_380[0xF];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[8]),
        (uint16_t *)((char *)pFile_380 + v7),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        a3,
        0);
LABEL_19:
      ++a1->r_no_2_FE;
LABEL_20:
      em21DirMatrix(a1, 0.0);
      if ( MotionMove(a1, 0) )
      {
        a1->r_no_2_FE = 0;
        if ( a1->field_418 <= 0.7853981852531433 )
        {
          a1c = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
          v8 = a1c;
          if ( a1c < 0.0 )
          {
            a1d = -v8;
            v8 = a1d;
          }
          if ( v8 > 1.0471976 || a1->l_pl_378 > 144000000.0 )
            a1->r_no_2_FE = 0;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        }
      }
LABEL_28:
      if ( a1->l_pl_378 < 25000000.0 )
      {
        a1->field_574 = 2.0;
        a1->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      return;
    case 3u:
      goto LABEL_20;
    default:
      goto LABEL_28;
  }
}

//======================================================================
// em21_R1_R100Escape
// FO: 0x0008A680 | RVA: 0x0008B280 | VA: 0x0048B280 | address: VERIFIED
// 1.1.0 FO: 0x0008A740 | RVA: 0x0008B340 | VA: 0x0048B340 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_R100Escape(cEm21 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  double v3; // st7
  double v4; // st5
  double invisible_factor_154; // st7
  float a4; // [esp+4h] [ebp-24h]
  float v7; // [esp+14h] [ebp-14h]
  float v8; // [esp+14h] [ebp-14h]
  float v9; // [esp+14h] [ebp-14h]
  float v10; // [esp+14h] [ebp-14h]
  float v11; // [esp+14h] [ebp-14h]
  float v12; // [esp+14h] [ebp-14h]
  float v13; // [esp+14h] [ebp-14h]
  Vec a2; // [esp+18h] [ebp-10h] BYREF

  a2.x = -24950.0;
  r_no_2_FE = a1->r_no_2_FE;
  a2.y = -400.0;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  a2.z = -26740.0;
  switch ( r_no_2_FE )
  {
    case 0:
      EmSetDie(a1);
      pFile_380 = a1->pFile_380;
      a4 = 0.0;
      if ( a1->r_no_3_FF )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[9]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x12]),
          3u,
          (MOTION_FLAGS_mb)5u,
          a4,
          0);
        SndStop(a1->soundId_57C, 0);
        a1->soundId_57C = SndCall(8u, 0xBu, &a1->pos_94, a1->id_100, 0, a1);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x1A]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]),
          3u,
          (MOTION_FLAGS_mb)5u,
          a4,
          0);
      }
      a1->atari_2B4.m_flag_1A |= 0x100u;
      MotionMove(a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( a1->field_570 <= 0.0 )
        v3 = 0.078539819;
      else
        v3 = 0.058904864;
      v7 = v3;
      v8 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, v7);
      v9 = a1->ang_A0.y + v8;
      a1->ang_A0.y = v9;
      v10 = LIMIT_ANGLE(v9);
      a1->ang_A0.y = v10;
      v11 = Muku(&a1->pos_94, &a2, v10, 3.1415927);
      em21DirMatrix(a1, v11);
      MotionMove(a1, 0);
      v4 = a1->pos_94.z - a2.z;
      v12 = v4 * v4 + (a1->pos_94.x - a2.x) * (a1->pos_94.x - a2.x);
      if ( v12 < 36000000.0 )
        ++a1->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A &= ~0x100u;
      MotionMove(a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      if ( a1->Motion_1D8.Seq_frame_B8 > 2.7 && a1->Motion_1D8.Seq_frame_B8 < 3.299999952316284 )
        SndCall(8u, 7u, &a1->pos_94, a1->id_100, 0, a1);
      goto LABEL_16;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 5:
LABEL_16:
      em21DirMatrix(a1, 0.0);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 6:
      MotionMove(a1, 0);
      invisible_factor_154 = a1->invisible_factor_154;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      v13 = invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
      a1->invisible_factor_154 = v13;
      if ( v13 <= 0.0 )
      {
        a1->be_flag_4 &= ~2u;
        a1->invisible_factor_154 = 0.0;
        ++a1->r_no_2_FE;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em21SearchElgigante
// FO: 0x0008AAE0 | RVA: 0x0008B6E0 | VA: 0x0048B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0008ABA0 | RVA: 0x0008B7A0 | VA: 0x0048B7A0 | code: same
// called by: em21_R1_VsElgigante
//======================================================================
int __cdecl em21SearchElgigante(cEm21 *a1)
{
  int v1; // edi
  cEm21 *v2; // esi

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (cEm21 *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1
      && v2->id_100 == 0x2B
      && v2->hp_324 > 0
      && v2 != a1
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
    {
      break;
    }
    if ( ++v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  a1->field_460 = v2;
  return 1;
}

//======================================================================
// plemTrapCancel
// FO: 0x0008AB80 | RVA: 0x0008B780 | VA: 0x0048B780 | address: VERIFIED
// 1.1.0 FO: 0x0008AC40 | RVA: 0x0008B840 | VA: 0x0048B840 | code: same
// address taken by: em21TrapCancelAction
//======================================================================
void __cdecl plemTrapCancel(cEm21 *a1)
{
  cEm *pEmCatch_3C0; // edi
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  SubScreenWait(0x14);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    src.x = 431.86002;
    src.y = 0.0;
    src.z = -989.88;
    a1->ang_A0.y = pEmCatch_3C0->ang_A0.y;
    PSMTXMultVec(pEmCatch_3C0->mat_C, &src, &a1->pos_94);
    KeyStop(0xF12000EFCF1000uLL);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( MotionMove(a1, 0) )
  {
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  }
LABEL_7:
  a1->pFile_380 = a1->pFile2_384;
  plem21TrapCamMove(a1);
}

//======================================================================
// em21EscapeWithYou
// FO: 0x0008ACF0 | RVA: 0x0008B8F0 | VA: 0x0048B8F0 | address: VERIFIED
// 1.1.0 FO: 0x0008ADB0 | RVA: 0x0008B9B0 | VA: 0x0048B9B0 | code: same
// called by: em21_R1_Escape
//======================================================================
void __usercall em21EscapeWithYou(cEm21 *a1@<edi>)
{
  uint32_t m_nArray_8; // esi
  uint32_t i; // edx
  cEm21 *v3; // ecx
  UNIT_BE_FLAG be_flag_4; // eax
  char r_no_1_FD; // al
  double v6; // st5
  double v7; // st4
  float v8; // [esp+4h] [ebp-4h]

  m_nArray_8 = EmMgr.m_nArray_8;
  for ( i = 0; i < m_nArray_8; ++i )
  {
    v3 = (cEm21 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 1) != 0
      && (be_flag_4 & 0x20) != 0
      && v3->id_100 == 0x21
      && v3->hp_324 > 0
      && v3 != a1
      && v3->r_no_0_FC == 1 )
    {
      r_no_1_FD = v3->r_no_1_FD;
      if ( r_no_1_FD == 4 || !r_no_1_FD || r_no_1_FD == 2 )
      {
        v6 = a1->pos_94.x - v3->pos_94.x;
        v7 = a1->pos_94.z - v3->pos_94.z;
        v8 = v7 * v7 + v6 * v6;
        if ( v8 <= 9000000.0 )
        {
          *(_DWORD *)&v3->r_no_0_FC = 0x301;
          m_nArray_8 = EmMgr.m_nArray_8;
        }
      }
    }
  }
}

//======================================================================
// em21TrapSearch
// FO: 0x0008ADF0 | RVA: 0x0008B9F0 | VA: 0x0048B9F0 | address: VERIFIED
// 1.1.0 FO: 0x0008AEB0 | RVA: 0x0008BAB0 | VA: 0x0048BAB0 | code: same
// called by: em21_R1_R100TrapWait
//======================================================================
int __cdecl em21TrapSearch(cEm21 *a1)
{
  uint32_t v2; // edx
  cEm *m_Array_4; // esi
  bool v4; // cf
  int v5; // eax
  int v6; // ecx
  Vec src; // [esp+4h] [ebp-10h] BYREF

  if ( a1->field_45C )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  m_Array_4 = EmMgr.m_Array_4;
  v4 = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    v5 = v4 ? (unsigned int)m_Array_4 : 0;
    v6 = *(_DWORD *)(v5 + 4);
    if ( (v6 & 1) != 0
      && (v6 & 0x20) != 0
      && *(v4 ? &m_Array_4->id_100 : (uint8_t *)0x100) == 0x2A
      && (cEm21 *)v5 != a1
      && !*(v4 ? &m_Array_4->type_101 : (uint8_t *)0x101)
      && *(v4 ? &m_Array_4->set_395 : (uint8_t *)0x395) == 1 )
    {
      break;
    }
    m_Array_4 = (cEm *)((char *)m_Array_4 + EmMgr.m_blockSize_C);
    v4 = ++v2 < EmMgr.m_nArray_8;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  a1->field_45C = (cEm *)v5;
  *(v4 ? &m_Array_4->ang_A0.y : (float *)0xA4) = a1->ang_A0.y;
  src.x = 256.48001;
  src.y = 0.0;
  src.z = -304.75;
  PSMTXMultVec(a1->mat_C, &src, (Vec *)(v5 + 0x94));
  return 1;
}

//======================================================================
// em21_R1_Escape
// FO: 0x0008AF10 | RVA: 0x0008BB10 | VA: 0x0048BB10 | address: VERIFIED
// 1.1.0 FO: 0x0008AFD0 | RVA: 0x0008BBD0 | VA: 0x0048BBD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_Escape(cEm21 *a1)
{
  double v2; // st7
  int v3; // eax
  int v4; // eax
  bool v5; // zf
  _DWORD *pFile_380; // eax
  int v7; // edx
  int v8; // ecx
  int v9; // et2
  int v10; // et2
  uint8_t v11; // al
  int v12; // et2
  double v13; // st7
  double v14; // st7
  int v15; // et2
  double v16; // st7
  double v17; // st7
  float a4; // [esp+8h] [ebp-14h]
  float v19; // [esp+18h] [ebp-4h]
  float v20; // [esp+18h] [ebp-4h]
  float a1e; // [esp+24h] [ebp+8h]
  float a1f; // [esp+24h] [ebp+8h]
  float a1g; // [esp+24h] [ebp+8h]
  float a1a; // [esp+24h] [ebp+8h]
  float a1b; // [esp+24h] [ebp+8h]
  float a1c; // [esp+24h] [ebp+8h]
  float a1h; // [esp+24h] [ebp+8h]
  float a1i; // [esp+24h] [ebp+8h]
  float a1d; // [esp+24h] [ebp+8h]
  float a1j; // [esp+24h] [ebp+8h]
  float a1k; // [esp+24h] [ebp+8h]
  float a1l; // [esp+24h] [ebp+8h]
  float a1m; // [esp+24h] [ebp+8h]

  if ( a1->l_pl_378 < 25000000.0 )
    a1->flags_408 |= 2u;
  if ( !a1->r_no_2_FE )
  {
    RouteCkEscEm(a1, pPL, &a1->field_44C);
    a1e = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 3.1415927);
    v2 = a1e;
    if ( a1e < 0.0 )
    {
      a1f = -v2;
      v2 = a1f;
    }
    if ( v2 > 2.0943952 )
      a1->r_no_2_FE = 2;
    SndStop(a1->soundId_57C, 0);
    a1->soundId_57C = SndCall(8u, 0xBu, &a1->pos_94, a1->id_100, 0, a1);
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = a1->pos_94;
      pG->SeInfo_4F3C.type_C = 0;
    }
  }
  a1->field_574 = 2.0;
  a1->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v3 = (Rnd() & 3) - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 == 1;
          pFile_380 = a1->pFile_380;
          v7 = pFile_380[9];
          if ( v5 )
            v8 = pFile_380[0x15];
          else
            v8 = pFile_380[0x12];
          goto LABEL_19;
        }
        pFile_380 = a1->pFile_380;
        v8 = pFile_380[0x14];
      }
      else
      {
        pFile_380 = a1->pFile_380;
        v8 = pFile_380[0x13];
      }
      v7 = pFile_380[9];
LABEL_19:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v7),
        (uint16_t *)((char *)pFile_380 + v8),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em21EscapeWithYou(a1);
      a1->field_578 = GetXZAngle(&pPL->pos_94, &a1->pos_94);
      a1g = fRand1_1() * 1.570796370506287 + a1->field_578;
      a1->field_578 = a1g;
      a1->field_578 = LIMIT_ANGLE(a1g);
      v9 = Rnd() % 3;
      a1a = (float)(v9 + 3);
      a1->field_40C = a1a;
      if ( v9 + 3 > 1 )
        a1->field_40C = a1a + 1.0 - pG->deltaTime_70;
      v10 = Rnd() % 30;
      a1b = (float)(v10 + 30);
      a1->field_410 = a1b;
      if ( v10 + 30 > 1 )
        a1->field_410 = a1b + 1.0 - pG->deltaTime_70;
      v11 = Rnd();
      ++a1->r_no_2_FE;
      a1->r_no_3_FF = v11 & 1;
      goto LABEL_24;
    case 1u:
LABEL_24:
      if ( a1->field_410 <= 0.0 )
      {
        v12 = Rnd() % 0xF;
        a1c = (float)(v12 + 0xF);
        a1->field_410 = a1c;
        if ( v12 + 0xF > 1 )
          a1->field_410 = a1c + 1.0 - pG->deltaTime_70;
        a1h = fRand1_1() * 0.7853981852531433 + a1->field_578;
        a1->field_578 = a1h;
        a1->field_578 = LIMIT_ANGLE(a1h);
      }
      else
      {
        a1->field_410 = a1->field_410 - pG->deltaTime_70;
      }
      a1i = Muku2(a1->ang_A0.y, a1->field_578, 0.078539819);
      v19 = a1->ang_A0.y + a1i;
      a1->ang_A0.y = v19;
      a1->ang_A0.y = LIMIT_ANGLE(v19);
      em21DirMatrix(a1, a1i);
      if ( a1->field_570 > 3.0 )
      {
        v13 = a1->field_578;
        if ( a1->r_no_3_FF )
          v14 = v13 + 0.6283185482025146;
        else
          v14 = v13 - 0.6283185482025146;
        a1->field_578 = v14;
        a1->field_578 = LIMIT_ANGLE(a1->field_578);
      }
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_40C <= 0.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          a1->field_40C = a1->field_40C - pG->deltaTime_70;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em21EscapeWithYou(a1);
      ++a1->r_no_2_FE;
      goto LABEL_39;
    case 3u:
LABEL_39:
      v15 = Rnd() % 0x1E;
      a1d = (float)(v15 + 0x1E);
      a1->field_40C = a1d;
      if ( v15 + 0x1E > 1 )
        a1->field_40C = a1d + 1.0 - pG->deltaTime_70;
      v16 = 0.0;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( a1->field_570 <= 0.0 )
          v17 = 0.078539819;
        else
          v17 = 0.058904864;
        a1j = v17;
        a1k = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, a1j);
        v20 = a1->ang_A0.y + a1k;
        a1->ang_A0.y = v20;
        a1l = LIMIT_ANGLE(v20);
        a1->ang_A0.y = a1l;
        a1m = Muku(&a1->pos_94, &a1->field_44C, a1l, 3.1415927);
        v16 = a1m;
      }
      a4 = v16;
      em21DirMatrix(a1, a4);
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      return;
    default:
      return;
  }
}

//======================================================================
// em21_R1_VsElgigante
// FO: 0x0008B600 | RVA: 0x0008C200 | VA: 0x0048C200 | address: VERIFIED
// 1.1.0 FO: 0x0008B6C0 | RVA: 0x0008C2C0 | VA: 0x0048C2C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_VsElgigante(cEm21 *a1)
{
  cModel *v2; // ebx
  uint8_t v3; // al
  uint8_t v4; // al
  Vec *p_pos_94; // edi
  double v6; // st7
  Vec *v7; // ebx
  double v8; // st6
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  _DWORD *pFile_380; // eax
  int v13; // ecx
  double v14; // st7
  double v15; // st6
  _DWORD *v16; // eax
  double v17; // st7
  double v18; // st6
  double v19; // st5
  Vec *v20; // ebx
  double v21; // st7
  double v22; // st6
  double v23; // st5
  float a3; // [esp+0h] [ebp-18h]
  float a3a; // [esp+0h] [ebp-18h]
  float a4; // [esp+4h] [ebp-14h]
  float a4a; // [esp+4h] [ebp-14h]
  float a4b; // [esp+4h] [ebp-14h]
  cModel *v29; // [esp+14h] [ebp-4h]
  float a1a; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1e; // [esp+20h] [ebp+8h]
  float a1f; // [esp+20h] [ebp+8h]
  float a1g; // [esp+20h] [ebp+8h]
  float a1h; // [esp+20h] [ebp+8h]
  float a1i; // [esp+20h] [ebp+8h]
  float a1j; // [esp+20h] [ebp+8h]
  float a1k; // [esp+20h] [ebp+8h]
  float a1l; // [esp+20h] [ebp+8h]

  a1->flags_408 |= 8u;
  v2 = a1->field_460;
  v29 = v2;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionMove(a1, 0);
      if ( em21SearchElgigante(a1) )
        goto LABEL_4;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v3 = Rnd();
      FixedFrame::operator=(&a1->field_40C, v3 % 0x3C + 0x3C);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->flags_408 |= 2u;
      if ( a1->field_40C <= 0.0 )
      {
        v4 = Rnd();
        FixedFrame::operator=(&a1->field_40C, v4 % 0x3C + 0x3C);
        a1->soundId_57C = SndCall(8u, 5u, &a1->pos_94, a1->id_100, 0, a1);
      }
      else
      {
        a1->field_40C = a1->field_40C - pG->deltaTime_70;
      }
      if ( MotionMove(a1, 0) && (Rnd() & 3) == 0 )
      {
LABEL_4:
        ++a1->r_no_2_FE;
        return;
      }
      if ( SLOWORD(v2[1].__vftable) <= 0 )
      {
        a1->r_no_2_FE = 0x10;
        return;
      }
      p_pos_94 = &a1->pos_94;
      v6 = a1->pos_94.z - v2->pos_94.z;
      v7 = &v2->pos_94;
      v8 = a1->pos_94.x - v7->x;
      a1a = v6 * v6 + v8 * v8;
      if ( a1a < 25000000.0 && (LOBYTE(v29[1].scale_AC.x) & 4) != 0 )
        goto LABEL_60;
      if ( !cDmgInfo::isDamage_mb(&a1->m_DmgInfo_328) )
        goto LABEL_30;
      a1->r_no_2_FE = 6;
      return;
    case 4u:
      v9 = (Rnd() & 3) - 1;
      a3 = 0.0;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 == 1;
          pFile_380 = a1->pFile_380;
          if ( !v11 )
          {
            MotionSetCore(
              a1,
              &a1->Motion_1D8,
              (uint16_t *)((char *)pFile_380 + pFile_380[8]),
              (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
              0x1Eu,
              (MOTION_FLAGS_mb)5u,
              a3,
              0);
            goto LABEL_25;
          }
          v13 = pFile_380[0x11];
        }
        else
        {
          pFile_380 = a1->pFile_380;
          v13 = pFile_380[0x10];
        }
      }
      else
      {
        pFile_380 = a1->pFile_380;
        v13 = pFile_380[0xF];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[8]),
        (uint16_t *)((char *)pFile_380 + v13),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        a3,
        0);
LABEL_25:
      ++a1->r_no_2_FE;
LABEL_26:
      a1->flags_408 |= 2u;
      if ( MotionMove(a1, 0) )
      {
LABEL_52:
        a1->r_no_2_FE = 2;
      }
      else
      {
        p_pos_94 = &a1->pos_94;
        v14 = a1->pos_94.z - v2->pos_94.z;
        v7 = &v2->pos_94;
        v15 = a1->pos_94.x - v7->x;
        a1b = v14 * v14 + v15 * v15;
        if ( a1b < 25000000.0 && (LOBYTE(v29[1].scale_AC.x) & 4) != 0 || cDmgInfo::isDamage_mb(&a1->m_DmgInfo_328) )
        {
LABEL_60:
          a1->r_no_2_FE = 6;
        }
        else
        {
LABEL_30:
          a4 = Muku(p_pos_94, v7, a1->ang_A0.y, 3.1415927);
          if ( fabsf(a4) > 0.8726646502812704 )
            a1->r_no_2_FE = 0xE;
        }
      }
      return;
    case 5u:
      goto LABEL_26;
    case 6u:
      v11 = (Rnd() & 2) == 0;
      a3a = 0.0;
      v16 = a1->pFile_380;
      if ( v11 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v16 + v16[0x1F]),
          (uint16_t *)((char *)v16 + v16[0x22]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3a,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v16 + v16[0x1F]),
          (uint16_t *)((char *)v16 + v16[0x22]),
          3u,
          (MOTION_FLAGS_mb)0x41u,
          a3a,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_36;
    case 7u:
LABEL_36:
      if ( !MotionMove(a1, 0) )
        return;
      ++a1->r_no_2_FE;
      if ( !em21GetBarkPos(a1) )
        goto LABEL_52;
      a4a = Muku(&a1->pos_94, &a1->field_590, a1->ang_A0.y, 3.1415927);
      if ( fabsf(a4a) < 2.0943952 )
        goto LABEL_49;
      a1->r_no_2_FE = 0xA;
      return;
    case 8u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_41;
    case 9u:
LABEL_41:
      a1->flags_408 |= 2u;
      if ( a1->field_570 <= 0.0 )
        v17 = 0.078539819;
      else
        v17 = 0.058904864;
      a1c = v17;
      a1d = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, a1c);
      a1e = a1->ang_A0.y + a1d;
      a1->ang_A0.y = a1e;
      a1f = LIMIT_ANGLE(a1e);
      a1->ang_A0.y = a1f;
      a1g = Muku(&a1->pos_94, &a1->field_44C, a1f, 3.1415927);
      em21DirMatrix(a1, a1g);
      MotionMove(a1, 0);
      v18 = a1->pos_94.x - a1->field_590.x;
      v19 = a1->pos_94.z - a1->field_590.z;
      a1h = v19 * v19 + v18 * v18;
      if ( a1h >= 4000000.0 )
        goto LABEL_59;
      a4b = Muku(&a1->pos_94, &v2->pos_94, a1->ang_A0.y, 3.1415927);
      if ( fabsf(a4b) < 1.745329300562541 )
        goto LABEL_52;
      a1->r_no_2_FE = 0xC;
      return;
    case 0xAu:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_48;
    case 0xBu:
LABEL_48:
      if ( !MotionMove(a1, 0) )
        goto LABEL_59;
LABEL_49:
      a1->r_no_2_FE = 8;
      return;
    case 0xCu:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_51;
    case 0xDu:
LABEL_51:
      if ( MotionMove(a1, 0) )
        goto LABEL_52;
      goto LABEL_59;
    case 0xEu:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_54;
    case 0xFu:
LABEL_54:
      a1i = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
      a1->ang_A0.y = a1i;
      a1->ang_A0.y = LIMIT_ANGLE(a1i);
      em21DirMatrix(a1, 0.0);
      MotionMove(a1, 0);
      v20 = &v2->pos_94;
      a1j = Muku(&a1->pos_94, v20, a1->ang_A0.y, 3.1415927);
      v21 = a1j;
      if ( a1j < 0.0 )
      {
        a1k = -v21;
        v21 = a1k;
      }
      if ( v21 < 0.3490658601125082 )
        goto LABEL_52;
      v22 = a1->pos_94.x - v20->x;
      v23 = a1->pos_94.z - v29->pos_94.z;
      a1l = v23 * v23 + v22 * v22;
      if ( a1l < 9000000.0 && (LOBYTE(v29[1].scale_AC.x) & 4) != 0 )
        goto LABEL_60;
LABEL_59:
      if ( cDmgInfo::isDamage_mb(&a1->m_DmgInfo_328) )
        goto LABEL_60;
      return;
    case 0x10u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_62;
    case 0x11u:
LABEL_62:
      a1->flags_408 |= 2u;
      MotionMove(a1, 0);
      return;
    default:
      return;
  }
}

//======================================================================
// em21TrapCancelAction
// FO: 0x0008BFF0 | RVA: 0x0008CBF0 | VA: 0x0048CBF0 | address: VERIFIED
// 1.1.0 FO: 0x0008C0B0 | RVA: 0x0008CCB0 | VA: 0x0048CCB0 | code: same
// address taken by: em21_R1_R100TrapWait
//======================================================================
void __cdecl em21TrapCancelAction(cEm21 *a1)
{
  pPL->m_DmgInfo_328.m_Timer_5 = 2;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plemTrapCancel);
  *(_DWORD *)&a1->r_no_0_FC = 0x601;
}

//======================================================================
// cEm21::cEm21
// FO: 0x0008C040 | RVA: 0x0008CC40 | VA: 0x0048CC40 | address: VERIFIED
// 1.1.0 FO: 0x0008C100 | RVA: 0x0008CD00 | VA: 0x0048CD00 | code: same
// called by: nobody found
//======================================================================
cEm21 *__thiscall cEm21::cEm21(cEm21 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm21::`vftable';
  return this;
}

//======================================================================
// cEm21::cEm21_dtor_0
// FO: 0x0008C060 | RVA: 0x0008CC60 | VA: 0x0048CC60 | address: VERIFIED
// 1.1.0 FO: 0x0008C120 | RVA: 0x0008CD20 | VA: 0x0048CD20 | code: same
// GameCube name: cEm21::~cEm21
// called by: nobody found
//======================================================================
void __thiscall cEm21::cEm21_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm21::cEm21_dtor
// FO: 0x0008C080 | RVA: 0x0008CC80 | VA: 0x0048CC80 | address: VERIFIED
// 1.1.0 FO: 0x0008C140 | RVA: 0x0008CD40 | VA: 0x0048CD40 | code: same
// GameCube name: cEm21::~cEm21
// called by: nobody found
//======================================================================
cEm21 *__thiscall cEm21::cEm21_dtor(cEm21 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em21_R1_R100TrapWait
// FO: 0x0008C0A0 | RVA: 0x0008CCA0 | VA: 0x0048CCA0 | address: VERIFIED
// 1.1.0 FO: 0x0008C160 | RVA: 0x0008CD60 | VA: 0x0048CD60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em21_R1_R100TrapWait(cEm21 *a1)
{
  int v2; // et2
  int v3; // et2
  cEm *v4; // eax
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_3;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_45C = 0;
    v2 = Rnd() % 0x1E;
    a1a = (float)(v2 + 0x4B);
    a1->field_40C = a1a;
    if ( v2 + 0x4B > 1 )
      a1->field_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  if ( a1->field_40C <= 0.0 )
  {
    v3 = Rnd() % 0x1E;
    a1b = (float)(v3 + 0x4B);
    a1->field_40C = a1b;
    if ( v3 + 0x4B > 1 )
      a1->field_40C = a1b + 1.0 - pG->deltaTime_70;
    SndStop(a1->soundId_57C, 0);
    a1->soundId_57C = SndCall(8u, 0xCu, &a1->pos_94, a1->id_100, 0, a1);
  }
  else
  {
    a1->field_40C = a1->field_40C - pG->deltaTime_70;
  }
  MotionMove(a1, 0);
  em21TrapSearch(a1);
  v4 = a1->field_45C;
  if ( v4 && v4->r_no_0_FC == 1 && v4->r_no_1_FD == 4 )
  {
    a1->m_DmgInfo_328.m_Timer_5 = 0x3C;
    *(_DWORD *)&a1->r_no_0_FC = 0x1000701;
    return;
  }
LABEL_3:
  if ( a1->l_pl_378 <= 9000000.0 )
    cActionButton::set(
      &ActBtn,
      ACT_RESCUE,
      SCE_PRIO_5,
      em21TrapCancelAction,
      a1,
      ACTCTR_NONE,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
}

//======================================================================
// cEm21::cEm21_0
// FO: 0x0008C2C0 | RVA: 0x0008CEC0 | VA: 0x0048CEC0 | address: VERIFIED
// 1.1.0 FO: 0x0008C380 | RVA: 0x0008CF80 | VA: 0x0048CF80 | code: same
// called by: nobody found
//======================================================================
cEm21 *__stdcall cEm21::cEm21_0(cEm21 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm21::`vftable';
  return a1;
}

//======================================================================
// Em21Init
// FO: 0x0008C2F0 | RVA: 0x0008CEF0 | VA: 0x0048CEF0 | address: VERIFIED
// 1.1.0 FO: 0x0008C3B0 | RVA: 0x0008CFB0 | VA: 0x0048CFB0 | code: same
// address taken by: prologEm21
//======================================================================
int __cdecl Em21Init(cEm21 *a1)
{
  cEm21 *v1; // esi
  int result; // eax

  v1 = a1;
  if ( a1 )
  {
    cEm::cEm(a1);
    a1->__vftable = &cEm21::`vftable';
  }
  else
  {
    v1 = 0;
  }
  result = 0x119;
  if ( pG->curRoomId_4FAC != 0x119 )
    v1->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  return result;
}

//======================================================================
// prologEm21
// FO: 0x0008C340 | RVA: 0x0008CF40 | VA: 0x0048CF40 | address: VERIFIED
// 1.1.0 FO: 0x0008C400 | RVA: 0x0008D000 | VA: 0x0048D000 | code: same
// called by: nobody found
//======================================================================
void prologEm21()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em21Init;
}

//======================================================================
// dynInit_flt_8501CC_plusPi_6FC110
// FO: 0x006FB570 | RVA: 0x006FC170 | VA: 0x00AFC170 | address: VERIFIED
// 1.1.0 FO: 0x006FC8C0 | RVA: 0x006FD4C0 | VA: 0x00AFD4C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501CC_plusPi_6FC110()
{
  flt_8501CC = flt_7F4890 + 3.141592741012573;
}
// 7F4890: using guessed type float flt_7F4890;
// 8501CC: using guessed type float flt_8501CC;

