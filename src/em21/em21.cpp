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
// call: void __usercall em21DmCk(cEm21 *a1@<esi>)
//======================================================================
void em21DmCk(cEm21 *em21)
{
  bool flag;
  Vec pFrom;

  if ( !em21->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !em21->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &em21->pos_94, &pFrom) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          flag = em21->set_395 == 2;
          em21->m_DmgInfo_328.m_Timer_5 = 0x1E;
          if ( flag )
          {
            em21->m_DmgInfo_328.m_Timer_5 = 0x1E;
            return;
          }
          if ( em21->r_no_0_FC == 1 && em21->r_no_1_FD == 5 && em21->field_45C )
            goto LABEL_9;
          *(uint16_t *)&em21->r_no_1_FD = 3;
          em21->r_no_3_FF = 0;
          break;
        default:
          goto LABEL_11;
      }
      goto LABEL_18;
    }
LABEL_11:
    if ( !em21->m_DmgInfo_328.m_Flag_4 )
      return;
  }
  flag = em21->set_395 == 2;
  em21->m_DmgInfo_328.m_Flag_4 = 0;
  if ( flag )
    return;
  if ( em21->r_no_0_FC == 1 && em21->r_no_1_FD == 5 && em21->field_45C )
  {
LABEL_9:
    em21->field_45C->r_no_0_FC = 1;
    em21->field_45C->r_no_1_FD = 4;
    em21->field_45C->r_no_2_FE = 0;
    em21->field_45C->r_no_3_FF = 0;
    *(uint16_t *)&em21->r_no_1_FD = 7;
    em21->r_no_3_FF = 1;
  }
  else
  {
    *(uint16_t *)&em21->r_no_1_FD = 3;
    em21->r_no_3_FF = 0;
  }
  em21->m_DmgInfo_328.m_Timer_5 = 0x3C;
LABEL_18:
  em21->r_no_0_FC = 1;
}

//======================================================================
// em21_R0_Move
// FO: 0x00088750 | RVA: 0x00089350 | VA: 0x00489350 | address: VERIFIED
// 1.1.0 FO: 0x00088810 | RVA: 0x00089410 | VA: 0x00489410 | code: same
// called by: nobody found
//======================================================================
void em21_R0_Move(cEm21 *em21)
{
  em21_R1_move_tbl[em21->r_no_1_FD](em21);
}

//======================================================================
// em21_R1_R100TrapCancel
// FO: 0x00088780 | RVA: 0x00089380 | VA: 0x00489380 | address: VERIFIED
// 1.1.0 FO: 0x00088840 | RVA: 0x00089440 | VA: 0x00489440 | code: same
// called by: nobody found
//======================================================================
void em21_R1_R100TrapCancel(cEm21 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1C)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( pEm->field_45C )
      pEm->field_45C->flag_3D0 |= 1u;
    SndStrReq(1, 0xE, 0x80000003, 0, 0, 0.0);
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R100_DOG_RUN;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    ++pEm->r_no_2_FE;
    pEm->hp_324 = 0;
  }
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
}

//======================================================================
// plem21TrapCamMove
// FO: 0x00088880 | RVA: 0x00089480 | VA: 0x00489480 | address: VERIFIED
// 1.1.0 FO: 0x00088940 | RVA: 0x00089540 | VA: 0x00489540 | code: same
// called by: plemTrapCancel
//======================================================================
void plem21TrapCamMove(cEm21 *em21)
{
  GLOBAL_WK *game;
  float src2;
  Vec dst;
  Vec src;

  game = pG;
  src.x = 2500.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(em21->mat_C, &src, &src);
  src.y = src.y + 2000.0;
  dst.x = 0.0;
  dst.y = 1000.0;
  dst.z = 1000.0;
  PSMTXMultVec(em21->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &g_plem21TrapCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &g_plem21TrapCam.CamPoint_A4.Campos_0, 1.0);
  g_plem21TrapCam.Up_C4.x = 0.0;
  g_plem21TrapCam.Up_C4.y = 1.0;
  g_plem21TrapCam.Up_C4.z = 0.0;
  src2 = (g_plem21TrapCam.CamPoint_A4.Campos_0.y - g_plem21TrapCam.CamPoint_A4.Target_C.y)
     * (g_plem21TrapCam.CamPoint_A4.Campos_0.y - g_plem21TrapCam.CamPoint_A4.Target_C.y)
     + (g_plem21TrapCam.CamPoint_A4.Campos_0.x - g_plem21TrapCam.CamPoint_A4.Target_C.x)
     * (g_plem21TrapCam.CamPoint_A4.Campos_0.x - g_plem21TrapCam.CamPoint_A4.Target_C.x)
     + (g_plem21TrapCam.CamPoint_A4.Campos_0.z - g_plem21TrapCam.CamPoint_A4.Target_C.z)
     * (g_plem21TrapCam.CamPoint_A4.Campos_0.z - g_plem21TrapCam.CamPoint_A4.Target_C.z);
  g_plem21TrapCam.cam_field_F4 = SQRTF(src2);
  g_plem21TrapCam.CamPoint_A4.Fovy_1C = 55.0;
  CameraSetOrientationUp(&g_plem21TrapCam);
  CamCtrl.m_pExtraCamera_250 = &g_plem21TrapCam;
}

//======================================================================
// Em21RouteCk
// FO: 0x00088A10 | RVA: 0x00089610 | VA: 0x00489610 | address: VERIFIED
// 1.1.0 FO: 0x00088AD0 | RVA: 0x000896D0 | VA: 0x004896D0 | code: same
// called by: cEm21::move
// call: void __usercall Em21RouteCk(cEm21 *a1@<esi>)
//======================================================================
void Em21RouteCk(cEm21 *em21)
{
  Vec *p_pos;
  double v2;
  double v3;
  uint32_t flags;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double x;
  float v11;
  float y;
  float z;
  float mukuRet;
  float v15;
  float mukuRet2;
  float v17;
  float mukuRet3;
  float v19;

  if ( em21->hp_324 > 0 && !RouteCkTiming(em21) )
  {
    em21->flags_408 &= ~1u;
    if ( RouteCkToPos(em21, &pPL->pos_94, &em21->field_434, 0, 0) )
      em21->flags_408 |= 1u;
    p_pos = &em21->pos_94;
    mukuRet = Muku(&em21->pos_94, &em21->field_434, em21->ang_A0.y, 3.1415927);
    v2 = mukuRet;
    em21->field_414 = mukuRet;
    v3 = mukuRet;
    if ( mukuRet < 0.0 )
      v3 = -v3;
    flags = em21->flags_408;
    v15 = v3;
    em21->field_418 = v15;
    if ( (flags & 8) != 0 )
    {
      RouteCkToPos(em21, &em21->field_590, &em21->field_44C, 0, 0);
      mukuRet2 = Muku(&em21->pos_94, &em21->field_44C, em21->ang_A0.y, 3.1415927);
      em21->field_424 = mukuRet2;
      v5 = mukuRet2;
      if ( mukuRet2 < 0.0 )
        v5 = -v5;
      v17 = v5;
      em21->field_428 = v17;
      v6 = em21->pos_94.z - em21->field_590.z;
      v7 = p_pos->x - em21->field_590.x;
      em21->field_458 = 0;
      em21->playerDistance_42C = v6 * v6 + v7 * v7;
    }
    else
    {
      if ( (flags & 4) != 0 )
      {
        RouteCkToPos(em21, &em21->field_584, &em21->field_44C, 0, 0);
        mukuRet3 = Muku(&em21->pos_94, &em21->field_44C, em21->ang_A0.y, 3.1415927);
        em21->field_424 = mukuRet3;
        v8 = mukuRet3;
        if ( mukuRet3 < 0.0 )
          v8 = -v8;
        v19 = v8;
        em21->field_428 = v19;
        v9 = em21->pos_94.z - em21->field_584.z;
        x = p_pos->x;
        em21->field_458 = 0;
        em21->playerDistance_42C = v9 * v9 + (x - em21->field_584.x) * (x - em21->field_584.x);
      }
      else
      {
        v11 = em21->field_434.x;
        y = em21->field_434.y;
        em21->field_424 = v2;
        z = em21->field_434.z;
        em21->field_44C.x = v11;
        em21->field_428 = v15;
        em21->field_44C.y = y;
        em21->field_44C.z = z;
        em21->playerDistance_42C = em21->l_pl_378;
        em21->field_458 = pPL;
      }
      em21->flags_408 &= ~4u;
      em21->field_430 = RouteCkPosToPosDis(&em21->pos_94, &pPL->pos_94);
      if ( em21->field_574 > 0.0 )
        RouteCkEscEm(em21, pPL, &em21->field_44C);
    }
  }
}

//======================================================================
// em21DirMatrix
// FO: 0x00088D20 | RVA: 0x00089920 | VA: 0x00489920 | address: VERIFIED
// 1.1.0 FO: 0x00088DE0 | RVA: 0x000899E0 | VA: 0x004899E0 | code: same
// called by: em21_R1_Bark, em21_R1_Escape, em21_R1_R100Escape, em21_R1_Turn, em21_R1_VsElgigante, em21_R1_Wander
// call: void __usercall em21DirMatrix(cEm21 *a1@<esi>, float a2)
//======================================================================
void em21DirMatrix(cEm21 *em21, float a2)
{
  double v2;
  double v3;
  float v4;
  float v5;
  float v6;
  Vec axis;
  float m[3][4];
  float v9;

  RotMatrix(em21->mat_C, &em21->ang_A0);
  TransMatrix(em21->mat_C, &em21->pos_94);
  ScaleMatrix(em21->mat_C, &em21->scale_AC);
  em21->Motion_1D8.Mot_flag_44 |= 0x40000000u;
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
  v5 = em21->field_580 * 0.800000011920929 + v4 * 0.2000000029802322;
  em21->field_580 = v5;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  if ( v6 > 0.001 )
  {
    axis.x = 0.0;
    axis.y = 0.0;
    axis.z = 1.0;
    PSMTXMultVecSR(em21->mat_C, &axis, &axis);
    PSMTXRotAxisRad(m, &axis, em21->field_580);
    PSMTXConcat(m, em21->mat_C, em21->mat_C);
  }
  TransMatrix(em21->mat_C, &em21->pos_94);
}

//======================================================================
// em21NeckMove
// FO: 0x00088EA0 | RVA: 0x00089AA0 | VA: 0x00489AA0 | address: VERIFIED
// 1.1.0 FO: 0x00088F60 | RVA: 0x00089B60 | VA: 0x00489B60 | code: same
// called by: cEm21::move
// call: __thiscall
//======================================================================
void em21NeckMove(cEm21 *this)
{
  cModel *model;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  const Vec *p_world;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  double v10;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  float mukuRet;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float dst_dir;
  float v19;
  float v20;
  float rad;
  Vec a_b;
  float m[3][4];

  model = this->field_460;
  if ( model && SLOWORD(model[1].__vftable) > 0 )
    PartsPtr = cModel::getPartsPtr(model, 0);
  else
    PartsPtr = cModel::getPartsPtr(pPL, 4);
  part = PartsPtr;
  part2 = cModel::getPartsPtr(this, 4);
  if ( (this->flags_408 & 2) != 0 )
  {
    p_world = &part2->world_70;
    mukuRet = Muku(&this->pos_94, &part2->world_70, this->ang_A0.y, 1.0471976);
    this->field_56C = Muku2(this->field_56C, mukuRet, 0.098174773) + this->field_56C;
    PSVECSubtract(&part->world_70, p_world, &a_b);
    src2 = a_b.z * a_b.z + a_b.x * a_b.x;
    sqrtfRet = SQRTF(src2);
    atan2fRet = atan2f(sqrtfRet, a_b.y);
    dst_dir = -atan2fRet;
    if ( dst_dir > 0.7853981852531433 )
      dst_dir = 0.78539819;
    if ( dst_dir < -0.7853981852531433 )
      dst_dir = -0.78539819;
    this->field_568 = Muku2(this->field_568, dst_dir, 0.098174773) + this->field_568;
  }
  else
  {
    this->field_568 = this->field_568 * 0.8999999761581421;
    this->field_56C = 0.8999999761581421 * this->field_56C;
  }
  v19 = this->field_56C * 0.3333333432674408;
  part3 = cModel::getPartsPtr(this, 3);
  part3->flags_1C0 |= 0x40000000u;
  part3->unionStart_128.x = 0.0;
  part3->unionStart_128.y = v19;
  part3->unionStart_128.z = 0.0;
  part4 = cModel::getPartsPtr(this, 4);
  part4->flags_1C0 |= 0x40000000u;
  part4->unionStart_128.x = 0.0;
  part4->unionStart_128.y = v19;
  part4->unionStart_128.z = 0.0;
  part5 = cModel::getPartsPtr(this, 5);
  part5->flags_1C0 |= 0x40000000u;
  part5->unionStart_128.x = 0.0;
  part5->unionStart_128.y = v19;
  part5->unionStart_128.z = 0.0;
  v10 = this->field_568;
  if ( v10 < 0.0 )
    v10 = -v10;
  v20 = v10;
  if ( v20 >= 0.0099999998 )
  {
    rad = this->field_568 * 0.3333333432674408;
    part6 = cModel::getPartsPtr(this, 3);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(part6->l_mat_3C, m, part6->l_mat_3C);
    part7 = cModel::getPartsPtr(this, 4);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(part7->l_mat_3C, m, part7->l_mat_3C);
    part8 = cModel::getPartsPtr(this, 5);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(part8->l_mat_3C, m, part8->l_mat_3C);
  }
}

//======================================================================
// em21WakeCk
// FO: 0x00089230 | RVA: 0x00089E30 | VA: 0x00489E30 | address: VERIFIED
// 1.1.0 FO: 0x000892F0 | RVA: 0x00089EF0 | VA: 0x00489EF0 | code: same
// called by: em21_R1_Wait, em21_R1_Wander
// call: __thiscall
//======================================================================
BOOL em21WakeCk(cEm21 *this)
{
  BOOL result;
  Flags_STATUS_1 flagsStatus;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  float v8;

  if ( this->l_pl_378 < 2250000.0 || this->l_pl_378 < 16000000.0 && this->field_418 < 0.7853981852531433 )
    return 1;
  flagsStatus = pG->Flags_STATUS_1_5020[0];
  result = 1;
  if ( ((flagsStatus & 0x80000000) == 0 || this->l_pl_378 >= 16000000.0)
    && ((flagsStatus & 0x40000000) == 0 && (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) == 0 || this->field_430 >= 15000.0) )
  {
    if ( (flagsStatus & 0x20000000) == 0 )
      return 0;
    pos_x = this->pos_94.x - pG->SeInfo_4F3C.pos_0.x;
    v4 = pos_x * pos_x;
    pos_y = this->pos_94.y - pG->SeInfo_4F3C.pos_0.y;
    v6 = v4;
    pos_z = this->pos_94.z - pG->SeInfo_4F3C.pos_0.z;
    v8 = pos_y * pos_y + v6 + pos_z * pos_z;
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
// call: void __usercall em21YarareInit(cEm21 *a1@<esi>)
//======================================================================
void em21YarareInit(cEm21 *pEm)
{
  YarareInit(pEm, 0.0, -100.0, -150.0, 250.0, 650.0, 2, 5u);
  YarareAdd(pEm, pEm->yarareInfo_464, 0.0, 0.0, 0.0, 150.0, 100.0, 6, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_464[1], 0.0, -400.0, 0.0, 100.0, 400.0, 0xB, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_464[2], 0.0, -400.0, 0.0, 100.0, 400.0, 0xF, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_464[3], 0.0, -400.0, 0.0, 150.0, 200.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_464[4], 0.0, -400.0, 0.0, 150.0, 200.0, 0x18, 1u);
}

//======================================================================
// em21SetWanderPos
// FO: 0x00089540 | RVA: 0x0008A140 | VA: 0x0048A140 | address: VERIFIED
// 1.1.0 FO: 0x00089600 | RVA: 0x0008A200 | VA: 0x0048A200 | code: same
// called by: em21_R1_Wait
// call: int __usercall em21SetWanderPos@<eax>(cEm21 *a1@<esi>)
//======================================================================
int em21SetWanderPos(cEm21 *em21)
{
  double limitAngleRet;
  float y;
  float z;
  float x;
  float v5;
  int result;
  float ang_y;
  float rad;
  Vec pCross;
  Vec pos0;
  Vec src;
  float m[3][4];

  ang_y = fRand1_1() * 1.570796370506287 + em21->ang_A0.y;
  limitAngleRet = LIMIT_ANGLE(ang_y);
  y = em21->pos_94.y;
  rad = limitAngleRet;
  z = em21->pos_94.z;
  pos0.x = em21->pos_94.x;
  pos0.z = z;
  pos0.y = y + 500.0;
  src.x = 0.0;
  src.y = 500.0;
  src.z = fRand0_1() * 3000.0 + 3000.0;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em21->pos_94);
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
  em21->flags_408 |= 4u;
  em21->field_584.x = x;
  em21->field_584.y = v5;
  LODWORD(em21->field_584.z) = result;
  return result;
}

//======================================================================
// em21GetBarkPos
// FO: 0x00089690 | RVA: 0x0008A290 | VA: 0x0048A290 | address: VERIFIED
// 1.1.0 FO: 0x00089750 | RVA: 0x0008A350 | VA: 0x0048A350 | code: same
// called by: em21_R1_VsElgigante
// call: int __usercall em21GetBarkPos@<eax>(cEm21 *a1@<edx>)
//======================================================================
int em21GetBarkPos(cEm21 *em21)
{
  EMINFO_DATA *pEmi;
  uint32_t v3;
  int v4;
  int v5;
  Vec *p_Pos;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  float *p_x;
  double v20;
  double v21;
  int Num;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;

  v28 = 0.0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v3 = 0xFFFFFFFF;
  v4 = 0;
  Num = pEmi->Num_0;
  if ( (int)pEmi->Num_0 >= 4 )
  {
    v5 = 2;
    p_Pos = &pEmi->Data_8[0].Pos_4;
    do
    {
      if ( LOBYTE(p_Pos[-1].z) == 0xA )
      {
        v7 = em21->pos_94.x - p_Pos->x;
        v8 = em21->pos_94.z - p_Pos->z;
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
      if ( LOBYTE(p_Pos[5].x) == 0xA )
      {
        v10 = em21->pos_94.x - p_Pos[5].y;
        v11 = em21->pos_94.z - p_Pos[6].x;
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
      if ( LOBYTE(p_Pos[0xA].y) == 0xA )
      {
        v13 = em21->pos_94.x - p_Pos[0xA].z;
        v14 = em21->pos_94.z - p_Pos[0xB].y;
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
      if ( LOBYTE(p_Pos[0xF].z) == 0xA )
      {
        v16 = em21->pos_94.x - p_Pos[0x10].x;
        v17 = em21->pos_94.z - p_Pos[0x10].z;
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
      p_Pos = (Vec *)((char *)p_Pos + 0x100);
    }
    while ( v4 < Num - 3 );
  }
  if ( v4 < Num )
  {
    p_x = &pEmi->Data_8[v4].Pos_4.x;
    do
    {
      if ( *((uint8_t *)p_x + 0xFFFFFFFC) == 0xA )
      {
        v20 = em21->pos_94.z - p_x[2];
        v21 = em21->pos_94.x - *p_x;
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
    while ( v4 < Num );
  }
  if ( v3 == 0xFFFFFFFF )
    return 0;
  em21->field_590 = pEmi->Data_8[v3].Pos_4;
  return 1;
}

//======================================================================
// dynArray_at_8A550
// FO: 0x00089950 | RVA: 0x0008A550 | VA: 0x0048A550 | address: VERIFIED
// 1.1.0 FO: 0x00089A10 | RVA: 0x0008A610 | VA: 0x0048A610 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t dynArray_at_8A550(uint32_t *this, uint32_t a2)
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
// call: __thiscall
//======================================================================
void cEm21::move(cEm21 *this)
{
  bool flag;
  double pos_old_x;
  double pos_old_z;
  double pos_old_x2;
  double pos_old_z2;
  float sqrtfRet;
  float src;
  float src2;

  em21DmCk(this);
  flag = this->field_570 > 0.0;
  this->flags_408 &= ~2u;
  if ( flag )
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
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    src = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    sqrtfRet = SQRTF(src);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    pos_old_x2 = this->pos_94.x - this->pos_old_110.x;
    pos_old_z2 = this->pos_94.z - this->pos_old_110.z;
    src2 = pos_old_z2 * pos_old_z2 + pos_old_x2 * pos_old_x2;
    if ( sqrtfRet * 0.5 > SQRTF(src2) )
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
void em21_R0_Init(cEm21 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v3;
  double v4;
  float start_seq_frame;
  Vec vec2;
  Vec vec3;

  flag = pEm->type_101 == 1;
  pFile = pEm->pFile_380;
  pEm->RckPad0_3C9 = 1;
  if ( flag )
    v3 = pFile[6];
  else
    v3 = pFile[5];
  if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + v3) )
  {
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 1000.0;
    vec3.y = 1000.0;
    vec3.z = 0.0;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F4828;
    pEm->hp_324 = 0x3E8;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_parts1_404 = 0;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, -500.0, 0.0, 450.0, 400.0, 400.0, 1000.0, 3, 0x2000u, 0xAu);
    em21YarareInit(pEm);
    v4 = 0.0;
    pEm->field_580 = 0.0;
    pEm->field_570 = 0.0;
    pEm->field_568 = 0.0;
    pEm->field_45C = 0;
    pEm->field_56C = 0.0;
    pEm->soundId_57C = 0;
    pEm->field_430 = 100000000.0;
    if ( pEm->set_395 == 1 )
    {
      cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
      v4 = 0.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
    }
    else if ( pEm->set_395 == 2 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    }
    start_seq_frame = v4;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    MotionMove(pEm, 0);
    em21_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em21() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em21_R1_Wait
// FO: 0x00089E00 | RVA: 0x0008AA00 | VA: 0x0048AA00 | address: VERIFIED
// 1.1.0 FO: 0x00089EC0 | RVA: 0x0008AAC0 | VA: 0x0048AAC0 | code: same
// called by: nobody found
//======================================================================
void em21_R1_Wait(cEm21 *pEm)
{
  int v2;
  float a1a;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v2 = Rnd() % 3;
      a1a = (float)v2;
      pEm->field_40C = a1a;
      if ( v2 > 1 )
        pEm->field_40C = a1a + 1.0 - pG->deltaTime_70;
      ++pEm->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_40C <= 0.0 )
          ++pEm->r_no_2_FE;
        else
          pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
      }
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x17)),
        0x1Eu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(pEm, 0) )
      {
        if ( (Rnd() & 1) != 0 )
        {
          em21SetWanderPos(pEm);
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
        else
        {
          pEm->r_no_2_FE = 0;
        }
      }
      break;
    default:
      break;
  }
  if ( em21WakeCk(pEm) )
  {
    pEm->field_574 = 2.0;
    pEm->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em21_R1_Wander
// FO: 0x00089FF0 | RVA: 0x0008ABF0 | VA: 0x0048ABF0 | address: VERIFIED
// 1.1.0 FO: 0x0008A0B0 | RVA: 0x0008ACB0 | VA: 0x0048ACB0 | code: same
// called by: nobody found
//======================================================================
void em21_R1_Wander(cEm21 *pEm)
{
  int v2;
  double v3;
  float a1a;
  float a1b;
  float a1c;

  pEm->flags_408 |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 5;
    a1a = (float)v2;
    pEm->field_40C = a1a;
    if ( v2 > 1 )
      pEm->field_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1b = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, 0.024543693) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  em21DirMatrix(pEm, 0.0);
  MotionMove(pEm, 0);
  v3 = pEm->pos_94.z - pEm->field_584.z;
  a1c = v3 * v3 + (pEm->pos_94.x - pEm->field_584.x) * (pEm->pos_94.x - pEm->field_584.x);
  if ( a1c < 640000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x20001;
LABEL_9:
  if ( em21WakeCk(pEm) )
  {
    pEm->field_574 = 2.0;
    pEm->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
}

//======================================================================
// em21_R1_Turn
// FO: 0x0008A1C0 | RVA: 0x0008ADC0 | VA: 0x0048ADC0 | address: VERIFIED
// 1.1.0 FO: 0x0008A280 | RVA: 0x0008AE80 | VA: 0x0048AE80 | code: same
// called by: nobody found
//======================================================================
void em21_R1_Turn(cEm21 *pEm)
{
  float a1a;

  pEm->flags_408 |= 2u;
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
  {
LABEL_5:
    a1a = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
    em21DirMatrix(pEm, 0.0);
    MotionMove(pEm, 0);
  }
  if ( pEm->l_pl_378 >= 16000000.0 )
  {
    if ( pEm->field_418 < 0.3926990926265717 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    pEm->field_574 = 2.0;
    pEm->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
  }
}

//======================================================================
// em21_R1_Bark
// FO: 0x0008A330 | RVA: 0x0008AF30 | VA: 0x0048AF30 | address: VERIFIED
// 1.1.0 FO: 0x0008A3F0 | RVA: 0x0008AFF0 | VA: 0x0048AFF0 | code: same
// called by: nobody found
//======================================================================
void em21_R1_Bark(cEm21 *pEm)
{
  double v2;
  int v3;
  int v4;
  bool flag;
  uint32_t *pFile;
  int v7;
  double v8;
  float start_seq_frame;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  pEm->flags_408 |= 2u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em21DirMatrix(pEm, 0.0);
      if ( MotionMove(pEm, 0) && (pEm->r_no_2_FE = 0, pEm->field_418 > 0.7853981852531433) )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
      else
      {
        a1a = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
        v2 = a1a;
        if ( a1a < 0.0 )
        {
          a1b = -v2;
          v2 = a1b;
        }
        if ( v2 < 0.7853981852531433 && pEm->l_pl_378 < 100000000.0 )
          ++pEm->r_no_2_FE;
      }
      goto LABEL_28;
    case 2:
      v3 = (Rnd() & 3) - 1;
      start_seq_frame = 0.0;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          flag = v4 == 1;
          pFile = pEm->pFile_380;
          if ( !flag )
          {
            MotionSetCore(
              pEm,
              &pEm->Motion_1D8,
              (uint16_t *)((char *)pFile + pFile[8]),
              (uint16_t *)((char *)pFile + pFile[0xE]),
              0x1Eu,
              (MOTION_FLAGS_mb)5u,
              start_seq_frame,
              0);
            goto LABEL_19;
          }
          v7 = pFile[0x11];
        }
        else
        {
          pFile = pEm->pFile_380;
          v7 = pFile[0x10];
        }
      }
      else
      {
        pFile = pEm->pFile_380;
        v7 = pFile[0xF];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[8]),
        (uint16_t *)((char *)pFile + v7),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
LABEL_19:
      ++pEm->r_no_2_FE;
LABEL_20:
      em21DirMatrix(pEm, 0.0);
      if ( MotionMove(pEm, 0) )
      {
        pEm->r_no_2_FE = 0;
        if ( pEm->field_418 <= 0.7853981852531433 )
        {
          a1c = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
          v8 = a1c;
          if ( a1c < 0.0 )
          {
            a1d = -v8;
            v8 = a1d;
          }
          if ( v8 > 1.0471976 || pEm->l_pl_378 > 144000000.0 )
            pEm->r_no_2_FE = 0;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        }
      }
LABEL_28:
      if ( pEm->l_pl_378 < 25000000.0 )
      {
        pEm->field_574 = 2.0;
        pEm->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
      return;
    case 3:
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
void em21_R1_R100Escape(cEm21 *em21)
{
  int r_no_2;
  uint32_t *pFile;
  double v3;
  double v4;
  double invisible_factor;
  float start_seq_frame;
  float dy;
  float mukuRet;
  float v9;
  float limitAngleRet;
  float mukuRet2;
  float v12;
  float v13;
  Vec vec2;

  vec2.x = -24950.0;
  r_no_2 = em21->r_no_2_FE;
  vec2.y = -400.0;
  em21->m_DmgInfo_328.m_Timer_5 = 2;
  vec2.z = -26740.0;
  switch ( r_no_2 )
  {
    case 0:
      EmSetDie(em21);
      pFile = em21->pFile_380;
      start_seq_frame = 0.0;
      if ( em21->r_no_3_FF )
      {
        MotionSetCore(
          em21,
          &em21->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[9]),
          (uint16_t *)((char *)pFile + pFile[0x12]),
          3u,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
        SndStop(em21->soundId_57C, 0);
        em21->soundId_57C = SndCall(8u, 0xBu, &em21->pos_94, em21->id_100, 0, em21);
      }
      else
      {
        MotionSetCore(
          em21,
          &em21->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x1A]),
          (uint16_t *)((char *)pFile + pFile[0x1D]),
          3u,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      }
      em21->atari_2B4.m_flag_1A |= 0x100u;
      MotionMove(em21, 0);
      ++em21->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( em21->field_570 <= 0.0 )
        v3 = 0.078539819;
      else
        v3 = 0.058904864;
      dy = v3;
      mukuRet = Muku(&em21->pos_94, &vec2, em21->ang_A0.y, dy);
      v9 = em21->ang_A0.y + mukuRet;
      em21->ang_A0.y = v9;
      limitAngleRet = LIMIT_ANGLE(v9);
      em21->ang_A0.y = limitAngleRet;
      mukuRet2 = Muku(&em21->pos_94, &vec2, limitAngleRet, 3.1415927);
      em21DirMatrix(em21, mukuRet2);
      MotionMove(em21, 0);
      v4 = em21->pos_94.z - vec2.z;
      v12 = v4 * v4 + (em21->pos_94.x - vec2.x) * (em21->pos_94.x - vec2.x);
      if ( v12 < 36000000.0 )
        ++em21->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x1E)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em21->atari_2B4.m_flag_1A &= ~0x100u;
      MotionMove(em21, 0);
      ++em21->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      if ( em21->Motion_1D8.Seq_frame_B8 > 2.7 && em21->Motion_1D8.Seq_frame_B8 < 3.299999952316284 )
        SndCall(8u, 7u, &em21->pos_94, em21->id_100, 0, em21);
      goto LABEL_16;
    case 4:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x1A)),
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x1D)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em21, 0);
      ++em21->r_no_2_FE;
      goto LABEL_16;
    case 5:
LABEL_16:
      em21DirMatrix(em21, 0.0);
      if ( MotionMove(em21, 0) )
        ++em21->r_no_2_FE;
      break;
    case 6:
      MotionMove(em21, 0);
      invisible_factor = em21->invisible_factor_154;
      em21->atari_2B4.m_flag_1A &= 0xFCFFu;
      v13 = invisible_factor - pG->deltaTime_70 * 0.1000000014901161;
      em21->invisible_factor_154 = v13;
      if ( v13 <= 0.0 )
      {
        em21->be_flag_4 &= ~2u;
        em21->invisible_factor_154 = 0.0;
        ++em21->r_no_2_FE;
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
int em21SearchElgigante(cEm21 *em21)
{
  int v1;
  cEm21 *em212;

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    em212 = (cEm21 *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (em212->be_flag_4 & 0x201) == 1
      && em212->id_100 == EM_EL_GIGANTE
      && em212->hp_324 > 0
      && em212 != em21
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
    {
      break;
    }
    if ( ++v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  em21->field_460 = em212;
  return 1;
}

//======================================================================
// plemTrapCancel
// FO: 0x0008AB80 | RVA: 0x0008B780 | VA: 0x0048B780 | address: VERIFIED
// 1.1.0 FO: 0x0008AC40 | RVA: 0x0008B840 | VA: 0x0048B840 | code: same
// address taken by: em21TrapCancelAction
//======================================================================
void plemTrapCancel(cEm21 *pEm)
{
  cEm *pEmCatch;
  Vec src;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  SubScreenWait(0x14);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    src.x = 431.86002;
    src.y = 0.0;
    src.z = -989.88;
    pEm->ang_A0.y = pEmCatch->ang_A0.y;
    PSMTXMultVec(pEmCatch->mat_C, &src, &pEm->pos_94);
    KeyStop(0xF12000EFCF1000uLL);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( MotionMove(pEm, 0) )
  {
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
  }
LABEL_7:
  pEm->pFile_380 = pEm->pFile2_384;
  plem21TrapCamMove(pEm);
}

//======================================================================
// em21EscapeWithYou
// FO: 0x0008ACF0 | RVA: 0x0008B8F0 | VA: 0x0048B8F0 | address: VERIFIED
// 1.1.0 FO: 0x0008ADB0 | RVA: 0x0008B9B0 | VA: 0x0048B9B0 | code: same
// called by: em21_R1_Escape
// call: void __usercall em21EscapeWithYou(cEm21 *a1@<edi>)
//======================================================================
void em21EscapeWithYou(cEm21 *em21)
{
  uint32_t nArray;
  uint32_t i;
  cEm21 *em212;
  UNIT_BE_FLAG be_flag;
  char r_no_1;
  double pos_x;
  double pos_z;
  float v8;

  nArray = EmMgr.m_nArray_8;
  for ( i = 0; i < nArray; ++i )
  {
    em212 = (cEm21 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    be_flag = em212->be_flag_4;
    if ( (be_flag & 1) != 0
      && (be_flag & 0x20) != 0
      && em212->id_100 == EM_DOG
      && em212->hp_324 > 0
      && em212 != em21
      && em212->r_no_0_FC == 1 )
    {
      r_no_1 = em212->r_no_1_FD;
      if ( r_no_1 == 4 || !r_no_1 || r_no_1 == 2 )
      {
        pos_x = em21->pos_94.x - em212->pos_94.x;
        pos_z = em21->pos_94.z - em212->pos_94.z;
        v8 = pos_z * pos_z + pos_x * pos_x;
        if ( v8 <= 9000000.0 )
        {
          *(uint32_t *)&em212->r_no_0_FC = 0x301;
          nArray = EmMgr.m_nArray_8;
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
int em21TrapSearch(cEm21 *em21)
{
  uint32_t v2;
  cEm *Array;
  bool flag;
  int v5;
  int v6;
  Vec src;

  if ( em21->field_45C )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  Array = EmMgr.m_Array_4;
  flag = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    v5 = flag ? (uint32_t)Array : 0;
    v6 = *(uint32_t *)(v5 + 4);
    if ( (v6 & 1) != 0
      && (v6 & 0x20) != 0
      && *(flag ? &Array->id_100 : (uint8_t *)0x100) == 0x2A
      && (cEm21 *)v5 != em21
      && !*(flag ? &Array->type_101 : (uint8_t *)0x101)
      && *(flag ? &Array->set_395 : (uint8_t *)0x395) == 1 )
    {
      break;
    }
    Array = (cEm *)((char *)Array + EmMgr.m_blockSize_C);
    flag = ++v2 < EmMgr.m_nArray_8;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  em21->field_45C = (cEm *)v5;
  *(flag ? &Array->ang_A0.y : (float *)0xA4) = em21->ang_A0.y;
  src.x = 256.48001;
  src.y = 0.0;
  src.z = -304.75;
  PSMTXMultVec(em21->mat_C, &src, (Vec *)(v5 + 0x94));
  return 1;
}

//======================================================================
// em21_R1_Escape
// FO: 0x0008AF10 | RVA: 0x0008BB10 | VA: 0x0048BB10 | address: VERIFIED
// 1.1.0 FO: 0x0008AFD0 | RVA: 0x0008BBD0 | VA: 0x0048BBD0 | code: same
// called by: nobody found
//======================================================================
void em21_R1_Escape(cEm21 *em21)
{
  double v2;
  int v3;
  int v4;
  bool flag;
  uint32_t *pFile;
  int v7;
  int v8;
  int v9;
  int v10;
  uint8_t rndRet;
  int v12;
  double v13;
  double v14;
  int v15;
  double a1m2;
  double v17;
  float a4;
  float v19;
  float v20;
  float a1e;
  float a1f;
  float a1g;
  float a1a;
  float a1b;
  float a1c;
  float a1h;
  float a1i;
  float a1d;
  float a1j;
  float a1k;
  float a1l;
  float a1m;

  if ( em21->l_pl_378 < 25000000.0 )
    em21->flags_408 |= 2u;
  if ( !em21->r_no_2_FE )
  {
    RouteCkEscEm(em21, pPL, &em21->field_44C);
    a1e = Muku(&em21->pos_94, &em21->field_44C, em21->ang_A0.y, 3.1415927);
    v2 = a1e;
    if ( a1e < 0.0 )
    {
      a1f = -v2;
      v2 = a1f;
    }
    if ( v2 > 2.0943952 )
      em21->r_no_2_FE = 2;
    SndStop(em21->soundId_57C, 0);
    em21->soundId_57C = SndCall(8u, 0xBu, &em21->pos_94, em21->id_100, 0, em21);
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = em21->pos_94;
      pG->SeInfo_4F3C.type_C = 0;
    }
  }
  em21->field_574 = 2.0;
  em21->field_574 = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( em21->r_no_2_FE )
  {
    case 0:
      v3 = (Rnd() & 3) - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          flag = v4 == 1;
          pFile = em21->pFile_380;
          v7 = pFile[9];
          if ( flag )
            v8 = pFile[0x15];
          else
            v8 = pFile[0x12];
          goto LABEL_19;
        }
        pFile = em21->pFile_380;
        v8 = pFile[0x14];
      }
      else
      {
        pFile = em21->pFile_380;
        v8 = pFile[0x13];
      }
      v7 = pFile[9];
LABEL_19:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)pFile + v7),
        (uint16_t *)((char *)pFile + v8),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em21EscapeWithYou(em21);
      em21->field_578 = GetXZAngle(&pPL->pos_94, &em21->pos_94);
      a1g = fRand1_1() * 1.570796370506287 + em21->field_578;
      em21->field_578 = a1g;
      em21->field_578 = LIMIT_ANGLE(a1g);
      v9 = Rnd() % 3;
      a1a = (float)(v9 + 3);
      em21->field_40C = a1a;
      if ( v9 + 3 > 1 )
        em21->field_40C = a1a + 1.0 - pG->deltaTime_70;
      v10 = Rnd() % 30;
      a1b = (float)(v10 + 30);
      em21->field_410 = a1b;
      if ( v10 + 30 > 1 )
        em21->field_410 = a1b + 1.0 - pG->deltaTime_70;
      rndRet = Rnd();
      ++em21->r_no_2_FE;
      em21->r_no_3_FF = rndRet & 1;
      goto LABEL_24;
    case 1:
LABEL_24:
      if ( em21->field_410 <= 0.0 )
      {
        v12 = Rnd() % 0xF;
        a1c = (float)(v12 + 0xF);
        em21->field_410 = a1c;
        if ( v12 + 0xF > 1 )
          em21->field_410 = a1c + 1.0 - pG->deltaTime_70;
        a1h = fRand1_1() * 0.7853981852531433 + em21->field_578;
        em21->field_578 = a1h;
        em21->field_578 = LIMIT_ANGLE(a1h);
      }
      else
      {
        em21->field_410 = em21->field_410 - pG->deltaTime_70;
      }
      a1i = Muku2(em21->ang_A0.y, em21->field_578, 0.078539819);
      v19 = em21->ang_A0.y + a1i;
      em21->ang_A0.y = v19;
      em21->ang_A0.y = LIMIT_ANGLE(v19);
      em21DirMatrix(em21, a1i);
      if ( em21->field_570 > 3.0 )
      {
        v13 = em21->field_578;
        if ( em21->r_no_3_FF )
          v14 = v13 + 0.6283185482025146;
        else
          v14 = v13 - 0.6283185482025146;
        em21->field_578 = v14;
        em21->field_578 = LIMIT_ANGLE(em21->field_578);
      }
      if ( MotionMove(em21, 0) )
      {
        if ( em21->field_40C <= 0.0 )
          *(uint32_t *)&em21->r_no_0_FC = 0x201;
        else
          em21->field_40C = em21->field_40C - pG->deltaTime_70;
      }
      return;
    case 2:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0xA)),
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x16)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em21EscapeWithYou(em21);
      ++em21->r_no_2_FE;
      goto LABEL_39;
    case 3:
LABEL_39:
      v15 = Rnd() % 0x1E;
      a1d = (float)(v15 + 0x1E);
      em21->field_40C = a1d;
      if ( v15 + 0x1E > 1 )
        em21->field_40C = a1d + 1.0 - pG->deltaTime_70;
      a1m2 = 0.0;
      if ( (em21->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( em21->field_570 <= 0.0 )
          v17 = 0.078539819;
        else
          v17 = 0.058904864;
        a1j = v17;
        a1k = Muku(&em21->pos_94, &em21->field_44C, em21->ang_A0.y, a1j);
        v20 = em21->ang_A0.y + a1k;
        em21->ang_A0.y = v20;
        a1l = LIMIT_ANGLE(v20);
        em21->ang_A0.y = a1l;
        a1m = Muku(&em21->pos_94, &em21->field_44C, a1l, 3.1415927);
        a1m2 = a1m;
      }
      a4 = a1m2;
      em21DirMatrix(em21, a4);
      if ( MotionMove(em21, 0) )
        em21->r_no_2_FE = 0;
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
void em21_R1_VsElgigante(cEm21 *em21)
{
  cModel *model;
  uint8_t rndRet;
  uint8_t rndRet2;
  Vec *p_pos;
  double pos_z;
  Vec *p_pos2;
  double v8;
  int v9;
  int v10;
  bool flag;
  uint32_t *pFile;
  int v13;
  double pos_z2;
  double v15;
  uint32_t *pFile2;
  double v17;
  double v18;
  double v19;
  Vec *p_pos3;
  double v21;
  double v22;
  double pos_z3;
  float start_seq_frame;
  float a3a;
  float mukuRet;
  float a4a;
  float a4b;
  cModel *model2;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;
  float a1h;
  float a1i;
  float a1j;
  float a1k;
  float a1l;

  em21->flags_408 |= 8u;
  model = em21->field_460;
  model2 = model;
  switch ( em21->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x24)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em21->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(em21, 0);
      if ( em21SearchElgigante(em21) )
        goto LABEL_4;
      return;
    case 2:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x20)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      rndRet = Rnd();
      FixedFrame::operator=(&em21->field_40C, rndRet % 0x3C + 0x3C);
      ++em21->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      em21->flags_408 |= 2u;
      if ( em21->field_40C <= 0.0 )
      {
        rndRet2 = Rnd();
        FixedFrame::operator=(&em21->field_40C, rndRet2 % 0x3C + 0x3C);
        em21->soundId_57C = SndCall(8u, 5u, &em21->pos_94, em21->id_100, 0, em21);
      }
      else
      {
        em21->field_40C = em21->field_40C - pG->deltaTime_70;
      }
      if ( MotionMove(em21, 0) && (Rnd() & 3) == 0 )
      {
LABEL_4:
        ++em21->r_no_2_FE;
        return;
      }
      if ( SLOWORD(model[1].__vftable) <= 0 )
      {
        em21->r_no_2_FE = 0x10;
        return;
      }
      p_pos = &em21->pos_94;
      pos_z = em21->pos_94.z - model->pos_94.z;
      p_pos2 = &model->pos_94;
      v8 = em21->pos_94.x - p_pos2->x;
      a1a = pos_z * pos_z + v8 * v8;
      if ( a1a < 25000000.0 && (LOBYTE(model2[1].scale_AC.x) & 4) != 0 )
        goto LABEL_60;
      if ( !cDmgInfo::isDamage_mb(&em21->m_DmgInfo_328) )
        goto LABEL_30;
      em21->r_no_2_FE = 6;
      return;
    case 4:
      v9 = (Rnd() & 3) - 1;
      start_seq_frame = 0.0;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          flag = v10 == 1;
          pFile = em21->pFile_380;
          if ( !flag )
          {
            MotionSetCore(
              em21,
              &em21->Motion_1D8,
              (uint16_t *)((char *)pFile + pFile[8]),
              (uint16_t *)((char *)pFile + pFile[0xE]),
              0x1Eu,
              (MOTION_FLAGS_mb)5u,
              start_seq_frame,
              0);
            goto LABEL_25;
          }
          v13 = pFile[0x11];
        }
        else
        {
          pFile = em21->pFile_380;
          v13 = pFile[0x10];
        }
      }
      else
      {
        pFile = em21->pFile_380;
        v13 = pFile[0xF];
      }
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[8]),
        (uint16_t *)((char *)pFile + v13),
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
LABEL_25:
      ++em21->r_no_2_FE;
LABEL_26:
      em21->flags_408 |= 2u;
      if ( MotionMove(em21, 0) )
      {
LABEL_52:
        em21->r_no_2_FE = 2;
      }
      else
      {
        p_pos = &em21->pos_94;
        pos_z2 = em21->pos_94.z - model->pos_94.z;
        p_pos2 = &model->pos_94;
        v15 = em21->pos_94.x - p_pos2->x;
        a1b = pos_z2 * pos_z2 + v15 * v15;
        if ( a1b < 25000000.0 && (LOBYTE(model2[1].scale_AC.x) & 4) != 0 || cDmgInfo::isDamage_mb(&em21->m_DmgInfo_328) )
        {
LABEL_60:
          em21->r_no_2_FE = 6;
        }
        else
        {
LABEL_30:
          mukuRet = Muku(p_pos, p_pos2, em21->ang_A0.y, 3.1415927);
          if ( fabsf(mukuRet) > 0.8726646502812704 )
            em21->r_no_2_FE = 0xE;
        }
      }
      return;
    case 5:
      goto LABEL_26;
    case 6:
      flag = (Rnd() & 2) == 0;
      a3a = 0.0;
      pFile2 = em21->pFile_380;
      if ( flag )
        MotionSetCore(
          em21,
          &em21->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x1F]),
          (uint16_t *)((char *)pFile2 + pFile2[0x22]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3a,
          0);
      else
        MotionSetCore(
          em21,
          &em21->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x1F]),
          (uint16_t *)((char *)pFile2 + pFile2[0x22]),
          3u,
          (MOTION_FLAGS_mb)0x41u,
          a3a,
          0);
      ++em21->r_no_2_FE;
      goto LABEL_36;
    case 7:
LABEL_36:
      if ( !MotionMove(em21, 0) )
        return;
      ++em21->r_no_2_FE;
      if ( !em21GetBarkPos(em21) )
        goto LABEL_52;
      a4a = Muku(&em21->pos_94, &em21->field_590, em21->ang_A0.y, 3.1415927);
      if ( fabsf(a4a) < 2.0943952 )
        goto LABEL_49;
      em21->r_no_2_FE = 0xA;
      return;
    case 8:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x1A)),
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x1D)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em21->r_no_2_FE;
      goto LABEL_41;
    case 9:
LABEL_41:
      em21->flags_408 |= 2u;
      if ( em21->field_570 <= 0.0 )
        v17 = 0.078539819;
      else
        v17 = 0.058904864;
      a1c = v17;
      a1d = Muku(&em21->pos_94, &em21->field_44C, em21->ang_A0.y, a1c);
      a1e = em21->ang_A0.y + a1d;
      em21->ang_A0.y = a1e;
      a1f = LIMIT_ANGLE(a1e);
      em21->ang_A0.y = a1f;
      a1g = Muku(&em21->pos_94, &em21->field_44C, a1f, 3.1415927);
      em21DirMatrix(em21, a1g);
      MotionMove(em21, 0);
      v18 = em21->pos_94.x - em21->field_590.x;
      v19 = em21->pos_94.z - em21->field_590.z;
      a1h = v19 * v19 + v18 * v18;
      if ( a1h >= 4000000.0 )
        goto LABEL_59;
      a4b = Muku(&em21->pos_94, &model->pos_94, em21->ang_A0.y, 3.1415927);
      if ( fabsf(a4b) < 1.745329300562541 )
        goto LABEL_52;
      em21->r_no_2_FE = 0xC;
      return;
    case 0xA:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0xA)),
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x16)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em21->r_no_2_FE;
      goto LABEL_48;
    case 0xB:
LABEL_48:
      if ( !MotionMove(em21, 0) )
        goto LABEL_59;
LABEL_49:
      em21->r_no_2_FE = 8;
      return;
    case 0xC:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x21)),
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x23)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em21->r_no_2_FE;
      goto LABEL_51;
    case 0xD:
LABEL_51:
      if ( MotionMove(em21, 0) )
        goto LABEL_52;
      goto LABEL_59;
    case 0xE:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x26)),
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x27)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em21->r_no_2_FE;
      goto LABEL_54;
    case 0xF:
LABEL_54:
      a1i = Muku(&em21->pos_94, &em21->field_44C, em21->ang_A0.y, 0.049087387) + em21->ang_A0.y;
      em21->ang_A0.y = a1i;
      em21->ang_A0.y = LIMIT_ANGLE(a1i);
      em21DirMatrix(em21, 0.0);
      MotionMove(em21, 0);
      p_pos3 = &model->pos_94;
      a1j = Muku(&em21->pos_94, p_pos3, em21->ang_A0.y, 3.1415927);
      v21 = a1j;
      if ( a1j < 0.0 )
      {
        a1k = -v21;
        v21 = a1k;
      }
      if ( v21 < 0.3490658601125082 )
        goto LABEL_52;
      v22 = em21->pos_94.x - p_pos3->x;
      pos_z3 = em21->pos_94.z - model2->pos_94.z;
      a1l = pos_z3 * pos_z3 + v22 * v22;
      if ( a1l < 9000000.0 && (LOBYTE(model2[1].scale_AC.x) & 4) != 0 )
        goto LABEL_60;
LABEL_59:
      if ( cDmgInfo::isDamage_mb(&em21->m_DmgInfo_328) )
        goto LABEL_60;
      return;
    case 0x10:
      MotionSetCore(
        em21,
        &em21->Motion_1D8,
        (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x25)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em21->r_no_2_FE;
      goto LABEL_62;
    case 0x11:
LABEL_62:
      em21->flags_408 |= 2u;
      MotionMove(em21, 0);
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
void em21TrapCancelAction(cEm21 *pEm)
{
  pPL->m_DmgInfo_328.m_Timer_5 = 2;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  SetPlDamage(pEm, (void (__cdecl *)(cPlayer *))plemTrapCancel);
  *(uint32_t *)&pEm->r_no_0_FC = 0x601;
}

//======================================================================
// cEm21::cEm21
// FO: 0x0008C040 | RVA: 0x0008CC40 | VA: 0x0048CC40 | address: VERIFIED
// 1.1.0 FO: 0x0008C100 | RVA: 0x0008CD00 | VA: 0x0048CD00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm21 *cEm21::cEm21(cEm21 *this)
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
// call: __thiscall
//======================================================================
void cEm21::cEm21_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm21::cEm21_dtor
// FO: 0x0008C080 | RVA: 0x0008CC80 | VA: 0x0048CC80 | address: VERIFIED
// 1.1.0 FO: 0x0008C140 | RVA: 0x0008CD40 | VA: 0x0048CD40 | code: same
// GameCube name: cEm21::~cEm21
// called by: nobody found
// call: __thiscall
//======================================================================
cEm21 *cEm21::cEm21_dtor(cEm21 *this, int a2)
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
void em21_R1_R100TrapWait(cEm21 *em21)
{
  int v2;
  int v3;
  cEm *em;
  float a1a;
  float a1b;

  if ( em21->r_no_2_FE )
  {
    if ( em21->r_no_2_FE != 1 )
      goto LABEL_3;
  }
  else
  {
    MotionSetCore(
      em21,
      &em21->Motion_1D8,
      (uint16_t *)((char *)em21->pFile_380 + *((uint32_t *)em21->pFile_380 + 0x18)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em21->field_45C = 0;
    v2 = Rnd() % 0x1E;
    a1a = (float)(v2 + 0x4B);
    em21->field_40C = a1a;
    if ( v2 + 0x4B > 1 )
      em21->field_40C = a1a + 1.0 - pG->deltaTime_70;
    ++em21->r_no_2_FE;
  }
  if ( em21->field_40C <= 0.0 )
  {
    v3 = Rnd() % 0x1E;
    a1b = (float)(v3 + 0x4B);
    em21->field_40C = a1b;
    if ( v3 + 0x4B > 1 )
      em21->field_40C = a1b + 1.0 - pG->deltaTime_70;
    SndStop(em21->soundId_57C, 0);
    em21->soundId_57C = SndCall(8u, 0xCu, &em21->pos_94, em21->id_100, 0, em21);
  }
  else
  {
    em21->field_40C = em21->field_40C - pG->deltaTime_70;
  }
  MotionMove(em21, 0);
  em21TrapSearch(em21);
  em = em21->field_45C;
  if ( em && em->r_no_0_FC == 1 && em->r_no_1_FD == 4 )
  {
    em21->m_DmgInfo_328.m_Timer_5 = 0x3C;
    *(uint32_t *)&em21->r_no_0_FC = 0x1000701;
    return;
  }
LABEL_3:
  if ( em21->l_pl_378 <= 9000000.0 )
    cActionButton::set(
      &ActBtn,
      ACT_RESCUE,
      SCE_PRIO_5,
      em21TrapCancelAction,
      em21,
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
// call: __stdcall
//======================================================================
cEm21 *cEm21::cEm21_0(cEm21 *em21)
{
  if ( !em21 )
    return 0;
  cEm::cEm(em21);
  em21->__vftable = &cEm21::`vftable';
  return em21;
}

//======================================================================
// Em21Init
// FO: 0x0008C2F0 | RVA: 0x0008CEF0 | VA: 0x0048CEF0 | address: VERIFIED
// 1.1.0 FO: 0x0008C3B0 | RVA: 0x0008CFB0 | VA: 0x0048CFB0 | code: same
// address taken by: prologEm21
//======================================================================
int Em21Init(cEm21 *em21)
{
  cEm21 *em212;
  int result;

  em212 = em21;
  if ( em21 )
  {
    cEm::cEm(em21);
    em21->__vftable = &cEm21::`vftable';
  }
  else
  {
    em212 = 0;
  }
  result = 0x119;
  if ( pG->curRoomId_4FAC != ROOM_R119 )
    em212->Motion_1D8.Mot_flag_44 |= 0x2200000u;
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

