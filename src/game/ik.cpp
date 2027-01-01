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
void IKInit(cModel *pEm, MOTION_INFO *pInfo)
{
  cModel *model;
  cParts *childParts;
  MOTION_INFO *i;
  int v5;
  cParts *pRoot;
  cParts *pJoint;
  cModel *pEff;
  double v9;
  cParts *nextParts;
  double z;
  bool flag;
  double x;
  char pJoint_kind;
  int v15;
  Vec v;
  Vec up;
  float src[3][4];

  model = pEm;
  childParts = pEm->childParts_F4;
  pEm->Motion_1D8.Mot_flag_44 |= 0x1000000u;
  for ( i = pInfo; childParts; childParts = childParts->nextParts_F4 )
    childParts->flags_1C0 &= 0xFFFFFCEB;
  v5 = 0;
  v15 = 0;
  if ( pInfo->Joint_num_30 )
  {
    while ( 1 )
    {
      pJoint_kind = (char)i->pJoint_kind_38[v5];
      if ( (pJoint_kind & 0x30) != 0 )
        break;
LABEL_30:
      v15 = ++v5;
      if ( v5 >= i->Joint_num_30 )
        return;
    }
    model->Motion_1D8.Mot_flag_44 &= ~0x1000000u;
    pRoot = cModel::getPartsPtr(model, i->pJoint_no_34[v5]);
    pJoint = pRoot->nextParts_F4;
    pEff = (cModel *)pJoint->nextParts_F4;
    pRoot->flags_1C0 |= 4u;
    switch ( HIBYTE(*(uint16_t *)&pInfo->pJoint_kind_38[v15]) & 0xF )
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
    if ( (pJoint_kind & 0x20) != 0 )
    {
      nextParts = pRoot->nextParts_F4;
      pRoot->flags_1C0 |= 0x100u;
      *(float *)&nextParts->nextParts_F4->nextParts_F4->flags_198 = v9;
    }
    if ( pJoint_kind < 0 )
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
      model = pEm;
      v5 = v15;
      goto LABEL_30;
    }
    if ( 0.0 == v.x )
    {
      flag = 0.0 == z;
      x = v.x;
      if ( flag )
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
// call: void __usercall ikCalc(cParts *root@<edx>, cParts *joint@<ecx>, cParts *eff)
//======================================================================
void ikCalc(cParts *root, cParts *joint, cParts *eff)
{
  double Distance32;
  double v6;
  double v7;
  double v8;
  float *mat;
  Vec *axis2;
  Vec *b;
  float v12;
  float Distance3;
  float x;
  float acosRet;
  float axis;
  float axisa;
  float a;
  float axisa2;
  float unionStart_x;
  float v21;
  float v22;
  Vec a_b;
  Vec dst;
  float m[3][4];
  float v26[3][4];
  float ab[3][4];

  v12 = 0.0;
  axisa2 = 0.0;
  b = &joint->world_70;
  Distance3 = GetDistance3(&joint->world_70, &eff->world_70);
  Distance32 = Distance3;
  if ( root->unionStart_128.x + joint->unionStart_128.x > Distance3 )
  {
    x = root->unionStart_128.x;
    unionStart_x = joint->unionStart_128.x;
    v6 = x * x;
    v7 = unionStart_x * unionStart_x;
    axis = (Distance32 * Distance32 + v6 - v7) / (x * (Distance32 * 2.0));
    v21 = (Distance32 * Distance32 + v7 - v6) / (Distance32 * (2.0 * unionStart_x));
    if ( v21 >= -1.0 )
    {
      if ( v21 > 1.0 )
        v21 = 1.0;
    }
    else
    {
      v21 = -1.0;
    }
    acosRet = acos(v21);
    v12 = acosRet;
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
    axisa2 = axisa;
  }
  mat = joint->mat_C[0];
  PSMTXMultVecSR(joint->mat_C, &joint->field_15C, &dst);
  PSVECSubtract(&eff->world_70, b, &a_b);
  SetOrientationZX(&a_b, &dst, ab);
  PSMTXConcat(ab, (const float (*)[4])&joint->unionStart_128.y, ab);
  axis2 = &joint->field_15C;
  a = v12 * -1.0;
  PSMTXRotAxisRad(m, axis2, a);
  PSMTXConcat(ab, m, (float (*)[4])mat);
  TransMatrix((float (*)[4])mat, b);
  PSMTXRotAxisRad(v26, axis2, axisa2);
  PSMTXConcat(ab, v26, root->mat_C);
  PSMTXMultVec((const float (*)[4])mat, &root->pos_94, &root->world_70);
  TransMatrix(root->mat_C, &root->world_70);
}

//======================================================================
// heel2toe
// FO: 0x0024A2A0 | RVA: 0x0024AEA0 | VA: 0x0064AEA0 | address: VERIFIED
// 1.1.0 FO: 0x0024A3D0 | RVA: 0x0024AFD0 | VA: 0x0064AFD0 | code: same
// called by: InverseKinematics
// call: void __usercall heel2toe(Mtx world_mat, cParts *heel@<edx>, const Vec *world@<ecx>)
//======================================================================
void heel2toe(Mtx world_mat, cParts *heel, const Vec *world)
{
  cParts *nextParts;
  float *mat;
  double v6;
  float inv[3][4];

  nextParts = heel->nextParts_F4;
  mat = heel->mat_C[0];
  PSMTXConcat(world_mat, heel->l_mat_3C, heel->mat_C);
  PSMTXMultVecSR((const float (*)[4])mat, &nextParts->pos_94, &heel->world_70);
  PSVECSubtract(world, &heel->world_70, &heel->world_70);
  TransMatrix((float (*)[4])mat, &heel->world_70);
  PSMTXInverse(heel->pParent_6C->mat_C, inv);
  PSMTXConcat(inv, (const float (*)[4])mat, heel->l_mat_3C);
  heel->flags_1C0 |= 0x10000000u;
  TransMatrix(nextParts->l_mat_3C, &nextParts->pos_94);
  PSMTXConcat(nextParts->pParent_6C->mat_C, nextParts->l_mat_3C, nextParts->mat_C);
  v6 = nextParts->mat_C[0][3];
  nextParts->flags_1C0 |= 0x10000000u;
  nextParts->world_70.x = v6;
  nextParts->world_70.y = nextParts->mat_C[1][3];
  nextParts->world_70.z = nextParts->mat_C[2][3];
}

//======================================================================
// InverseKinematics
// FO: 0x0024A3B0 | RVA: 0x0024AFB0 | VA: 0x0064AFB0 | address: VERIFIED
// 1.1.0 FO: 0x0024A4E0 | RVA: 0x0024B0E0 | VA: 0x0064B0E0 | code: same
// called by: MotionMoveIK
//======================================================================
void InverseKinematics(cEm *pEm, int arm_flag)
{
  cParts *root;
  DWORD flags;
  cParts *joint;
  cParts *eff;
  DWORD flags2;
  double v7;
  double v8;
  double Distance32;
  DWORD flags3;
  cCoord *pParent;
  cCoord *pParent2;
  DWORD flags4;
  cCoord *pParent3;
  cCoord *pParent4;
  cParts *nextParts;
  double v17;
  DWORD flags5;
  DWORD flags6;
  char v20;
  cParts *nextParts2;
  cParts *nextParts3;
  float *mat;
  float *mat2;
  cParts *part;
  int i;
  cParts *elbow;
  cParts *pre_wrist;
  float *inv_mat;
  float *wrist_l_mat;
  cParts *part2;
  int j;
  float below_limit;
  char off_flag;
  MOTION_INFO *pMotionB;
  float Distance3;
  float unionStart_x;
  float rad;
  float rad2;
  float rad3;
  float rad4;
  cParts *wrist;
  float rad5;
  float rad6;
  float rad7;
  float v46;
  float v47;
  float v48;
  cParts *pre_wrist_;
  float wristAng;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec axb;
  Vec vec_a;
  Vec vec6;
  Vec b;
  Vec z;
  Vec vec7;
  Vec vec8;
  Vec vec_b;
  Vec a;
  Vec vec9;
  Vec x;
  Vec src;
  Vec vec10;
  Vec axis;
  Vec vec;
  Vec dst;
  Vec vec11;
  Vec vec12;
  Vec y;
  float inv2[3][4];
  float inv3[3][4];
  float m[3][4];
  float inv[3][4];
  float ab[3][4];

  pMotionB = pEm->pMotionB_2A8;
  off_flag = 0;
  if ( (pEm->Motion_1D8.Mot_flag_44 & 0x1000000) == 0 )
  {
    root = pEm->childParts_F4;
    if ( root )
    {
      while ( 1 )
      {
        flags = root->flags_1C0;
        if ( (flags & 4) == 0 || (flags & 0x80u) != 0 )
          goto LABEL_94;
        if ( arm_flag == 2 )
        {
          if ( (flags & 0x10) == 0 )
            goto LABEL_94;
        }
        else if ( arm_flag == 3 && (flags & 0x10) != 0 )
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
            flags2 = root->flags_1C0;
            if ( (flags2 & 0x200) == 0 )
            {
              if ( (pEm->atari_2B4.m_flag_1A & SAT_SCA_ENABLE) != 0 )
              {
                below_limit = 100000.0;
                v7 = (flags2 & 0x40) != 0
                   ? cSatMgr::getFloor(&SatMgr, &dst, 0, 6000.0, below_limit, 0)
                   : cSatMgr::getFloor(&SatMgr, &dst, 0, 500.0, below_limit, 0);
              }
              else
              {
                v7 = dst.y - eff->pos_94.y;
              }
              v46 = v7;
              if ( -100000.0 != v46 )
              {
                vec6.x = dst.x;
                vec6.y = v46 + eff->pos_94.y;
                vec6.z = dst.z;
                Distance3 = GetDistance3(&root->world_70, &vec6);
                v8 = eff->pos_94.y + v46;
                if ( dst.y < v8
                  || (root->flags_1C0 & 0x400) != 0
                  && (Distance32 = Distance3, unionStart_x = root->unionStart_128.x + root->nextParts_F4->unionStart_128.x, unionStart_x > Distance32) )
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
        flags3 = root->flags_1C0;
        if ( (flags3 & 0x10) != 0 )
          break;
        if ( (flags3 & 0x100) == 0 )
        {
          PSMTXConcat(pEm->mat_C, eff->l_mat_3C, eff->mat_C);
          TransMatrix(eff->mat_C, &dst);
          pParent = eff->pParent_6C;
          eff->world_70.x = eff->mat_C[0][3];
          eff->world_70.y = eff->mat_C[1][3];
          eff->world_70.z = eff->mat_C[2][3];
          PSMTXInverse(pParent->mat_C, inv);
          PSMTXConcat(inv, eff->mat_C, eff->l_mat_3C);
LABEL_30:
          eff->flags_1C0 |= 0x10000000u;
          if ( pMotionB && (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
            eff->flags_1C0 |= 0x80000000;
          goto LABEL_33;
        }
        heel2toe(pEm->mat_C, eff, &dst);
LABEL_33:
        flags4 = root->flags_1C0;
        if ( (flags4 & 0x10) == 0 )
        {
          ikCalc(joint, root, eff);
          PSMTXInverse(root->pParent_6C->mat_C, inv);
          PSMTXConcat(inv, root->mat_C, root->l_mat_3C);
          root->flags_1C0 |= 0x10000000u;
          if ( pMotionB && (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
            root->flags_1C0 |= 0x80000000;
          PSMTXInverse(joint->pParent_6C->mat_C, inv);
          PSMTXConcat(inv, joint->mat_C, joint->l_mat_3C);
          joint->flags_1C0 |= 0x10000000u;
          if ( pMotionB && (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
            joint->flags_1C0 |= 0x80000000;
          if ( (root->flags_1C0 & 0x100) != 0 )
          {
            pParent3 = eff->pParent_6C;
            src.x = joint->mat_F8[0][3] - eff->mat_F8[0][3];
            src.y = joint->mat_F8[1][3] - eff->mat_F8[1][3];
            src.z = joint->mat_F8[2][3] - eff->mat_F8[2][3];
            PSMTXMultVec(pParent3->mat_C, &src, &src);
            TransMatrix(eff->mat_C, &src);
            pParent4 = eff->pParent_6C;
            eff->world_70.x = eff->mat_C[0][3];
            eff->world_70.y = eff->mat_C[1][3];
            eff->world_70.z = eff->mat_C[2][3];
            PSMTXInverse(pParent4->mat_C, inv);
            PSMTXConcat(inv, eff->mat_C, eff->l_mat_3C);
            eff->flags_1C0 |= 0x10000000u;
            if ( pMotionB && (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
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
            nextParts = eff->nextParts_F4;
            RotMatrix(nextParts->l_mat_3C, &nextParts->ang_A0);
            TransMatrix(nextParts->l_mat_3C, &nextParts->pos_94);
            PSMTXConcat(nextParts->pParent_6C->mat_C, nextParts->l_mat_3C, nextParts->mat_C);
            v17 = nextParts->mat_C[0][3];
            nextParts->flags_1C0 |= 0x10000000u;
            nextParts->world_70.x = v17;
            flags5 = nextParts->flags_1C0;
            nextParts->world_70.y = nextParts->mat_C[1][3];
            nextParts->world_70.z = nextParts->mat_C[2][3];
            if ( pMotionB )
            {
              if ( (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
                nextParts->flags_1C0 = flags5 | 0x80000000;
            }
          }
          flags6 = root->flags_1C0;
          if ( (flags6 & 0x1000) == 0 )
            goto LABEL_94;
          if ( (flags6 & 0x2000) != 0 )
          {
            v20 = 0;
          }
          else if ( (flags6 & 0x4000) != 0 )
          {
            v20 = 1;
          }
          else
          {
            v20 = ((root->flags_1C0 & 0x8000) != 0) + 1;
          }
          nextParts2 = root->nextParts_F4;
          nextParts3 = nextParts2->nextParts_F4;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              b.x = 0.0;
              mat = nextParts2->mat_C[0];
              b.y = 1.0;
              b.z = 0.0;
              PSMTXInverse(nextParts2->mat_C, inv2);
              PSMTXConcat(inv2, nextParts3->mat_C, ab);
              vec8.x = -1.5707964;
              vec8.y = 1.5707964;
              vec8.z = 0.0;
              RotMatrix(inv3, &vec8);
              PSMTXConcat(inv3, ab, ab);
              a.x = ab[0][0];
              a.y = ab[1][0];
              a.z = ab[2][0];
              vec_b.x = ab[0][2];
              vec_b.y = ab[1][2];
              vec_b.z = ab[2][2];
              PSVECCrossProduct(&a, &b, &axb);
              v47 = VecAngle(&axb, &vec_b);
              PSVECCrossProduct(&axb, &vec_b, &vec3);
              if ( PSVECDotProduct(&vec3, &a) >= 0.0 )
              {
                if ( *(float *)&nextParts3->flags_198 >= -1.570796370506287 )
                  goto LABEL_63;
                v47 = v47 - 6.283185482025146;
              }
              else
              {
                v47 = v47 * -1.0;
                if ( *(float *)&nextParts3->flags_198 > 1.570796370506287 )
                {
                  v47 = v47 + 6.283185482025146;
                  goto LABEL_64;
                }
LABEL_63:
                *(float *)&nextParts3->flags_198 = v47;
              }
LABEL_64:
              axis.x = mat[1];
              axis.y = mat[5];
              axis.z = mat[9];
              vec.x = mat[3];
              vec.y = mat[7];
              vec.z = mat[0xB];
              rad = v47 * 0.5;
              PSMTXRotAxisRad(m, &axis, rad);
              PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
              TransMatrix((float (*)[4])mat, &vec);
              axis.x = root->mat_C[0][1];
              axis.y = root->mat_C[1][1];
              axis.z = root->mat_C[2][1];
              vec.x = root->mat_C[0][3];
              vec.y = root->mat_C[1][3];
              vec.z = root->mat_C[2][3];
              rad2 = v47 * 0.25;
              PSMTXRotAxisRad(m, &axis, rad2);
              PSMTXConcat(m, root->mat_C, root->mat_C);
              TransMatrix(root->mat_C, &vec);
            }
LABEL_72:
            part = root;
            for ( i = 0; i < 3; ++i )
            {
              PSMTXInverse(part->pParent_6C->mat_C, inv);
              PSMTXConcat(inv, part->mat_C, part->l_mat_3C);
              if ( i == 2 )
              {
                part->pos_94.x = part->l_mat_3C[0][3];
                part->pos_94.y = part->l_mat_3C[1][3];
                part->pos_94.z = part->l_mat_3C[2][3];
              }
              part->flags_1C0 |= 0x10000000u;
              if ( pMotionB )
              {
                if ( (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
                  part->flags_1C0 |= 0x80000000;
              }
              part = part->nextParts_F4;
            }
            goto LABEL_94;
          }
          vec7.x = 0.0;
          mat2 = nextParts2->mat_C[0];
          vec7.y = 1.0;
          vec7.z = 0.0;
          PSMTXInverse(nextParts2->mat_C, inv3);
          PSMTXConcat(inv3, nextParts3->mat_C, ab);
          vec12.x = ab[0][0];
          vec12.y = ab[1][0];
          vec12.z = ab[2][0];
          vec9.x = ab[0][2];
          vec9.y = ab[1][2];
          vec9.z = ab[2][2];
          PSVECCrossProduct(&vec12, &vec7, &vec_a);
          v48 = VecAngle(&vec_a, &vec9);
          PSVECCrossProduct(&vec_a, &vec9, &vec2);
          if ( PSVECDotProduct(&vec2, &vec12) >= 0.0 )
          {
            if ( *(float *)&nextParts3->flags_198 < -1.570796370506287 )
            {
              v48 = v48 - 6.283185482025146;
              goto LABEL_71;
            }
          }
          else
          {
            v48 = v48 * -1.0;
            if ( *(float *)&nextParts3->flags_198 > 1.570796370506287 )
            {
              v48 = v48 + 6.283185482025146;
LABEL_71:
              vec12.x = *mat2;
              vec12.y = mat2[4];
              vec12.z = mat2[8];
              vec10.x = mat2[3];
              vec10.y = mat2[7];
              vec10.z = mat2[0xB];
              rad3 = v48 * 0.5;
              PSMTXRotAxisRad(m, &vec12, rad3);
              PSMTXConcat(m, (const float (*)[4])mat2, (float (*)[4])mat2);
              TransMatrix((float (*)[4])mat2, &vec10);
              vec12.x = root->mat_C[0][0];
              vec12.y = root->mat_C[1][0];
              vec12.z = root->mat_C[2][0];
              vec10.x = root->mat_C[0][3];
              vec10.y = root->mat_C[1][3];
              vec10.z = root->mat_C[2][3];
              rad4 = v48 * 0.25;
              PSMTXRotAxisRad(m, &vec12, rad4);
              PSMTXConcat(m, root->mat_C, root->mat_C);
              TransMatrix(root->mat_C, &vec10);
              goto LABEL_72;
            }
          }
          *(float *)&nextParts3->flags_198 = v48;
          goto LABEL_71;
        }
        if ( (flags4 & 0x100) != 0 )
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
          PSMTXInverse((const float (*)[4])inv_mat, inv3);
          PSMTXConcat(inv3, wrist->mat_C, ab);
          y.x = ab[0][0];
          y.y = ab[1][0];
          y.z = ab[2][0];
          x.x = ab[0][2];
          x.y = ab[1][2];
          x.z = ab[2][2];
          PSVECCrossProduct(&y, &z, &vec5);
          wristAng = VecAngle(&vec5, &x);
          PSVECCrossProduct(&vec5, &x, &vec4);
          if ( PSVECDotProduct(&vec4, &y) >= 0.0 )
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
          vec11.x = inv_mat[3];
          vec11.y = inv_mat[7];
          vec11.z = inv_mat[0xB];
          rad5 = wristAng * 0.5;
          PSMTXRotAxisRad(m, &y, rad5);
          PSMTXConcat(m, (const float (*)[4])inv_mat, (float (*)[4])inv_mat);
          TransMatrix((float (*)[4])inv_mat, &vec11);
          y.x = *wrist_l_mat;
          y.y = wrist_l_mat[4];
          y.z = wrist_l_mat[8];
          vec11.x = wrist_l_mat[3];
          vec11.y = wrist_l_mat[7];
          vec11.z = wrist_l_mat[0xB];
          rad6 = wristAng * 0.25;
          PSMTXRotAxisRad(m, &y, rad6);
          PSMTXConcat(m, (const float (*)[4])wrist_l_mat, (float (*)[4])wrist_l_mat);
          TransMatrix((float (*)[4])wrist_l_mat, &vec11);
          y.x = root->mat_C[0][0];
          y.y = root->mat_C[1][0];
          y.z = root->mat_C[2][0];
          vec11.x = root->mat_C[0][3];
          vec11.y = root->mat_C[1][3];
          vec11.z = root->mat_C[2][3];
          rad7 = wristAng * 0.125;
          PSMTXRotAxisRad(m, &y, rad7);
          PSMTXConcat(m, root->mat_C, root->mat_C);
          TransMatrix(root->mat_C, &vec11);
          part2 = root;
          for ( j = 0; j < 4; ++j )
          {
            PSMTXInverse(part2->pParent_6C->mat_C, inv);
            PSMTXConcat(inv, part2->mat_C, part2->l_mat_3C);
            if ( j == 3 )
            {
              part2->pos_94.x = part2->l_mat_3C[0][3];
              part2->pos_94.y = part2->l_mat_3C[1][3];
              part2->pos_94.z = part2->l_mat_3C[2][3];
            }
            part2->flags_1C0 |= 0x10000000u;
            if ( pMotionB && (pMotionB->Mot_flag_44 & 0x80000000) != 0 )
              part2->flags_1C0 |= 0x80000000;
            part2 = part2->nextParts_F4;
          }
        }
LABEL_94:
        root = root->nextParts_F4;
        if ( !root )
          return;
      }
      eff = root->nextParts_F4->nextParts_F4->nextParts_F4;
      PSMTXConcat(pEm->mat_C, eff->l_mat_3C, eff->mat_C);
      pParent2 = eff->pParent_6C;
      eff->world_70.x = eff->mat_C[0][3];
      eff->world_70.y = eff->mat_C[1][3];
      eff->world_70.z = eff->mat_C[2][3];
      PSMTXInverse(pParent2->mat_C, inv);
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
void ItemModelClear()
{
  if ( g_pItemModelSys )
  {
    Mem_free(g_pItemModelSys);
    g_pItemModelSys = 0;
  }
}

