// game/motion.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 39 | FO 0x0025DF40 .. 0x002625E0

#include "bio4.h"

// ---- Globals used only by this file ----
float g_cam_front_dist = 10000.0; // EXE VA 0x00C0625C (1.1.0: 0x00C0725C) VERIFIED
float EPS_664 = 0.1; // weak | EXE VA 0x00C062A0 (1.1.0: 0x00C072A0) VERIFIED
float epsilon_663 = 0.000019999999; // weak | EXE VA 0x00C062A4 (1.1.0: 0x00C072A4) VERIFIED
int (__cdecl *Fcc_get_data_tbl_707[16])(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v) = // EXE VA 0x00C062A8 (1.1.0: 0x00C072A8) VERIFIED
{
  &Fcc_get_data_000,
  &Fcc_get_data_001,
  &Fcc_get_data_002,
  &dummy_nullsub,
  &Fcc_get_data_010,
  &Fcc_get_data_011,
  &Fcc_get_data_012,
  &dummy_nullsub,
  &Fcc_get_data_020,
  &Fcc_get_data_021,
  &Fcc_get_data_022,
  &dummy_nullsub,
  &dummy_nullsub,
  &dummy_nullsub,
  &dummy_nullsub,
  &Fcc_get_data_033
}; // weak
int flag_726; // weak | EXE VA 0x00C62568 (1.1.0: 0x00C65DE8) VERIFIED

//======================================================================
// PartsWorldPosCalc
// FO: 0x0025DF40 | RVA: 0x0025EB40 | VA: 0x0065EB40 | address: VERIFIED
// 1.1.0 FO: 0x0025E1B0 | RVA: 0x0025EDB0 | VA: 0x0065EDB0 | code: same
// called by: EmAtCheck, EmSceMotSet, cEm10::move, cEm23::move, cModel::partsFixAdjust, cPlayer::move, cSubChar::move, cSubChar::moveEvent (+5 more)
//======================================================================
void PartsWorldPosCalc(cModel *pMod)
{
  cParts *childParts;
  float y;
  float z;
  Vec b;

  childParts = pMod->childParts_F4;
  PSVECSubtract(&pMod->pos_94, &pMod->Motion_1D8.Ang_dist_6C, &b);
  pMod->mat_C[0][3] = pMod->mat_C[0][3] + b.x;
  pMod->mat_C[1][3] = b.y + pMod->mat_C[1][3];
  pMod->mat_C[2][3] = pMod->mat_C[2][3] + b.z;
  if ( 0.0 != PSVECMag(&b) )
  {
    for ( ; childParts; childParts = childParts->nextParts_F4 )
    {
      PSVECAdd(&childParts->world_70, &b, &childParts->world_70);
      childParts->mat_C[0][3] = childParts->mat_C[0][3] + b.x;
      childParts->mat_C[1][3] = b.y + childParts->mat_C[1][3];
      childParts->mat_C[2][3] = childParts->mat_C[2][3] + b.z;
    }
    y = pMod->pos_94.y;
    pMod->Motion_1D8.Ang_dist_6C.x = pMod->pos_94.x;
    z = pMod->pos_94.z;
    pMod->Motion_1D8.Ang_dist_6C.y = y;
    pMod->Motion_1D8.Ang_dist_6C.z = z;
  }
}

//======================================================================
// MotionBlendOff
// FO: 0x0025E040 | RVA: 0x0025EC40 | VA: 0x0065EC40 | address: VERIFIED
// 1.1.0 FO: 0x0025E2B0 | RVA: 0x0025EEB0 | VA: 0x0065EEB0 | code: same
// called by: cObjAdaBow::moveDown, cObjAdaBow::moveFire, cObjWep::interrupt, cPlayer::beginAction, cPlayer::beginEvent
//======================================================================
void MotionBlendOff(cModel *pEm)
{
  pEm->pMotionB_2A8 = 0;
}

//======================================================================
// MotionPause
// FO: 0x0025E060 | RVA: 0x0025EC60 | VA: 0x0065EC60 | address: VERIFIED
// 1.1.0 FO: 0x0025E2D0 | RVA: 0x0025EED0 | VA: 0x0065EED0 | code: same
// called by: cModel::motionPause, cObjGon::R0Init
// does: Pauses the animation of a character.
//======================================================================
void MotionPause(cModel *pEm)
{
  pEm->Motion_1D8.Mot_attr_40 |= MOTION_FLAG_PAUSED;
}

//======================================================================
// MotionPlay
// FO: 0x0025E080 | RVA: 0x0025EC80 | VA: 0x0065EC80 | address: VERIFIED
// 1.1.0 FO: 0x0025E2F0 | RVA: 0x0025EEF0 | VA: 0x0065EEF0 | code: same
// called by: R513_startEvent_3BCDA0, R513_toggleSoundArea_3BB920, cModel::motionPlay
//======================================================================
void MotionPlay(cModel *pEm)
{
  pEm->Motion_1D8.Mot_attr_40 &= ~MOTION_FLAG_PAUSED;
}

//======================================================================
// MotionClear
// FO: 0x0025E0A0 | RVA: 0x0025ECA0 | VA: 0x0065ECA0 | address: VERIFIED
// 1.1.0 FO: 0x0025E310 | RVA: 0x0025EF10 | VA: 0x0065EF10 | code: same
// called by: Event::ExeEndEvt, Event::ExePacket_Mot, Event::MotClear, MercSysMoveStart, Obj_bull_operation, R30cEventS00, R318ExecSitEnd, R31bExecRoom01U3End (+9 more)
//======================================================================
void MotionClear(cModel *pEm, uint32_t flag)
{
  cParts *i;
  ATTACH_CAMERA *attachCamera;
  int j;
  float inv[3][4];
  float ab[3][4];

  for ( i = pEm->childParts_F4; i; i = i->nextParts_F4 )
  {
    if ( pEm == i->pParent_6C )
    {
      PSMTXInverse(i->mat_F8, ab);
    }
    else
    {
      PSMTXInverse(i->mat_F8, inv);
      PSMTXConcat((const float (*)[4])&i->pParent_6C[1].mat_C[2][2], inv, ab);
    }
    i->pos_94.x = ab[0][3];
    i->pos_94.y = ab[1][3];
    i->pos_94.z = ab[2][3];
    i->ang_A0.x = 0.0;
    i->ang_A0.y = 0.0;
    i->ang_A0.z = 0.0;
    if ( (flag & 1) == 0 )
    {
      i->scale_AC.x = 1.0;
      i->scale_AC.y = 1.0;
      i->scale_AC.z = 1.0;
    }
    i->flags_1C0 &= 0xFFFFFCEB;
  }
  attachCamera = pEm->Motion_1D8.attachCamera_CC;
  if ( attachCamera )
  {
    attachCamera->cam_jnt_0[0] = 0xFF;
    pEm->Motion_1D8.attachCamera_CC->cam_jnt_0[1] = 0xFF;
    pEm->Motion_1D8.attachCamera_CC->cam_jnt_0[2] = 0xFF;
    pEm->Motion_1D8.attachCamera_CC->cam_jnt_0[3] = 0xFF;
    pEm->Motion_1D8.attachCamera_CC->cam_jnt_0[4] = 0xFF;
    pEm->Motion_1D8.attachCamera_CC->cam_flag_5 = 0;
    for ( j = 0x3C; j < 0x78; j += 0xC )
      bzero(&pEm->Motion_1D8.attachCamera_CC->cam_jnt_0[j], 0xCu);
  }
  pEm->Motion_1D8.fcvDataPtr_0 = 0;
}

//======================================================================
// cModel::UpdatePartsMaybe
// FO: 0x0025E240 | RVA: 0x0025EE40 | VA: 0x0065EE40 | address: VERIFIED
// 1.1.0 FO: 0x0025E4B0 | RVA: 0x0025F0B0 | VA: 0x0065F0B0 | code: same
// called by: MotionMove
//======================================================================
cParts *cModel::UpdatePartsMaybe(cModel *model)
{
  cParts *result;

  for ( result = model->childParts_F4; result; result = result->nextParts_F4 )
  {
    if ( (result->flags_1C0 & 0x3000000) == 0 )
    {
      result->field_180 = result->ang_A0;
      result->field_174 = result->pos_94;
      result->field_18C = result->scale_AC;
    }
  }
  return result;
}

//======================================================================
// EulerToQuat
// FO: 0x0025E310 | RVA: 0x0025EF10 | VA: 0x0065EF10 | address: VERIFIED
// 1.1.0 FO: 0x0025E580 | RVA: 0x0025F180 | VA: 0x0065F180 | code: same
// called by: MotionMoveCore
//======================================================================
float *EulerToQuat(float *a1, float *a2)
{
  double v4;
  double v5;
  double v6;
  double v7;
  float v8;
  float v9;
  float cosRet;
  float v11;
  float cosRet2;
  float cosRet3;
  float v14;
  float v15;
  float v16;
  float sinRet;
  float sinRet2;
  float sinRet3;

  v16 = *a1 * 0.5;
  v15 = a1[1] * 0.5;
  v14 = 0.5 * a1[2];
  cosRet2 = cos(v16);
  cosRet3 = cos(v15);
  cosRet = cos(v14);
  v8 = cosRet;
  sinRet = sin(v16);
  v9 = sinRet;
  sinRet2 = sin(v15);
  v11 = sinRet2;
  sinRet3 = sin(v14);
  v4 = v11 * v9;
  v5 = cosRet3 * cosRet2;
  a2[3] = v8 * v5 + sinRet3 * v4;
  v6 = v9 * cosRet3;
  v7 = v11 * cosRet2;
  *a2 = v8 * v6 - sinRet3 * v7;
  a2[1] = v6 * sinRet3 + v7 * v8;
  a2[2] = sinRet3 * v5 - v4 * v8;
  return a2;
}

//======================================================================
// noxref_25F2B0
// FO: 0x0025E440 | RVA: 0x0025F040 | VA: 0x0065F040 | address: VERIFIED
// 1.1.0 FO: 0x0025E6B0 | RVA: 0x0025F2B0 | VA: 0x0065F2B0 | code: same
// called by: nobody found
// call: bool __usercall noxref_25F2B0@<al>(cModel *a1@<eax>)
//======================================================================
bool noxref_25F2B0(cModel *model)
{
  uint8_t id2;
  bool result;

  result = 1;
  if ( !model->kindid_12E )
  {
    id2 = model->id_100;
    if ( id2 >= 0x10u && id2 <= 0x20u )
      return 0;
  }
  return result;
}

//======================================================================
// MotionHokan
// FO: 0x0025E470 | RVA: 0x0025F070 | VA: 0x0065F070 | address: VERIFIED
// 1.1.0 FO: 0x0025E6E0 | RVA: 0x0025F2E0 | VA: 0x0065F2E0 | code: same
// called by: MotionMove, MotionMoveSub
//======================================================================
void MotionHokan(cModel *pEm, MOTION_INFO *pInfo)
{
  cModel *model;
  uint8_t id2;
  cParts *childParts;
  double v5;
  double v6;
  DWORD flags;
  float *l_mat;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  cParts *pParent;
  double v15;
  double v16;
  double v17;
  DWORD flags2;
  float *pParent2;
  double v20;
  float scale_y;
  double v22;
  float scale_z;
  double v24;
  float pSVECMagRet;
  float v26;
  float v27;
  float pSVECMagRet2;
  float pSVECMagRet3;
  float v30;
  float v31;
  float pSVECMagRet4;
  float v33;
  char v34;
  float scale;
  float scale2;
  float scale3;
  float scale4;
  float scale5;
  float scale6;
  float scale_x;
  float v42;
  float scale_y2;
  float v44;
  float scale_z2;
  float v46;
  float scale_x2;
  float v48;
  float v49;
  float scale_y3;
  float v51;
  float v52;
  float scale_z3;
  float v54;
  float v55;
  Quaternion v56;
  Quaternion r;
  Quaternion q;
  Vec vec;
  Vec src;
  Vec dst;
  Vec v;
  float v63[13];
  float m_4;
  float m_8;
  float y;
  float v67;
  float v68;
  float z;
  float v70;
  float v71;

  model = pEm;
  if ( pEm->kindid_12E || (id2 = pEm->id_100, id2 < 0x10u) || (v34 = 0, id2 > 0x20u) )
    v34 = 1;
  --pInfo->Hokan_cnt_C5;
  childParts = pEm->childParts_F4;
  v27 = (double)(pInfo->Hokan_frame_C4 - pInfo->Hokan_cnt_C5) / (double)pInfo->Hokan_frame_C4;
  v5 = v27;
  v26 = 1.0 - v27;
  if ( childParts )
  {
    v6 = v26;
    do
    {
      if ( (model->Motion_1D8.Mot_attr_40 & 0x2000) != 0 )
      {
        if ( (childParts->flags_1C0 & 0x80000000) != 0 )
          goto LABEL_11;
      }
      else
      {
        flags = childParts->flags_1C0;
        if ( (flags & 0x10000000) != 0 )
        {
          childParts->flags_1C0 = flags & 0xEFFFFFFF;
LABEL_11:
          vec.x = childParts->mtx_C4[0][3] * v6 + childParts->l_mat_3C[0][3] * v5;
          vec.y = childParts->mtx_C4[1][3] * v6 + childParts->l_mat_3C[1][3] * v5;
          vec.z = v5 * childParts->l_mat_3C[2][3] + v6 * childParts->mtx_C4[2][3];
          v.x = childParts->mtx_C4[0][0];
          v.y = childParts->mtx_C4[1][0];
          v.z = childParts->mtx_C4[2][0];
          src.x = childParts->mtx_C4[0][1];
          src.y = childParts->mtx_C4[1][1];
          src.z = childParts->mtx_C4[2][1];
          dst.x = childParts->mtx_C4[0][2];
          dst.y = childParts->mtx_C4[1][2];
          dst.z = childParts->mtx_C4[2][2];
          pSVECMagRet = PSVECMag(&v);
          pSVECMagRet2 = PSVECMag(&src);
          pSVECMagRet3 = PSVECMag(&dst);
          if ( 0.0 != pSVECMagRet )
          {
            scale = 1.0 / pSVECMagRet;
            PSVECScale(&v, &v, scale);
          }
          if ( 0.0 != pSVECMagRet2 )
          {
            scale2 = 1.0 / pSVECMagRet2;
            PSVECScale(&src, &src, scale2);
          }
          if ( 0.0 != pSVECMagRet3 )
          {
            scale3 = 1.0 / pSVECMagRet3;
            PSVECScale(&dst, &dst, scale3);
          }
          l_mat = childParts->l_mat_3C[0];
          v63[0xC] = v.x;
          y = v.y;
          z = v.z;
          m_4 = src.x;
          v67 = src.y;
          v70 = src.z;
          m_8 = dst.x;
          v68 = dst.y;
          v71 = dst.z;
          v.x = childParts->l_mat_3C[0][0];
          v.y = childParts->l_mat_3C[1][0];
          v.z = childParts->l_mat_3C[2][0];
          src.x = childParts->l_mat_3C[0][1];
          src.y = childParts->l_mat_3C[1][1];
          src.z = childParts->l_mat_3C[2][1];
          dst.x = childParts->l_mat_3C[0][2];
          dst.y = childParts->l_mat_3C[1][2];
          dst.z = childParts->l_mat_3C[2][2];
          v30 = PSVECMag(&v);
          v31 = PSVECMag(&src);
          pSVECMagRet4 = PSVECMag(&dst);
          if ( 0.0 != v30 )
          {
            scale4 = 1.0 / v30;
            PSVECScale(&v, &v, scale4);
          }
          if ( 0.0 != v31 )
          {
            scale5 = 1.0 / v31;
            PSVECScale(&src, &src, scale5);
          }
          if ( 0.0 != pSVECMagRet4 )
          {
            scale6 = 1.0 / pSVECMagRet4;
            PSVECScale(&dst, &dst, scale6);
          }
          v63[0] = v.x;
          v63[4] = v.y;
          v63[8] = v.z;
          v63[1] = src.x;
          v63[5] = src.y;
          v63[9] = src.z;
          v63[2] = dst.x;
          v63[6] = dst.y;
          v63[0xA] = dst.z;
          C_QUATMtx(&r, (const float (*)[4])&v63[0xC]);
          C_QUATMtx(&v56, (const float (*)[4])v63);
          C_QUATSlerp(&r, &v56, &q, v27);
          PSMTXQuat(childParts->l_mat_3C, &q);
          if ( v34 )
          {
            v9 = 1.0;
            scale_x = 1.0 - childParts->scale_AC.x;
            v10 = scale_x;
            if ( scale_x < 0.0 )
              v10 = -v10;
            v42 = v10;
            v11 = epsilon_663;
            if ( epsilon_663 <= (double)v42 )
              goto LABEL_33;
            scale_y2 = 1.0 - childParts->scale_AC.y;
            v12 = scale_y2;
            if ( scale_y2 < 0.0 )
              v12 = -v12;
            v44 = v12;
            if ( v44 >= v11 )
              goto LABEL_33;
            scale_z2 = 1.0 - childParts->scale_AC.z;
            v13 = scale_z2;
            if ( scale_z2 < 0.0 )
              v13 = -v13;
            v46 = v13;
            if ( v46 >= v11 )
            {
LABEL_33:
              pParent = (cParts *)childParts->pParent_6C;
              scale_x2 = pParent->r_scale_B8.x * childParts->scale_AC.x;
              v48 = 1.0 - scale_x2;
              v15 = v48;
              if ( v48 < 0.0 )
                v15 = -v15;
              v49 = v15;
              if ( EPS_664 > (double)v49 )
              {
                scale_y3 = pParent->r_scale_B8.y * childParts->scale_AC.y;
                v51 = 1.0 - scale_y3;
                v16 = v51;
                if ( v51 < 0.0 )
                  v16 = -v16;
                v52 = v16;
                if ( v52 < (double)EPS_664 )
                {
                  scale_z3 = pParent->r_scale_B8.z * childParts->scale_AC.z;
                  v54 = 1.0 - scale_z3;
                  v17 = v54;
                  if ( v54 < 0.0 )
                    v17 = -v17;
                  v55 = v17;
                  if ( v55 < (double)EPS_664 )
                    childParts->flags_1C0 |= 0x20000u;
                }
              }
            }
          }
          else
          {
            childParts->flags_1C0 &= ~0x20000u;
            v9 = 1.0;
          }
          flags2 = childParts->flags_1C0;
          if ( (flags2 & 0x20000) != 0 )
          {
            pParent2 = (float *)childParts->pParent_6C;
            v30 = v9 / pParent2[0x2B];
            v31 = v9 / pParent2[0x2C];
            v20 = v9 / pParent2[0x2D];
          }
          else if ( (pInfo->Mot_flag_44 & 0x80000) != 0 )
          {
            v20 = pSVECMagRet4;
          }
          else
          {
            v30 = pSVECMagRet * v26 + v30 * v27;
            v31 = v31 * v27 + pSVECMagRet2 * v26;
            v20 = v26 * pSVECMagRet3 + v27 * pSVECMagRet4;
          }
          v33 = v20;
          scale_y = childParts->scale_AC.y;
          v22 = *l_mat;
          scale_z = childParts->scale_AC.z;
          childParts->flags_1C0 = flags2 & 0xFFFDFFFF;
          childParts->r_scale_B8.x = childParts->scale_AC.x;
          *l_mat = v22 * v30;
          v24 = childParts->l_mat_3C[1][0];
          childParts->r_scale_B8.y = scale_y;
          childParts->r_scale_B8.z = scale_z;
          childParts->l_mat_3C[1][0] = v24 * v30;
          childParts->l_mat_3C[2][0] = v30 * childParts->l_mat_3C[2][0];
          childParts->l_mat_3C[0][1] = childParts->l_mat_3C[0][1] * v31;
          childParts->l_mat_3C[1][1] = childParts->l_mat_3C[1][1] * v31;
          childParts->l_mat_3C[2][1] = childParts->l_mat_3C[2][1] * v31;
          childParts->l_mat_3C[0][2] = v33 * childParts->l_mat_3C[0][2];
          childParts->l_mat_3C[1][2] = childParts->l_mat_3C[1][2] * v33;
          childParts->l_mat_3C[2][2] = childParts->l_mat_3C[2][2] * v33;
          childParts->scale_AC.x = v30;
          childParts->scale_AC.y = v31;
          childParts->scale_AC.z = v33;
          TransMatrix(childParts->l_mat_3C, &vec);
          PSMTXCopy(childParts->l_mat_3C, childParts->mtx_C4);
          v5 = v27;
          v6 = v26;
          model = pEm;
        }
      }
      childParts = childParts->nextParts_F4;
    }
    while ( childParts );
  }
}

//======================================================================
// PartsFlagClear
// FO: 0x0025EE20 | RVA: 0x0025FA20 | VA: 0x0065FA20 | address: VERIFIED
// 1.1.0 FO: 0x0025F090 | RVA: 0x0025FC90 | VA: 0x0065FC90 | code: same
// called by: nobody found
//======================================================================
void PartsFlagClear(cModel *pEm, uint32_t Flag)
{
  cParts *childParts;
  DWORD flags;

  childParts = pEm->childParts_F4;
  while ( childParts )
  {
    flags = childParts->flags_1C0;
    if ( (flags & Flag) != 0 )
      childParts->flags_1C0 = flags & ~Flag;
    else
      childParts = childParts->nextParts_F4;
  }
}

//======================================================================
// MotionAddSpeed
// FO: 0x0025EE80 | RVA: 0x0025FA80 | VA: 0x0065FA80 | address: VERIFIED
// 1.1.0 FO: 0x0025F0F0 | RVA: 0x0025FCF0 | VA: 0x0065FCF0 | code: same
// called by: cSubChar::moveMove, em10_R1_Dm_Blow, em10_R1_Jump, em10_R1_LadderClimb, em10_R1_VLadderClimb, em27MotionMoveScale, em2c_R1_JumpDown, em2c_R1_W_Turn180 (+10 more)
//======================================================================
void MotionAddSpeed(cModel *pEm, MOTION_INFO *pInfo, Vec *Pos_move, Vec *Ang_move)
{
  Vec b;

  PSMTXMultVecSR(pEm->mat_C, Pos_move, &b);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECAdd(&pEm->ang_A0, Ang_move, &pEm->ang_A0);
}

//======================================================================
// MotionSequenceCtrl
// FO: 0x0025EF10 | RVA: 0x0025FB10 | VA: 0x0065FB10 | address: VERIFIED
// 1.1.0 FO: 0x0025F180 | RVA: 0x0025FD80 | VA: 0x0065FD80 | code: same
// called by: MotionMove, MotionMoveSub, cEm32::move, em32BodyMove, em38ShellControl, em39ArmControl
//======================================================================
int MotionSequenceCtrl(MOTION_INFO *pInfo)
{
  MOTION_FLAGS_mb Mot_attr;
  double pInfob2;
  bool flag;
  int Seq_frame_num;
  double pInfod2;
  double Seq_frame_num2;
  double Seq_frame_num3;
  double deltaTime;
  SEQUENCE_DATA *pSeq_top;
  int result;
  int Seq_frame;
  uint32_t v13;
  double Seq_frame2;
  int v15;
  double v16;
  int v17;
  int data_low;
  double v19;
  uint32_t data;
  float v21;
  float pInfob;
  int pInfoc;
  float pInfod;
  float pInfoa;

  pInfo->Seq_old2_B4.data = pInfo->Seq_old_B0.data;
  Mot_attr = pInfo->Mot_attr_40;
  if ( (Mot_attr & 8) != 0 )
  {
    data = pInfo->Seq_AC.data;
    pInfo->Mot_state_42 &= ~0xFu;
    pInfo->Seq_old_B0.data = data;
    result = pInfo->Mot_state_42;
    BYTE2(pInfo->Seq_AC.data) = 0;
  }
  else
  {
    pInfo->Mot_state_42 = 0;
    if ( (Mot_attr & 2) != 0 )
    {
      pInfob = pInfo->Seq_frame_B8 - pG->deltaTime_70 * pInfo->Seq_speed_C0;
      pInfob2 = pInfob;
      pInfo->Seq_frame_B8 = pInfob;
      if ( (Mot_attr & 4) != 0 )
      {
        if ( pInfob2 < 0.0 )
        {
          pInfoc = pInfo->Seq_frame_num_BC - 1;
          pInfo->Mot_state_42 = 2;
          pInfo->Seq_frame_B8 = pInfob2 + (double)pInfoc;
        }
      }
      else if ( pInfob2 < 0.0 )
      {
        pInfo->Seq_frame_B8 = 0.0;
        pInfo->Mot_state_42 = 8;
      }
    }
    else
    {
      flag = (Mot_attr & 4) == 0;
      Seq_frame_num = pInfo->Seq_frame_num_BC;
      pInfod = pG->deltaTime_70 * pInfo->Seq_speed_C0 + pInfo->Seq_frame_B8;
      pInfod2 = pInfod;
      pInfo->Seq_frame_B8 = pInfod;
      if ( flag )
      {
        Seq_frame_num3 = (double)Seq_frame_num;
        if ( Seq_frame_num3 <= pInfod2 )
        {
          deltaTime = Seq_frame_num3 - pG->deltaTime_70;
          pInfo->Mot_state_42 = 4;
          pInfo->Seq_frame_B8 = deltaTime;
        }
      }
      else
      {
        Seq_frame_num2 = (double)Seq_frame_num;
        if ( Seq_frame_num2 <= pInfod2 )
        {
          pInfo->Mot_state_42 = 1;
          pInfo->Seq_frame_B8 = pInfod2 - Seq_frame_num2;
        }
      }
    }
    pInfo->Seq_old_B0.data = pInfo->Seq_AC.data;
    pSeq_top = pInfo->pSeq_top_A8;
    if ( !pSeq_top )
    {
      LOWORD(pInfo->Seq_AC.data) = (int)(pInfo->Seq_frame_B8 * 64.0);
      return pInfo->Mot_state_42;
    }
    Seq_frame = (uint16_t)(int)pInfo->Seq_frame_B8;
    v13 = pSeq_top[Seq_frame].data;
    pInfo->Seq_AC.data = v13;
    Seq_frame2 = (double)Seq_frame;
    if ( Seq_frame2 == pInfo->Seq_frame_B8 )
      return pInfo->Mot_state_42;
    v15 = (uint16_t)(int)(pInfo->Seq_frame_B8 + 1.0);
    if ( pInfo->Seq_old_B0.data == v13 )
      BYTE2(pInfo->Seq_AC.data) = 0;
    pInfoa = pInfo->Seq_frame_B8 - Seq_frame2;
    if ( (uint16_t)v15 < pInfo->Seq_frame_num_BC )
    {
      data_low = LOWORD(pSeq_top[Seq_frame].data);
      v19 = (double)(LOWORD(pSeq_top[v15].data) - data_low) * pInfoa;
      result = pInfo->Mot_state_42;
      LOWORD(pInfo->Seq_AC.data) = data_low + (int)v19;
    }
    else
    {
      v16 = pInfo->Mot_frame_max_20 * 64.0;
      if ( v16 == (double)LOWORD(pSeq_top[Seq_frame].data) )
      {
        LOWORD(pInfo->Seq_AC.data) = pSeq_top[Seq_frame].data;
        return pInfo->Mot_state_42;
      }
      if ( LOWORD(pSeq_top->data) )
        return pInfo->Mot_state_42;
      v17 = LOWORD(pSeq_top[Seq_frame].data);
      v21 = v16 - (double)v17;
      LOWORD(pInfo->Seq_AC.data) = v17 + (int)(v21 * pInfoa);
      return pInfo->Mot_state_42;
    }
  }
  return result;
}

//======================================================================
// FcvGetMaxFrame
// FO: 0x0025F2B0 | RVA: 0x0025FEB0 | VA: 0x0065FEB0 | address: VERIFIED
// 1.1.0 FO: 0x0025F520 | RVA: 0x00260120 | VA: 0x00660120 | code: same
// called by: R30cInit, R318ExecSwitchCheck, r30c_PlaneMoveEndProc
//======================================================================
uint16_t FcvGetMaxFrame(void *pData)
{
  return *(uint16_t *)pData;
}

//======================================================================
// MotionGetMaxFrame
// FO: 0x0025F2C0 | RVA: 0x0025FEC0 | VA: 0x0065FEC0 | address: VERIFIED
// 1.1.0 FO: 0x0025F530 | RVA: 0x00260130 | VA: 0x00660130 | code: same
// called by: R100Main, R123Main, R30f_ride, R334_EffectEventSequence, R334_bullCrashSequence_425630, R334_ride_mb, R518_setPosAng_3C2540, r10c_TestPosMove (+15 more)
// does: Returns the length of the current animation in frames, or -1 if there is none.
//======================================================================
float MotionGetMaxFrame(MOTION_INFO *pInfo)
{
  if ( pInfo->fcvDataPtr_0 )
    return pInfo->Mot_frame_max_20;
  else
    return -1.0;
}

//======================================================================
// MotionGetCurrentFrame
// FO: 0x0025F2E0 | RVA: 0x0025FEE0 | VA: 0x0065FEE0 | address: VERIFIED
// 1.1.0 FO: 0x0025F550 | RVA: 0x00260150 | VA: 0x00660150 | code: same
// called by: r204_EventChandelier1, r204_EventChandelier2
//======================================================================
float MotionGetCurrentFrame(MOTION_INFO *pInfo)
{
  if ( pInfo->fcvDataPtr_0 )
    return pInfo->Mot_frame_24;
  else
    return -1.0;
}

//======================================================================
// MotionCheckCrossFrame
// FO: 0x0025F300 | RVA: 0x0025FF00 | VA: 0x0065FF00 | address: VERIFIED
// 1.1.0 FO: 0x0025F570 | RVA: 0x00260170 | VA: 0x00660170 | code: same
// called by: R51e_LeonVsSaddler_setup_3C8CC0, SceAdaHookShot, cLanternUnit::throwLantern, cObjAdaBow::moveReload, cObjBow::moveReady, cObjCivilian::moveReload, cObjFn57::moveReload, cObjGovernmentWep06::moveReload (+66 more)
// does: Tells whether the animation passed frame `frame` in this update. Used to time sounds and hits.
//======================================================================
bool MotionCheckCrossFrame(MOTION_INFO *pInfo, float frame)
{
  double frame2;

  if ( !pInfo->fcvDataPtr_0 || (pInfo->Mot_flag_44 & 0x4000000) != 0 )
    return 0;
  frame2 = frame;
  if ( 0.0 == frame && 0.0 == pInfo->Mot_frame_24 && pInfo->Mot_frame_old_2C == 0.0 )
    return 1;
  if ( pInfo->Mot_frame_old_2C <= (double)pInfo->Mot_frame_24 )
    return pInfo->Mot_frame_24 >= frame2 && pInfo->Mot_frame_old_2C < frame2;
  return pInfo->Mot_frame_old_2C < frame2 || pInfo->Mot_frame_24 >= frame2;
}

//======================================================================
// MotionGetState
// FO: 0x0025F3C0 | RVA: 0x0025FFC0 | VA: 0x0065FFC0 | address: VERIFIED
// 1.1.0 FO: 0x0025F630 | RVA: 0x00260230 | VA: 0x00660230 | code: same
// called by: Event::ControlTransFlag, OpeSetOpenTerm, R226EventRoboStartMain, R226EventRoboWalkBridgeStart, R226EventRoboWalkPassageGoal, R226EventRoboWalkPassageStart, R30bCrane, R30dCoopSwitch (+86 more)
//======================================================================
int MotionGetState(cModel *pM)
{
  if ( pM->Motion_1D8.fcvDataPtr_0 )
    return pM->Motion_1D8.Mot_state_42;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// MotionGetState_0
// FO: 0x0025F3F0 | RVA: 0x0025FFF0 | VA: 0x0065FFF0 | address: VERIFIED
// 1.1.0 FO: 0x0025F660 | RVA: 0x00260260 | VA: 0x00660260 | code: same
// GameCube name: MotionGetState
// called by: nobody found
//======================================================================
int MotionGetState_0(MOTION_INFO *pInfo)
{
  if ( pInfo->fcvDataPtr_0 )
    return pInfo->Mot_state_42;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// Fcc_get_data_000
// FO: 0x0025F410 | RVA: 0x00260010 | VA: 0x00660010 | address: VERIFIED
// 1.1.0 FO: 0x0025F680 | RVA: 0x00260280 | VA: 0x00660280 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_000(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  float *v5;

  v5 = (float *)&pFcc[0xC * j];
  *x = *(float *)&pFcc[0xC * i];
  x[1] = *v5;
  *v = *(float *)&pFcc[0xC * i + 8];
  v[1] = v5[1];
}

//======================================================================
// Fcc_get_data_001
// FO: 0x0025F4E0 | RVA: 0x002600E0 | VA: 0x006600E0 | address: VERIFIED
// 1.1.0 FO: 0x0025F750 | RVA: 0x00260350 | VA: 0x00660350 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_001(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t v6;
  int16_t pFcca;

  *x = *(float *)&pFcc[8 * i];
  x[1] = *(float *)&pFcc[8 * j];
  v6 = pFcc[8 * i + 7];
  LOBYTE(pFcca) = pFcc[8 * i + 6];
  HIBYTE(pFcca) = v6;
  *v = (double)pFcca * 0.00009999999747378752;  // same as divide by 10000?
  v[1] = 0.00009999999747378752 * (double)*(int16_t *)&pFcc[8 * j + 4];
}

//======================================================================
// Fcc_get_data_002
// FO: 0x0025F5B0 | RVA: 0x002601B0 | VA: 0x006601B0 | address: VERIFIED
// 1.1.0 FO: 0x0025F820 | RVA: 0x00260420 | VA: 0x00660420 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_002(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5;

  v5 = &pFcc[6 * j];
  *x = *(float *)&pFcc[6 * i];
  x[1] = *(float *)v5;
  *v = (double)(char)pFcc[6 * i + 5] * 0.00009999999747378752;
  v[1] = 0.00009999999747378752 * (double)(char)v5[4];
}

//======================================================================
// Fcc_get_data_010
// FO: 0x0025F660 | RVA: 0x00260260 | VA: 0x00660260 | address: VERIFIED
// 1.1.0 FO: 0x0025F8D0 | RVA: 0x002604D0 | VA: 0x006604D0 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_010(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5;

  v5 = &pFcc[0xA * j];
  *x = (double)*(int16_t *)&pFcc[0xA * i] * 0.00009999999747378752;
  x[1] = 0.00009999999747378752 * (double)*(int16_t *)v5;
  *v = *(float *)&pFcc[0xA * i + 6];
  v[1] = *(float *)(v5 + 2);
}

//======================================================================
// Fcc_get_data_011
// FO: 0x0025F730 | RVA: 0x00260330 | VA: 0x00660330 | address: VERIFIED
// 1.1.0 FO: 0x0025F9A0 | RVA: 0x002605A0 | VA: 0x006605A0 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_011(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5;
  uint8_t *v6;
  float *v2;
  int v8;
  int16_t v9;

  v5 = &pFcc[6 * i];
  v6 = &pFcc[6 * j];
  if ( flag_726 )
  {
    *x = (double)*(int16_t *)v5 * 0.00009999999747378752;
    x[1] = (double)*(int16_t *)v6 * 0.00009999999747378752;
    v8 = *((int16_t *)v5 + 2);
    v2 = v;
    *v = (double)v8 * 0.00009999999747378752;
  }
  else
  {
    *x = (double)*(int16_t *)v5 * 0.00009999999747378752;
    x[1] = (double)*(int16_t *)v6 * 0.00009999999747378752;
    v9 = *((uint16_t *)v5 + 2);
    v2 = v;
    *v = (double)v9 * 0.00009999999747378752;
  }
  v2[1] = 0.00009999999747378752 * (double)*((int16_t *)v6 + 1);
}

//======================================================================
// Fcc_get_data_012
// FO: 0x0025F870 | RVA: 0x00260470 | VA: 0x00660470 | address: VERIFIED
// 1.1.0 FO: 0x0025FAE0 | RVA: 0x002606E0 | VA: 0x006606E0 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_012(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  *x = (double)*(int16_t *)&pFcc[4 * i] * 0.00009999999747378752;
  x[1] = (double)*(int16_t *)&pFcc[4 * j] * 0.00009999999747378752;
  *v = (double)(char)pFcc[4 * i + 3] * 0.00009999999747378752;
  v[1] = 0.00009999999747378752 * (double)(char)pFcc[4 * j + 2];
}

//======================================================================
// Fcc_get_data_020
// FO: 0x0025F910 | RVA: 0x00260510 | VA: 0x00660510 | address: VERIFIED
// 1.1.0 FO: 0x0025FB80 | RVA: 0x00260780 | VA: 0x00660780 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_020(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5;
  uint8_t *v6;

  v5 = &pFcc[8 * i + i];
  v6 = &pFcc[8 * j];
  *x = (double)(char)*v5 * 0.00009999999747378752;
  x[1] = 0.00009999999747378752 * (double)(char)v6[j];
  *v = *(float *)(v5 + 5);
  v[1] = *(float *)&v6[j + 1];
}

//======================================================================
// Fcc_get_data_021
// FO: 0x0025F9C0 | RVA: 0x002605C0 | VA: 0x006605C0 | address: VERIFIED
// 1.1.0 FO: 0x0025FC30 | RVA: 0x00260830 | VA: 0x00660830 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_021(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5;
  uint8_t *v6;

  v5 = &pFcc[4 * i + i];
  v6 = &pFcc[4 * j];
  *x = (double)(char)*v5 * 0.00009999999747378752;
  x[1] = (double)(char)v6[j] * 0.00009999999747378752;
  *v = (double)*(int16_t *)(v5 + 3) * 0.00009999999747378752;
  v[1] = 0.00009999999747378752 * (double)*(int16_t *)&v6[j + 1];
}

//======================================================================
// Fcc_get_data_022
// FO: 0x0025FA60 | RVA: 0x00260660 | VA: 0x00660660 | address: VERIFIED
// 1.1.0 FO: 0x0025FCD0 | RVA: 0x002608D0 | VA: 0x006608D0 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_022(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5;
  uint8_t *v6;

  v5 = &pFcc[2 * i + i];
  v6 = &pFcc[2 * j + j];
  *x = (double)(char)*v5 * 0.00009999999747378752;
  x[1] = (double)(char)*v6 * 0.00009999999747378752;
  *v = (double)(char)v5[2] * 0.00009999999747378752;
  v[1] = 0.00009999999747378752 * (double)(char)v6[1];
}

//======================================================================
// Fcc_get_data_033
// FO: 0x0025FAE0 | RVA: 0x002606E0 | VA: 0x006606E0 | address: VERIFIED
// 1.1.0 FO: 0x0025FD50 | RVA: 0x00260950 | VA: 0x00660950 | code: same
// called by: nobody found
//======================================================================
void Fcc_get_data_033(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  *x = *(float *)&pFcc[4 * i];
  x[1] = *(float *)&pFcc[4 * j];
}

//======================================================================
// MotionMoveIK
// FO: 0x0025FB60 | RVA: 0x00260760 | VA: 0x00660760 | address: VERIFIED
// 1.1.0 FO: 0x0025FDD0 | RVA: 0x002609D0 | VA: 0x006609D0 | code: same
// called by: MotionMove
//======================================================================
void MotionMoveIK(cModel *pEm, char a2)
{
  char v2;
  uint8_t arm_flag;
  float yS;
  float zS;
  float v6;
  float v7;
  float xS;
  float dst[3][4];
  float m[3][4];

  v2 = 0;
  if ( (0.0 != pEm->scale_AC.x || 0.0 != pEm->scale_AC.y || pEm->scale_AC.z != 0.0)
    && (1.0 != pEm->scale_AC.x || 1.0 != pEm->scale_AC.y || pEm->scale_AC.z != 1.0) )
  {
    v2 = 1;
    v6 = 1.0 / pEm->scale_AC.z;
    zS = v6;
    v7 = 1.0 / pEm->scale_AC.y;
    yS = v7;
    xS = 1.0 / pEm->scale_AC.x;
    PSMTXScale(m, xS, yS, zS);
    PSMTXCopy(pEm->mat_C, dst);
    PSMTXConcat(pEm->mat_C, m, m);
    PSMTXCopy(m, pEm->mat_C);
  }
  cModel::partsWorldCalc(pEm);
  arm_flag = 1;
  if ( pEm->field_320 == 1 )
    arm_flag = (a2 == 0) + 2;
  InverseKinematics((cEm *)pEm, arm_flag);
  if ( v2 )
  {
    PSMTXCopy(dst, pEm->mat_C);
  }
  else if ( (pEm->Motion_1D8.Mot_flag_44 & 0x800000) == 0 )
  {
    return;
  }
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// Fcc_next_axis_addr
// FO: 0x0025FD20 | RVA: 0x00260920 | VA: 0x00660920 | address: VERIFIED
// 1.1.0 FO: 0x0025FF90 | RVA: 0x00260B90 | VA: 0x00660B90 | code: same
// called by: nobody found
//======================================================================
int Fcc_next_axis_addr(uint8_t fmt, uint16_t n)
{
  int result;

  switch ( fmt )
  {
    case 0:
      result = 0xC * n;
      break;
    case 1:
      result = 8 * n;
      break;
    case 2:
      result = 6 * n;
      break;
    case 4:
      result = 0xA * n;
      break;
    case 5:
      result = 6 * n;
      break;
    case 6:
    case 0xF:
      result = 4 * n;
      break;
    case 8:
      result = 9 * n;
      break;
    case 9:
      result = 5 * n;
      break;
    case 0xA:
      result = 3 * n;
      break;
    default:
      result = 0xFFFFFFFF;
      break;
  }
  return result;
}

//======================================================================
// copy2Fields_260A10
// FO: 0x0025FE10 | RVA: 0x00260A10 | VA: 0x00660A10 | address: VERIFIED
// 1.1.0 FO: 0x00260080 | RVA: 0x00260C80 | VA: 0x00660C80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double copy2Fields_260A10(float a1, float a2, float a3)
{
  double v3;

  v3 = a3;
  if ( a3 >= (double)a1 )
  {
    v3 = a2;
    if ( a2 <= (double)a1 )
      return a1;
  }
  return (float)v3;
}

//======================================================================
// QuatToEuler
// FO: 0x0025FE60 | RVA: 0x00260A60 | VA: 0x00660A60 | address: VERIFIED
// 1.1.0 FO: 0x002600D0 | RVA: 0x00260CD0 | VA: 0x00660CD0 | code: same
// called by: MotionMoveCore
//======================================================================
void QuatToEuler(float *a1, float *a2)
{
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  float v10;
  float v11;
  float atan2fRet;
  float v13;
  float v14;
  float asinRet;
  float v16;
  float v17;
  float atan2fRet2;

  v3 = a1[1];
  v4 = *a1;
  v10 = (a1[3] * v4 + a1[2] * v3) * 2.0;
  v5 = 1.0 - (v3 * v3 + v4 * v4) * 2.0;
  v6 = v10;
  v11 = v5;
  atan2fRet = atan2f(v11, v6);
  *a2 = atan2fRet;
  v7 = a1[3] * a1[1] - *a1 * a1[2];
  v13 = v7 + v7;
  v8 = 1.0;
  if ( v13 <= 1.0 )
  {
    v8 = v13;
    if ( v13 < -1.0 )
      v8 = -1.0;
  }
  v14 = v8;
  asinRet = asin(v14);
  a2[1] = asinRet;
  v16 = (a1[3] * a1[2] + *a1 * a1[1]) * 2.0;
  v9 = v16;
  v17 = 1.0 - (a1[2] * a1[2] + a1[1] * a1[1]) * 2.0;
  atan2fRet2 = atan2f(v17, v9);
  a2[2] = atan2fRet2;
}

//======================================================================
// HermiteInterpolation
// FO: 0x0025FF90 | RVA: 0x00260B90 | VA: 0x00660B90 | address: VERIFIED
// 1.1.0 FO: 0x00260200 | RVA: 0x00260E00 | VA: 0x00660E00 | code: same
// called by: CalculateShape_new, CameraMotion::getLastFrame, CameraMotion::move, MotionGetPosition, MotionGetSpeed, MotionMoveCore, MotionSetCore
//======================================================================
int HermiteInterpolation(
        HERMITE_SET *pH,
        float *res,
        uint16_t *history,
        bool linear_flag,
        bool frameNumAbsolute)
{
  uint16_t *pData2;
  double frameCurrent2;
  int v8;
  uint16_t *v9;
  uint8_t *v10;
  int Data_fmt;
  int v12;
  double Frame_max;
  int v14;
  uint32_t Attr;
  uint32_t v16;
  double frameNumAbsolutea2;
  uint32_t v18;
  bool flag2;
  int v20;
  float v22[2];
  float v23[2];
  uint16_t *v24;
  int v25;
  float t;
  uint8_t *frameDataPtr;
  uint16_t *frameNumPtr;
  int nextFrameNum;
  float v30;
  float frameCurrent;
  uint16_t *a3a;
  float frameNumAbsolutea;

  v30 = 0.0;
  frameCurrent = pH->frameCurrent_0;
  if ( frameNumAbsolute )                       // flag set by sniper, limits anim to 30FPS by forcing absolute frames
                                                // unsetting this flag makes anim go crazy though sadly...
    frameCurrent = (float)(int)frameCurrent;
  pData2 = pH->pData_10;
  frameNumAbsolutea = 0.0;
  a3a = history - 1;
  *(float *)&nextFrameNum = 0.0;
  v23[0] = 0.0;
  v25 = 0;
  v23[1] = 0.0;
  v22[0] = 0.0;
  v22[1] = 0.0;
  frameCurrent2 = frameCurrent;
  while ( 1 )
  {
    v8 = *pData2;
    ++a3a;
    v9 = pData2 + 1;
    v10 = (uint8_t *)&pData2[v8 + 1];
    Data_fmt = pH->Data_fmt_C;
    frameNumPtr = v9;
    frameDataPtr = v10;
    switch ( Data_fmt )
    {
      case 0:
        v12 = 0xC * v8;
        break;
      case 1:
        v12 = 8 * v8;
        break;
      case 2:
      case 5:
        v12 = 6 * v8;
        break;
      case 4:
        v12 = 0xA * v8;
        break;
      case 6:
      case 0xF:
        v12 = 4 * v8;
        break;
      case 8:
        v12 = 9 * v8;
        break;
      case 9:
        v12 = 5 * v8;
        break;
      case 0xA:
        v12 = 3 * v8;
        break;
      default:
        v12 = 0xFFFFFFFF;
        break;
    }
    Frame_max = pH->Frame_max_4;
    v24 = (uint16_t *)&v10[v12];
    v14 = v8;
    t = 0.0;
    if ( Frame_max <= frameCurrent2 )
    {
      Attr = pH->Attr_8;
      if ( (Attr & 4) == 0 || (Attr & 2) != 0 )
      {
        Fcc_get_data_tbl_707[Data_fmt](v10, v8 - 1, 0, v23, v22);
        v30 = v23[0];
        frameCurrent2 = frameCurrent;
        v14 = 0;
        LODWORD(t) = 1;
      }
      else
      {
        frameCurrent = frameCurrent2 - pH->Frame_max_4;
        frameCurrent2 = frameCurrent;
        if ( (Attr & 8) == 0 )
          *a3a = 0;
      }
    }
    v16 = (pH->Attr_8 & 8) != 0 ? 0 : *a3a;
    if ( v14 )
    {
      while ( 1 )
      {
        frameNumAbsolutea = (float)frameNumPtr[v16];
        frameNumAbsolutea2 = frameNumAbsolutea;
        if ( frameCurrent2 == frameNumAbsolutea )
          break;
        if ( frameNumAbsolutea2 < frameCurrent2 )
        {
          v18 = v16 + 1;
          if ( (int)(v16 + 1) > v8 - 1 )
            v18 = 0;
          nextFrameNum = frameNumPtr[v18];
          *(float *)&nextFrameNum = (float)nextFrameNum;
          if ( *(float *)&nextFrameNum > frameCurrent2 )
          {
            Fcc_get_data_tbl_707[pH->Data_fmt_C](frameDataPtr, v16, v18, v23, v22);
            frameCurrent2 = frameCurrent;
            if ( (pH->Attr_8 & 8) == 0 )
              *a3a = v16;
            goto LABEL_44;
          }
        }
        if ( (pH->Attr_8 & 1) != 0 )
        {
          if ( (--v16 & 0x80000000) != 0 )
            v16 = v8 - 1;
        }
        else if ( frameNumAbsolutea2 <= frameCurrent2 )
        {
          if ( (int)++v16 > v8 - 1 )
            v16 = 0;
        }
        else if ( (--v16 & 0x80000000) != 0 )
        {
          v16 = v8 - 1;
        }
        if ( !--v14 )
          goto LABEL_44;
      }
      Fcc_get_data_tbl_707[pH->Data_fmt_C](frameDataPtr, v16, 0, v23, v22);
      flag2 = (pH->Attr_8 & 8) == 0;
      v30 = v23[0];
      frameCurrent2 = frameCurrent;
      if ( flag2 )
        *a3a = v16;
    }
    else
    {
LABEL_44:
      if ( t == 0.0 )
      {
        t = (frameCurrent2 - frameNumAbsolutea) / (*(float *)&nextFrameNum - frameNumAbsolutea);
        if ( linear_flag )
        {
          v30 = t * v23[1] + (1.0 - t) * v23[0];
        }
        else
        {
          v30 = hermite(v23, v22, t);
          frameCurrent2 = frameCurrent;
        }
      }
    }
    v20 = v25;
    res[v25] = v30;
    v25 = v20 + 1;
    if ( v20 + 1 >= 3 )
      return 0;
    pData2 = v24;
  }
}

//======================================================================
// MotionSetCore
// FO: 0x00260330 | RVA: 0x00260F30 | VA: 0x00660F30 | address: VERIFIED
// 1.1.0 FO: 0x002605A0 | RVA: 0x002611A0 | VA: 0x006611A0 | code: same
// called by: ButtonCount, EfmSetObj04, EmSceMotSet, Event::ExePacket_Mot, MercSysMoveStart, MotSetObj00, MotSetObj16, MotSetObj26 (+1203 more)
// does: Main function that starts an animation (FCV file, sequence file, blend time, flags).
//======================================================================
void MotionSetCore(
        cModel *pEm,
        MOTION_INFO *pInfo,
        uint16_t *pMot,
        uint16_t *pSeq,
        uint8_t hokan_time,
        MOTION_FLAGS_mb attr,
        float start_seq_frame,
        bool disable_ik_maybe)
{
  bool flag;
  float y;
  float Pos_dist_y;
  uint32_t v11;
  uint32_t v12;
  double start_seq_frame2;
  uint16_t v14;
  double start_seq_frame3;
  MOTION_FLAGS_mb v16;
  SEQUENCE_DATA *pSeq_top;
  int16_t v18;
  int data_low;
  uint32_t data;
  uint32_t v21;
  uint32_t v22;
  uint32_t *v23;
  int v24;
  int i;
  int j;
  int v27;
  FCV_DESC pJoint_kind;
  int16_t anim_type;
  char data_type_;
  ATTACH_CAMERA *attachCamera;
  uint8_t pJoint_no;
  cParts *k;
  ATTACH_CAMERA *attachCamera2;
  cParts *model;
  double Mot_frame_max;
  uint32_t Mot_attr;
  uint32_t v38;
  int v39;
  int v40;
  double v41;
  double v42;
  SEQUENCE_DATA *pSeq_top2;
  double Mot_frame;
  int v45;
  float v46;
  int v47;
  uint16_t v48;
  int Null_pos;
  double v50;
  FCV_DESC pJoint_kind2;
  uint16_t *pHermite_data;
  float Pos_move_old_y;
  float z;
  int Null_rot;
  FCV_DESC pJoint_kind3;
  uint16_t *pHermite_data2;
  float Pos_old_y;
  float Pos_old_z;
  int Null_pos2;
  FCV_DESC pJoint_kind4;
  uint16_t *pHermite_data3;
  double Mot_frame_max2;
  int Null_rot2;
  FCV_DESC pJoint_kind5;
  uint16_t *pHermite_data4;
  double Mot_frame_max3;
  ATTACH_CAMERA *attachCamera3;
  uint8_t cam_jnt;
  FCV_DESC *pJoint_kind6;
  FCV_DESC v71;
  uint32_t *pHermite_data5;
  uint8_t cam_flag;
  ATTACH_CAMERA *attachCamera4;
  HERMITE_SET pH;
  cModel *p_model;
  float v77;
  int v78;
  int v79;
  char res[12];
  Vec a;
  Vec b;
  uint16_t history2[2];
  int16_t v84;
  uint16_t history[2];
  int16_t v86;

  flag = (pInfo->Mot_flag_44 & 0x20000000) == 0;
  p_model = pEm;
  *(uint32_t *)history = 0;
  v86 = 0;
  *(uint32_t *)history2 = 0;
  v84 = 0;
  if ( flag )
    pEm->pMotionB_2A8 = 0;
  pInfo->Ang_54 = vecZero;
  y = pInfo->Ang_54.y;
  pInfo->Pos_move_old_48.x = pInfo->Ang_54.x;
  pInfo->Pos_move_old_48.y = y;
  pInfo->Pos_move_old_48.z = vecZero.z;
  pInfo->Ang_old_60 = vecZero;
  pInfo->Pos_dist_90 = vecZero;
  Pos_dist_y = pInfo->Pos_dist_90.y;
  pInfo->Pos_old_84.x = pInfo->Pos_dist_90.x;
  pInfo->Pos_old_84.y = Pos_dist_y;
  pInfo->Pos_old_84.z = vecZero.z;
  pInfo->Pos_world_9C.x = vecZero.x;
  pInfo->Pos_world_9C.y = vecZero.y;
  v11 = pInfo->Mot_flag_44 & ~0x84000000;
  pInfo->Pos_world_9C.z = vecZero.z;
  v12 = v11 | 0x4000000;
  pInfo->fcvDataPtr_0 = (int32_t)pMot;
  pInfo->Mot_attr_40 = attr;
  pInfo->Mot_flag_44 = v12;
  pInfo->Mot_state_42 = 0;
  if ( pMot )
  {
    start_seq_frame2 = start_seq_frame;
    if ( pSeq )
    {
      pInfo->pSeq_top_A8 = (SEQUENCE_DATA *)(pSeq + 2);
      v79 = *pSeq;
      pInfo->Seq_frame_num_BC = v79;
      if ( (double)v79 <= start_seq_frame2 )
        start_seq_frame = (float)--v79;
      start_seq_frame3 = start_seq_frame;
      pInfo->Seq_frame_B8 = start_seq_frame;
      if ( (pSeq[1] & 1) != 0 )
        v16 = attr | 0x1000;
      else
        v16 = attr & 0xEFFF;
      pInfo->Mot_attr_40 = v16;
    }
    else
    {
      pInfo->pSeq_top_A8 = 0;
      v14 = *pMot & 0x3FFF;
      v79 = v14;
      pInfo->Seq_frame_num_BC = v14;
      if ( (double)v79 <= start_seq_frame2 )
      {
        v79 = v14 - 1;
        start_seq_frame = (float)v79;
      }
      start_seq_frame3 = start_seq_frame;
      HIWORD(pInfo->Seq_AC.data) = 0;
      pInfo->Seq_frame_B8 = start_seq_frame;
      HIWORD(pInfo->Seq_old_B0.data) = 0;
      HIWORD(pInfo->Seq_old2_B4.data) = 0;
    }
    pSeq_top = pInfo->pSeq_top_A8;
    if ( pSeq_top )
    {
      v79 = (uint16_t)(int)start_seq_frame3;
      pInfo->Seq_AC = pSeq_top[v79];         // read in field_AC/field_AE in one go
      v78 = pInfo->Seq_frame_num_BC - 1;
      if ( (double)v78 > start_seq_frame3 )
      {
        data_low = LOWORD(pInfo->Seq_AC.data);
        v78 = LOWORD(pSeq_top[v79 + 1].data) - data_low;
        *(float *)&v79 = start_seq_frame3 - (double)v79;
        v79 = (int)((double)v78 * *(float *)&v79);
        LOWORD(pInfo->Seq_AC.data) = data_low + v79;
      }
      data = pInfo->Seq_AC.data;
      pInfo->Seq_old2_B4.data = data;
      pInfo->Seq_old_B0.data = data;
      HIWORD(pInfo->Seq_old2_B4.data) = 0;
    }
    else
    {
      v79 = (int)(start_seq_frame3 * 64.0);
      v18 = v79;
      LOWORD(pInfo->Seq_AC.data) = v79;
      LOWORD(pInfo->Seq_old_B0.data) = v18;
    }
    v79 = *pMot;
    pInfo->Mot_frame_max_20 = (float)v79;
    pInfo->Joint_num_30 = *((uint8_t *)pMot + 2);
    pInfo->pJoint_kind_38 = (FCV_DESC *)((char *)pMot + 3);
    pInfo->pJoint_no_34 = (uint8_t *)&pMot[pInfo->Joint_num_30 + 1] + 1;
    if ( (v12 & 0x10000000) == 0 && !disable_ik_maybe )
      IKInit(p_model, pInfo);
    v21 = (int)&pInfo->pJoint_no_34[pInfo->Joint_num_30 + 3] & 0xFFFFFFFC;
    v22 = *(uint32_t *)(v21 + 4);
    v23 = (uint32_t *)(v21 + 4);
    if ( v22 < pInfo->fcvDataPtr_0 )
    {
      v24 = 0;
      if ( pInfo->Joint_num_30 )
      {
        do
          v23[v24++] += pInfo->fcvDataPtr_0;
        while ( v24 < pInfo->Joint_num_30 );
      }
    }
    flag = pInfo->attachCamera_CC == 0;
    pInfo->pHermite_data_4 = v23;
    *(uint32_t *)&pInfo->Null_pos_3C = 0xFFFFFFFF;
    if ( !flag )
    {
      for ( i = 0; i < 5; ++i )
        pInfo->attachCamera_CC->cam_jnt_0[i] = 0xFF;
      pInfo->attachCamera_CC->cam_flag_5 = 0;
      for ( j = 0x3C; j < 0x78; j += 0xC )
        bzero(&pInfo->attachCamera_CC->cam_jnt_0[j], 0xCu);
    }
    v27 = 0;
    if ( pInfo->Joint_num_30 )
    {
      do
      {
        pJoint_kind = pInfo->pJoint_kind_38[v27];
        anim_type = pJoint_kind.anim_type;
        data_type_ = pJoint_kind.data_type & 0xF;
        if ( anim_type == 1 )
        {
          pInfo->Null_pos_3C = v27;
        }
        else if ( anim_type == 0x40 )
        {
          pInfo->Null_rot_3E = v27;
        }
        else
        {
          attachCamera = pInfo->attachCamera_CC;
          if ( attachCamera && (data_type_ == 6 || data_type_ == 7) && (pInfo->Mot_attr_40 & 0x100) == 0 )
          {
            if ( data_type_ == 6 )
              attachCamera->cam_flag_5 = 1;
            else
              attachCamera->cam_flag_5 = 2;
            pJoint_no = pInfo->pJoint_no_34[v27];
            if ( anim_type == 4 )
            {
              if ( pJoint_no )
              {
                if ( pJoint_no == 1 )
                {
                  pInfo->attachCamera_CC->cam_jnt_0[1] = v27;
                }
                else if ( pJoint_no == 4 )
                {
                  pInfo->attachCamera_CC->cam_jnt_0[4] = v27;
                }
              }
              else
              {
                pInfo->attachCamera_CC->cam_jnt_0[0] = v27;
              }
            }
            else if ( anim_type == 2 )
            {
              if ( pJoint_no == 2 )
              {
                pInfo->attachCamera_CC->cam_jnt_0[2] = v27;
              }
              else if ( pJoint_no == 3 )
              {
                pInfo->attachCamera_CC->cam_jnt_0[3] = v27;
              }
            }
          }
        }
        ++v27;
      }
      while ( v27 < pInfo->Joint_num_30 );
    }
    for ( k = p_model->childParts_F4; k; k = k->nextParts_F4 )
    {
      if ( (k->flags_1C0 & 0x4000000) == 0 )
      {
        bzero(k->unk_19C, 6u);
        bzero(&k->field_1A2, 6u);
        bzero(&k->unk_1A4[4], 6u);
        bzero(&k->unk_1A4[0xA], 6u);
        bzero(&k->unk_1A4[0x10], 6u);
        bzero(&k->unk_1A4[0x16], 6u);
      }
    }
    attachCamera2 = pInfo->attachCamera_CC;
    *(uint32_t *)&pInfo->Key_hist[0][1] = 0;
    pInfo->Key_hist[0][0] = 0;
    *(uint32_t *)&pInfo->Key_hist[1][1] = 0;
    pInfo->Key_hist[1][0] = 0;
    *(uint32_t *)&pInfo->Key_hist[2][1] = 0;
    pInfo->Key_hist[2][0] = 0;
    *(uint32_t *)&pInfo->Key_hist[3][1] = 0;
    pInfo->Key_hist[3][0] = 0;
    if ( attachCamera2 )
    {
      bzero(attachCamera2->history_78, 6u);
      bzero(pInfo->attachCamera_CC->history_78[1], 6u);
      bzero(pInfo->attachCamera_CC->history_78[2], 6u);
      bzero(pInfo->attachCamera_CC->history_78[3], 6u);
      bzero(pInfo->attachCamera_CC->history_78[4], 6u);
    }
    if ( hokan_time )
    {
      pInfo->Hokan_frame_C4 = hokan_time;
      pInfo->Hokan_cnt_C5 = hokan_time;
      for ( model = p_model->childParts_F4; model; model = model->nextParts_F4 )
        PSMTXCopy(model->l_mat_3C, model->mtx_C4);
    }
    else
    {
      *(uint16_t *)&pInfo->Hokan_frame_C4 = 0;
    }
    Mot_frame_max = pInfo->Mot_frame_max_20;
    pInfo->Mot_state_42 = 0;
    pH.Frame_max_4 = Mot_frame_max;
    Mot_attr = pInfo->Mot_attr_40;
    v38 = Mot_attr >> 0xB;
    v39 = Mot_attr & 2;
    if ( v39 )
      LOBYTE(v38) = ~(uint8_t)v38;
    pH.Attr_8 = v38 & 2;
    if ( (uint16_t)v39 )
    {
      v40 = pInfo->Seq_frame_num_BC - 1;
      *(float *)&v79 = pG->deltaTime_70 + start_seq_frame;
      v41 = *(float *)&v79;
      v79 = v40;
      pInfo->Mot_frame_24 = v41;
      *(float *)&v79 = (float)v79;
      if ( *(float *)&v79 < v41 )
        pInfo->Mot_frame_24 = *(float *)&v79;
    }
    else
    {
      *(float *)&v79 = start_seq_frame - pG->deltaTime_70;
      v42 = *(float *)&v79;
      pInfo->Mot_frame_24 = *(float *)&v79;
      if ( v42 < 0.0 )
        pInfo->Mot_frame_24 = 0.0;
    }
    pSeq_top2 = pInfo->pSeq_top_A8;
    if ( pSeq_top2 )
    {
      Mot_frame = pInfo->Mot_frame_24;
      v79 = HIWORD(v78) | 0xC00;
      v45 = pInfo->Seq_frame_num_BC - 1;
      v79 = (int)Mot_frame;
      LODWORD(v46) = (uint16_t)(int)Mot_frame;
      v47 = LOWORD(pSeq_top2[LODWORD(v46)].data);
      v78 = v45;
      v77 = v46;
      v79 = v47;
      if ( (double)v45 <= pInfo->Mot_frame_24 )
      {
        v48 = v79;
      }
      else
      {
        v78 = LOWORD(pSeq_top2[LODWORD(v46) + 1].data) - (uint16_t)v47;
        v77 = pInfo->Mot_frame_24 - (double)SLODWORD(v77);
        v48 = (int)((double)v78 * v77) + v47;
        LOWORD(v79) = v48;
        LOBYTE(v47) = (int)((double)v78 * v77) + v47;
      }
      LODWORD(v77) = v48 >> 6;
      pInfo->Mot_frame_24 = (double)(v47 & 0x3F) * 0.015625 + (double)SLODWORD(v77);
    }
    Null_pos = pInfo->Null_pos_3C;
    v77 = pInfo->Mot_frame_24;
    v50 = v77;
    pInfo->Mot_frame_sav_28 = v77;
    pInfo->Mot_frame_old_2C = v50;
    pH.frameCurrent_0 = pInfo->Mot_frame_24;
    if ( (uint16_t)Null_pos != 0xFFFF )
    {
      pJoint_kind2 = pInfo->pJoint_kind_38[Null_pos];
      pHermite_data = (uint16_t *)pInfo->pHermite_data_4[Null_pos];
      pH.Data_fmt_C = *(uint16_t *)&pJoint_kind2 >> 0xC;
      pH.pData_10 = pHermite_data;
      HermiteInterpolation(&pH, &pInfo->Pos_move_old_48.x, history, 0, 0);
      Pos_move_old_y = pInfo->Pos_move_old_48.y;
      z = pInfo->Pos_move_old_48.z;
      pInfo->Ang_54.x = pInfo->Pos_move_old_48.x;
      pInfo->Ang_54.y = Pos_move_old_y;
      pInfo->Ang_54.z = z;
    }
    Null_rot = pInfo->Null_rot_3E;
    if ( (uint16_t)Null_rot != 0xFFFF )
    {
      pJoint_kind3 = pInfo->pJoint_kind_38[Null_rot];
      pHermite_data2 = (uint16_t *)pInfo->pHermite_data_4[Null_rot];
      pH.Data_fmt_C = *(uint16_t *)&pJoint_kind3 >> 12;
      pH.pData_10 = pHermite_data2;
      HermiteInterpolation(&pH, &pInfo->Pos_old_84.x, history2, 0, 0);
      Pos_old_y = pInfo->Pos_old_84.y;
      Pos_old_z = pInfo->Pos_old_84.z;
      pInfo->Pos_dist_90.x = pInfo->Pos_old_84.x;
      pInfo->Pos_dist_90.y = Pos_old_y;
      pInfo->Pos_dist_90.z = Pos_old_z;
    }
    Null_pos2 = pInfo->Null_pos_3C;
    if ( (uint16_t)Null_pos2 != 0xFFFF )
    {
      pJoint_kind4 = pInfo->pJoint_kind_38[Null_pos2];
      pH.frameCurrent_0 = 0.0;
      pHermite_data3 = (uint16_t *)pInfo->pHermite_data_4[Null_pos2];
      pH.Data_fmt_C = *(uint16_t *)&pJoint_kind4 >> 0xC;
      pH.pData_10 = pHermite_data3;
      HermiteInterpolation(&pH, &b.x, history, 0, 0);
      Mot_frame_max2 = pInfo->Mot_frame_max_20;
      pH.Attr_8 |= 2u;
      pH.frameCurrent_0 = Mot_frame_max2;
      HermiteInterpolation(&pH, &a.x, history, 0, 0);
      PSVECSubtract(&a, &b, &pInfo->Ang_old_60);
    }
    Null_rot2 = pInfo->Null_rot_3E;
    if ( (uint16_t)Null_rot2 != 0xFFFF )
    {
      pJoint_kind5 = pInfo->pJoint_kind_38[Null_rot2];
      pH.frameCurrent_0 = 0.0;
      pHermite_data4 = (uint16_t *)pInfo->pHermite_data_4[Null_rot2];
      pH.Data_fmt_C = *(uint16_t *)&pJoint_kind5 >> 0xC;
      pH.pData_10 = pHermite_data4;
      HermiteInterpolation(&pH, &b.x, history2, 0, 0);
      Mot_frame_max3 = pInfo->Mot_frame_max_20;
      pH.Attr_8 |= 2u;
      pH.frameCurrent_0 = Mot_frame_max3;
      HermiteInterpolation(&pH, &a.x, history2, 0, 0);
      PSVECSubtract(&a, &b, &pInfo->Pos_world_9C);
      VecRadLimit(&pInfo->Pos_world_9C.x);
    }
    attachCamera3 = pInfo->attachCamera_CC;
    if ( attachCamera3 && attachCamera3->cam_flag_5 )
    {
      cam_jnt = attachCamera3->cam_jnt_0[4];
      if ( cam_jnt != 0xFF )
      {
        pJoint_kind6 = pInfo->pJoint_kind_38;
        pH.frameCurrent_0 = 0.0;
        v71 = pJoint_kind6[cam_jnt];
        pHermite_data5 = pInfo->pHermite_data_4;
        pH.Data_fmt_C = *(uint16_t *)&v71 >> 0xC;
        pH.pData_10 = (uint16_t *)pHermite_data5[cam_jnt];
        HermiteInterpolation(&pH, (float *)res, history, 0, 0);
      }
      cam_flag = attachCamera3->cam_flag_5;
      attachCamera3->cam_int_6 = 0;
      if ( cam_flag == 1 )
      {
        attachCamera3->p_mat_8 = (Mtx *)p_model->mat_C;
      }
      else if ( cam_flag == 2 )
      {
        PSMTXCopy(p_model->mat_C, attachCamera3->mat_C);
        attachCamera3->p_mat_8 = (Mtx *)attachCamera3->mat_C;
      }
    }
    attachCamera4 = pInfo->attachCamera_CC;
    if ( attachCamera4 )
    {
      if ( attachCamera4->cam_flag_5 )
        CameraControl::registAttachCamera(&CamCtrl, attachCamera4, p_model);
      else
        CameraControl::deleteAttachCamera(&CamCtrl, attachCamera4, p_model);
    }
  }
}
// 261582: conditional instruction was optimized away because al.1==7

//======================================================================
// MotionMoveCore
// FO: 0x00260EF0 | RVA: 0x00261AF0 | VA: 0x00661AF0 | address: VERIFIED
// 1.1.0 FO: 0x00261160 | RVA: 0x00261D60 | VA: 0x00661D60 | code: same
// called by: MotionMove, MotionMoveSub, cEm32::move, em32BodyMove, em38ShellControl, em39ArmControl
//======================================================================
void MotionMoveCore(cModel *pEm, MOTION_INFO *pInfo, CAMERA *pCamera)
{
  bool flag;
  MOTION_FLAGS_mb Mot_attr;
  double v5;
  double Seq_frame;
  ATTACH_CAMERA *attachCamera;
  MOTION_FLAGS_mb Mot_attr2;
  FCV_DESC *p_pJoint_kind;
  FCV_DESC v10;
  int idx2;
  int16_t v12;
  cParts *PartsPtr;
  cParts *part;
  DWORD flags;
  int v16;
  uint32_t *pHermite_data;
  bool flag2;
  double frameCurrent;
  uint16_t *KeyHist;
  uint16_t *keyHist;
  uint16_t *keyHist2;
  uint16_t *keyHist3;
  uint16_t *keyHist4;
  uint16_t *keyHist5;
  FCV_DESC v26;
  uint32_t *pHermite_data2;
  uint16_t *v28;
  int cam_jnt;
  float *p_x;
  uint16_t *history;
  bool linear_flag;
  float c1a;
  bool c1b;
  bool c1c;
  bool c1d;
  bool frameNumAbsolute2;
  bool frameNumAbsolute3;
  bool frameNumAbsolute4;
  bool frameNumAbsolute5;
  int Joint_num;
  int16_t *pXFlip;
  uint32_t v43;
  int v44;
  int16_t Joint_num2;
  float frameCurrent2;
  HERMITE_SET pH;
  ATTACH_CAMERA *attachCamera2;
  int anim_type;
  bool flag3;
  bool frameNumAbsolute[4];
  float c0;
  bool Linear_Flag[4];
  int v54[4];
  int v55[4];
  int v56[4];
  float res[3];
  float res2[3];
  Vec output;
  Vec vec2;

  v44 = 0;
  Joint_num2 = pInfo->Joint_num_30;
  pXFlip = pEm->pXFlip_2AC;
  if ( pInfo->fcvDataPtr_0 )
  {
    Linear_Flag[0] = (pEm->Motion_1D8.Mot_flag_44 & 0x400000) != 0;
    flag = (pEm->Motion_1D8.Mot_attr_40 & 0x4000) != 0;
    Mot_attr = pInfo->Mot_attr_40;
    flag3 = (pEm->Motion_1D8.Mot_attr_40 & 0x4080) == 0x4080;
    frameNumAbsolute[0] = flag;
    if ( (Mot_attr & 0x8000) != 0 )
    {
      Seq_frame = pInfo->Seq_frame_B8;
    }
    else
    {
      v5 = (double)(pInfo->Seq_AC.data & 63);
      anim_type = LOWORD(pInfo->Seq_AC.data) >> 6;
      Seq_frame = v5 * 0.015625 + (double)anim_type;
    }
    pInfo->Mot_frame_24 = Seq_frame;
    pH.Attr_8 = 0;
    pInfo->Mot_frame_old_2C = pInfo->Mot_frame_sav_28;
    pInfo->Mot_frame_sav_28 = pInfo->Mot_frame_24;
    pH.frameCurrent_0 = pInfo->Mot_frame_24;
    pH.Frame_max_4 = pInfo->Mot_frame_max_20;
    if ( (Mot_attr & 4) != 0 && !pInfo->pSeq_top_A8 )
      pH.Attr_8 = 4;
    if ( (Mot_attr & 2) != 0 )
    {
      if ( (Mot_attr & 0x1000) == 0 )
      {
        pH.Attr_8 |= 2u;
LABEL_14:
        if ( (pInfo->Mot_flag_44 & 0x40000000) == 0 )
        {
          RotMatrix(pEm->mat_C, &pEm->ang_A0);
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
        }
        attachCamera = pInfo->attachCamera_CC;
        v43 = (pInfo->Mot_flag_44 >> 0x1B) & 1;
        pInfo->Mot_flag_44 &= ~0x4000000u;
        if ( attachCamera && attachCamera->cam_flag_5 )
        {
          attachCamera2 = attachCamera;
        }
        else
        {
          attachCamera2 = 0;
          attachCamera = 0;
        }
        Mot_attr2 = pInfo->Mot_attr_40;
        if ( (Mot_attr2 & 0x40) != 0 && !pXFlip )
          pInfo->Mot_attr_40 = Mot_attr2 & 0xFFBF;
        Joint_num = Joint_num2;
        while ( 1 )
        {
          p_pJoint_kind = &pInfo->pJoint_kind_38[v44];
          v10 = *p_pJoint_kind;
          anim_type = p_pJoint_kind->anim_type;
          idx2 = pInfo->pJoint_no_34[v44];
          if ( (v10.data_type & 0xF) == 6 || (v10.data_type & 0xF) == 7 )
          {
            if ( attachCamera )
            {
              v26 = *p_pJoint_kind;
              pHermite_data2 = pInfo->pHermite_data_4;
              pH.Data_fmt_C = *(uint16_t *)&v26 >> 0xC;
              v28 = (uint16_t *)pHermite_data2[v44];
              cam_jnt = attachCamera->cam_jnt_0[0];
              pH.pData_10 = v28;
              if ( v44 == cam_jnt )
              {
                p_x = &attachCamera->camera_data_3C[0].x;
                history = attachCamera->history_78[0];
              }
              else
              {
                if ( v44 != attachCamera->cam_jnt_0[1] )
                {
                  if ( v44 == attachCamera->cam_jnt_0[2] )
                  {
                    HermiteInterpolation(
                      &pH,
                      &attachCamera->camera_data_3C[2].x,
                      attachCamera->history_78[2],
                      Linear_Flag[0],
                      frameNumAbsolute[0]);
                    if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
                      attachCamera->camera_data_3C[2].y = attachCamera->camera_data_3C[2].y * -1.0;
                  }
                  else if ( v44 == attachCamera->cam_jnt_0[3] )
                  {
                    HermiteInterpolation(
                      &pH,
                      &attachCamera->camera_data_3C[3].x,
                      attachCamera->history_78[3],
                      Linear_Flag[0],
                      frameNumAbsolute[0]);
                  }
                  else if ( v44 == attachCamera->cam_jnt_0[4] )
                  {
                    HermiteInterpolation(
                      &pH,
                      &attachCamera->camera_data_3C[4].x,
                      attachCamera->history_78[4],
                      Linear_Flag[0],
                      frameNumAbsolute[0]);
                    LODWORD(c0) = (int)(attachCamera->camera_data_3C[4].y / 100.0);
                    attachCamera->cam_int_6 = LOBYTE(c0);
                  }
                  goto LABEL_49;
                }
                p_x = &attachCamera->camera_data_3C[1].x;
                history = attachCamera->history_78[1];
              }
              HermiteInterpolation(&pH, p_x, history, Linear_Flag[0], frameNumAbsolute[0]);
              if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
                *p_x = *p_x * -1.0;
            }
          }
          else
          {
            if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
            {
              v12 = pXFlip[idx2];
              if ( v12 != (int16_t)0xFFFF )
                idx2 = v12;
            }
            if ( idx2 >= pEm->nParts_102 )
              goto LABEL_49;
            PartsPtr = cModel::getPartsPtr(pEm, idx2);
            part = PartsPtr;
            if ( !PartsPtr )
              goto LABEL_49;
            flags = PartsPtr->flags_1C0;
            if ( (flags & 0x20000000) != 0 )
              goto LABEL_49;
            v16 = flags | 0x10010000;
            part->flags_1C0 = v16;
            if ( (pInfo->Mot_flag_44 & 0x80000000) != 0 )
              part->flags_1C0 = v16 | 0x80000000;
            pHermite_data = pInfo->pHermite_data_4;
            flag2 = (part->flags_1C0 & 0x4000000) == 0;
            pH.Data_fmt_C = *(uint16_t *)&pInfo->pJoint_kind_38[v44] >> 0xC;
            pH.pData_10 = (uint16_t *)pHermite_data[v44];
            if ( flag2 )
              pH.Attr_8 &= ~8u;
            else
              pH.Attr_8 |= 8u;
            if ( (anim_type & 2) != 0 )
            {
              frameCurrent = pH.frameCurrent_0;
              if ( pH.Frame_max_4 < pH.frameCurrent_0 + 1.0 )
                goto LABEL_41;
              if ( frameNumAbsolute[0] )
              {
                if ( !flag3 )
                {
LABEL_41:
                  frameNumAbsolute2 = frameNumAbsolute[0];
                  linear_flag = Linear_Flag[0];
                  KeyHist = (uint16_t *)cParts::getKeyHist(part, 0, v43);
                  HermiteInterpolation(&pH, &part->ang_A0.x, KeyHist, linear_flag, frameNumAbsolute2);
                  VecRadLimit(&part->ang_A0.x);
                  goto LABEL_55;
                }
LABEL_43:
                c0 = pH.frameCurrent_0;
                pH.frameCurrent_0 = (float)(int)frameCurrent;
                keyHist = (uint16_t *)cParts::getKeyHist(part, 0, v43);
                HermiteInterpolation(&pH, &output.x, keyHist, Linear_Flag[0], frameNumAbsolute[0]);
                anim_type = (int)frameCurrent + 1;
                pH.frameCurrent_0 = (float)anim_type;
                HermiteInterpolation(&pH, &vec2.x, keyHist, Linear_Flag[0], frameNumAbsolute[0]);
                pH.frameCurrent_0 = c0;
                c0 = c0 - (double)(int)frameCurrent;
                c1a = c0;
                c0 = 1.0 - c0;
                VecLinearCombination(&output, c0, &vec2, c1a, &part->ang_A0);
                VecRadLimit(&part->ang_A0.x);
              }
              else
              {
                if ( flag3 )
                  goto LABEL_43;
                frameCurrent2 = pH.frameCurrent_0;
                anim_type = (int)frameCurrent;
                pH.frameCurrent_0 = (float)(int)frameCurrent;
                keyHist2 = (uint16_t *)cParts::getKeyHist(part, 0, v43);
                HermiteInterpolation(&pH, res, keyHist2, Linear_Flag[0], 0);
                LODWORD(c0) = anim_type + 1;
                pH.frameCurrent_0 = (float)(anim_type + 1);
                HermiteInterpolation(&pH, res2, keyHist2, Linear_Flag[0], 0);
                pH.frameCurrent_0 = frameCurrent2;
                EulerToQuat(res, (float *)v54);
                EulerToQuat(res2, (float *)v55);
                c0 = frameCurrent2 - (double)anim_type;
                C_QUATSlerp_0((float *)v54, (float *)v55, (float *)v56, c0);
                QuatToEuler((float *)v56, &part->ang_A0.x);
                VecRadLimit(&part->ang_A0.x);
              }
LABEL_55:
              attachCamera = attachCamera2;
              if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
              {
                part->ang_A0.y = part->ang_A0.y * -1.0;
                part->ang_A0.z = -1.0 * part->ang_A0.z;
              }
              goto LABEL_49;
            }
            if ( (anim_type & 4) != 0 )
            {
              frameNumAbsolute3 = frameNumAbsolute[0];
              c1b = Linear_Flag[0];
              keyHist3 = (uint16_t *)cParts::getKeyHist(part, 1, v43);
              HermiteInterpolation(&pH, &part->pos_94.x, keyHist3, c1b, frameNumAbsolute3);
              if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
                part->pos_94.x = part->pos_94.x * -1.0;
              attachCamera = attachCamera2;
              goto LABEL_49;
            }
            if ( (anim_type & 8) != 0 )
            {
              frameNumAbsolute4 = frameNumAbsolute[0];
              c1c = Linear_Flag[0];
              keyHist4 = (uint16_t *)cParts::getKeyHist(part, 2, v43);
              HermiteInterpolation(&pH, &part->scale_AC.x, keyHist4, c1c, frameNumAbsolute4);
            }
            else if ( (anim_type & 0x30) != 0 )
            {
              frameNumAbsolute5 = frameNumAbsolute[0];
              c1d = Linear_Flag[0];
              keyHist5 = (uint16_t *)cParts::getKeyHist(part, 0, v43);
              HermiteInterpolation(&pH, &part->ang_A0.x, keyHist5, c1d, frameNumAbsolute5);
              VecRadLimit(&part->ang_A0.x);
              goto LABEL_55;
            }
          }
LABEL_49:
          if ( ++v44 >= Joint_num )
            return;
        }
      }
    }
    else if ( (Mot_attr & 0x1000) != 0 )
    {
      pH.Attr_8 |= 2u;
      goto LABEL_14;
    }
    pH.Attr_8 &= ~2u;
    goto LABEL_14;
  }
}

//======================================================================
// MotionGetSpeed
// FO: 0x002617D0 | RVA: 0x002623D0 | VA: 0x006623D0 | address: VERIFIED
// 1.1.0 FO: 0x00261A40 | RVA: 0x00262640 | VA: 0x00662640 | code: same
// called by: MotionMove, cMotBase::move, cSubChar::moveMove, em10_R1_Dm_Blow, em10_R1_Jump, em10_R1_LadderClimb, em10_R1_VLadderClimb, em27MotionMoveScale (+13 more)
//======================================================================
void MotionGetSpeed(cModel *pEm, MOTION_INFO *pInfo, uint8_t flg, Vec *Pos_move, Vec *Ang_move)
{
  uint16_t data;
  float y;
  float v7;
  float x;
  double v9;
  float z;
  double v11;
  uint32_t Mot_attr;
  float Pos_move_old_y;
  double v14;
  float Pos_move_old_z;
  uint32_t Mot_flag;
  int Null_pos;
  int v18;
  uint32_t *pHermite_data;
  uint16_t *v20;
  FCV_DESC *pJoint_kind;
  FCV_DESC v22;
  int Null_rot;
  uint16_t *pHermite_data2;
  FCV_DESC *pJoint_kind2;
  double Mot_frame_max;
  uint16_t Mot_state;
  Vec *vec2;
  MOTION_FLAGS_mb Mot_attr2;
  int Hokan_cnt;
  double v31;
  double v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  HERMITE_SET pH;
  Vec *ab;
  float v41;
  Vec vec3;
  Vec vec4;
  float m[3][4];

  ab = Ang_move;
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  data = pInfo->Seq_AC.data;
  vec4.x = 0.0;
  vec4.y = 0.0;
  vec4.z = 0.0;
  LODWORD(v41) = data & 0x3F;
  y = pInfo->Pos_old_84.y;
  LODWORD(v7) = data >> 6;
  x = pInfo->Pos_old_84.x;
  v9 = (double)SLODWORD(v41) * 0.015625;
  v41 = v7;
  z = pInfo->Pos_old_84.z;
  pInfo->Pos_dist_90.x = x;
  v11 = (double)SLODWORD(v41);
  pInfo->Ang_54.x = pInfo->Pos_move_old_48.x;
  Mot_attr = pInfo->Mot_attr_40;
  pInfo->Pos_dist_90.y = y;
  Pos_move_old_y = pInfo->Pos_move_old_48.y;
  v41 = v9 + v11;
  v14 = v41;
  pInfo->Pos_dist_90.z = z;
  Pos_move_old_z = pInfo->Pos_move_old_48.z;
  pInfo->Mot_frame_24 = v14;
  pInfo->Ang_54.y = Pos_move_old_y;
  pInfo->Ang_54.z = Pos_move_old_z;
  if ( (Mot_attr & 2) != 0 )
    LOBYTE(Mot_attr) = ~(uint8_t)(Mot_attr >> 0xB);
  else
    Mot_attr >>= 0xB;
  Mot_flag = pInfo->Mot_flag_44;
  pH.Attr_8 = Mot_attr & 2;
  Null_pos = pInfo->Null_pos_3C;
  v18 = (Mot_flag >> 0x1B) & 1;
  if ( (uint16_t)Null_pos != 0xFFFF )
  {
    pHermite_data = pInfo->pHermite_data_4;
    pH.frameCurrent_0 = v14;
    v20 = (uint16_t *)pHermite_data[Null_pos];
    pJoint_kind = pInfo->pJoint_kind_38;
    pH.Frame_max_4 = pInfo->Mot_frame_max_20;
    v22 = pJoint_kind[Null_pos];
    pH.pData_10 = v20;
    pH.Data_fmt_C = *(uint16_t *)&v22 >> 0xC;
    HermiteInterpolation(&pH, &vec3.x, pInfo->Key_hist[2 * v18 + 1], 0, 0);
  }
  Null_rot = pInfo->Null_rot_3E;
  if ( (uint16_t)Null_rot != 0xFFFF )
  {
    pHermite_data2 = (uint16_t *)pInfo->pHermite_data_4[Null_rot];
    pH.frameCurrent_0 = pInfo->Mot_frame_24;
    pJoint_kind2 = pInfo->pJoint_kind_38;
    Mot_frame_max = pInfo->Mot_frame_max_20;
    pH.pData_10 = pHermite_data2;
    pH.Frame_max_4 = Mot_frame_max;
    pH.Data_fmt_C = *(uint16_t *)&pJoint_kind2[Null_rot] >> 0xC;
    HermiteInterpolation(&pH, &vec4.x, pInfo->Key_hist[2 * v18], 0, 0);
  }
  PSVECSubtract(&vec4, &pInfo->Pos_dist_90, ab);
  PSVECSubtract(&vec3, &pInfo->Ang_54, Pos_move);
  Mot_state = pInfo->Mot_state_42;
  if ( (Mot_state & 1) != 0 )
  {
    PSVECAdd(Pos_move, &pInfo->Ang_old_60, Pos_move);
    vec2 = ab;
    PSVECAdd(ab, &pInfo->Pos_world_9C, ab);
  }
  else
  {
    if ( (Mot_state & 2) != 0 )
    {
      PSVECSubtract(Pos_move, &pInfo->Ang_old_60, Pos_move);
      PSVECSubtract(ab, &pInfo->Pos_world_9C, ab);
    }
    vec2 = ab;
  }
  PSMTXRotRad(m, 0x79, pInfo->Pos_dist_90.y);
  m[0][2] = m[0][2] * -1.0;
  m[2][0] = -1.0 * m[2][0];
  PSMTXMultVecSR(m, Pos_move, Pos_move);
  Mot_attr2 = pInfo->Mot_attr_40;
  if ( (Mot_attr2 & 0x40) != 0 )
  {
    if ( pEm->pXFlip_2AC )
    {
      vec2->y = vec2->y * -1.0;
      vec2->z = vec2->z * -1.0;
      Pos_move->x = -1.0 * Pos_move->x;
    }
    else
    {
      pInfo->Mot_attr_40 = Mot_attr2 & 0xFFBF;
    }
  }
  if ( (pInfo->Mot_attr_40 & 0x400) != 0 )
  {
    Hokan_cnt = pInfo->Hokan_cnt_C5;
    if ( Hokan_cnt - 1 > 0 )
    {
      ab = (Vec *)pInfo->Hokan_frame_C4;
      LODWORD(v41) = (char *)&ab->x - Hokan_cnt + 1;
      v41 = (double)SLODWORD(v41) / (double)(int)ab;
      v31 = v41;
      v41 = 1.0 - v41;
      v32 = v41;
      Pos_move->x = pInfo->Pos_78.x * v41 + Pos_move->x * v31;
      Pos_move->z = v31 * Pos_move->z + v32 * pInfo->Pos_78.z;
    }
  }
  if ( (flg & 8) == 0 )
  {
    pInfo->Pos_78.x = Pos_move->x;
    v33 = vec4.x;
    pInfo->Pos_78.y = Pos_move->y;
    v34 = vec4.y;
    pInfo->Pos_78.z = Pos_move->z;
    v35 = vec4.z;
    pInfo->Pos_old_84.x = v33;
    v36 = vec3.x;
    pInfo->Pos_old_84.y = v34;
    v37 = vec3.y;
    pInfo->Pos_old_84.z = v35;
    v38 = vec3.z;
    pInfo->Pos_move_old_48.x = v36;
    pInfo->Pos_move_old_48.y = v37;
    pInfo->Pos_move_old_48.z = v38;
  }
}

//======================================================================
// MotionGetPosition
// FO: 0x00261B90 | RVA: 0x00262790 | VA: 0x00662790 | address: VERIFIED
// 1.1.0 FO: 0x00261E00 | RVA: 0x00262A00 | VA: 0x00662A00 | code: same
// called by: EmSceMotSet
//======================================================================
void MotionGetPosition(cModel *pEm, Vec *pPos, Vec *pAng)
{
  uint32_t Mot_attr;
  uint32_t Mot_flag;
  int Null_pos;
  int v7;
  uint32_t *pHermite_data;
  double Mot_frame_max;
  int Null_rot;
  uint16_t *pHermite_data2;
  FCV_DESC *pJoint_kind;
  double Mot_frame_max2;
  HERMITE_SET pH;
  float pEma;

  pPos->z = 0.0;
  pPos->y = 0.0;
  pPos->x = 0.0;
  pAng->z = 0.0;
  pAng->y = 0.0;
  pAng->x = 0.0;
  Mot_attr = pEm->Motion_1D8.Mot_attr_40;
  pEma = (double)(pEm->Motion_1D8.Seq_old_B0.data & 63) * 0.015625
       + (double)(LOWORD(pEm->Motion_1D8.Seq_old_B0.data) >> 6);
  pEm->Motion_1D8.Mot_frame_24 = pEma;
  if ( (Mot_attr & 2) != 0 )
    LOBYTE(Mot_attr) = ~(uint8_t)(Mot_attr >> 0xB);
  else
    Mot_attr >>= 0xB;
  Mot_flag = pEm->Motion_1D8.Mot_flag_44;
  pH.Attr_8 = Mot_attr & 2;
  Null_pos = pEm->Motion_1D8.Null_pos_3C;
  v7 = (Mot_flag >> 0x1B) & 1;
  if ( (uint16_t)Null_pos != 0xFFFF )
  {
    pHermite_data = pEm->Motion_1D8.pHermite_data_4;
    pH.frameCurrent_0 = pEma;
    Mot_frame_max = pEm->Motion_1D8.Mot_frame_max_20;
    pH.pData_10 = (uint16_t *)pHermite_data[Null_pos];
    pH.Frame_max_4 = Mot_frame_max;
    pH.Data_fmt_C = *(uint16_t *)&pEm->Motion_1D8.pJoint_kind_38[Null_pos] >> 0xC;
    HermiteInterpolation(&pH, &pPos->x, pEm->Motion_1D8.Key_hist[2 * v7 + 1], 0, 0);
  }
  Null_rot = pEm->Motion_1D8.Null_rot_3E;
  if ( (uint16_t)Null_rot != 0xFFFF )
  {
    pHermite_data2 = (uint16_t *)pEm->Motion_1D8.pHermite_data_4[Null_rot];
    pH.frameCurrent_0 = pEm->Motion_1D8.Mot_frame_24;
    pJoint_kind = pEm->Motion_1D8.pJoint_kind_38;
    Mot_frame_max2 = pEm->Motion_1D8.Mot_frame_max_20;
    pH.pData_10 = pHermite_data2;
    pH.Frame_max_4 = Mot_frame_max2;
    pH.Data_fmt_C = *(uint16_t *)&pJoint_kind[Null_rot] >> 0xC;
    HermiteInterpolation(&pH, &pAng->x, pEm->Motion_1D8.Key_hist[2 * v7], 0, 0);
  }
}

//======================================================================
// MotionMove
// FO: 0x00261D20 | RVA: 0x00262920 | VA: 0x00662920 | address: VERIFIED
// 1.1.0 FO: 0x00261F90 | RVA: 0x00262B90 | VA: 0x00662B90 | code: same
// called by: EmCatchMotionMove, EmCatchMotionMove2, Em_R0_Scenario, Obj_bull_drive, Obj_bull_look, Obj_bull_lookback, Obj_bull_operation, R318ExecSitMain (+943 more)
//======================================================================
uint32_t MotionMove(cModel *pEm, CAMERA *pCamera)
{
  cModel *model;
  MOTION_INFO *pMotionB;
  MOTION_INFO *pMotionB2;
  MOTION_INFO *pMotionB3;
  double c12;
  WORD curRoomId;
  MOTION_INFO *pMotionB4;
  MOTION_INFO *pMotionB5;
  cParts *childParts;
  cParts *i;
  uint32_t *pDblJnt;
  int v13;
  uint16_t *v14;
  cParts *PartsPtr;
  float *partsPtr;
  float *partsPtr2;
  DWORD flags;
  double v19;
  bool flag;
  float c13;
  int v23;
  float c1;
  int v25;
  float t;
  float c0;
  uint16_t *v28;
  uint16_t *v29;
  Quaternion p;
  Quaternion q;
  Vec Ang_move;
  Vec vec2;
  Quaternion r;
  Vec src;
  Vec b;
  uint32_t inv[24];
  float v38[3][4];
  float v39[3][4];

  model = pEm;
  pMotionB = pEm->pMotionB_2A8;
  if ( pMotionB )
    pMotionB->Seq_speed_C0 = pEm->Motion_1D8.Seq_speed_C0;
  if ( (pEm->Motion_1D8.Mot_attr_40 & 1) != 0 )
  {
    MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &b);
    pMotionB2 = pEm->pMotionB_2A8;
    if ( !pMotionB2 )
      goto LABEL_11;
    pMotionB2->Mot_flag_44 |= 0x8000000u;
    pMotionB3 = pEm->pMotionB_2A8;
    c0 = pMotionB3->Brate_C8;
    if ( (pMotionB3->Mot_flag_44 & 0x80000000) != 0 )
    {
      if ( 0.0 == c0 )
        goto LABEL_11;
      pMotionB3->Hokan_cnt_C5 = 0;
      MotionGetSpeed(pEm, pEm->pMotionB_2A8, 0, &vec2, &Ang_move);
      VecLinearCombination(&vec2, c0, &src, 1.0, &src);
      c12 = 1.0;
    }
    else
    {
      if ( 0.0 == c0 )
        goto LABEL_11;
      pMotionB3->Hokan_cnt_C5 = 0;
      MotionGetSpeed(pEm, pEm->pMotionB_2A8, 0, &vec2, &Ang_move);
      c1 = 1.0 - c0;
      VecLinearCombination(&vec2, c0, &src, c1, &src);
      c12 = c1;
    }
    c13 = c12;
    VecLinearCombination(&Ang_move, c0, &b, c13, &b);
LABEL_11:
    PSMTXMultVecSR(pEm->mat_C, &src, (Vec *)&r.y);
    PSVECAdd(&pEm->pos_94, (const Vec *)&r.y, &pEm->pos_94);
    PSVECAdd(&pEm->ang_A0, &b, &pEm->ang_A0);
    pEm->Motion_1D8.Mot_flag_44 &= ~0x400000u;
    if ( (pG->Flags_STATUS_0_501C[0] & (STA_EVENT|STA_LOOK_THROUGH)) == 0 )
    {
      if ( (pEm->Motion_1D8.Mot_flag_44 & 0x200000) != 0 )
      {
        PSMTXMultVec(pG->Camera_74.v_mat_30, &pEm->pos_94, (Vec *)&r.y);
        if ( g_cam_front_dist * -1.0 > r.w )
          pEm->Motion_1D8.Mot_flag_44 |= 0x400000u;
      }
      if ( pPL != pEm )
      {
        curRoomId = pG->curRoomId_4FAC;
        if ( curRoomId >= ROOM_R400 && curRoomId <= ROOM_R404 )
          pEm->Motion_1D8.Mot_flag_44 |= 0x400000u;
      }
    }
  }
  MotionMoveCore(pEm, &pEm->Motion_1D8, 0);
  MotionSequenceCtrl(&pEm->Motion_1D8);
  cModel::partsMatCalc(pEm);
  if ( pEm->field_320 )
    MotionMoveIK(pEm, 1);
  pEm->Motion_1D8.Mot_attr_40 &= ~0x2000u;
  pMotionB4 = pEm->pMotionB_2A8;
  if ( pMotionB4 )
  {
    pMotionB4->Mot_flag_44 |= 0x8000000u;
    pMotionB5 = pEm->pMotionB_2A8;
    if ( (pMotionB5->Mot_flag_44 & 0x80000000) == 0 )
    {
      if ( 0.0 != pMotionB5->Brate_C8 )
      {
        cModel::UpdatePartsMaybe(pEm);
        MotionMoveCore(pEm, pEm->pMotionB_2A8, 0);
        MotionSequenceCtrl(pEm->pMotionB_2A8);
        cModel::matBlend(pEm, pEm->pMotionB_2A8->Brate_C8, 0);
        goto LABEL_36;
      }
      goto LABEL_35;
    }
    if ( 0.0 == pMotionB5->Brate_C8 )
    {
LABEL_35:
      MotionSequenceCtrl(pEm->pMotionB_2A8);
      goto LABEL_36;
    }
    cModel::UpdatePartsMaybe(pEm);
    childParts = pEm->childParts_F4;
    for ( pEm->Motion_1D8.Mot_attr_40 |= 0x2000u; childParts; childParts = childParts->nextParts_F4 )
    {
      if ( (childParts->flags_1C0 & 0x3000000) == 0 )
      {
        bzero(&childParts->ang_A0, 0xCu);
        bzero(&childParts->pos_94, 0xCu);
        bzero(&childParts->scale_AC, 0xCu);
      }
    }
    MotionMoveCore(pEm, pEm->pMotionB_2A8, 0);
    MotionSequenceCtrl(pEm->pMotionB_2A8);
    for ( i = pEm->childParts_F4; i; i = i->nextParts_F4 )
    {
      if ( (i->flags_1C0 & 0x3000000) == 0 )
      {
        PSVECAdd(&i->field_174, &i->pos_94, &i->pos_94);
        PSVECAdd(&i->field_180, &i->ang_A0, &i->ang_A0);
        PSVECAdd(&i->field_18C, &i->scale_AC, &i->scale_AC);
      }
    }
    cModel::matBlend(pEm, pEm->pMotionB_2A8->Brate_C8, 1u);
  }
LABEL_36:
  MotionMoveIK(pEm, 0);
  if ( pEm->Motion_1D8.Hokan_cnt_C5 )
  {
    MotionHokan(pEm, &pEm->Motion_1D8);
    cModel::partsWorldCalc(pEm);
  }
  pDblJnt = pEm->pDblJnt_2B0;
  if ( pDblJnt )
  {
    v13 = *pDblJnt;
    v14 = (uint16_t *)(pDblJnt + 1);
    if ( v13 > 0 )
    {
      v23 = v13;
      while ( 1 )
      {
        PartsPtr = cModel::getPartsPtr(model, *v14);
        v28 = v14 + 1;
        partsPtr = (float *)cModel::getPartsPtr(model, v14[1]);
        partsPtr2 = (float *)cModel::getPartsPtr(model, *++v28);
        v25 = v28[1];
        v29 = v28 + 2;
        flags = PartsPtr->flags_1C0;
        t = (double)v25 / 100.0;
        if ( (flags & 0x10000) != 0 )
        {
          PartsPtr->flags_1C0 = flags & 0xFFFEFFFF;
        }
        else
        {
          PartsPtr->flags_1C0 = flags & 0xEFFFFFFF;
          PSMTXIdentity(v39);
          v39[0][0] = partsPtr[3];
          v39[0][1] = partsPtr[4];
          v39[0][2] = partsPtr[5];
          v39[1][0] = partsPtr[7];
          v39[1][1] = partsPtr[8];
          v39[1][2] = partsPtr[9];
          v39[2][0] = partsPtr[0xB];
          v39[2][1] = partsPtr[0xC];
          v39[2][2] = partsPtr[0xD];
          C_QUATMtx(&r, v39);
          PSMTXIdentity(v38);
          v38[0][0] = partsPtr2[3];
          v38[0][1] = partsPtr2[4];
          v38[0][2] = partsPtr2[5];
          v38[1][0] = partsPtr2[7];
          v38[1][1] = partsPtr2[8];
          v38[1][2] = partsPtr2[9];
          v38[2][0] = partsPtr2[0xB];
          v38[2][1] = partsPtr2[0xC];
          v38[2][2] = partsPtr2[0xD];
          C_QUATMtx(&p, v38);
          C_QUATSlerp(&p, &r, &q, t);
          PSMTXQuat((float (*)[4])&inv[0xC], &q);
          PartsPtr->mat_C[0][0] = *(float *)&inv[0xC];
          PartsPtr->mat_C[0][1] = *(float *)&inv[0xD];
          PartsPtr->mat_C[0][2] = *(float *)&inv[0xE];
          PartsPtr->mat_C[1][0] = *(float *)&inv[0x10];
          PartsPtr->mat_C[1][1] = *(float *)&inv[0x11];
          PartsPtr->mat_C[1][2] = *(float *)&inv[0x12];
          PartsPtr->mat_C[2][0] = *(float *)&inv[0x14];
          PartsPtr->mat_C[2][1] = *(float *)&inv[0x15];
          PartsPtr->mat_C[2][2] = *(float *)&inv[0x16];
          v19 = 1.0 - t;
          PartsPtr->r_scale_B8.x = partsPtr[0x2E] * t + partsPtr2[0x2E] * v19;
          PartsPtr->r_scale_B8.y = partsPtr[0x2F] * t + partsPtr2[0x2F] * v19;
          PartsPtr->r_scale_B8.z = t * partsPtr[0x30] + v19 * partsPtr2[0x30];
          ScaleMatrix(PartsPtr->mat_C, &PartsPtr->r_scale_B8);
          PSMTXInverse(PartsPtr->pParent_6C->mat_C, (float (*)[4])inv);
          PSMTXConcat((const float (*)[4])inv, PartsPtr->mat_C, PartsPtr->l_mat_3C);
        }
        flag = v23-- == 1;
        model = pEm;
        if ( flag )
          break;
        v14 = v29;
      }
    }
  }
  model->ang_A0.y = LIMIT_ANGLE(model->ang_A0.y);
  return model->Motion_1D8.Mot_state_42;
}

//======================================================================
// MotionMoveSub
// FO: 0x002625E0 | RVA: 0x002631E0 | VA: 0x006631E0 | address: VERIFIED
// 1.1.0 FO: 0x00262850 | RVA: 0x00263450 | VA: 0x00663450 | code: same
// called by: cEm09::move, uses_MotionSetCore_MotionMoveSub_4FE610
//======================================================================
uint32_t MotionMoveSub(cModel *pEm, MOTION_INFO *pInfo)
{
  MotionMoveCore(pEm, pInfo, 0);
  MotionSequenceCtrl(pInfo);
  if ( pInfo->Hokan_cnt_C5 )
    MotionHokan(pEm, pInfo);
  return pInfo->Mot_state_42;
}

