// game/ik.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00249B40 .. 0x0024B6B0

#include "bio4.h"

//======================================================================
// IKInit
// FO: 0x00249B40 | RVA: 0x0024A740 | VA: 0x0064A740 | address: VERIFIED
// 1.1.0 FO: 0x00249C70 | RVA: 0x0024A870 | VA: 0x0064A870 | code: same
// called by: MotionSetCore
//======================================================================
void __cdecl IKInit(cModel *pEm, MOTION_INFO *pInfo)
{
  cModel *v2; // ecx
  cParts *childParts_F4; // eax
  MOTION_INFO *i; // esi
  int v5; // eax
  cParts *pRoot; // esi
  cParts *pJoint; // edi
  cModel *pEff; // ebx
  double v9; // st7
  cParts *nextParts_F4; // ecx
  double z; // st5
  bool v12; // c3
  double x; // st5
  char v14; // [esp+4h] [ebp-5Ch]
  int v15; // [esp+10h] [ebp-50h]
  Vec v; // [esp+14h] [ebp-4Ch] BYREF
  Vec up; // [esp+20h] [ebp-40h] BYREF
  float src[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v2 = pEm;
  childParts_F4 = pEm->childParts_F4;
  pEm->Motion_1D8.Mot_flag_44 |= 0x1000000u;
  for ( i = pInfo; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
    childParts_F4->flags_1C0 &= 0xFFFFFCEB;
  v5 = 0;
  v15 = 0;
  if ( pInfo->Joint_num_30 )
  {
    while ( 1 )
    {
      v14 = (char)i->pJoint_kind_38[v5];
      if ( (v14 & 0x30) != 0 )
        break;
LABEL_30:
      v15 = ++v5;
      if ( v5 >= i->Joint_num_30 )
        return;
    }
    v2->Motion_1D8.Mot_flag_44 &= ~0x1000000u;
    pRoot = cModel::getPartsPtr(v2, i->pJoint_no_34[v5]);
    pJoint = pRoot->nextParts_F4;
    pEff = (cModel *)pJoint->nextParts_F4;
    pRoot->flags_1C0 |= 4u;
    switch ( HIBYTE(*(_WORD *)&pInfo->pJoint_kind_38[v15]) & 0xF )
    {
      case 0:
        v9 = 0.0;
        up.x = 0.0;
        up.y = 1.0;
        up.z = 0.0;
        break;
      case 1:
        v9 = 0.0;
        up.x = 0.0;
        up.y = -1.0;
        up.z = 0.0;
        break;
      case 2:
        up.x = 1.0;
        v9 = 0.0;
        up.y = 0.0;
        up.z = 0.0;
        break;
      case 3:
        up.x = -1.0;
        v9 = 0.0;
        up.y = 0.0;
        up.z = 0.0;
        break;
      case 4:
        v9 = 0.0;
        up.x = 0.0;
        up.y = 0.0;
        up.z = 1.0;
        break;
      case 5:
        v9 = 0.0;
        up.x = 0.0;
        up.y = 0.0;
        up.z = -1.0;
        break;
      default:
        v9 = 0.0;
        break;
    }
    if ( (v14 & 0x20) != 0 )
    {
      nextParts_F4 = pRoot->nextParts_F4;
      pRoot->flags_1C0 |= 0x100u;
      *(float *)&nextParts_F4->nextParts_F4->nextParts_F4->flags_198 = v9;
    }
    if ( v14 < 0 )
    {
      pRoot->flags_1C0 |= 0x210u;
      if ( (pRoot->flags_1C0 & 0x100) != 0 )
        pEff = (cModel *)pJoint->nextParts_F4->nextParts_F4;
    }
    v.x = pJoint->mat_F8[0][3] - pRoot->mat_F8[0][3];
    v.y = pJoint->mat_F8[1][3] - pRoot->mat_F8[1][3];
    v.z = pJoint->mat_F8[2][3] - pRoot->mat_F8[2][3];
    pRoot->unionStart_128.x = PSVECMag(&v);
    z = v.z;
    if ( 0.0 == v.y && 0.0 == z )
    {
      pRoot->flags_1C0 |= 0x2000u;
LABEL_29:
      v.x = pEff->speed_104.x - pJoint->mat_F8[0][3];
      v.y = pEff->pos_old_110.y - pJoint->mat_F8[1][3];
      v.z = pEff->Wall_norm_11C.z - pJoint->mat_F8[2][3];
      pJoint->unionStart_128.x = PSVECMag(&v);
      pRoot->field_168.x = pRoot->mat_F8[0][3] - pEff->speed_104.x;
      pRoot->field_168.y = pRoot->mat_F8[1][3] - pEff->pos_old_110.y;
      pRoot->field_168.z = pRoot->mat_F8[2][3] - pEff->Wall_norm_11C.z;
      SetOrientationZY(&pRoot->field_168, &up, src);
      PSMTXTranspose(src, (float (*)[4])&pRoot->unionStart_128.y);
      up.x = 1.0;
      up.y = 0.0;
      up.z = 0.0;
      PSMTXMultVec(src, &up, &pRoot->field_15C);
      i = pInfo;
      v2 = pEm;
      v5 = v15;
      goto LABEL_30;
    }
    if ( 0.0 == v.x )
    {
      v12 = 0.0 == z;
      x = v.x;
      if ( v12 )
      {
        pRoot->flags_1C0 |= 0x4000u;
        goto LABEL_29;
      }
    }
    else
    {
      x = v.x;
    }
    if ( 0.0 == x && 0.0 == v.y )
      pRoot->flags_1C0 |= 0x8000u;
    else
      pRoot->flags_1C0 &= 0xFFFF1FFF;
    goto LABEL_29;
  }
}

//======================================================================
// ikCalc
// FO: 0x00249F70 | RVA: 0x0024AB70 | VA: 0x0064AB70 | address: VERIFIED
// 1.1.0 FO: 0x0024A0A0 | RVA: 0x0024ACA0 | VA: 0x0064ACA0 | code: same
// called by: InverseKinematics
//======================================================================
void __usercall ikCalc(cParts *root@<edx>, cParts *joint@<ecx>, cParts *eff)
{
  double v5; // st7
  double v6; // st4
  double v7; // st3
  double v8; // st7
  float *v9; // ebx
  Vec *v10; // esi
  Vec *b; // [esp+10h] [ebp-C4h]
  float v12; // [esp+14h] [ebp-C0h]
  float Distance3; // [esp+18h] [ebp-BCh]
  float x; // [esp+18h] [ebp-BCh]
  float v15; // [esp+18h] [ebp-BCh]
  float axis; // [esp+1Ch] [ebp-B8h]
  float axisa; // [esp+1Ch] [ebp-B8h]
  float a; // [esp+20h] [ebp-B4h]
  float v19; // [esp+24h] [ebp-B0h]
  float v20; // [esp+24h] [ebp-B0h]
  float v21; // [esp+24h] [ebp-B0h]
  float v22; // [esp+24h] [ebp-B0h]
  Vec a_b; // [esp+28h] [ebp-ACh] BYREF
  Vec dst; // [esp+34h] [ebp-A0h] BYREF
  float m[3][4]; // [esp+40h] [ebp-94h] BYREF
  float v26[3][4]; // [esp+70h] [ebp-64h] BYREF
  float ab[3][4]; // [esp+A0h] [ebp-34h] BYREF

  v12 = 0.0;
  v19 = 0.0;
  b = &joint->world_70;
  Distance3 = GetDistance3(&joint->world_70, &eff->world_70);
  v5 = Distance3;
  if ( root->unionStart_128.x + joint->unionStart_128.x > Distance3 )
  {
    x = root->unionStart_128.x;
    v20 = joint->unionStart_128.x;
    v6 = x * x;
    v7 = v20 * v20;
    axis = (v5 * v5 + v6 - v7) / (x * (v5 * 2.0));
    v21 = (v5 * v5 + v7 - v6) / (v5 * (2.0 * v20));
    if ( v21 >= -1.0 )
    {
      if ( v21 > 1.0 )
        v21 = 1.0;
    }
    else
    {
      v21 = -1.0;
    }
    v15 = acos(v21);
    v12 = v15;
    v22 = axis;
    if ( axis >= -1.0 )
    {
      v8 = 1.0;
      if ( axis <= 1.0 )
        goto LABEL_10;
    }
    else
    {
      v8 = -1.0;
    }
    v22 = v8;
LABEL_10:
    axisa = acos(v22);
    v19 = axisa;
  }
  v9 = joint->mat_C[0];
  PSMTXMultVecSR(joint->mat_C, &joint->field_15C, &dst);
  PSVECSubtract(&eff->world_70, b, &a_b);
  SetOrientationZX(&a_b, &dst, ab);
  PSMTXConcat(ab, (const float (*)[4])&joint->unionStart_128.y, ab);
  v10 = &joint->field_15C;
  a = v12 * -1.0;
  PSMTXRotAxisRad(m, v10, a);
  PSMTXConcat(ab, m, (float (*)[4])v9);
  TransMatrix((float (*)[4])v9, b);
  PSMTXRotAxisRad(v26, v10, v19);
  PSMTXConcat(ab, v26, root->mat_C);
  PSMTXMultVec((const float (*)[4])v9, &root->pos_94, &root->world_70);
  TransMatrix(root->mat_C, &root->world_70);
}

//======================================================================
// heel2toe
// FO: 0x0024A2A0 | RVA: 0x0024AEA0 | VA: 0x0064AEA0 | address: VERIFIED
// 1.1.0 FO: 0x0024A3D0 | RVA: 0x0024AFD0 | VA: 0x0064AFD0 | code: same
// called by: InverseKinematics
//======================================================================
void __usercall heel2toe(Mtx world_mat, cParts *heel@<edx>, const Vec *world@<ecx>)
{
  cParts *nextParts_F4; // esi
  float *v5; // ebx
  double v6; // st7
  float inv[3][4]; // [esp+10h] [ebp-34h] BYREF

  nextParts_F4 = heel->nextParts_F4;
  v5 = heel->mat_C[0];
  PSMTXConcat(world_mat, heel->l_mat_3C, heel->mat_C);
  PSMTXMultVecSR((const float (*)[4])v5, &nextParts_F4->pos_94, &heel->world_70);
  PSVECSubtract(world, &heel->world_70, &heel->world_70);
  TransMatrix((float (*)[4])v5, &heel->world_70);
  PSMTXInverse(heel->pParent_6C->mat_C, inv);
  PSMTXConcat(inv, (const float (*)[4])v5, heel->l_mat_3C);
  heel->flags_1C0 |= 0x10000000u;
  TransMatrix(nextParts_F4->l_mat_3C, &nextParts_F4->pos_94);
  PSMTXConcat(nextParts_F4->pParent_6C->mat_C, nextParts_F4->l_mat_3C, nextParts_F4->mat_C);
  v6 = nextParts_F4->mat_C[0][3];
  nextParts_F4->flags_1C0 |= 0x10000000u;
  nextParts_F4->world_70.x = v6;
  nextParts_F4->world_70.y = nextParts_F4->mat_C[1][3];
  nextParts_F4->world_70.z = nextParts_F4->mat_C[2][3];
}

//======================================================================
// InverseKinematics
// FO: 0x0024A3B0 | RVA: 0x0024AFB0 | VA: 0x0064AFB0 | address: VERIFIED
// 1.1.0 FO: 0x0024A4E0 | RVA: 0x0024B0E0 | VA: 0x0064B0E0 | code: same
// called by: MotionMoveIK
//======================================================================
void __cdecl InverseKinematics(cEm *pEm, int arm_flag)
{
  cParts *root; // ebx
  DWORD flags_1C0; // eax
  cParts *joint; // edi
  cParts *eff; // esi
  DWORD v6; // eax
  double v7; // st7
  double v8; // st7
  double v9; // st6
  DWORD v10; // eax
  cCoord *pParent_6C; // ecx
  cCoord *v12; // edx
  DWORD v13; // eax
  cCoord *v14; // ecx
  cCoord *v15; // ecx
  cParts *nextParts_F4; // esi
  double v17; // st7
  DWORD v18; // eax
  DWORD v19; // eax
  char v20; // al
  cParts *v21; // ecx
  cParts *v22; // edi
  float *v23; // esi
  float *v24; // esi
  cParts *v25; // esi
  int i; // edi
  cParts *elbow; // edi
  cParts *pre_wrist; // esi
  float *inv_mat; // esi
  float *wrist_l_mat; // edi
  cParts *v31; // esi
  int j; // edi
  float a5; // [esp+4h] [ebp-230h]
  char off_flag; // [esp+1Fh] [ebp-215h]
  MOTION_INFO *pMotionB_2A8; // [esp+20h] [ebp-214h]
  float Distance3; // [esp+24h] [ebp-210h]
  float v37; // [esp+24h] [ebp-210h]
  float rad; // [esp+24h] [ebp-210h]
  float v39; // [esp+24h] [ebp-210h]
  float v40; // [esp+24h] [ebp-210h]
  float v41; // [esp+24h] [ebp-210h]
  cParts *wrist; // [esp+24h] [ebp-210h]
  float v43; // [esp+24h] [ebp-210h]
  float v44; // [esp+24h] [ebp-210h]
  float v45; // [esp+24h] [ebp-210h]
  float v46; // [esp+28h] [ebp-20Ch]
  float v47; // [esp+28h] [ebp-20Ch]
  float v48; // [esp+28h] [ebp-20Ch]
  cParts *pre_wrist_; // [esp+28h] [ebp-20Ch]
  float wristAng; // [esp+28h] [ebp-20Ch]
  Vec v51; // [esp+2Ch] [ebp-208h] BYREF
  Vec v52; // [esp+38h] [ebp-1FCh] BYREF
  Vec v53; // [esp+44h] [ebp-1F0h] BYREF
  Vec v54; // [esp+50h] [ebp-1E4h] BYREF
  Vec axb; // [esp+5Ch] [ebp-1D8h] BYREF
  Vec vec_a; // [esp+68h] [ebp-1CCh] BYREF
  Vec v1; // [esp+74h] [ebp-1C0h] BYREF
  Vec b; // [esp+80h] [ebp-1B4h] BYREF
  Vec z; // [esp+8Ch] [ebp-1A8h] BYREF
  Vec v60; // [esp+98h] [ebp-19Ch] BYREF
  Vec a2; // [esp+A4h] [ebp-190h] BYREF
  Vec vec_b; // [esp+B0h] [ebp-184h] BYREF
  Vec a; // [esp+BCh] [ebp-178h] BYREF
  Vec v64; // [esp+C8h] [ebp-16Ch] BYREF
  Vec x; // [esp+D4h] [ebp-160h] BYREF
  Vec src; // [esp+E0h] [ebp-154h] BYREF
  Vec v67; // [esp+ECh] [ebp-148h] BYREF
  Vec axis; // [esp+F8h] [ebp-13Ch] BYREF
  Vec vec; // [esp+104h] [ebp-130h] BYREF
  Vec dst; // [esp+110h] [ebp-124h] BYREF
  Vec v71; // [esp+11Ch] [ebp-118h] BYREF
  Vec v72; // [esp+128h] [ebp-10Ch] BYREF
  Vec y; // [esp+134h] [ebp-100h] BYREF
  float v74[3][4]; // [esp+140h] [ebp-F4h] BYREF
  float a1[3][4]; // [esp+170h] [ebp-C4h] BYREF
  float m[3][4]; // [esp+1A0h] [ebp-94h] BYREF
  float inv[3][4]; // [esp+1D0h] [ebp-64h] BYREF
  float ab[3][4]; // [esp+200h] [ebp-34h] BYREF

  pMotionB_2A8 = pEm->pMotionB_2A8;
  off_flag = 0;
  if ( (pEm->Motion_1D8.Mot_flag_44 & 0x1000000) == 0 )
  {
    root = pEm->childParts_F4;
    if ( root )
    {
      while ( 1 )
      {
        flags_1C0 = root->flags_1C0;
        if ( (flags_1C0 & 4) == 0 || (flags_1C0 & 0x80u) != 0 )
          goto LABEL_94;
        if ( arm_flag == 2 )
        {
          if ( (flags_1C0 & 0x10) == 0 )
            goto LABEL_94;
        }
        else if ( arm_flag == 3 && (flags_1C0 & 0x10) != 0 )
        {
          goto LABEL_94;
        }
        joint = root->nextParts_F4;
        eff = joint->nextParts_F4;
        PSMTXMultVec(pEm->mat_C, &eff->pos_94, &dst);
        if ( pEm->kindid_12E || !cEm::checkStatus(pEm, EM_STATUS_IK_OFF) )
        {
          if ( !off_flag )
          {
            v6 = root->flags_1C0;
            if ( (v6 & 0x200) == 0 )
            {
              if ( (pEm->atari_2B4.m_flag_1A & SAT_SCA_ENABLE) != 0 )
              {
                a5 = 100000.0;
                v7 = (v6 & 0x40) != 0
                   ? cSatMgr::getFloor(&SatMgr, &dst, 0, 6000.0, a5, 0)
                   : cSatMgr::getFloor(&SatMgr, &dst, 0, 500.0, a5, 0);
              }
              else
              {
                v7 = dst.y - eff->pos_94.y;
              }
              v46 = v7;
              if ( -100000.0 != v46 )
              {
                v1.x = dst.x;
                v1.y = v46 + eff->pos_94.y;
                v1.z = dst.z;
                Distance3 = GetDistance3(&root->world_70, &v1);
                v8 = eff->pos_94.y + v46;
                if ( dst.y < v8
                  || (root->flags_1C0 & 0x400) != 0
                  && (v9 = Distance3, v37 = root->unionStart_128.x + root->nextParts_F4->unionStart_128.x, v37 > v9) )
                {
                  dst.y = v8;
                }
              }
            }
          }
        }
        else
        {
          off_flag = 1;
        }
        v10 = root->flags_1C0;
        if ( (v10 & 0x10) != 0 )
          break;
        if ( (v10 & 0x100) == 0 )
        {
          PSMTXConcat(pEm->mat_C, eff->l_mat_3C, eff->mat_C);
          TransMatrix(eff->mat_C, &dst);
          pParent_6C = eff->pParent_6C;
          eff->world_70.x = eff->mat_C[0][3];
          eff->world_70.y = eff->mat_C[1][3];
          eff->world_70.z = eff->mat_C[2][3];
          PSMTXInverse(pParent_6C->mat_C, inv);
          PSMTXConcat(inv, eff->mat_C, eff->l_mat_3C);
LABEL_30:
          eff->flags_1C0 |= 0x10000000u;
          if ( pMotionB_2A8 && (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
            eff->flags_1C0 |= 0x80000000;
          goto LABEL_33;
        }
        heel2toe(pEm->mat_C, eff, &dst);
LABEL_33:
        v13 = root->flags_1C0;
        if ( (v13 & 0x10) == 0 )
        {
          ikCalc(joint, root, eff);
          PSMTXInverse(root->pParent_6C->mat_C, inv);
          PSMTXConcat(inv, root->mat_C, root->l_mat_3C);
          root->flags_1C0 |= 0x10000000u;
          if ( pMotionB_2A8 && (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
            root->flags_1C0 |= 0x80000000;
          PSMTXInverse(joint->pParent_6C->mat_C, inv);
          PSMTXConcat(inv, joint->mat_C, joint->l_mat_3C);
          joint->flags_1C0 |= 0x10000000u;
          if ( pMotionB_2A8 && (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
            joint->flags_1C0 |= 0x80000000;
          if ( (root->flags_1C0 & 0x100) != 0 )
          {
            v14 = eff->pParent_6C;
            src.x = joint->mat_F8[0][3] - eff->mat_F8[0][3];
            src.y = joint->mat_F8[1][3] - eff->mat_F8[1][3];
            src.z = joint->mat_F8[2][3] - eff->mat_F8[2][3];
            PSMTXMultVec(v14->mat_C, &src, &src);
            TransMatrix(eff->mat_C, &src);
            v15 = eff->pParent_6C;
            eff->world_70.x = eff->mat_C[0][3];
            eff->world_70.y = eff->mat_C[1][3];
            eff->world_70.z = eff->mat_C[2][3];
            PSMTXInverse(v15->mat_C, inv);
            PSMTXConcat(inv, eff->mat_C, eff->l_mat_3C);
            eff->flags_1C0 |= 0x10000000u;
            if ( pMotionB_2A8 && (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
              eff->flags_1C0 |= 0x80000000;
            eff->pos_94.x = eff->l_mat_3C[0][3];
            eff->pos_94.y = eff->l_mat_3C[1][3];
            eff->pos_94.z = eff->l_mat_3C[2][3];
          }
          else
          {
            PSMTXInverse(eff->pParent_6C->mat_C, inv);
            PSMTXConcat(inv, eff->mat_C, eff->l_mat_3C);
          }
          if ( (root->flags_1C0 & 0x100) != 0 )
          {
            nextParts_F4 = eff->nextParts_F4;
            RotMatrix(nextParts_F4->l_mat_3C, &nextParts_F4->ang_A0);
            TransMatrix(nextParts_F4->l_mat_3C, &nextParts_F4->pos_94);
            PSMTXConcat(nextParts_F4->pParent_6C->mat_C, nextParts_F4->l_mat_3C, nextParts_F4->mat_C);
            v17 = nextParts_F4->mat_C[0][3];
            nextParts_F4->flags_1C0 |= 0x10000000u;
            nextParts_F4->world_70.x = v17;
            v18 = nextParts_F4->flags_1C0;
            nextParts_F4->world_70.y = nextParts_F4->mat_C[1][3];
            nextParts_F4->world_70.z = nextParts_F4->mat_C[2][3];
            if ( pMotionB_2A8 )
            {
              if ( (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
                nextParts_F4->flags_1C0 = v18 | 0x80000000;
            }
          }
          v19 = root->flags_1C0;
          if ( (v19 & 0x1000) == 0 )
            goto LABEL_94;
          if ( (v19 & 0x2000) != 0 )
          {
            v20 = 0;
          }
          else if ( (v19 & 0x4000) != 0 )
          {
            v20 = 1;
          }
          else
          {
            v20 = ((root->flags_1C0 & 0x8000) != 0) + 1;
          }
          v21 = root->nextParts_F4;
          v22 = v21->nextParts_F4;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              b.x = 0.0;
              v23 = v21->mat_C[0];
              b.y = 1.0;
              b.z = 0.0;
              PSMTXInverse(v21->mat_C, v74);
              PSMTXConcat(v74, v22->mat_C, ab);
              a2.x = -1.5707964;
              a2.y = 1.5707964;
              a2.z = 0.0;
              RotMatrix(a1, &a2);
              PSMTXConcat(a1, ab, ab);
              a.x = ab[0][0];
              a.y = ab[1][0];
              a.z = ab[2][0];
              vec_b.x = ab[0][2];
              vec_b.y = ab[1][2];
              vec_b.z = ab[2][2];
              PSVECCrossProduct(&a, &b, &axb);
              v47 = VecAngle(&axb, &vec_b);
              PSVECCrossProduct(&axb, &vec_b, &v52);
              if ( PSVECDotProduct(&v52, &a) >= 0.0 )
              {
                if ( *(float *)&v22->flags_198 >= -1.570796370506287 )
                  goto LABEL_63;
                v47 = v47 - 6.283185482025146;
              }
              else
              {
                v47 = v47 * -1.0;
                if ( *(float *)&v22->flags_198 > 1.570796370506287 )
                {
                  v47 = v47 + 6.283185482025146;
                  goto LABEL_64;
                }
LABEL_63:
                *(float *)&v22->flags_198 = v47;
              }
LABEL_64:
              axis.x = v23[1];
              axis.y = v23[5];
              axis.z = v23[9];
              vec.x = v23[3];
              vec.y = v23[7];
              vec.z = v23[0xB];
              rad = v47 * 0.5;
              PSMTXRotAxisRad(m, &axis, rad);
              PSMTXConcat(m, (const float (*)[4])v23, (float (*)[4])v23);
              TransMatrix((float (*)[4])v23, &vec);
              axis.x = root->mat_C[0][1];
              axis.y = root->mat_C[1][1];
              axis.z = root->mat_C[2][1];
              vec.x = root->mat_C[0][3];
              vec.y = root->mat_C[1][3];
              vec.z = root->mat_C[2][3];
              v39 = v47 * 0.25;
              PSMTXRotAxisRad(m, &axis, v39);
              PSMTXConcat(m, root->mat_C, root->mat_C);
              TransMatrix(root->mat_C, &vec);
            }
LABEL_72:
            v25 = root;
            for ( i = 0; i < 3; ++i )
            {
              PSMTXInverse(v25->pParent_6C->mat_C, inv);
              PSMTXConcat(inv, v25->mat_C, v25->l_mat_3C);
              if ( i == 2 )
              {
                v25->pos_94.x = v25->l_mat_3C[0][3];
                v25->pos_94.y = v25->l_mat_3C[1][3];
                v25->pos_94.z = v25->l_mat_3C[2][3];
              }
              v25->flags_1C0 |= 0x10000000u;
              if ( pMotionB_2A8 )
              {
                if ( (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
                  v25->flags_1C0 |= 0x80000000;
              }
              v25 = v25->nextParts_F4;
            }
            goto LABEL_94;
          }
          v60.x = 0.0;
          v24 = v21->mat_C[0];
          v60.y = 1.0;
          v60.z = 0.0;
          PSMTXInverse(v21->mat_C, a1);
          PSMTXConcat(a1, v22->mat_C, ab);
          v72.x = ab[0][0];
          v72.y = ab[1][0];
          v72.z = ab[2][0];
          v64.x = ab[0][2];
          v64.y = ab[1][2];
          v64.z = ab[2][2];
          PSVECCrossProduct(&v72, &v60, &vec_a);
          v48 = VecAngle(&vec_a, &v64);
          PSVECCrossProduct(&vec_a, &v64, &v51);
          if ( PSVECDotProduct(&v51, &v72) >= 0.0 )
          {
            if ( *(float *)&v22->flags_198 < -1.570796370506287 )
            {
              v48 = v48 - 6.283185482025146;
              goto LABEL_71;
            }
          }
          else
          {
            v48 = v48 * -1.0;
            if ( *(float *)&v22->flags_198 > 1.570796370506287 )
            {
              v48 = v48 + 6.283185482025146;
LABEL_71:
              v72.x = *v24;
              v72.y = v24[4];
              v72.z = v24[8];
              v67.x = v24[3];
              v67.y = v24[7];
              v67.z = v24[0xB];
              v40 = v48 * 0.5;
              PSMTXRotAxisRad(m, &v72, v40);
              PSMTXConcat(m, (const float (*)[4])v24, (float (*)[4])v24);
              TransMatrix((float (*)[4])v24, &v67);
              v72.x = root->mat_C[0][0];
              v72.y = root->mat_C[1][0];
              v72.z = root->mat_C[2][0];
              v67.x = root->mat_C[0][3];
              v67.y = root->mat_C[1][3];
              v67.z = root->mat_C[2][3];
              v41 = v48 * 0.25;
              PSMTXRotAxisRad(m, &v72, v41);
              PSMTXConcat(m, root->mat_C, root->mat_C);
              TransMatrix(root->mat_C, &v67);
              goto LABEL_72;
            }
          }
          *(float *)&v22->flags_198 = v48;
          goto LABEL_71;
        }
        if ( (v13 & 0x100) != 0 )
        {
          elbow = root->nextParts_F4;
          pre_wrist = elbow->nextParts_F4;
          pre_wrist_ = pre_wrist;
          wrist = pre_wrist->nextParts_F4;
          ikCalc(elbow, root, wrist);
          inv_mat = pre_wrist->mat_C[0];
          wrist_l_mat = elbow->mat_C[0];
          PSMTXConcat((const float (*)[4])wrist_l_mat, pre_wrist_->l_mat_3C, (float (*)[4])inv_mat);
          z.x = 0.0;
          z.y = 1.0;
          z.z = 0.0;
          PSMTXInverse((const float (*)[4])inv_mat, a1);
          PSMTXConcat(a1, wrist->mat_C, ab);
          y.x = ab[0][0];
          y.y = ab[1][0];
          y.z = ab[2][0];
          x.x = ab[0][2];
          x.y = ab[1][2];
          x.z = ab[2][2];
          PSVECCrossProduct(&y, &z, &v54);
          wristAng = VecAngle(&v54, &x);
          PSVECCrossProduct(&v54, &x, &v53);
          if ( PSVECDotProduct(&v53, &y) >= 0.0 )
          {
            if ( *(float *)&wrist->flags_198 >= -1.570796370506287 )
              goto LABEL_86;
            wristAng = wristAng - 6.283185482025146;
          }
          else
          {
            wristAng = wristAng * -1.0;
            if ( *(float *)&wrist->flags_198 > 1.570796370506287 )
            {
              wristAng = wristAng + 6.283185482025146;
              goto LABEL_87;
            }
LABEL_86:
            *(float *)&wrist->flags_198 = wristAng;
          }
LABEL_87:
          y.x = *inv_mat;
          y.y = inv_mat[4];
          y.z = inv_mat[8];
          v71.x = inv_mat[3];
          v71.y = inv_mat[7];
          v71.z = inv_mat[0xB];
          v43 = wristAng * 0.5;
          PSMTXRotAxisRad(m, &y, v43);
          PSMTXConcat(m, (const float (*)[4])inv_mat, (float (*)[4])inv_mat);
          TransMatrix((float (*)[4])inv_mat, &v71);
          y.x = *wrist_l_mat;
          y.y = wrist_l_mat[4];
          y.z = wrist_l_mat[8];
          v71.x = wrist_l_mat[3];
          v71.y = wrist_l_mat[7];
          v71.z = wrist_l_mat[0xB];
          v44 = wristAng * 0.25;
          PSMTXRotAxisRad(m, &y, v44);
          PSMTXConcat(m, (const float (*)[4])wrist_l_mat, (float (*)[4])wrist_l_mat);
          TransMatrix((float (*)[4])wrist_l_mat, &v71);
          y.x = root->mat_C[0][0];
          y.y = root->mat_C[1][0];
          y.z = root->mat_C[2][0];
          v71.x = root->mat_C[0][3];
          v71.y = root->mat_C[1][3];
          v71.z = root->mat_C[2][3];
          v45 = wristAng * 0.125;
          PSMTXRotAxisRad(m, &y, v45);
          PSMTXConcat(m, root->mat_C, root->mat_C);
          TransMatrix(root->mat_C, &v71);
          v31 = root;
          for ( j = 0; j < 4; ++j )
          {
            PSMTXInverse(v31->pParent_6C->mat_C, inv);
            PSMTXConcat(inv, v31->mat_C, v31->l_mat_3C);
            if ( j == 3 )
            {
              v31->pos_94.x = v31->l_mat_3C[0][3];
              v31->pos_94.y = v31->l_mat_3C[1][3];
              v31->pos_94.z = v31->l_mat_3C[2][3];
            }
            v31->flags_1C0 |= 0x10000000u;
            if ( pMotionB_2A8 && (pMotionB_2A8->Mot_flag_44 & 0x80000000) != 0 )
              v31->flags_1C0 |= 0x80000000;
            v31 = v31->nextParts_F4;
          }
        }
LABEL_94:
        root = root->nextParts_F4;
        if ( !root )
          return;
      }
      eff = root->nextParts_F4->nextParts_F4->nextParts_F4;
      PSMTXConcat(pEm->mat_C, eff->l_mat_3C, eff->mat_C);
      v12 = eff->pParent_6C;
      eff->world_70.x = eff->mat_C[0][3];
      eff->world_70.y = eff->mat_C[1][3];
      eff->world_70.z = eff->mat_C[2][3];
      PSMTXInverse(v12->mat_C, inv);
      PSMTXConcat(inv, eff->mat_C, eff->l_mat_3C);
      goto LABEL_30;
    }
  }
}

//======================================================================
// ItemModelClear
// FO: 0x0024B6B0 | RVA: 0x0024C2B0 | VA: 0x0064C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0024B7E0 | RVA: 0x0024C3E0 | VA: 0x0064C3E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl ItemModelClear()
{
  if ( g_pItemModelSys )
  {
    Mem_free(g_pItemModelSys);
    g_pItemModelSys = 0;
  }
}

