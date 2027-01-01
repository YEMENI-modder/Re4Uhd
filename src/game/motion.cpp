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
void __cdecl PartsWorldPosCalc(cModel *pMod)
{
  cParts *childParts_F4; // esi
  float y; // ecx
  float z; // edx
  Vec b; // [esp+10h] [ebp-10h] BYREF

  childParts_F4 = pMod->childParts_F4;
  PSVECSubtract(&pMod->pos_94, &pMod->Motion_1D8.Ang_dist_6C, &b);
  pMod->mat_C[0][3] = pMod->mat_C[0][3] + b.x;
  pMod->mat_C[1][3] = b.y + pMod->mat_C[1][3];
  pMod->mat_C[2][3] = pMod->mat_C[2][3] + b.z;
  if ( 0.0 != PSVECMag(&b) )
  {
    for ( ; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
    {
      PSVECAdd(&childParts_F4->world_70, &b, &childParts_F4->world_70);
      childParts_F4->mat_C[0][3] = childParts_F4->mat_C[0][3] + b.x;
      childParts_F4->mat_C[1][3] = b.y + childParts_F4->mat_C[1][3];
      childParts_F4->mat_C[2][3] = childParts_F4->mat_C[2][3] + b.z;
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
void __cdecl MotionBlendOff(cModel *pEm)
{
  pEm->pMotionB_2A8 = 0;
}

//======================================================================
// MotionPause
// FO: 0x0025E060 | RVA: 0x0025EC60 | VA: 0x0065EC60 | address: VERIFIED
// 1.1.0 FO: 0x0025E2D0 | RVA: 0x0025EED0 | VA: 0x0065EED0 | code: same
// called by: cModel::motionPause, cObjGon::R0Init
//======================================================================
void __cdecl MotionPause(cModel *pEm)
{
  pEm->Motion_1D8.Mot_attr_40 |= MOTION_FLAG_PAUSED;
}

//======================================================================
// MotionPlay
// FO: 0x0025E080 | RVA: 0x0025EC80 | VA: 0x0065EC80 | address: VERIFIED
// 1.1.0 FO: 0x0025E2F0 | RVA: 0x0025EEF0 | VA: 0x0065EEF0 | code: same
// called by: R513_startEvent_3BCDA0, R513_toggleSoundArea_3BB920, cModel::motionPlay
//======================================================================
void __cdecl MotionPlay(cModel *pEm)
{
  pEm->Motion_1D8.Mot_attr_40 &= ~MOTION_FLAG_PAUSED;
}

//======================================================================
// MotionClear
// FO: 0x0025E0A0 | RVA: 0x0025ECA0 | VA: 0x0065ECA0 | address: VERIFIED
// 1.1.0 FO: 0x0025E310 | RVA: 0x0025EF10 | VA: 0x0065EF10 | code: same
// called by: Event::ExeEndEvt, Event::ExePacket_Mot, Event::MotClear, MercSysMoveStart, Obj_bull_operation, R30cEventS00, R318ExecSitEnd, R31bExecRoom01U3End (+9 more)
//======================================================================
void __cdecl MotionClear(cModel *pEm, uint32_t flag)
{
  cParts *i; // esi
  ATTACH_CAMERA *attachCamera_CC; // eax
  int j; // esi
  float inv[3][4]; // [esp+8h] [ebp-64h] BYREF
  float ab[3][4]; // [esp+38h] [ebp-34h] BYREF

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
  attachCamera_CC = pEm->Motion_1D8.attachCamera_CC;
  if ( attachCamera_CC )
  {
    attachCamera_CC->cam_jnt_0[0] = 0xFF;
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
cParts *__cdecl cModel::UpdatePartsMaybe(cModel *a1)
{
  cParts *result; // eax

  for ( result = a1->childParts_F4; result; result = result->nextParts_F4 )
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
float *__cdecl EulerToQuat(float *a1, float *a2)
{
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st7
  float v8; // [esp+0h] [ebp-1Ch]
  float v9; // [esp+4h] [ebp-18h]
  float v10; // [esp+8h] [ebp-14h]
  float v11; // [esp+8h] [ebp-14h]
  float v12; // [esp+Ch] [ebp-10h]
  float v13; // [esp+10h] [ebp-Ch]
  float v14; // [esp+14h] [ebp-8h]
  float v15; // [esp+18h] [ebp-4h]
  float v16; // [esp+24h] [ebp+8h]
  float v17; // [esp+24h] [ebp+8h]
  float v18; // [esp+24h] [ebp+8h]
  float v19; // [esp+24h] [ebp+8h]

  v16 = *a1 * 0.5;
  v15 = a1[1] * 0.5;
  v14 = 0.5 * a1[2];
  v12 = cos(v16);
  v13 = cos(v15);
  v10 = cos(v14);
  v8 = v10;
  v17 = sin(v16);
  v9 = v17;
  v18 = sin(v15);
  v11 = v18;
  v19 = sin(v14);
  v4 = v11 * v9;
  v5 = v13 * v12;
  a2[3] = v8 * v5 + v19 * v4;
  v6 = v9 * v13;
  v7 = v11 * v12;
  *a2 = v8 * v6 - v19 * v7;
  a2[1] = v6 * v19 + v7 * v8;
  a2[2] = v19 * v5 - v4 * v8;
  return a2;
}

//======================================================================
// noxref_25F2B0
// FO: 0x0025E440 | RVA: 0x0025F040 | VA: 0x0065F040 | address: VERIFIED
// 1.1.0 FO: 0x0025E6B0 | RVA: 0x0025F2B0 | VA: 0x0065F2B0 | code: same
// called by: nobody found
//======================================================================
bool __usercall noxref_25F2B0@<al>(cModel *a1@<eax>)
{
  uint8_t id_100; // al
  bool result; // al

  result = 1;
  if ( !a1->kindid_12E )
  {
    id_100 = a1->id_100;
    if ( id_100 >= 0x10u && id_100 <= 0x20u )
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
void __cdecl MotionHokan(cModel *pEm, MOTION_INFO *pInfo)
{
  cModel *v2; // edi
  uint8_t id_100; // al
  cParts *childParts_F4; // esi
  double v5; // st7
  double v6; // st6
  DWORD flags_1C0; // eax
  float *v8; // edi
  double v9; // st7
  double v10; // st5
  double v11; // st5
  double v12; // st4
  double v13; // st4
  cParts *pParent_6C; // ecx
  double v15; // st5
  double v16; // st4
  double v17; // st5
  DWORD v18; // eax
  float *v19; // ecx
  double v20; // st7
  float v21; // ecx
  double v22; // st7
  float v23; // edx
  double v24; // st6
  float v25; // [esp+18h] [ebp-ECh]
  float v26; // [esp+1Ch] [ebp-E8h]
  float v27; // [esp+20h] [ebp-E4h]
  float v28; // [esp+24h] [ebp-E0h]
  float v29; // [esp+28h] [ebp-DCh]
  float v30; // [esp+2Ch] [ebp-D8h]
  float v31; // [esp+30h] [ebp-D4h]
  float v32; // [esp+34h] [ebp-D0h]
  float v33; // [esp+34h] [ebp-D0h]
  char v34; // [esp+3Bh] [ebp-C9h]
  float scale; // [esp+3Ch] [ebp-C8h]
  float v36; // [esp+3Ch] [ebp-C8h]
  float v37; // [esp+3Ch] [ebp-C8h]
  float v38; // [esp+3Ch] [ebp-C8h]
  float v39; // [esp+3Ch] [ebp-C8h]
  float v40; // [esp+3Ch] [ebp-C8h]
  float v41; // [esp+3Ch] [ebp-C8h]
  float v42; // [esp+3Ch] [ebp-C8h]
  float v43; // [esp+3Ch] [ebp-C8h]
  float v44; // [esp+3Ch] [ebp-C8h]
  float v45; // [esp+3Ch] [ebp-C8h]
  float v46; // [esp+3Ch] [ebp-C8h]
  float v47; // [esp+3Ch] [ebp-C8h]
  float v48; // [esp+3Ch] [ebp-C8h]
  float v49; // [esp+3Ch] [ebp-C8h]
  float v50; // [esp+3Ch] [ebp-C8h]
  float v51; // [esp+3Ch] [ebp-C8h]
  float v52; // [esp+3Ch] [ebp-C8h]
  float v53; // [esp+3Ch] [ebp-C8h]
  float v54; // [esp+3Ch] [ebp-C8h]
  float v55; // [esp+3Ch] [ebp-C8h]
  Quaternion v56; // [esp+40h] [ebp-C4h] BYREF
  Quaternion r; // [esp+50h] [ebp-B4h] BYREF
  Quaternion q; // [esp+60h] [ebp-A4h] BYREF
  Vec vec; // [esp+70h] [ebp-94h] BYREF
  Vec src; // [esp+7Ch] [ebp-88h] BYREF
  Vec dst; // [esp+88h] [ebp-7Ch] BYREF
  Vec v; // [esp+94h] [ebp-70h] BYREF
  float v63[13]; // [esp+A0h] [ebp-64h] BYREF
  float m_4; // [esp+D4h] [ebp-30h]
  float m_8; // [esp+D8h] [ebp-2Ch]
  float y; // [esp+E0h] [ebp-24h]
  float v67; // [esp+E4h] [ebp-20h]
  float v68; // [esp+E8h] [ebp-1Ch]
  float z; // [esp+F0h] [ebp-14h]
  float v70; // [esp+F4h] [ebp-10h]
  float v71; // [esp+F8h] [ebp-Ch]

  v2 = pEm;
  if ( pEm->kindid_12E || (id_100 = pEm->id_100, id_100 < 0x10u) || (v34 = 0, id_100 > 0x20u) )
    v34 = 1;
  --pInfo->Hokan_cnt_C5;
  childParts_F4 = pEm->childParts_F4;
  v27 = (double)(pInfo->Hokan_frame_C4 - pInfo->Hokan_cnt_C5) / (double)pInfo->Hokan_frame_C4;
  v5 = v27;
  v26 = 1.0 - v27;
  if ( childParts_F4 )
  {
    v6 = v26;
    do
    {
      if ( (v2->Motion_1D8.Mot_attr_40 & 0x2000) != 0 )
      {
        if ( (childParts_F4->flags_1C0 & 0x80000000) != 0 )
          goto LABEL_11;
      }
      else
      {
        flags_1C0 = childParts_F4->flags_1C0;
        if ( (flags_1C0 & 0x10000000) != 0 )
        {
          childParts_F4->flags_1C0 = flags_1C0 & 0xEFFFFFFF;
LABEL_11:
          vec.x = childParts_F4->mtx_C4[0][3] * v6 + childParts_F4->l_mat_3C[0][3] * v5;
          vec.y = childParts_F4->mtx_C4[1][3] * v6 + childParts_F4->l_mat_3C[1][3] * v5;
          vec.z = v5 * childParts_F4->l_mat_3C[2][3] + v6 * childParts_F4->mtx_C4[2][3];
          v.x = childParts_F4->mtx_C4[0][0];
          v.y = childParts_F4->mtx_C4[1][0];
          v.z = childParts_F4->mtx_C4[2][0];
          src.x = childParts_F4->mtx_C4[0][1];
          src.y = childParts_F4->mtx_C4[1][1];
          src.z = childParts_F4->mtx_C4[2][1];
          dst.x = childParts_F4->mtx_C4[0][2];
          dst.y = childParts_F4->mtx_C4[1][2];
          dst.z = childParts_F4->mtx_C4[2][2];
          v25 = PSVECMag(&v);
          v28 = PSVECMag(&src);
          v29 = PSVECMag(&dst);
          if ( 0.0 != v25 )
          {
            scale = 1.0 / v25;
            PSVECScale(&v, &v, scale);
          }
          if ( 0.0 != v28 )
          {
            v36 = 1.0 / v28;
            PSVECScale(&src, &src, v36);
          }
          if ( 0.0 != v29 )
          {
            v37 = 1.0 / v29;
            PSVECScale(&dst, &dst, v37);
          }
          v8 = childParts_F4->l_mat_3C[0];
          v63[0xC] = v.x;
          y = v.y;
          z = v.z;
          m_4 = src.x;
          v67 = src.y;
          v70 = src.z;
          m_8 = dst.x;
          v68 = dst.y;
          v71 = dst.z;
          v.x = childParts_F4->l_mat_3C[0][0];
          v.y = childParts_F4->l_mat_3C[1][0];
          v.z = childParts_F4->l_mat_3C[2][0];
          src.x = childParts_F4->l_mat_3C[0][1];
          src.y = childParts_F4->l_mat_3C[1][1];
          src.z = childParts_F4->l_mat_3C[2][1];
          dst.x = childParts_F4->l_mat_3C[0][2];
          dst.y = childParts_F4->l_mat_3C[1][2];
          dst.z = childParts_F4->l_mat_3C[2][2];
          v30 = PSVECMag(&v);
          v31 = PSVECMag(&src);
          v32 = PSVECMag(&dst);
          if ( 0.0 != v30 )
          {
            v38 = 1.0 / v30;
            PSVECScale(&v, &v, v38);
          }
          if ( 0.0 != v31 )
          {
            v39 = 1.0 / v31;
            PSVECScale(&src, &src, v39);
          }
          if ( 0.0 != v32 )
          {
            v40 = 1.0 / v32;
            PSVECScale(&dst, &dst, v40);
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
          PSMTXQuat(childParts_F4->l_mat_3C, &q);
          if ( v34 )
          {
            v9 = 1.0;
            v41 = 1.0 - childParts_F4->scale_AC.x;
            v10 = v41;
            if ( v41 < 0.0 )
              v10 = -v10;
            v42 = v10;
            v11 = epsilon_663;
            if ( epsilon_663 <= (double)v42 )
              goto LABEL_33;
            v43 = 1.0 - childParts_F4->scale_AC.y;
            v12 = v43;
            if ( v43 < 0.0 )
              v12 = -v12;
            v44 = v12;
            if ( v44 >= v11 )
              goto LABEL_33;
            v45 = 1.0 - childParts_F4->scale_AC.z;
            v13 = v45;
            if ( v45 < 0.0 )
              v13 = -v13;
            v46 = v13;
            if ( v46 >= v11 )
            {
LABEL_33:
              pParent_6C = (cParts *)childParts_F4->pParent_6C;
              v47 = pParent_6C->r_scale_B8.x * childParts_F4->scale_AC.x;
              v48 = 1.0 - v47;
              v15 = v48;
              if ( v48 < 0.0 )
                v15 = -v15;
              v49 = v15;
              if ( EPS_664 > (double)v49 )
              {
                v50 = pParent_6C->r_scale_B8.y * childParts_F4->scale_AC.y;
                v51 = 1.0 - v50;
                v16 = v51;
                if ( v51 < 0.0 )
                  v16 = -v16;
                v52 = v16;
                if ( v52 < (double)EPS_664 )
                {
                  v53 = pParent_6C->r_scale_B8.z * childParts_F4->scale_AC.z;
                  v54 = 1.0 - v53;
                  v17 = v54;
                  if ( v54 < 0.0 )
                    v17 = -v17;
                  v55 = v17;
                  if ( v55 < (double)EPS_664 )
                    childParts_F4->flags_1C0 |= 0x20000u;
                }
              }
            }
          }
          else
          {
            childParts_F4->flags_1C0 &= ~0x20000u;
            v9 = 1.0;
          }
          v18 = childParts_F4->flags_1C0;
          if ( (v18 & 0x20000) != 0 )
          {
            v19 = (float *)childParts_F4->pParent_6C;
            v30 = v9 / v19[0x2B];
            v31 = v9 / v19[0x2C];
            v20 = v9 / v19[0x2D];
          }
          else if ( (pInfo->Mot_flag_44 & 0x80000) != 0 )
          {
            v20 = v32;
          }
          else
          {
            v30 = v25 * v26 + v30 * v27;
            v31 = v31 * v27 + v28 * v26;
            v20 = v26 * v29 + v27 * v32;
          }
          v33 = v20;
          v21 = childParts_F4->scale_AC.y;
          v22 = *v8;
          v23 = childParts_F4->scale_AC.z;
          childParts_F4->flags_1C0 = v18 & 0xFFFDFFFF;
          childParts_F4->r_scale_B8.x = childParts_F4->scale_AC.x;
          *v8 = v22 * v30;
          v24 = childParts_F4->l_mat_3C[1][0];
          childParts_F4->r_scale_B8.y = v21;
          childParts_F4->r_scale_B8.z = v23;
          childParts_F4->l_mat_3C[1][0] = v24 * v30;
          childParts_F4->l_mat_3C[2][0] = v30 * childParts_F4->l_mat_3C[2][0];
          childParts_F4->l_mat_3C[0][1] = childParts_F4->l_mat_3C[0][1] * v31;
          childParts_F4->l_mat_3C[1][1] = childParts_F4->l_mat_3C[1][1] * v31;
          childParts_F4->l_mat_3C[2][1] = childParts_F4->l_mat_3C[2][1] * v31;
          childParts_F4->l_mat_3C[0][2] = v33 * childParts_F4->l_mat_3C[0][2];
          childParts_F4->l_mat_3C[1][2] = childParts_F4->l_mat_3C[1][2] * v33;
          childParts_F4->l_mat_3C[2][2] = childParts_F4->l_mat_3C[2][2] * v33;
          childParts_F4->scale_AC.x = v30;
          childParts_F4->scale_AC.y = v31;
          childParts_F4->scale_AC.z = v33;
          TransMatrix(childParts_F4->l_mat_3C, &vec);
          PSMTXCopy(childParts_F4->l_mat_3C, childParts_F4->mtx_C4);
          v5 = v27;
          v6 = v26;
          v2 = pEm;
        }
      }
      childParts_F4 = childParts_F4->nextParts_F4;
    }
    while ( childParts_F4 );
  }
}
// 8072A0: using guessed type float EPS_664;
// 8072A4: using guessed type float epsilon_663;

//======================================================================
// PartsFlagClear
// FO: 0x0025EE20 | RVA: 0x0025FA20 | VA: 0x0065FA20 | address: VERIFIED
// 1.1.0 FO: 0x0025F090 | RVA: 0x0025FC90 | VA: 0x0065FC90 | code: same
// called by: nobody found
//======================================================================
void __cdecl PartsFlagClear(cModel *pEm, uint32_t Flag)
{
  cParts *childParts_F4; // eax
  DWORD flags_1C0; // ecx

  childParts_F4 = pEm->childParts_F4;
  while ( childParts_F4 )
  {
    flags_1C0 = childParts_F4->flags_1C0;
    if ( (flags_1C0 & Flag) != 0 )
      childParts_F4->flags_1C0 = flags_1C0 & ~Flag;
    else
      childParts_F4 = childParts_F4->nextParts_F4;
  }
}

//======================================================================
// MotionAddSpeed
// FO: 0x0025EE80 | RVA: 0x0025FA80 | VA: 0x0065FA80 | address: VERIFIED
// 1.1.0 FO: 0x0025F0F0 | RVA: 0x0025FCF0 | VA: 0x0065FCF0 | code: same
// called by: cSubChar::moveMove, em10_R1_Dm_Blow, em10_R1_Jump, em10_R1_LadderClimb, em10_R1_VLadderClimb, em27MotionMoveScale, em2c_R1_JumpDown, em2c_R1_W_Turn180 (+10 more)
//======================================================================
void __cdecl MotionAddSpeed(cModel *pEm, MOTION_INFO *pInfo, Vec *Pos_move, Vec *Ang_move)
{
  Vec b; // [esp+8h] [ebp-10h] BYREF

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
int __cdecl MotionSequenceCtrl(MOTION_INFO *pInfo)
{
  MOTION_FLAGS_mb Mot_attr_40; // ax
  double v3; // st7
  bool v4; // zf
  int Seq_frame_num_BC; // eax
  double v6; // st7
  double v7; // st6
  double v8; // st6
  double v9; // st7
  SEQUENCE_DATA *pSeq_top_A8; // edx
  int result; // eax
  int Seq_frame_B8; // esi
  uint32_t v13; // edi
  double v14; // st7
  int v15; // eax
  double v16; // st7
  int v17; // edx
  int data_low; // esi
  double v19; // st7
  uint32_t data; // eax
  float v21; // [esp+8h] [ebp-4h]
  float pInfob; // [esp+14h] [ebp+8h]
  int pInfoc; // [esp+14h] [ebp+8h]
  float pInfod; // [esp+14h] [ebp+8h]
  float pInfoa; // [esp+14h] [ebp+8h]

  pInfo->Seq_old2_B4.data = pInfo->Seq_old_B0.data;
  Mot_attr_40 = pInfo->Mot_attr_40;
  if ( (Mot_attr_40 & 8) != 0 )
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
    if ( (Mot_attr_40 & 2) != 0 )
    {
      pInfob = pInfo->Seq_frame_B8 - pG->deltaTime_70 * pInfo->Seq_speed_C0;
      v3 = pInfob;
      pInfo->Seq_frame_B8 = pInfob;
      if ( (Mot_attr_40 & 4) != 0 )
      {
        if ( v3 < 0.0 )
        {
          pInfoc = pInfo->Seq_frame_num_BC - 1;
          pInfo->Mot_state_42 = 2;
          pInfo->Seq_frame_B8 = v3 + (double)pInfoc;
        }
      }
      else if ( v3 < 0.0 )
      {
        pInfo->Seq_frame_B8 = 0.0;
        pInfo->Mot_state_42 = 8;
      }
    }
    else
    {
      v4 = (Mot_attr_40 & 4) == 0;
      Seq_frame_num_BC = pInfo->Seq_frame_num_BC;
      pInfod = pG->deltaTime_70 * pInfo->Seq_speed_C0 + pInfo->Seq_frame_B8;
      v6 = pInfod;
      pInfo->Seq_frame_B8 = pInfod;
      if ( v4 )
      {
        v8 = (double)Seq_frame_num_BC;
        if ( v8 <= v6 )
        {
          v9 = v8 - pG->deltaTime_70;
          pInfo->Mot_state_42 = 4;
          pInfo->Seq_frame_B8 = v9;
        }
      }
      else
      {
        v7 = (double)Seq_frame_num_BC;
        if ( v7 <= v6 )
        {
          pInfo->Mot_state_42 = 1;
          pInfo->Seq_frame_B8 = v6 - v7;
        }
      }
    }
    pInfo->Seq_old_B0.data = pInfo->Seq_AC.data;
    pSeq_top_A8 = pInfo->pSeq_top_A8;
    if ( !pSeq_top_A8 )
    {
      LOWORD(pInfo->Seq_AC.data) = (int)(pInfo->Seq_frame_B8 * 64.0);
      return pInfo->Mot_state_42;
    }
    Seq_frame_B8 = (unsigned __int16)(int)pInfo->Seq_frame_B8;
    v13 = pSeq_top_A8[Seq_frame_B8].data;
    pInfo->Seq_AC.data = v13;
    v14 = (double)Seq_frame_B8;
    if ( v14 == pInfo->Seq_frame_B8 )
      return pInfo->Mot_state_42;
    v15 = (unsigned __int16)(int)(pInfo->Seq_frame_B8 + 1.0);
    if ( pInfo->Seq_old_B0.data == v13 )
      BYTE2(pInfo->Seq_AC.data) = 0;
    pInfoa = pInfo->Seq_frame_B8 - v14;
    if ( (unsigned __int16)v15 < pInfo->Seq_frame_num_BC )
    {
      data_low = LOWORD(pSeq_top_A8[Seq_frame_B8].data);
      v19 = (double)(LOWORD(pSeq_top_A8[v15].data) - data_low) * pInfoa;
      result = pInfo->Mot_state_42;
      LOWORD(pInfo->Seq_AC.data) = data_low + (int)v19;
    }
    else
    {
      v16 = pInfo->Mot_frame_max_20 * 64.0;
      if ( v16 == (double)LOWORD(pSeq_top_A8[Seq_frame_B8].data) )
      {
        LOWORD(pInfo->Seq_AC.data) = pSeq_top_A8[Seq_frame_B8].data;
        return pInfo->Mot_state_42;
      }
      if ( LOWORD(pSeq_top_A8->data) )
        return pInfo->Mot_state_42;
      v17 = LOWORD(pSeq_top_A8[Seq_frame_B8].data);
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
uint16_t __cdecl FcvGetMaxFrame(void *pData)
{
  return *(_WORD *)pData;
}

//======================================================================
// MotionGetMaxFrame
// FO: 0x0025F2C0 | RVA: 0x0025FEC0 | VA: 0x0065FEC0 | address: VERIFIED
// 1.1.0 FO: 0x0025F530 | RVA: 0x00260130 | VA: 0x00660130 | code: same
// called by: R100Main, R123Main, R30f_ride, R334_EffectEventSequence, R334_bullCrashSequence_425630, R334_ride_mb, R518_setPosAng_3C2540, r10c_TestPosMove (+15 more)
//======================================================================
float __cdecl MotionGetMaxFrame(MOTION_INFO *pInfo)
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
float __cdecl MotionGetCurrentFrame(MOTION_INFO *pInfo)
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
//======================================================================
bool __cdecl MotionCheckCrossFrame(MOTION_INFO *pInfo, float frame)
{
  double v2; // st7

  if ( !pInfo->fcvDataPtr_0 || (pInfo->Mot_flag_44 & 0x4000000) != 0 )
    return 0;
  v2 = frame;
  if ( 0.0 == frame && 0.0 == pInfo->Mot_frame_24 && pInfo->Mot_frame_old_2C == 0.0 )
    return 1;
  if ( pInfo->Mot_frame_old_2C <= (double)pInfo->Mot_frame_24 )
    return pInfo->Mot_frame_24 >= v2 && pInfo->Mot_frame_old_2C < v2;
  return pInfo->Mot_frame_old_2C < v2 || pInfo->Mot_frame_24 >= v2;
}

//======================================================================
// MotionGetState
// FO: 0x0025F3C0 | RVA: 0x0025FFC0 | VA: 0x0065FFC0 | address: VERIFIED
// 1.1.0 FO: 0x0025F630 | RVA: 0x00260230 | VA: 0x00660230 | code: same
// called by: Event::ControlTransFlag, OpeSetOpenTerm, R226EventRoboStartMain, R226EventRoboWalkBridgeStart, R226EventRoboWalkPassageGoal, R226EventRoboWalkPassageStart, R30bCrane, R30dCoopSwitch (+86 more)
//======================================================================
int __cdecl MotionGetState(cModel *pM)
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
int __cdecl MotionGetState_0(MOTION_INFO *pInfo)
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
void __cdecl Fcc_get_data_000(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  float *v5; // ecx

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
void __cdecl Fcc_get_data_001(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t v6; // cl
  __int16 pFcca; // [esp+Ch] [ebp+8h]

  *x = *(float *)&pFcc[8 * i];
  x[1] = *(float *)&pFcc[8 * j];
  v6 = pFcc[8 * i + 7];
  LOBYTE(pFcca) = pFcc[8 * i + 6];
  HIBYTE(pFcca) = v6;
  *v = (double)pFcca * 0.00009999999747378752;  // same as divide by 10000?
  v[1] = 0.00009999999747378752 * (double)*(__int16 *)&pFcc[8 * j + 4];
}

//======================================================================
// Fcc_get_data_002
// FO: 0x0025F5B0 | RVA: 0x002601B0 | VA: 0x006601B0 | address: VERIFIED
// 1.1.0 FO: 0x0025F820 | RVA: 0x00260420 | VA: 0x00660420 | code: same
// called by: nobody found
//======================================================================
void __cdecl Fcc_get_data_002(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5; // ecx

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
void __cdecl Fcc_get_data_010(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5; // ecx

  v5 = &pFcc[0xA * j];
  *x = (double)*(__int16 *)&pFcc[0xA * i] * 0.00009999999747378752;
  x[1] = 0.00009999999747378752 * (double)*(__int16 *)v5;
  *v = *(float *)&pFcc[0xA * i + 6];
  v[1] = *(float *)(v5 + 2);
}

//======================================================================
// Fcc_get_data_011
// FO: 0x0025F730 | RVA: 0x00260330 | VA: 0x00660330 | address: VERIFIED
// 1.1.0 FO: 0x0025F9A0 | RVA: 0x002605A0 | VA: 0x006605A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Fcc_get_data_011(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5; // eax
  uint8_t *v6; // ecx
  float *v7; // eax
  int v8; // [esp+8h] [ebp-4h]
  __int16 v9; // [esp+8h] [ebp-4h]

  v5 = &pFcc[6 * i];
  v6 = &pFcc[6 * j];
  if ( flag_726 )
  {
    *x = (double)*(__int16 *)v5 * 0.00009999999747378752;
    x[1] = (double)*(__int16 *)v6 * 0.00009999999747378752;
    v8 = *((__int16 *)v5 + 2);
    v7 = v;
    *v = (double)v8 * 0.00009999999747378752;
  }
  else
  {
    *x = (double)*(__int16 *)v5 * 0.00009999999747378752;
    x[1] = (double)*(__int16 *)v6 * 0.00009999999747378752;
    v9 = *((_WORD *)v5 + 2);
    v7 = v;
    *v = (double)v9 * 0.00009999999747378752;
  }
  v7[1] = 0.00009999999747378752 * (double)*((__int16 *)v6 + 1);
}
// 865DE8: using guessed type int flag_726;

//======================================================================
// Fcc_get_data_012
// FO: 0x0025F870 | RVA: 0x00260470 | VA: 0x00660470 | address: VERIFIED
// 1.1.0 FO: 0x0025FAE0 | RVA: 0x002606E0 | VA: 0x006606E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Fcc_get_data_012(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  *x = (double)*(__int16 *)&pFcc[4 * i] * 0.00009999999747378752;
  x[1] = (double)*(__int16 *)&pFcc[4 * j] * 0.00009999999747378752;
  *v = (double)(char)pFcc[4 * i + 3] * 0.00009999999747378752;
  v[1] = 0.00009999999747378752 * (double)(char)pFcc[4 * j + 2];
}

//======================================================================
// Fcc_get_data_020
// FO: 0x0025F910 | RVA: 0x00260510 | VA: 0x00660510 | address: VERIFIED
// 1.1.0 FO: 0x0025FB80 | RVA: 0x00260780 | VA: 0x00660780 | code: same
// called by: nobody found
//======================================================================
void __cdecl Fcc_get_data_020(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5; // eax
  uint8_t *v6; // edx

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
void __cdecl Fcc_get_data_021(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5; // eax
  uint8_t *v6; // edx

  v5 = &pFcc[4 * i + i];
  v6 = &pFcc[4 * j];
  *x = (double)(char)*v5 * 0.00009999999747378752;
  x[1] = (double)(char)v6[j] * 0.00009999999747378752;
  *v = (double)*(__int16 *)(v5 + 3) * 0.00009999999747378752;
  v[1] = 0.00009999999747378752 * (double)*(__int16 *)&v6[j + 1];
}

//======================================================================
// Fcc_get_data_022
// FO: 0x0025FA60 | RVA: 0x00260660 | VA: 0x00660660 | address: VERIFIED
// 1.1.0 FO: 0x0025FCD0 | RVA: 0x002608D0 | VA: 0x006608D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Fcc_get_data_022(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
{
  uint8_t *v5; // eax
  uint8_t *v6; // ecx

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
void __cdecl Fcc_get_data_033(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v)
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
void __cdecl MotionMoveIK(cModel *a1, char a2)
{
  char v2; // bl
  unsigned __int8 v3; // al
  float yS; // [esp+4h] [ebp-7Ch]
  float zS; // [esp+8h] [ebp-78h]
  float v6; // [esp+18h] [ebp-68h]
  float v7; // [esp+18h] [ebp-68h]
  float xS; // [esp+18h] [ebp-68h]
  float dst[3][4]; // [esp+1Ch] [ebp-64h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  v2 = 0;
  if ( (0.0 != a1->scale_AC.x || 0.0 != a1->scale_AC.y || a1->scale_AC.z != 0.0)
    && (1.0 != a1->scale_AC.x || 1.0 != a1->scale_AC.y || a1->scale_AC.z != 1.0) )
  {
    v2 = 1;
    v6 = 1.0 / a1->scale_AC.z;
    zS = v6;
    v7 = 1.0 / a1->scale_AC.y;
    yS = v7;
    xS = 1.0 / a1->scale_AC.x;
    PSMTXScale(m, xS, yS, zS);
    PSMTXCopy(a1->mat_C, dst);
    PSMTXConcat(a1->mat_C, m, m);
    PSMTXCopy(m, a1->mat_C);
  }
  cModel::partsWorldCalc(a1);
  v3 = 1;
  if ( a1->field_320 == 1 )
    v3 = (a2 == 0) + 2;
  InverseKinematics((cEm *)a1, v3);
  if ( v2 )
  {
    PSMTXCopy(dst, a1->mat_C);
  }
  else if ( (a1->Motion_1D8.Mot_flag_44 & 0x800000) == 0 )
  {
    return;
  }
  cModel::partsWorldCalc(a1);
}

//======================================================================
// Fcc_next_axis_addr
// FO: 0x0025FD20 | RVA: 0x00260920 | VA: 0x00660920 | address: VERIFIED
// 1.1.0 FO: 0x0025FF90 | RVA: 0x00260B90 | VA: 0x00660B90 | code: same
// called by: nobody found
//======================================================================
int __cdecl Fcc_next_axis_addr(uint8_t fmt, uint16_t n)
{
  int result; // eax

  switch ( fmt )
  {
    case 0u:
      result = 0xC * n;
      break;
    case 1u:
      result = 8 * n;
      break;
    case 2u:
      result = 6 * n;
      break;
    case 4u:
      result = 0xA * n;
      break;
    case 5u:
      result = 6 * n;
      break;
    case 6u:
    case 0xFu:
      result = 4 * n;
      break;
    case 8u:
      result = 9 * n;
      break;
    case 9u:
      result = 5 * n;
      break;
    case 0xAu:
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
double __cdecl copy2Fields_260A10(float a1, float a2, float a3)
{
  double v3; // st6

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
void __cdecl QuatToEuler(float *a1, float *a2)
{
  double v3; // st7
  double v4; // st6
  double v5; // st6
  double v6; // st7
  double v7; // st7
  double v8; // st7
  double v9; // st7
  float v10; // [esp+10h] [ebp+8h]
  float v11; // [esp+10h] [ebp+8h]
  float v12; // [esp+10h] [ebp+8h]
  float v13; // [esp+10h] [ebp+8h]
  float v14; // [esp+10h] [ebp+8h]
  float v15; // [esp+10h] [ebp+8h]
  float v16; // [esp+10h] [ebp+8h]
  float v17; // [esp+10h] [ebp+8h]
  float v18; // [esp+10h] [ebp+8h]

  v3 = a1[1];
  v4 = *a1;
  v10 = (a1[3] * v4 + a1[2] * v3) * 2.0;
  v5 = 1.0 - (v3 * v3 + v4 * v4) * 2.0;
  v6 = v10;
  v11 = v5;
  v12 = atan2f(v11, v6);
  *a2 = v12;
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
  v15 = asin(v14);
  a2[1] = v15;
  v16 = (a1[3] * a1[2] + *a1 * a1[1]) * 2.0;
  v9 = v16;
  v17 = 1.0 - (a1[2] * a1[2] + a1[1] * a1[1]) * 2.0;
  v18 = atan2f(v17, v9);
  a2[2] = v18;
}

//======================================================================
// HermiteInterpolation
// FO: 0x0025FF90 | RVA: 0x00260B90 | VA: 0x00660B90 | address: VERIFIED
// 1.1.0 FO: 0x00260200 | RVA: 0x00260E00 | VA: 0x00660E00 | code: same
// called by: CalculateShape_new, CameraMotion::getLastFrame, CameraMotion::move, MotionGetPosition, MotionGetSpeed, MotionMoveCore, MotionSetCore
//======================================================================
int __cdecl HermiteInterpolation(
        HERMITE_SET *pH,
        float *res,
        uint16_t *history,
        bool linear_flag,
        bool frameNumAbsolute)
{
  uint16_t *pData_10; // ecx
  double v7; // st7
  int v8; // esi
  uint16_t *v9; // edx
  uint8_t *v10; // edi
  int Data_fmt_C; // ecx
  int v12; // eax
  double Frame_max_4; // st6
  int v14; // edx
  uint32_t Attr_8; // eax
  uint32_t v16; // edi
  double v17; // st6
  uint32_t v18; // ecx
  bool v19; // zf
  int v20; // eax
  float v22[2]; // [esp+10h] [ebp-2Ch] BYREF
  float v23[2]; // [esp+18h] [ebp-24h] BYREF
  uint16_t *v24; // [esp+20h] [ebp-1Ch]
  int v25; // [esp+24h] [ebp-18h]
  float t; // [esp+28h] [ebp-14h]
  uint8_t *frameDataPtr; // [esp+2Ch] [ebp-10h]
  uint16_t *frameNumPtr; // [esp+30h] [ebp-Ch]
  int nextFrameNum; // [esp+34h] [ebp-8h]
  float v30; // [esp+38h] [ebp-4h]
  float frameCurrent; // [esp+44h] [ebp+8h]
  uint16_t *a3a; // [esp+4Ch] [ebp+10h]
  float frameNumAbsolutea; // [esp+54h] [ebp+18h]

  v30 = 0.0;
  frameCurrent = pH->frameCurrent_0;
  if ( frameNumAbsolute )                       // flag set by sniper, limits anim to 30FPS by forcing absolute frames
                                                // unsetting this flag makes anim go crazy though sadly...
    frameCurrent = (float)(int)frameCurrent;
  pData_10 = pH->pData_10;
  frameNumAbsolutea = 0.0;
  a3a = history - 1;
  *(float *)&nextFrameNum = 0.0;
  v23[0] = 0.0;
  v25 = 0;
  v23[1] = 0.0;
  v22[0] = 0.0;
  v22[1] = 0.0;
  v7 = frameCurrent;
  while ( 1 )
  {
    v8 = *pData_10;
    ++a3a;
    v9 = pData_10 + 1;
    v10 = (uint8_t *)&pData_10[v8 + 1];
    Data_fmt_C = pH->Data_fmt_C;
    frameNumPtr = v9;
    frameDataPtr = v10;
    switch ( Data_fmt_C )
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
    Frame_max_4 = pH->Frame_max_4;
    v24 = (uint16_t *)&v10[v12];
    v14 = v8;
    t = 0.0;
    if ( Frame_max_4 <= v7 )
    {
      Attr_8 = pH->Attr_8;
      if ( (Attr_8 & 4) == 0 || (Attr_8 & 2) != 0 )
      {
        Fcc_get_data_tbl_707[Data_fmt_C](v10, v8 - 1, 0, v23, v22);
        v30 = v23[0];
        v7 = frameCurrent;
        v14 = 0;
        LODWORD(t) = 1;
      }
      else
      {
        frameCurrent = v7 - pH->Frame_max_4;
        v7 = frameCurrent;
        if ( (Attr_8 & 8) == 0 )
          *a3a = 0;
      }
    }
    v16 = (pH->Attr_8 & 8) != 0 ? 0 : *a3a;
    if ( v14 )
    {
      while ( 1 )
      {
        frameNumAbsolutea = (float)frameNumPtr[v16];
        v17 = frameNumAbsolutea;
        if ( v7 == frameNumAbsolutea )
          break;
        if ( v17 < v7 )
        {
          v18 = v16 + 1;
          if ( (int)(v16 + 1) > v8 - 1 )
            v18 = 0;
          nextFrameNum = frameNumPtr[v18];
          *(float *)&nextFrameNum = (float)nextFrameNum;
          if ( *(float *)&nextFrameNum > v7 )
          {
            Fcc_get_data_tbl_707[pH->Data_fmt_C](frameDataPtr, v16, v18, v23, v22);
            v7 = frameCurrent;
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
        else if ( v17 <= v7 )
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
      v19 = (pH->Attr_8 & 8) == 0;
      v30 = v23[0];
      v7 = frameCurrent;
      if ( v19 )
        *a3a = v16;
    }
    else
    {
LABEL_44:
      if ( t == 0.0 )
      {
        t = (v7 - frameNumAbsolutea) / (*(float *)&nextFrameNum - frameNumAbsolutea);
        if ( linear_flag )
        {
          v30 = t * v23[1] + (1.0 - t) * v23[0];
        }
        else
        {
          v30 = hermite(v23, v22, t);
          v7 = frameCurrent;
        }
      }
    }
    v20 = v25;
    res[v25] = v30;
    v25 = v20 + 1;
    if ( v20 + 1 >= 3 )
      return 0;
    pData_10 = v24;
  }
}
// 8072A8: using guessed type int (__cdecl *Fcc_get_data_tbl_707[16])(uint8_t *pFcc, uint32_t i, uint32_t j, float *x, float *v);

//======================================================================
// MotionSetCore
// FO: 0x00260330 | RVA: 0x00260F30 | VA: 0x00660F30 | address: VERIFIED
// 1.1.0 FO: 0x002605A0 | RVA: 0x002611A0 | VA: 0x006611A0 | code: same
// called by: ButtonCount, EfmSetObj04, EmSceMotSet, Event::ExePacket_Mot, MercSysMoveStart, MotSetObj00, MotSetObj16, MotSetObj26 (+1203 more)
//======================================================================
void __cdecl MotionSetCore(
        cModel *pEm,
        MOTION_INFO *pInfo,
        uint16_t *pMot,
        uint16_t *pSeq,
        uint8_t hokan_time,
        MOTION_FLAGS_mb attr,
        float start_seq_frame,
        bool disable_ik_maybe)
{
  bool v8; // zf
  float y; // ecx
  float v10; // ecx
  uint32_t v11; // ecx
  uint32_t v12; // ecx
  double v13; // st7
  uint16_t v14; // ax
  double v15; // st7
  MOTION_FLAGS_mb v16; // bx
  SEQUENCE_DATA *pSeq_top_A8; // edi
  __int16 v18; // ax
  int data_low; // ebx
  uint32_t data; // eax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  uint32_t *v23; // eax
  int v24; // ecx
  int i; // eax
  int j; // edi
  int v27; // ecx
  FCV_DESC v28; // ax
  __int16 anim_type; // dx
  char data_type_; // al
  ATTACH_CAMERA *attachCamera_CC; // edi
  uint8_t v32; // al
  cParts *k; // edi
  ATTACH_CAMERA *v34; // eax
  cParts *model; // edi
  double Mot_frame_max_20; // st7
  unsigned int Mot_attr_40; // ecx
  unsigned int v38; // eax
  int v39; // ecx
  int v40; // edx
  double v41; // st7
  double v42; // st6
  SEQUENCE_DATA *v43; // edx
  double Mot_frame_24; // st7
  int v45; // eax
  float v46; // ecx
  int v47; // edi
  unsigned __int16 v48; // cx
  int Null_pos_3C; // eax
  double v50; // st7
  FCV_DESC v51; // cx
  uint16_t *v52; // eax
  float v53; // ecx
  float z; // edx
  int Null_rot_3E; // eax
  FCV_DESC v56; // cx
  uint16_t *v57; // eax
  float v58; // ecx
  float v59; // edx
  int v60; // eax
  FCV_DESC v61; // cx
  uint16_t *v62; // eax
  double v63; // st7
  int v64; // eax
  FCV_DESC v65; // cx
  uint16_t *v66; // eax
  double v67; // st7
  ATTACH_CAMERA *v68; // edi
  uint8_t v69; // al
  FCV_DESC *pJoint_kind_38; // ecx
  FCV_DESC v71; // dx
  uint32_t *pHermite_data_4; // ecx
  uint8_t cam_flag_5; // al
  ATTACH_CAMERA *v74; // esi
  HERMITE_SET pH; // [esp+8h] [ebp-5Ch] BYREF
  cModel *p_model; // [esp+1Ch] [ebp-48h]
  float v77; // [esp+20h] [ebp-44h]
  int v78; // [esp+24h] [ebp-40h]
  int v79; // [esp+28h] [ebp-3Ch]
  char v80[12]; // [esp+2Ch] [ebp-38h] BYREF
  Vec a; // [esp+38h] [ebp-2Ch] BYREF
  Vec b; // [esp+44h] [ebp-20h] BYREF
  uint16_t v83[2]; // [esp+50h] [ebp-14h] BYREF
  __int16 v84; // [esp+54h] [ebp-10h]
  uint16_t history[2]; // [esp+58h] [ebp-Ch] BYREF
  __int16 v86; // [esp+5Ch] [ebp-8h]

  v8 = (pInfo->Mot_flag_44 & 0x20000000) == 0;
  p_model = pEm;
  *(_DWORD *)history = 0;
  v86 = 0;
  *(_DWORD *)v83 = 0;
  v84 = 0;
  if ( v8 )
    pEm->pMotionB_2A8 = 0;
  pInfo->Ang_54 = vecZero;
  y = pInfo->Ang_54.y;
  pInfo->Pos_move_old_48.x = pInfo->Ang_54.x;
  pInfo->Pos_move_old_48.y = y;
  pInfo->Pos_move_old_48.z = vecZero.z;
  pInfo->Ang_old_60 = vecZero;
  pInfo->Pos_dist_90 = vecZero;
  v10 = pInfo->Pos_dist_90.y;
  pInfo->Pos_old_84.x = pInfo->Pos_dist_90.x;
  pInfo->Pos_old_84.y = v10;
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
    v13 = start_seq_frame;
    if ( pSeq )
    {
      pInfo->pSeq_top_A8 = (SEQUENCE_DATA *)(pSeq + 2);
      v79 = *pSeq;
      pInfo->Seq_frame_num_BC = v79;
      if ( (double)v79 <= v13 )
        start_seq_frame = (float)--v79;
      v15 = start_seq_frame;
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
      if ( (double)v79 <= v13 )
      {
        v79 = v14 - 1;
        start_seq_frame = (float)v79;
      }
      v15 = start_seq_frame;
      HIWORD(pInfo->Seq_AC.data) = 0;
      pInfo->Seq_frame_B8 = start_seq_frame;
      HIWORD(pInfo->Seq_old_B0.data) = 0;
      HIWORD(pInfo->Seq_old2_B4.data) = 0;
    }
    pSeq_top_A8 = pInfo->pSeq_top_A8;
    if ( pSeq_top_A8 )
    {
      v79 = (unsigned __int16)(int)v15;
      pInfo->Seq_AC = pSeq_top_A8[v79];         // read in field_AC/field_AE in one go
      v78 = pInfo->Seq_frame_num_BC - 1;
      if ( (double)v78 > v15 )
      {
        data_low = LOWORD(pInfo->Seq_AC.data);
        v78 = LOWORD(pSeq_top_A8[v79 + 1].data) - data_low;
        *(float *)&v79 = v15 - (double)v79;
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
      v79 = (int)(v15 * 64.0);
      v18 = v79;
      LOWORD(pInfo->Seq_AC.data) = v79;
      LOWORD(pInfo->Seq_old_B0.data) = v18;
    }
    v79 = *pMot;
    pInfo->Mot_frame_max_20 = (float)v79;
    pInfo->Joint_num_30 = *((_BYTE *)pMot + 2);
    pInfo->pJoint_kind_38 = (FCV_DESC *)((char *)pMot + 3);
    pInfo->pJoint_no_34 = (uint8_t *)&pMot[pInfo->Joint_num_30 + 1] + 1;
    if ( (v12 & 0x10000000) == 0 && !disable_ik_maybe )
      IKInit(p_model, pInfo);
    v21 = (int)&pInfo->pJoint_no_34[pInfo->Joint_num_30 + 3] & 0xFFFFFFFC;
    v22 = *(_DWORD *)(v21 + 4);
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
    v8 = pInfo->attachCamera_CC == 0;
    pInfo->pHermite_data_4 = v23;
    *(_DWORD *)&pInfo->Null_pos_3C = 0xFFFFFFFF;
    if ( !v8 )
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
        v28 = pInfo->pJoint_kind_38[v27];
        anim_type = v28.anim_type;
        data_type_ = v28.data_type & 0xF;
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
          attachCamera_CC = pInfo->attachCamera_CC;
          if ( attachCamera_CC && (data_type_ == 6 || data_type_ == 7) && (pInfo->Mot_attr_40 & 0x100) == 0 )
          {
            if ( data_type_ == 6 )
              attachCamera_CC->cam_flag_5 = 1;
            else
              attachCamera_CC->cam_flag_5 = 2;
            v32 = pInfo->pJoint_no_34[v27];
            if ( anim_type == 4 )
            {
              if ( v32 )
              {
                if ( v32 == 1 )
                {
                  pInfo->attachCamera_CC->cam_jnt_0[1] = v27;
                }
                else if ( v32 == 4 )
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
              if ( v32 == 2 )
              {
                pInfo->attachCamera_CC->cam_jnt_0[2] = v27;
              }
              else if ( v32 == 3 )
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
    v34 = pInfo->attachCamera_CC;
    *(_DWORD *)&pInfo->Key_hist[0][1] = 0;
    pInfo->Key_hist[0][0] = 0;
    *(_DWORD *)&pInfo->Key_hist[1][1] = 0;
    pInfo->Key_hist[1][0] = 0;
    *(_DWORD *)&pInfo->Key_hist[2][1] = 0;
    pInfo->Key_hist[2][0] = 0;
    *(_DWORD *)&pInfo->Key_hist[3][1] = 0;
    pInfo->Key_hist[3][0] = 0;
    if ( v34 )
    {
      bzero(v34->history_78, 6u);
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
      *(_WORD *)&pInfo->Hokan_frame_C4 = 0;
    }
    Mot_frame_max_20 = pInfo->Mot_frame_max_20;
    pInfo->Mot_state_42 = 0;
    pH.Frame_max_4 = Mot_frame_max_20;
    Mot_attr_40 = pInfo->Mot_attr_40;
    v38 = Mot_attr_40 >> 0xB;
    v39 = Mot_attr_40 & 2;
    if ( v39 )
      LOBYTE(v38) = ~(_BYTE)v38;
    pH.Attr_8 = v38 & 2;
    if ( (_WORD)v39 )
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
    v43 = pInfo->pSeq_top_A8;
    if ( v43 )
    {
      Mot_frame_24 = pInfo->Mot_frame_24;
      v79 = HIWORD(v78) | 0xC00;
      v45 = pInfo->Seq_frame_num_BC - 1;
      v79 = (int)Mot_frame_24;
      LODWORD(v46) = (unsigned __int16)(int)Mot_frame_24;
      v47 = LOWORD(v43[LODWORD(v46)].data);
      v78 = v45;
      v77 = v46;
      v79 = v47;
      if ( (double)v45 <= pInfo->Mot_frame_24 )
      {
        v48 = v79;
      }
      else
      {
        v78 = LOWORD(v43[LODWORD(v46) + 1].data) - (unsigned __int16)v47;
        v77 = pInfo->Mot_frame_24 - (double)SLODWORD(v77);
        v48 = (int)((double)v78 * v77) + v47;
        LOWORD(v79) = v48;
        LOBYTE(v47) = (int)((double)v78 * v77) + v47;
      }
      LODWORD(v77) = v48 >> 6;
      pInfo->Mot_frame_24 = (double)(v47 & 0x3F) * 0.015625 + (double)SLODWORD(v77);
    }
    Null_pos_3C = pInfo->Null_pos_3C;
    v77 = pInfo->Mot_frame_24;
    v50 = v77;
    pInfo->Mot_frame_sav_28 = v77;
    pInfo->Mot_frame_old_2C = v50;
    pH.frameCurrent_0 = pInfo->Mot_frame_24;
    if ( (_WORD)Null_pos_3C != 0xFFFF )
    {
      v51 = pInfo->pJoint_kind_38[Null_pos_3C];
      v52 = (uint16_t *)pInfo->pHermite_data_4[Null_pos_3C];
      pH.Data_fmt_C = *(unsigned __int16 *)&v51 >> 0xC;
      pH.pData_10 = v52;
      HermiteInterpolation(&pH, &pInfo->Pos_move_old_48.x, history, 0, 0);
      v53 = pInfo->Pos_move_old_48.y;
      z = pInfo->Pos_move_old_48.z;
      pInfo->Ang_54.x = pInfo->Pos_move_old_48.x;
      pInfo->Ang_54.y = v53;
      pInfo->Ang_54.z = z;
    }
    Null_rot_3E = pInfo->Null_rot_3E;
    if ( (_WORD)Null_rot_3E != 0xFFFF )
    {
      v56 = pInfo->pJoint_kind_38[Null_rot_3E];
      v57 = (uint16_t *)pInfo->pHermite_data_4[Null_rot_3E];
      pH.Data_fmt_C = *(unsigned __int16 *)&v56 >> 12;
      pH.pData_10 = v57;
      HermiteInterpolation(&pH, &pInfo->Pos_old_84.x, v83, 0, 0);
      v58 = pInfo->Pos_old_84.y;
      v59 = pInfo->Pos_old_84.z;
      pInfo->Pos_dist_90.x = pInfo->Pos_old_84.x;
      pInfo->Pos_dist_90.y = v58;
      pInfo->Pos_dist_90.z = v59;
    }
    v60 = pInfo->Null_pos_3C;
    if ( (_WORD)v60 != 0xFFFF )
    {
      v61 = pInfo->pJoint_kind_38[v60];
      pH.frameCurrent_0 = 0.0;
      v62 = (uint16_t *)pInfo->pHermite_data_4[v60];
      pH.Data_fmt_C = *(unsigned __int16 *)&v61 >> 0xC;
      pH.pData_10 = v62;
      HermiteInterpolation(&pH, &b.x, history, 0, 0);
      v63 = pInfo->Mot_frame_max_20;
      pH.Attr_8 |= 2u;
      pH.frameCurrent_0 = v63;
      HermiteInterpolation(&pH, &a.x, history, 0, 0);
      PSVECSubtract(&a, &b, &pInfo->Ang_old_60);
    }
    v64 = pInfo->Null_rot_3E;
    if ( (_WORD)v64 != 0xFFFF )
    {
      v65 = pInfo->pJoint_kind_38[v64];
      pH.frameCurrent_0 = 0.0;
      v66 = (uint16_t *)pInfo->pHermite_data_4[v64];
      pH.Data_fmt_C = *(unsigned __int16 *)&v65 >> 0xC;
      pH.pData_10 = v66;
      HermiteInterpolation(&pH, &b.x, v83, 0, 0);
      v67 = pInfo->Mot_frame_max_20;
      pH.Attr_8 |= 2u;
      pH.frameCurrent_0 = v67;
      HermiteInterpolation(&pH, &a.x, v83, 0, 0);
      PSVECSubtract(&a, &b, &pInfo->Pos_world_9C);
      VecRadLimit(&pInfo->Pos_world_9C.x);
    }
    v68 = pInfo->attachCamera_CC;
    if ( v68 && v68->cam_flag_5 )
    {
      v69 = v68->cam_jnt_0[4];
      if ( v69 != 0xFF )
      {
        pJoint_kind_38 = pInfo->pJoint_kind_38;
        pH.frameCurrent_0 = 0.0;
        v71 = pJoint_kind_38[v69];
        pHermite_data_4 = pInfo->pHermite_data_4;
        pH.Data_fmt_C = *(unsigned __int16 *)&v71 >> 0xC;
        pH.pData_10 = (uint16_t *)pHermite_data_4[v69];
        HermiteInterpolation(&pH, (float *)v80, history, 0, 0);
      }
      cam_flag_5 = v68->cam_flag_5;
      v68->cam_int_6 = 0;
      if ( cam_flag_5 == 1 )
      {
        v68->p_mat_8 = (Mtx *)p_model->mat_C;
      }
      else if ( cam_flag_5 == 2 )
      {
        PSMTXCopy(p_model->mat_C, v68->mat_C);
        v68->p_mat_8 = (Mtx *)v68->mat_C;
      }
    }
    v74 = pInfo->attachCamera_CC;
    if ( v74 )
    {
      if ( v74->cam_flag_5 )
        CameraControl::registAttachCamera(&CamCtrl, v74, p_model);
      else
        CameraControl::deleteAttachCamera(&CamCtrl, v74, p_model);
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
void __cdecl MotionMoveCore(cModel *pEm, MOTION_INFO *pInfo, CAMERA *pCamera)
{
  bool v3; // cl
  MOTION_FLAGS_mb Mot_attr_40; // ax
  double v5; // st7
  double Seq_frame_B8; // st7
  ATTACH_CAMERA *attachCamera_CC; // ebx
  MOTION_FLAGS_mb v8; // ax
  FCV_DESC *v9; // ecx
  FCV_DESC v10; // ax
  int v11; // edx
  int16_t v12; // ax
  cParts *PartsPtr; // eax
  cParts *v14; // esi
  DWORD flags_1C0; // eax
  int v16; // eax
  uint32_t *v17; // ecx
  bool v18; // zf
  double frameCurrent_0; // st7
  uint16_t *KeyHist; // eax
  uint16_t *v21; // ebx
  uint16_t *v22; // ebx
  uint16_t *v23; // eax
  uint16_t *v24; // eax
  uint16_t *v25; // eax
  FCV_DESC v26; // dx
  uint32_t *pHermite_data_4; // ecx
  uint16_t *v28; // edx
  int v29; // ecx
  float *p_x; // esi
  uint16_t *v31; // ecx
  bool v32; // [esp+8h] [ebp-C0h]
  float c1a; // [esp+8h] [ebp-C0h]
  bool c1b; // [esp+8h] [ebp-C0h]
  bool c1c; // [esp+8h] [ebp-C0h]
  bool c1d; // [esp+8h] [ebp-C0h]
  bool v37; // [esp+Ch] [ebp-BCh]
  bool v38; // [esp+Ch] [ebp-BCh]
  bool v39; // [esp+Ch] [ebp-BCh]
  bool v40; // [esp+Ch] [ebp-BCh]
  int v41; // [esp+1Ch] [ebp-ACh]
  int16_t *pXFlip_2AC; // [esp+24h] [ebp-A4h]
  uint32_t v43; // [esp+28h] [ebp-A0h]
  int v44; // [esp+30h] [ebp-98h]
  __int16 Joint_num_30; // [esp+34h] [ebp-94h]
  float v46; // [esp+34h] [ebp-94h]
  HERMITE_SET pH; // [esp+38h] [ebp-90h] BYREF
  ATTACH_CAMERA *v48; // [esp+4Ch] [ebp-7Ch]
  int anim_type; // [esp+50h] [ebp-78h]
  bool v50; // [esp+57h] [ebp-71h]
  bool frameNumAbsolute[4]; // [esp+58h] [ebp-70h]
  float c0; // [esp+5Ch] [ebp-6Ch]
  bool Linear_Flag[4]; // [esp+60h] [ebp-68h]
  int v54[4]; // [esp+64h] [ebp-64h] BYREF
  int v55[4]; // [esp+74h] [ebp-54h] BYREF
  int v56[4]; // [esp+84h] [ebp-44h] BYREF
  float v57[3]; // [esp+94h] [ebp-34h] BYREF
  float v58[3]; // [esp+A0h] [ebp-28h] BYREF
  Vec output; // [esp+ACh] [ebp-1Ch] BYREF
  Vec v1; // [esp+B8h] [ebp-10h] BYREF

  v44 = 0;
  Joint_num_30 = pInfo->Joint_num_30;
  pXFlip_2AC = pEm->pXFlip_2AC;
  if ( pInfo->fcvDataPtr_0 )
  {
    Linear_Flag[0] = (pEm->Motion_1D8.Mot_flag_44 & 0x400000) != 0;
    v3 = (pEm->Motion_1D8.Mot_attr_40 & 0x4000) != 0;
    Mot_attr_40 = pInfo->Mot_attr_40;
    v50 = (pEm->Motion_1D8.Mot_attr_40 & 0x4080) == 0x4080;
    frameNumAbsolute[0] = v3;
    if ( (Mot_attr_40 & 0x8000) != 0 )
    {
      Seq_frame_B8 = pInfo->Seq_frame_B8;
    }
    else
    {
      v5 = (double)(pInfo->Seq_AC.data & 63);
      anim_type = LOWORD(pInfo->Seq_AC.data) >> 6;
      Seq_frame_B8 = v5 * 0.015625 + (double)anim_type;
    }
    pInfo->Mot_frame_24 = Seq_frame_B8;
    pH.Attr_8 = 0;
    pInfo->Mot_frame_old_2C = pInfo->Mot_frame_sav_28;
    pInfo->Mot_frame_sav_28 = pInfo->Mot_frame_24;
    pH.frameCurrent_0 = pInfo->Mot_frame_24;
    pH.Frame_max_4 = pInfo->Mot_frame_max_20;
    if ( (Mot_attr_40 & 4) != 0 && !pInfo->pSeq_top_A8 )
      pH.Attr_8 = 4;
    if ( (Mot_attr_40 & 2) != 0 )
    {
      if ( (Mot_attr_40 & 0x1000) == 0 )
      {
        pH.Attr_8 |= 2u;
LABEL_14:
        if ( (pInfo->Mot_flag_44 & 0x40000000) == 0 )
        {
          RotMatrix(pEm->mat_C, &pEm->ang_A0);
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
        }
        attachCamera_CC = pInfo->attachCamera_CC;
        v43 = (pInfo->Mot_flag_44 >> 0x1B) & 1;
        pInfo->Mot_flag_44 &= ~0x4000000u;
        if ( attachCamera_CC && attachCamera_CC->cam_flag_5 )
        {
          v48 = attachCamera_CC;
        }
        else
        {
          v48 = 0;
          attachCamera_CC = 0;
        }
        v8 = pInfo->Mot_attr_40;
        if ( (v8 & 0x40) != 0 && !pXFlip_2AC )
          pInfo->Mot_attr_40 = v8 & 0xFFBF;
        v41 = Joint_num_30;
        while ( 1 )
        {
          v9 = &pInfo->pJoint_kind_38[v44];
          v10 = *v9;
          anim_type = v9->anim_type;
          v11 = pInfo->pJoint_no_34[v44];
          if ( (v10.data_type & 0xF) == 6 || (v10.data_type & 0xF) == 7 )
          {
            if ( attachCamera_CC )
            {
              v26 = *v9;
              pHermite_data_4 = pInfo->pHermite_data_4;
              pH.Data_fmt_C = *(unsigned __int16 *)&v26 >> 0xC;
              v28 = (uint16_t *)pHermite_data_4[v44];
              v29 = attachCamera_CC->cam_jnt_0[0];
              pH.pData_10 = v28;
              if ( v44 == v29 )
              {
                p_x = &attachCamera_CC->camera_data_3C[0].x;
                v31 = attachCamera_CC->history_78[0];
              }
              else
              {
                if ( v44 != attachCamera_CC->cam_jnt_0[1] )
                {
                  if ( v44 == attachCamera_CC->cam_jnt_0[2] )
                  {
                    HermiteInterpolation(
                      &pH,
                      &attachCamera_CC->camera_data_3C[2].x,
                      attachCamera_CC->history_78[2],
                      Linear_Flag[0],
                      frameNumAbsolute[0]);
                    if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
                      attachCamera_CC->camera_data_3C[2].y = attachCamera_CC->camera_data_3C[2].y * -1.0;
                  }
                  else if ( v44 == attachCamera_CC->cam_jnt_0[3] )
                  {
                    HermiteInterpolation(
                      &pH,
                      &attachCamera_CC->camera_data_3C[3].x,
                      attachCamera_CC->history_78[3],
                      Linear_Flag[0],
                      frameNumAbsolute[0]);
                  }
                  else if ( v44 == attachCamera_CC->cam_jnt_0[4] )
                  {
                    HermiteInterpolation(
                      &pH,
                      &attachCamera_CC->camera_data_3C[4].x,
                      attachCamera_CC->history_78[4],
                      Linear_Flag[0],
                      frameNumAbsolute[0]);
                    LODWORD(c0) = (int)(attachCamera_CC->camera_data_3C[4].y / 100.0);
                    attachCamera_CC->cam_int_6 = LOBYTE(c0);
                  }
                  goto LABEL_49;
                }
                p_x = &attachCamera_CC->camera_data_3C[1].x;
                v31 = attachCamera_CC->history_78[1];
              }
              HermiteInterpolation(&pH, p_x, v31, Linear_Flag[0], frameNumAbsolute[0]);
              if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
                *p_x = *p_x * -1.0;
            }
          }
          else
          {
            if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
            {
              v12 = pXFlip_2AC[v11];
              if ( v12 != (int16_t)0xFFFF )
                v11 = v12;
            }
            if ( v11 >= pEm->nParts_102 )
              goto LABEL_49;
            PartsPtr = cModel::getPartsPtr(pEm, v11);
            v14 = PartsPtr;
            if ( !PartsPtr )
              goto LABEL_49;
            flags_1C0 = PartsPtr->flags_1C0;
            if ( (flags_1C0 & 0x20000000) != 0 )
              goto LABEL_49;
            v16 = flags_1C0 | 0x10010000;
            v14->flags_1C0 = v16;
            if ( (pInfo->Mot_flag_44 & 0x80000000) != 0 )
              v14->flags_1C0 = v16 | 0x80000000;
            v17 = pInfo->pHermite_data_4;
            v18 = (v14->flags_1C0 & 0x4000000) == 0;
            pH.Data_fmt_C = *(_WORD *)&pInfo->pJoint_kind_38[v44] >> 0xC;
            pH.pData_10 = (uint16_t *)v17[v44];
            if ( v18 )
              pH.Attr_8 &= ~8u;
            else
              pH.Attr_8 |= 8u;
            if ( (anim_type & 2) != 0 )
            {
              frameCurrent_0 = pH.frameCurrent_0;
              if ( pH.Frame_max_4 < pH.frameCurrent_0 + 1.0 )
                goto LABEL_41;
              if ( frameNumAbsolute[0] )
              {
                if ( !v50 )
                {
LABEL_41:
                  v37 = frameNumAbsolute[0];
                  v32 = Linear_Flag[0];
                  KeyHist = (uint16_t *)cParts::getKeyHist(v14, 0, v43);
                  HermiteInterpolation(&pH, &v14->ang_A0.x, KeyHist, v32, v37);
                  VecRadLimit(&v14->ang_A0.x);
                  goto LABEL_55;
                }
LABEL_43:
                c0 = pH.frameCurrent_0;
                pH.frameCurrent_0 = (float)(int)frameCurrent_0;
                v21 = (uint16_t *)cParts::getKeyHist(v14, 0, v43);
                HermiteInterpolation(&pH, &output.x, v21, Linear_Flag[0], frameNumAbsolute[0]);
                anim_type = (int)frameCurrent_0 + 1;
                pH.frameCurrent_0 = (float)anim_type;
                HermiteInterpolation(&pH, &v1.x, v21, Linear_Flag[0], frameNumAbsolute[0]);
                pH.frameCurrent_0 = c0;
                c0 = c0 - (double)(int)frameCurrent_0;
                c1a = c0;
                c0 = 1.0 - c0;
                VecLinearCombination(&output, c0, &v1, c1a, &v14->ang_A0);
                VecRadLimit(&v14->ang_A0.x);
              }
              else
              {
                if ( v50 )
                  goto LABEL_43;
                v46 = pH.frameCurrent_0;
                anim_type = (int)frameCurrent_0;
                pH.frameCurrent_0 = (float)(int)frameCurrent_0;
                v22 = (uint16_t *)cParts::getKeyHist(v14, 0, v43);
                HermiteInterpolation(&pH, v57, v22, Linear_Flag[0], 0);
                LODWORD(c0) = anim_type + 1;
                pH.frameCurrent_0 = (float)(anim_type + 1);
                HermiteInterpolation(&pH, v58, v22, Linear_Flag[0], 0);
                pH.frameCurrent_0 = v46;
                EulerToQuat(v57, (float *)v54);
                EulerToQuat(v58, (float *)v55);
                c0 = v46 - (double)anim_type;
                C_QUATSlerp_0((float *)v54, (float *)v55, (float *)v56, c0);
                QuatToEuler((float *)v56, &v14->ang_A0.x);
                VecRadLimit(&v14->ang_A0.x);
              }
LABEL_55:
              attachCamera_CC = v48;
              if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
              {
                v14->ang_A0.y = v14->ang_A0.y * -1.0;
                v14->ang_A0.z = -1.0 * v14->ang_A0.z;
              }
              goto LABEL_49;
            }
            if ( (anim_type & 4) != 0 )
            {
              v38 = frameNumAbsolute[0];
              c1b = Linear_Flag[0];
              v23 = (uint16_t *)cParts::getKeyHist(v14, 1, v43);
              HermiteInterpolation(&pH, &v14->pos_94.x, v23, c1b, v38);
              if ( (pInfo->Mot_attr_40 & 0x40) != 0 )
                v14->pos_94.x = v14->pos_94.x * -1.0;
              attachCamera_CC = v48;
              goto LABEL_49;
            }
            if ( (anim_type & 8) != 0 )
            {
              v39 = frameNumAbsolute[0];
              c1c = Linear_Flag[0];
              v24 = (uint16_t *)cParts::getKeyHist(v14, 2, v43);
              HermiteInterpolation(&pH, &v14->scale_AC.x, v24, c1c, v39);
            }
            else if ( (anim_type & 0x30) != 0 )
            {
              v40 = frameNumAbsolute[0];
              c1d = Linear_Flag[0];
              v25 = (uint16_t *)cParts::getKeyHist(v14, 0, v43);
              HermiteInterpolation(&pH, &v14->ang_A0.x, v25, c1d, v40);
              VecRadLimit(&v14->ang_A0.x);
              goto LABEL_55;
            }
          }
LABEL_49:
          if ( ++v44 >= v41 )
            return;
        }
      }
    }
    else if ( (Mot_attr_40 & 0x1000) != 0 )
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
void __cdecl MotionGetSpeed(cModel *pEm, MOTION_INFO *pInfo, uint8_t flg, Vec *Pos_move, Vec *Ang_move)
{
  unsigned __int16 data; // ax
  float y; // ecx
  float v7; // edx
  float x; // eax
  double v9; // st7
  float z; // edx
  double v11; // st6
  unsigned int Mot_attr_40; // eax
  float v13; // ecx
  double v14; // st7
  float v15; // edx
  uint32_t Mot_flag_44; // ebx
  int Null_pos_3C; // eax
  int v18; // ebx
  uint32_t *pHermite_data_4; // edx
  uint16_t *v20; // ecx
  FCV_DESC *pJoint_kind_38; // edx
  FCV_DESC v22; // ax
  int Null_rot_3E; // eax
  uint16_t *v24; // edx
  FCV_DESC *v25; // ecx
  double Mot_frame_max_20; // st7
  uint16_t Mot_state_42; // ax
  Vec *v28; // ebx
  MOTION_FLAGS_mb v29; // ax
  int Hokan_cnt_C5; // ecx
  double v31; // st7
  double v32; // st6
  float v33; // ecx
  float v34; // edx
  float v35; // eax
  float v36; // ecx
  float v37; // edx
  float v38; // eax
  HERMITE_SET pH; // [esp+10h] [ebp-68h] BYREF
  Vec *ab; // [esp+24h] [ebp-54h]
  float v41; // [esp+28h] [ebp-50h]
  Vec v42; // [esp+2Ch] [ebp-4Ch] BYREF
  Vec v43; // [esp+38h] [ebp-40h] BYREF
  float m[3][4]; // [esp+44h] [ebp-34h] BYREF

  ab = Ang_move;
  v42.x = 0.0;
  v42.y = 0.0;
  v42.z = 0.0;
  data = pInfo->Seq_AC.data;
  v43.x = 0.0;
  v43.y = 0.0;
  v43.z = 0.0;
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
  Mot_attr_40 = pInfo->Mot_attr_40;
  pInfo->Pos_dist_90.y = y;
  v13 = pInfo->Pos_move_old_48.y;
  v41 = v9 + v11;
  v14 = v41;
  pInfo->Pos_dist_90.z = z;
  v15 = pInfo->Pos_move_old_48.z;
  pInfo->Mot_frame_24 = v14;
  pInfo->Ang_54.y = v13;
  pInfo->Ang_54.z = v15;
  if ( (Mot_attr_40 & 2) != 0 )
    LOBYTE(Mot_attr_40) = ~(unsigned __int8)(Mot_attr_40 >> 0xB);
  else
    Mot_attr_40 >>= 0xB;
  Mot_flag_44 = pInfo->Mot_flag_44;
  pH.Attr_8 = Mot_attr_40 & 2;
  Null_pos_3C = pInfo->Null_pos_3C;
  v18 = (Mot_flag_44 >> 0x1B) & 1;
  if ( (_WORD)Null_pos_3C != 0xFFFF )
  {
    pHermite_data_4 = pInfo->pHermite_data_4;
    pH.frameCurrent_0 = v14;
    v20 = (uint16_t *)pHermite_data_4[Null_pos_3C];
    pJoint_kind_38 = pInfo->pJoint_kind_38;
    pH.Frame_max_4 = pInfo->Mot_frame_max_20;
    v22 = pJoint_kind_38[Null_pos_3C];
    pH.pData_10 = v20;
    pH.Data_fmt_C = *(unsigned __int16 *)&v22 >> 0xC;
    HermiteInterpolation(&pH, &v42.x, pInfo->Key_hist[2 * v18 + 1], 0, 0);
  }
  Null_rot_3E = pInfo->Null_rot_3E;
  if ( (_WORD)Null_rot_3E != 0xFFFF )
  {
    v24 = (uint16_t *)pInfo->pHermite_data_4[Null_rot_3E];
    pH.frameCurrent_0 = pInfo->Mot_frame_24;
    v25 = pInfo->pJoint_kind_38;
    Mot_frame_max_20 = pInfo->Mot_frame_max_20;
    pH.pData_10 = v24;
    pH.Frame_max_4 = Mot_frame_max_20;
    pH.Data_fmt_C = *(_WORD *)&v25[Null_rot_3E] >> 0xC;
    HermiteInterpolation(&pH, &v43.x, pInfo->Key_hist[2 * v18], 0, 0);
  }
  PSVECSubtract(&v43, &pInfo->Pos_dist_90, ab);
  PSVECSubtract(&v42, &pInfo->Ang_54, Pos_move);
  Mot_state_42 = pInfo->Mot_state_42;
  if ( (Mot_state_42 & 1) != 0 )
  {
    PSVECAdd(Pos_move, &pInfo->Ang_old_60, Pos_move);
    v28 = ab;
    PSVECAdd(ab, &pInfo->Pos_world_9C, ab);
  }
  else
  {
    if ( (Mot_state_42 & 2) != 0 )
    {
      PSVECSubtract(Pos_move, &pInfo->Ang_old_60, Pos_move);
      PSVECSubtract(ab, &pInfo->Pos_world_9C, ab);
    }
    v28 = ab;
  }
  PSMTXRotRad(m, 0x79, pInfo->Pos_dist_90.y);
  m[0][2] = m[0][2] * -1.0;
  m[2][0] = -1.0 * m[2][0];
  PSMTXMultVecSR(m, Pos_move, Pos_move);
  v29 = pInfo->Mot_attr_40;
  if ( (v29 & 0x40) != 0 )
  {
    if ( pEm->pXFlip_2AC )
    {
      v28->y = v28->y * -1.0;
      v28->z = v28->z * -1.0;
      Pos_move->x = -1.0 * Pos_move->x;
    }
    else
    {
      pInfo->Mot_attr_40 = v29 & 0xFFBF;
    }
  }
  if ( (pInfo->Mot_attr_40 & 0x400) != 0 )
  {
    Hokan_cnt_C5 = pInfo->Hokan_cnt_C5;
    if ( Hokan_cnt_C5 - 1 > 0 )
    {
      ab = (Vec *)pInfo->Hokan_frame_C4;
      LODWORD(v41) = (char *)&ab->x - Hokan_cnt_C5 + 1;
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
    v33 = v43.x;
    pInfo->Pos_78.y = Pos_move->y;
    v34 = v43.y;
    pInfo->Pos_78.z = Pos_move->z;
    v35 = v43.z;
    pInfo->Pos_old_84.x = v33;
    v36 = v42.x;
    pInfo->Pos_old_84.y = v34;
    v37 = v42.y;
    pInfo->Pos_old_84.z = v35;
    v38 = v42.z;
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
void __cdecl MotionGetPosition(cModel *pEm, Vec *pPos, Vec *pAng)
{
  unsigned int Mot_attr_40; // eax
  uint32_t Mot_flag_44; // edi
  int Null_pos_3C; // eax
  int v7; // edi
  uint32_t *pHermite_data_4; // edx
  double Mot_frame_max_20; // st7
  int Null_rot_3E; // eax
  uint16_t *v11; // edx
  FCV_DESC *pJoint_kind_38; // ecx
  double v13; // st7
  HERMITE_SET pH; // [esp+Ch] [ebp-14h] BYREF
  float pEma; // [esp+28h] [ebp+8h]

  pPos->z = 0.0;
  pPos->y = 0.0;
  pPos->x = 0.0;
  pAng->z = 0.0;
  pAng->y = 0.0;
  pAng->x = 0.0;
  Mot_attr_40 = pEm->Motion_1D8.Mot_attr_40;
  pEma = (double)(pEm->Motion_1D8.Seq_old_B0.data & 63) * 0.015625
       + (double)(LOWORD(pEm->Motion_1D8.Seq_old_B0.data) >> 6);
  pEm->Motion_1D8.Mot_frame_24 = pEma;
  if ( (Mot_attr_40 & 2) != 0 )
    LOBYTE(Mot_attr_40) = ~(unsigned __int8)(Mot_attr_40 >> 0xB);
  else
    Mot_attr_40 >>= 0xB;
  Mot_flag_44 = pEm->Motion_1D8.Mot_flag_44;
  pH.Attr_8 = Mot_attr_40 & 2;
  Null_pos_3C = pEm->Motion_1D8.Null_pos_3C;
  v7 = (Mot_flag_44 >> 0x1B) & 1;
  if ( (_WORD)Null_pos_3C != 0xFFFF )
  {
    pHermite_data_4 = pEm->Motion_1D8.pHermite_data_4;
    pH.frameCurrent_0 = pEma;
    Mot_frame_max_20 = pEm->Motion_1D8.Mot_frame_max_20;
    pH.pData_10 = (uint16_t *)pHermite_data_4[Null_pos_3C];
    pH.Frame_max_4 = Mot_frame_max_20;
    pH.Data_fmt_C = *(_WORD *)&pEm->Motion_1D8.pJoint_kind_38[Null_pos_3C] >> 0xC;
    HermiteInterpolation(&pH, &pPos->x, pEm->Motion_1D8.Key_hist[2 * v7 + 1], 0, 0);
  }
  Null_rot_3E = pEm->Motion_1D8.Null_rot_3E;
  if ( (_WORD)Null_rot_3E != 0xFFFF )
  {
    v11 = (uint16_t *)pEm->Motion_1D8.pHermite_data_4[Null_rot_3E];
    pH.frameCurrent_0 = pEm->Motion_1D8.Mot_frame_24;
    pJoint_kind_38 = pEm->Motion_1D8.pJoint_kind_38;
    v13 = pEm->Motion_1D8.Mot_frame_max_20;
    pH.pData_10 = v11;
    pH.Frame_max_4 = v13;
    pH.Data_fmt_C = *(_WORD *)&pJoint_kind_38[Null_rot_3E] >> 0xC;
    HermiteInterpolation(&pH, &pAng->x, pEm->Motion_1D8.Key_hist[2 * v7], 0, 0);
  }
}

//======================================================================
// MotionMove
// FO: 0x00261D20 | RVA: 0x00262920 | VA: 0x00662920 | address: VERIFIED
// 1.1.0 FO: 0x00261F90 | RVA: 0x00262B90 | VA: 0x00662B90 | code: same
// called by: EmCatchMotionMove, EmCatchMotionMove2, Em_R0_Scenario, Obj_bull_drive, Obj_bull_look, Obj_bull_lookback, Obj_bull_operation, R318ExecSitMain (+943 more)
//======================================================================
uint32_t __cdecl MotionMove(cModel *pEm, CAMERA *pCamera)
{
  cModel *v2; // ebx
  MOTION_INFO *pMotionB_2A8; // eax
  MOTION_INFO *v4; // eax
  MOTION_INFO *v5; // ecx
  double v6; // st7
  WORD curRoomId_4FAC; // ax
  MOTION_INFO *v8; // eax
  MOTION_INFO *v9; // ecx
  cParts *childParts_F4; // esi
  cParts *i; // esi
  uint32_t *pDblJnt_2B0; // edi
  int v13; // eax
  unsigned __int16 *v14; // edi
  cParts *PartsPtr; // esi
  float *v16; // edi
  float *v17; // ebx
  DWORD flags_1C0; // eax
  double v19; // st6
  bool v20; // zf
  float v22; // [esp+8h] [ebp-14Ch]
  int v23; // [esp+20h] [ebp-134h]
  float c1; // [esp+28h] [ebp-12Ch]
  int v25; // [esp+28h] [ebp-12Ch]
  float t; // [esp+28h] [ebp-12Ch]
  float c0; // [esp+2Ch] [ebp-128h]
  unsigned __int16 *v28; // [esp+2Ch] [ebp-128h]
  unsigned __int16 *v29; // [esp+2Ch] [ebp-128h]
  Quaternion p; // [esp+30h] [ebp-124h] BYREF
  Quaternion q; // [esp+40h] [ebp-114h] BYREF
  Vec Ang_move; // [esp+50h] [ebp-104h] BYREF
  Vec v0; // [esp+5Ch] [ebp-F8h] BYREF
  Quaternion r; // [esp+68h] [ebp-ECh] BYREF
  Vec src; // [esp+78h] [ebp-DCh] BYREF
  Vec b; // [esp+84h] [ebp-D0h] BYREF
  _DWORD inv[24]; // [esp+90h] [ebp-C4h] BYREF
  float v38[3][4]; // [esp+F0h] [ebp-64h] BYREF
  float v39[3][4]; // [esp+120h] [ebp-34h] BYREF

  v2 = pEm;
  pMotionB_2A8 = pEm->pMotionB_2A8;
  if ( pMotionB_2A8 )
    pMotionB_2A8->Seq_speed_C0 = pEm->Motion_1D8.Seq_speed_C0;
  if ( (pEm->Motion_1D8.Mot_attr_40 & 1) != 0 )
  {
    MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &b);
    v4 = pEm->pMotionB_2A8;
    if ( !v4 )
      goto LABEL_11;
    v4->Mot_flag_44 |= 0x8000000u;
    v5 = pEm->pMotionB_2A8;
    c0 = v5->Brate_C8;
    if ( (v5->Mot_flag_44 & 0x80000000) != 0 )
    {
      if ( 0.0 == c0 )
        goto LABEL_11;
      v5->Hokan_cnt_C5 = 0;
      MotionGetSpeed(pEm, pEm->pMotionB_2A8, 0, &v0, &Ang_move);
      VecLinearCombination(&v0, c0, &src, 1.0, &src);
      v6 = 1.0;
    }
    else
    {
      if ( 0.0 == c0 )
        goto LABEL_11;
      v5->Hokan_cnt_C5 = 0;
      MotionGetSpeed(pEm, pEm->pMotionB_2A8, 0, &v0, &Ang_move);
      c1 = 1.0 - c0;
      VecLinearCombination(&v0, c0, &src, c1, &src);
      v6 = c1;
    }
    v22 = v6;
    VecLinearCombination(&Ang_move, c0, &b, v22, &b);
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
        curRoomId_4FAC = pG->curRoomId_4FAC;
        if ( curRoomId_4FAC >= 0x400u && curRoomId_4FAC <= 0x404u )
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
  v8 = pEm->pMotionB_2A8;
  if ( v8 )
  {
    v8->Mot_flag_44 |= 0x8000000u;
    v9 = pEm->pMotionB_2A8;
    if ( (v9->Mot_flag_44 & 0x80000000) == 0 )
    {
      if ( 0.0 != v9->Brate_C8 )
      {
        cModel::UpdatePartsMaybe(pEm);
        MotionMoveCore(pEm, pEm->pMotionB_2A8, 0);
        MotionSequenceCtrl(pEm->pMotionB_2A8);
        cModel::matBlend(pEm, pEm->pMotionB_2A8->Brate_C8, 0);
        goto LABEL_36;
      }
      goto LABEL_35;
    }
    if ( 0.0 == v9->Brate_C8 )
    {
LABEL_35:
      MotionSequenceCtrl(pEm->pMotionB_2A8);
      goto LABEL_36;
    }
    cModel::UpdatePartsMaybe(pEm);
    childParts_F4 = pEm->childParts_F4;
    for ( pEm->Motion_1D8.Mot_attr_40 |= 0x2000u; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
    {
      if ( (childParts_F4->flags_1C0 & 0x3000000) == 0 )
      {
        bzero(&childParts_F4->ang_A0, 0xCu);
        bzero(&childParts_F4->pos_94, 0xCu);
        bzero(&childParts_F4->scale_AC, 0xCu);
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
  pDblJnt_2B0 = pEm->pDblJnt_2B0;
  if ( pDblJnt_2B0 )
  {
    v13 = *pDblJnt_2B0;
    v14 = (unsigned __int16 *)(pDblJnt_2B0 + 1);
    if ( v13 > 0 )
    {
      v23 = v13;
      while ( 1 )
      {
        PartsPtr = cModel::getPartsPtr(v2, *v14);
        v28 = v14 + 1;
        v16 = (float *)cModel::getPartsPtr(v2, v14[1]);
        v17 = (float *)cModel::getPartsPtr(v2, *++v28);
        v25 = v28[1];
        v29 = v28 + 2;
        flags_1C0 = PartsPtr->flags_1C0;
        t = (double)v25 / 100.0;
        if ( (flags_1C0 & 0x10000) != 0 )
        {
          PartsPtr->flags_1C0 = flags_1C0 & 0xFFFEFFFF;
        }
        else
        {
          PartsPtr->flags_1C0 = flags_1C0 & 0xEFFFFFFF;
          PSMTXIdentity(v39);
          v39[0][0] = v16[3];
          v39[0][1] = v16[4];
          v39[0][2] = v16[5];
          v39[1][0] = v16[7];
          v39[1][1] = v16[8];
          v39[1][2] = v16[9];
          v39[2][0] = v16[0xB];
          v39[2][1] = v16[0xC];
          v39[2][2] = v16[0xD];
          C_QUATMtx(&r, v39);
          PSMTXIdentity(v38);
          v38[0][0] = v17[3];
          v38[0][1] = v17[4];
          v38[0][2] = v17[5];
          v38[1][0] = v17[7];
          v38[1][1] = v17[8];
          v38[1][2] = v17[9];
          v38[2][0] = v17[0xB];
          v38[2][1] = v17[0xC];
          v38[2][2] = v17[0xD];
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
          PartsPtr->r_scale_B8.x = v16[0x2E] * t + v17[0x2E] * v19;
          PartsPtr->r_scale_B8.y = v16[0x2F] * t + v17[0x2F] * v19;
          PartsPtr->r_scale_B8.z = t * v16[0x30] + v19 * v17[0x30];
          ScaleMatrix(PartsPtr->mat_C, &PartsPtr->r_scale_B8);
          PSMTXInverse(PartsPtr->pParent_6C->mat_C, (float (*)[4])inv);
          PSMTXConcat((const float (*)[4])inv, PartsPtr->mat_C, PartsPtr->l_mat_3C);
        }
        v20 = v23-- == 1;
        v2 = pEm;
        if ( v20 )
          break;
        v14 = v29;
      }
    }
  }
  v2->ang_A0.y = LIMIT_ANGLE(v2->ang_A0.y);
  return v2->Motion_1D8.Mot_state_42;
}

//======================================================================
// MotionMoveSub
// FO: 0x002625E0 | RVA: 0x002631E0 | VA: 0x006631E0 | address: VERIFIED
// 1.1.0 FO: 0x00262850 | RVA: 0x00263450 | VA: 0x00663450 | code: same
// called by: cEm09::move, uses_MotionSetCore_MotionMoveSub_4FE610
//======================================================================
uint32_t __cdecl MotionMoveSub(cModel *pEm, MOTION_INFO *pInfo)
{
  MotionMoveCore(pEm, pInfo, 0);
  MotionSequenceCtrl(pInfo);
  if ( pInfo->Hokan_cnt_C5 )
    MotionHokan(pEm, pInfo);
  return pInfo->Mot_state_42;
}

