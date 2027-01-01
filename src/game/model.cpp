// game/model.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 120 | FO 0x0025A730 .. 0x0027FDC0

#include "bio4.h"

// ---- Globals used only by this file ----
int col_846 = -1; // weak | EXE VA 0x00C06180 (1.1.0: 0x00C07180) VERIFIED

//======================================================================
// cModel::cModel
// FO: 0x0025A730 | RVA: 0x0025B330 | VA: 0x0065B330 | address: VERIFIED
// 1.1.0 FO: 0x0025A9A0 | RVA: 0x0025B5A0 | VA: 0x0065B5A0 | code: same
// called by: Espgen42_TransSub, Espgen43_TransSub, Espgen45_TransSub, cEm::cEm, cEm::cEm_0, cEmBar::cEmBar, cEmBar::cEmBar_0, cEmBarred::cEmBarred (+98 more)
//======================================================================
cModel *__thiscall cModel::cModel(cModel *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = (cModel_vtbl *)&cCoord::`vftable';
  PSMTXIdentity(this->mat_C);
  PSMTXIdentity(this->l_mat_3C);
  this->scale_AC.x = 1.0;
  this->scale_AC.y = 1.0;
  this->scale_AC.z = 1.0;
  this->r_scale_B8.x = 1.0;
  this->pParent_6C = 0;
  this->r_scale_B8.y = 1.0;
  this->__vftable = &cModel::`vftable';
  this->r_scale_B8.z = 1.0;
  cLightInfo::cLightInfo(&this->LightInfo_164);
  cAtariInfo::cAtariInfo(&this->atari_2B4);
  this->State_30C.m_LightPow_C = 0.0;
  this->State_30C.m_Flag_0 = 0;
  this->State_30C.m_LightFlag_4 = 0;
  this->State_30C.m_LightNo_8 = 0;
  this->speed_104.x = 0.0;
  this->speed_104.y = 0.0;
  this->speed_104.z = 0.0;
  this->pos_old_110.x = 0.0;
  this->pos_old_110.y = 0.0;
  this->childParts_F4 = 0;
  this->pos_old_110.z = 0.0;
  *(_DWORD *)&this->r_no_0_FC = 0;
  this->Wall_norm_11C.x = 0.0;
  *(_DWORD *)&this->id_100 = 0xFF000000;
  this->Wall_norm_11C.y = 0.0;
  this->pFloor_norm_128 = 0;
  this->Wall_norm_11C.z = 0.0;
  *(_WORD *)&this->TevScaleGroup_12D = 0;
  this->Fix_pos_140.x = 0.0;
  this->ot_type_12F = 0;
  this->Fix_pos_140.y = 0.0;
  this->pChildShadowModel_130 = 0;
  this->Fix_pos_140.z = 0.0;
  *(_DWORD *)&this->Shd_color_134 = 0;
  this->invisible_factor_154 = 0.0;
  this->Fix_parts_13C = 0;
  *(_DWORD *)&this->invisible_trg_14C = 0;
  this->invisible_timer_150 = 0;
  this->pModelInfo_15C = 0;
  this->pShadowModelInfo_160 = 0;
  bzero(&this->Motion_1D8, 0xD0u);
  this->Motion_1D8.Seq_speed_C0 = 1.0;
  this->pMotionB_2A8 = 0;
  this->pXFlip_2AC = 0;
  this->inscreen_pos_300 = 0;
  this->pPath_304 = 0;
  this->field_31C = 0;
  this->Motion_1D8.attachCamera_CC = 0;
  this->field_320 = 0;
  return this;
}

//======================================================================
// cModel_vf4_25B534
// FO: 0x0025A910 | RVA: 0x0025B510 | VA: 0x0065B510 | address: VERIFIED
// 1.1.0 FO: 0x0025AB80 | RVA: 0x0025B780 | VA: 0x0065B780 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall cModel_vf4_25B534(cModel *this, int a2)
{
  cModelInfo *i; // ecx
  cModelData *modelData_addr_C; // eax

  for ( i = this->pModelInfo_15C; i; i = i->pList_14 )
  {
    modelData_addr_C = i->modelData_addr_C;
    if ( a2 == 1 )
      modelData_addr_C->flag_20 |= 1u;
    else
      modelData_addr_C->flag_20 &= ~1u;
  }
}

//======================================================================
// cModel::getPartsPtr
// FO: 0x0025A950 | RVA: 0x0025B550 | VA: 0x0065B550 | address: VERIFIED
// 1.1.0 FO: 0x0025ABC0 | RVA: 0x0025B7C0 | VA: 0x0065B7C0 | code: same
// called by: At_em_sphere_rect_ck, CameraBinocular::CameraBinocular, CameraControl::Check, CameraControl::StartLookDownEm, CameraLookAt::CameraLookAt, CameraLookDownEm::CameraLookDownEm, CameraScope::CameraScope, CheckInWater (+903 more)
//======================================================================
cParts *__thiscall cModel::getPartsPtr(cModel *this, int idx)
{
  int v2; // edx
  cParts *result; // eax

  v2 = idx;
  result = this->childParts_F4;
  if ( idx < 0 )
    return (cParts *)this;
  if ( result )
  {
    if ( (this->be_flag_4 & 0x2000) != 0 )
    {
      result += idx;
    }
    else if ( idx )
    {
      do
      {
        --v2;
        result = result->nextParts_F4;
      }
      while ( v2 );
    }
  }
  return result;
}

//======================================================================
// cModel::partsMatCalc
// FO: 0x0025A9B0 | RVA: 0x0025B5B0 | VA: 0x0065B5B0 | address: VERIFIED
// 1.1.0 FO: 0x0025AC20 | RVA: 0x0025B820 | VA: 0x0065B820 | code: same
// called by: EmHitUpdate, EmHitUpdate_mb, EmHitUpdate_mb_0, ItemExamine::init, ItemExamine::move, MotionMove, Obj41MatCalc, R100Init (+137 more)
//======================================================================
void __thiscall cModel::partsMatCalc(cModel *this)
{
  cParts *i; // esi

  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    RotMatrix(i->l_mat_3C, &i->ang_A0);
    TransMatrix(i->l_mat_3C, &i->pos_94);
    ScaleMatrix(i->l_mat_3C, &i->scale_AC);
    PSMTXCopy(i->l_mat_3C, i->mat_C);
  }
}

//======================================================================
// cModel::matBlend
// FO: 0x0025AA20 | RVA: 0x0025B620 | VA: 0x0065B620 | address: VERIFIED
// 1.1.0 FO: 0x0025AC90 | RVA: 0x0025B890 | VA: 0x0065B890 | code: same
// called by: MotionMove
//======================================================================
void __thiscall cModel::matBlend(cModel *this, float Brate, uint32_t add_flag)
{
  cParts *childParts_F4; // esi
  double v4; // st7
  int flags_1C0; // eax
  bool v6; // cl
  double z; // st6
  bool v8; // bl
  double x; // st7
  float v10; // edx
  double v11; // st5
  float *v12; // edi
  Vec *p_ang_A0; // [esp+0h] [ebp-C4h]
  Vec a5; // [esp+10h] [ebp-B4h] BYREF
  float v15; // [esp+1Ch] [ebp-A8h]
  float v16; // [esp+20h] [ebp-A4h]
  float v17; // [esp+24h] [ebp-A0h]
  float scale; // [esp+28h] [ebp-9Ch]
  char v19; // [esp+2Fh] [ebp-95h]
  Quaternion v20; // [esp+30h] [ebp-94h] BYREF
  Quaternion q; // [esp+40h] [ebp-84h] BYREF
  Quaternion r; // [esp+50h] [ebp-74h] BYREF
  Vec src; // [esp+60h] [ebp-64h] BYREF
  Vec dst; // [esp+6Ch] [ebp-58h] BYREF
  Vec v; // [esp+78h] [ebp-4Ch] BYREF
  Vec b; // [esp+84h] [ebp-40h] BYREF
  float a1[3][4]; // [esp+90h] [ebp-34h] BYREF

  childParts_F4 = this->childParts_F4;
  if ( childParts_F4 )
  {
    v4 = Brate;
    while ( 1 )
    {
      flags_1C0 = childParts_F4->flags_1C0;
      if ( (flags_1C0 & 0x3000000) != 0 || add_flag && flags_1C0 >= 0 )
        goto LABEL_44;
      if ( 1.0 == v4 )
        break;
      v6 = childParts_F4->field_18C.x == childParts_F4->scale_AC.x
        && childParts_F4->field_18C.y == childParts_F4->scale_AC.y
        && childParts_F4->field_18C.z == childParts_F4->scale_AC.z;
      if ( childParts_F4->field_174.x != childParts_F4->pos_94.x
        || childParts_F4->field_174.y != childParts_F4->pos_94.y
        || (z = childParts_F4->pos_94.z, v19 = 1, childParts_F4->field_174.z != z) )
      {
        v19 = 0;
      }
      v8 = childParts_F4->field_180.x == childParts_F4->ang_A0.x
        && childParts_F4->field_180.y == childParts_F4->ang_A0.y
        && childParts_F4->field_180.z == childParts_F4->ang_A0.z;
      if ( !v6 )
      {
        v.x = childParts_F4->l_mat_3C[0][0];
        v.y = childParts_F4->l_mat_3C[1][0];
        v.z = childParts_F4->l_mat_3C[2][0];
        b.x = PSVECMag(&v);
        src.x = childParts_F4->l_mat_3C[0][1];
        src.y = childParts_F4->l_mat_3C[1][1];
        src.z = childParts_F4->l_mat_3C[2][1];
        b.y = PSVECMag(&src);
        dst.x = childParts_F4->l_mat_3C[0][2];
        dst.y = childParts_F4->l_mat_3C[1][2];
        dst.z = childParts_F4->l_mat_3C[2][2];
        b.z = PSVECMag(&dst);
        a5.x = childParts_F4->l_mat_3C[0][3];
        a5.y = childParts_F4->l_mat_3C[1][3];
        a5.z = childParts_F4->l_mat_3C[2][3];
        x = b.x;
        if ( 0.0 != b.x && 0.0 != b.y && b.z != 0.0 )
        {
          if ( 1.0 != x )
          {
            scale = 1.0 / x;
            PSVECScale(&v, &v, scale);
          }
          if ( 1.0 != b.y )
          {
            scale = 1.0 / b.y;
            PSVECScale(&src, &src, scale);
          }
          if ( 1.0 != b.z )
          {
            scale = 1.0 / b.z;
            PSVECScale(&dst, &dst, scale);
          }
          BuildMatrixFromVectors(childParts_F4->l_mat_3C, &v, &src, &dst, &a5);
        }
        scale = 1.0 - Brate;
        PSVECScale(&b, &b, scale);
        PSVECScale(&childParts_F4->scale_AC, &childParts_F4->scale_AC, Brate);
        PSVECAdd(&childParts_F4->scale_AC, &b, &childParts_F4->scale_AC);
        v4 = Brate;
LABEL_37:
        if ( !v19 )
        {
LABEL_38:
          v15 = childParts_F4->pos_94.x * v4 + childParts_F4->l_mat_3C[0][3] * (1.0 - v4);
          v16 = childParts_F4->pos_94.y * v4 + childParts_F4->l_mat_3C[1][3] * (1.0 - v4);
          v10 = v16;
          v11 = childParts_F4->pos_94.z;
          childParts_F4->pos_94.x = v15;
          childParts_F4->pos_94.y = v10;
          v17 = v4 * v11 + (1.0 - v4) * childParts_F4->l_mat_3C[2][3];
          childParts_F4->pos_94.z = v17;
        }
        p_ang_A0 = &childParts_F4->ang_A0;
        if ( v8 )
        {
          v12 = childParts_F4->l_mat_3C[0];
          RotMatrix(childParts_F4->l_mat_3C, p_ang_A0);
        }
        else
        {
          RotMatrix(a1, p_ang_A0);
          C_QUATMtx(&r, a1);
          v12 = childParts_F4->l_mat_3C[0];
          C_QUATMtx(&v20, childParts_F4->l_mat_3C);
          scale = 1.0 - Brate;
          C_QUATSlerp(&r, &v20, &q, scale);
          PSMTXQuat(childParts_F4->l_mat_3C, &q);
        }
        TransMatrix((float (*)[4])v12, &childParts_F4->pos_94);
        ScaleMatrix((float (*)[4])v12, &childParts_F4->scale_AC);
LABEL_43:
        v4 = Brate;
        goto LABEL_44;
      }
      if ( !v19 )
        goto LABEL_38;
      if ( !v8 )
        goto LABEL_37;
LABEL_44:
      childParts_F4 = childParts_F4->nextParts_F4;
      if ( !childParts_F4 )
        return;
    }
    RotMatrix(childParts_F4->l_mat_3C, &childParts_F4->ang_A0);
    TransMatrix(childParts_F4->l_mat_3C, &childParts_F4->pos_94);
    ScaleMatrix(childParts_F4->l_mat_3C, &childParts_F4->scale_AC);
    goto LABEL_43;
  }
}

//======================================================================
// uses_PSMTXConcat_25BBF4
// FO: 0x0025AFD0 | RVA: 0x0025BBD0 | VA: 0x0065BBD0 | address: VERIFIED
// 1.1.0 FO: 0x0025B240 | RVA: 0x0025BE40 | VA: 0x0065BE40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall uses_PSMTXConcat_25BBF4(cModel *this)
{
  cParts *i; // esi
  float v2; // [esp+4h] [ebp-4h]
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+4h] [ebp-4h]

  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    if ( (i->flags_1C0 & 2) == 0 )
    {
      PSMTXConcat(i->pParent_6C->mat_C, i->l_mat_3C, i->mat_C);
      v2 = i->mat_C[0][3];
      i->world_70.x = v2;
      i->world_old_7C.x = v2;
      v3 = i->mat_C[1][3];
      i->world_70.y = v3;
      i->world_old_7C.y = v3;
      v4 = i->mat_C[2][3];
      i->world_70.z = v4;
      i->world_old_7C.z = v4;
    }
  }
}

//======================================================================
// cModel::partsWorldCalc
// FO: 0x0025B060 | RVA: 0x0025BC60 | VA: 0x0065BC60 | address: VERIFIED
// 1.1.0 FO: 0x0025B2D0 | RVA: 0x0025BED0 | VA: 0x0065BED0 | code: same
// called by: EmHitUpdate, EmHitUpdate_mb, EmHitUpdate_mb_0, ItemExamine::init, ItemExamine::move, MotionMove, MotionMoveIK, Obj41MatCalc (+255 more)
//======================================================================
void __thiscall cModel::partsWorldCalc(cModel *this)
{
  cModel *v1; // eax
  float y; // edx
  float z; // ecx
  cParts *childParts_F4; // esi
  cCoord *pParent_6C; // ebx
  float *v6; // edi
  double v7; // st6
  double v8; // st4
  double v9; // rt2
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st7
  DWORD flags_1C0; // eax
  float v15; // ecx
  float x; // [esp+8h] [ebp-90h]
  cModel *v17; // [esp+18h] [ebp-80h]
  float xS; // [esp+1Ch] [ebp-7Ch]
  float yS; // [esp+20h] [ebp-78h]
  float zS; // [esp+24h] [ebp-74h]
  Vec src; // [esp+28h] [ebp-70h] BYREF
  float m[3][4]; // [esp+34h] [ebp-64h] BYREF
  float v23[3][4]; // [esp+64h] [ebp-34h] BYREF

  v1 = this;
  y = this->scale_AC.y;
  this->r_scale_B8.x = this->scale_AC.x;
  z = this->scale_AC.z;
  childParts_F4 = v1->childParts_F4;
  v1->r_scale_B8.y = y;
  v17 = v1;
  for ( v1->r_scale_B8.z = z; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
  {
    pParent_6C = childParts_F4->pParent_6C;
    if ( (childParts_F4->flags_1C0 & 2) == 0 )
    {
      src.x = childParts_F4->l_mat_3C[0][3];
      src.y = childParts_F4->l_mat_3C[1][3];
      src.z = childParts_F4->l_mat_3C[2][3];
      PSMTXMultVec(pParent_6C->mat_C, &src, &childParts_F4->world_70);
      if ( pParent_6C->r_scale_B8.y == pParent_6C->r_scale_B8.x && pParent_6C->r_scale_B8.z == pParent_6C->r_scale_B8.y )
      {
        v6 = childParts_F4->mat_C[0];
        PSMTXConcat(pParent_6C->mat_C, childParts_F4->l_mat_3C, childParts_F4->mat_C);
      }
      else
      {
        if ( 0.0 == pParent_6C->r_scale_B8.x )
        {
          v8 = 0.0;
          v7 = 0.0;
        }
        else
        {
          v7 = 1.0 / pParent_6C->r_scale_B8.x;
          v8 = 0.0;
        }
        v9 = v8;
        v10 = v7;
        v11 = v9;
        xS = v10;
        if ( 0.0 == pParent_6C->r_scale_B8.y )
          v12 = v11;
        else
          v12 = 1.0 / pParent_6C->r_scale_B8.y;
        if ( pParent_6C->r_scale_B8.z == 0.0 )
          v13 = v11;
        else
          v13 = 1.0 / pParent_6C->r_scale_B8.z;
        zS = v13;
        yS = v12;
        PSMTXScale(m, xS, yS, zS);
        PSMTXConcat(pParent_6C->mat_C, m, m);
        v6 = childParts_F4->mat_C[0];
        PSMTXConcat(m, childParts_F4->l_mat_3C, childParts_F4->mat_C);
        PSMTXScale(m, pParent_6C->r_scale_B8.x, pParent_6C->r_scale_B8.y, pParent_6C->r_scale_B8.z);
        PSMTXConcat(childParts_F4->mat_C, m, childParts_F4->mat_C);
      }
      flags_1C0 = childParts_F4->flags_1C0;
      if ( (flags_1C0 & 0x40000000) != 0 )
      {
        x = childParts_F4->unionStart_128.x;
        childParts_F4->flags_1C0 = flags_1C0 & 0xBFFFFFFF;
        PSMTXRotRad(v23, 0x78, x);
        PSMTXConcat((const float (*)[4])v6, v23, (float (*)[4])v6);
        PSMTXRotRad(v23, 0x7A, childParts_F4->unionStart_128.z);
        PSMTXConcat((const float (*)[4])v6, v23, (float (*)[4])v6);
        PSMTXRotRad(v23, 0x79, childParts_F4->unionStart_128.y);
        PSMTXConcat(v23, (const float (*)[4])v6, (float (*)[4])v6);
      }
      TransMatrix((float (*)[4])v6, &childParts_F4->world_70);
      v1 = v17;
      childParts_F4->r_scale_B8.x = childParts_F4->scale_AC.x * pParent_6C->r_scale_B8.x;
      childParts_F4->r_scale_B8.y = childParts_F4->scale_AC.y * pParent_6C->r_scale_B8.y;
      childParts_F4->r_scale_B8.z = childParts_F4->scale_AC.z * pParent_6C->r_scale_B8.z;
    }
  }
  v15 = v1->pos_94.z;
  v1->Motion_1D8.Ang_dist_6C.x = v1->pos_94.x;
  v1->Motion_1D8.Ang_dist_6C.y = v1->pos_94.y;
  v1->Motion_1D8.Ang_dist_6C.z = v15;
}

//======================================================================
// cModel::setParent
// FO: 0x0025B3D0 | RVA: 0x0025BFD0 | VA: 0x0065BFD0 | address: VERIFIED
// 1.1.0 FO: 0x0025B640 | RVA: 0x0025C240 | VA: 0x0065C240 | code: same
// called by: R308OpenBoxMain, R40cOpenBoxMain, cEmWrap::setParent, cObjLauncher::loadRocket, r308_OpenedBoxTreasure, r309_openShelf_main, r40c_OpenedBoxTreasure, sceAtSetItemModelParent (+1 more)
//======================================================================
void __thiscall cModel::setParent(cModel *this, cCoord *pCoord, Vec *pos0, Vec *ang0)
{
  cParts *childParts_F4; // eax

  childParts_F4 = this->childParts_F4;
  childParts_F4->pParent_6C = pCoord;
  childParts_F4->pos_94 = *pos0;
  childParts_F4->ang_A0 = *ang0;
}

//======================================================================
// cModel::setParent_0
// FO: 0x0025B430 | RVA: 0x0025C030 | VA: 0x0065C030 | address: VERIFIED
// 1.1.0 FO: 0x0025B6A0 | RVA: 0x0025C2A0 | VA: 0x0065C2A0 | code: same
// GameCube name: cModel::setParent
// called by: R332Init, R354Init, R356Init, cEmWrap::setParent_0, r10f_setFalseEye
//======================================================================
void __thiscall cModel::setParent_0(cModel *this, cModel *pMod, uint32_t pno, Vec *pos0, Vec *ang0)
{
  uint32_t v5; // edx
  cParts *childParts_F4; // eax
  cModel *v7; // edx
  cParts *v8; // eax

  v5 = pno;
  childParts_F4 = pMod->childParts_F4;
  if ( (pno & 0x80000000) == 0 )
  {
    if ( childParts_F4 )
    {
      if ( (pMod->be_flag_4 & 0x2000) != 0 )
      {
        childParts_F4 += pno;
      }
      else if ( pno )
      {
        do
        {
          --v5;
          childParts_F4 = childParts_F4->nextParts_F4;
        }
        while ( v5 );
      }
      v7 = (cModel *)childParts_F4;
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = pMod;
  }
  v8 = this->childParts_F4;
  v8->pParent_6C = v7;
  v8->pos_94 = *pos0;
  v8->ang_A0 = *ang0;
}

//======================================================================
// cModel::updateOldPos
// FO: 0x0025B4E0 | RVA: 0x0025C0E0 | VA: 0x0065C0E0 | address: VERIFIED
// 1.1.0 FO: 0x0025B750 | RVA: 0x0025C350 | VA: 0x0065C350 | code: same
// called by: cMapMgr::move, cObjMgr::move, cPlayer::move, emMove, objMove
//======================================================================
void __thiscall cModel::updateOldPos(cModel *this)
{
  float y; // edx
  float z; // eax
  cParts *i; // eax
  float v4; // edx
  float v5; // ecx
  float v6; // edx

  y = this->pos_94.y;
  this->pos_old_110.x = this->pos_94.x;
  z = this->pos_94.z;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    v4 = i->world_old_7C.y;
    i->world_old2_88.x = i->world_old_7C.x;
    v5 = i->world_old_7C.z;
    i->world_old2_88.y = v4;
    i->world_old_7C.x = i->world_70.x;
    v6 = i->world_70.z;
    i->world_old2_88.z = v5;
    i->world_old_7C.y = i->world_70.y;
    i->world_old_7C.z = v6;
  }
}

//======================================================================
// cModel::setPos
// FO: 0x0025B580 | RVA: 0x0025C180 | VA: 0x0065C180 | address: VERIFIED
// 1.1.0 FO: 0x0025B7F0 | RVA: 0x0025C3F0 | VA: 0x0065C3F0 | code: same
// called by: Event::ExePacket_Pos, Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R119S20_Func (+386 more)
//======================================================================
void __thiscall cModel::setPos(cModel *this, Vec *newPos)
{
  cParts *childParts_F4; // esi
  float y; // ecx
  float z; // edx
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  PSVECSubtract(newPos, &this->pos_94, &b);
  childParts_F4 = this->childParts_F4;
  if ( 0.0 != PSVECMag(&b) )
  {
    PSVECAdd(&this->pos_94, &b, &this->pos_94);
    PSVECAdd(&this->pos_old_110, &b, &this->pos_old_110);
    for ( ; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
    {
      PSVECAdd(&childParts_F4->world_70, &b, &childParts_F4->world_70);
      y = childParts_F4->world_70.y;
      z = childParts_F4->world_70.z;
      childParts_F4->world_old_7C.x = childParts_F4->world_70.x;
      childParts_F4->world_old_7C.y = y;
      childParts_F4->world_old_7C.z = z;
      childParts_F4->mat_C[0][3] = b.x + childParts_F4->mat_C[0][3];
      childParts_F4->mat_C[1][3] = childParts_F4->mat_C[1][3] + b.y;
      childParts_F4->mat_C[2][3] = childParts_F4->mat_C[2][3] + b.z;
    }
    this->mat_C[0][3] = this->pos_94.x;
    this->mat_C[1][3] = this->pos_94.y;
    this->mat_C[2][3] = this->pos_94.z;
  }
  cLightInfo::updateMatrix(&this->LightInfo_164, this);
  this->atari_2B4.m_stat_26 |= 1u;
}

//======================================================================
// cModel::setAng
// FO: 0x0025B6C0 | RVA: 0x0025C2C0 | VA: 0x0065C2C0 | address: VERIFIED
// 1.1.0 FO: 0x0025B930 | RVA: 0x0025C530 | VA: 0x0065C530 | code: same
// called by: Event::ExePacket_Pos, Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R119S20_Func (+280 more)
//======================================================================
void __thiscall cModel::setAng(cModel *this, Vec *newAng)
{
  cModel_vtbl *v2; // edx

  this->ang_A0.x = newAng->x;
  this->ang_A0.y = newAng->y;
  v2 = this->__vftable;
  this->ang_A0.z = newAng->z;
  v2->matUpdate(this);
}

//======================================================================
// cModel::setSca
// FO: 0x0025B700 | RVA: 0x0025C300 | VA: 0x0065C300 | address: VERIFIED
// 1.1.0 FO: 0x0025B970 | RVA: 0x0025C570 | VA: 0x0065C570 | code: same
// called by: R209Init, R20eInit, R222Init, R232Init, R30bInit, cEmWrap::setSca
//======================================================================
void __thiscall cModel::setSca(cModel *this, Vec *newSca)
{
  cModel_vtbl *v2; // edx

  this->scale_AC.x = newSca->x;
  this->scale_AC.y = newSca->y;
  v2 = this->__vftable;
  this->scale_AC.z = newSca->z;
  v2->matUpdate(this);
}

//======================================================================
// cModel::addModel
// FO: 0x0025B740 | RVA: 0x0025C340 | VA: 0x0065C340 | address: VERIFIED
// 1.1.0 FO: 0x0025B9B0 | RVA: 0x0025C5B0 | VA: 0x0065C5B0 | code: same
// called by: Event::ExePacket_SetPartsSub, R100Init, R122Init, R123Init, R124Init, R332Init, R354Init, R356Init (+151 more)
//======================================================================
void __thiscall cModel::addModel(cModel *this, cModelInfo *pInfo)
{
  cModelInfo *pModelInfo_15C; // eax

  pModelInfo_15C = this->pModelInfo_15C;
  if ( pModelInfo_15C )
  {
    for ( ; pModelInfo_15C->pList_14; pModelInfo_15C = pModelInfo_15C->pList_14 )
      ;
    pModelInfo_15C->pList_14 = pInfo;
  }
  else
  {
    this->pModelInfo_15C = pInfo;
  }
}

//======================================================================
// cModel::partsFixMemory
// FO: 0x0025B780 | RVA: 0x0025C380 | VA: 0x0065C380 | address: VERIFIED
// 1.1.0 FO: 0x0025B9F0 | RVA: 0x0025C5F0 | VA: 0x0065C5F0 | code: same
// called by: cPlayer::setFootwork, em10_R1_ShotGatling, em23_R1_R20ALanding, em23_R1_Wait
//======================================================================
void __thiscall cModel::partsFixMemory(cModel *this, uint32_t fix_parts)
{
  cParts *childParts_F4; // esi
  uint32_t v3; // edi
  cParts *v4; // eax

  childParts_F4 = this->childParts_F4;
  if ( childParts_F4 )
  {
    v3 = fix_parts;
    v4 = this->childParts_F4;
    if ( (fix_parts & 0x80000000) == 0 )
    {
      if ( (this->be_flag_4 & 0x2000) != 0 )
      {
        v4 = &childParts_F4[fix_parts];
      }
      else if ( fix_parts )
      {
        do
        {
          --v3;
          v4 = v4->nextParts_F4;
        }
        while ( v3 );
      }
    }
    else
    {
      v4 = (cParts *)this;
    }
    this->Fix_pos_140 = v4->world_70;
    this->Fix_parts_13C = fix_parts + 1;
  }
  else
  {
    this->Fix_parts_13C = 0;
  }
}

//======================================================================
// cModel::partsFixAdjust
// FO: 0x0025B810 | RVA: 0x0025C410 | VA: 0x0065C410 | address: VERIFIED
// 1.1.0 FO: 0x0025BA80 | RVA: 0x0025C680 | VA: 0x0065C680 | code: same
// called by: cEm10::move, cEm23::move, cPlayer::move
//======================================================================
void __thiscall cModel::partsFixAdjust(cModel *this)
{
  uint32_t Fix_parts_13C; // eax
  int v3; // eax
  char *childParts_F4; // ecx
  float v5; // [esp+4h] [ebp-Ch]
  float v6; // [esp+Ch] [ebp-4h]

  Fix_parts_13C = this->Fix_parts_13C;
  if ( Fix_parts_13C )
  {
    v3 = Fix_parts_13C - 1;
    childParts_F4 = (char *)this->childParts_F4;
    if ( v3 >= 0 )
    {
      if ( childParts_F4 )
      {
        if ( (this->be_flag_4 & 0x2000) != 0 )
        {
          childParts_F4 += 0x1D8 * v3;
        }
        else
        {
          for ( ; v3; childParts_F4 = (char *)*((_DWORD *)childParts_F4 + 0x3D) )
            --v3;
        }
      }
    }
    else
    {
      childParts_F4 = (char *)this;
    }
    v5 = *((float *)childParts_F4 + 0x1C) - this->Fix_pos_140.x;
    v6 = *((float *)childParts_F4 + 0x1E) - this->Fix_pos_140.z;
    this->pos_94.x = this->pos_94.x - v5;
    this->pos_94.z = this->pos_94.z - v6;
    PartsWorldPosCalc(this);
    this->Fix_parts_13C = 0;
  }
}

//======================================================================
// cModelInfo::cModelInfo
// FO: 0x0025B8D0 | RVA: 0x0025C4D0 | VA: 0x0065C4D0 | address: VERIFIED
// 1.1.0 FO: 0x0025BB40 | RVA: 0x0025C740 | VA: 0x0065C740 | code: same
// called by: nobody found
//======================================================================
cModelInfo *__thiscall cModelInfo::cModelInfo(cModelInfo *this)
{
  GXColor v1; // eax

  v1 = (GXColor)col_846;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cModelInfo::`vftable';
  this->color_8C = v1;
  PSMTXIdentity(this->mat_5C);
  this->be_flag_4 |= 8u;
  this->cModelInfo_field_E4 = 1.0;
  return this;
}
// 807180: using guessed type int col_846;

//======================================================================
// cModelInfo::cModelInfo_dtor_0
// FO: 0x0025B920 | RVA: 0x0025C520 | VA: 0x0065C520 | address: VERIFIED
// 1.1.0 FO: 0x0025BB90 | RVA: 0x0025C790 | VA: 0x0065C790 | code: same
// GameCube name: cModelInfo::~cModelInfo
// called by: nobody found
//======================================================================
void __thiscall cModelInfo::cModelInfo_dtor_0(cModelInfo *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cModelInfo::setTexBlendTbl
// FO: 0x0025B940 | RVA: 0x0025C540 | VA: 0x0065C540 | address: VERIFIED
// 1.1.0 FO: 0x0025BBB0 | RVA: 0x0025C7B0 | VA: 0x0065C7B0 | code: same
// called by: EffEm2d_setTexRender, EfmSetObj05, R004Main, R213SuInit, R238SuInit, TexRenderModSet, cEm32::move, em2b_R1_HoleAtk (+43 more)
//======================================================================
void __thiscall cModelInfo::setTexBlendTbl(cModelInfo *this, TEXBLEND_TBL *pTbl)
{
  this->texanm_info_E8.flg_0 |= 4u;
  this->texanm_info_E8.pBlendTbl_8 = pTbl;
}

//======================================================================
// cModelInfo::resetTexBlendTbl
// FO: 0x0025B960 | RVA: 0x0025C560 | VA: 0x0065C560 | address: VERIFIED
// 1.1.0 FO: 0x0025BBD0 | RVA: 0x0025C7D0 | VA: 0x0065C7D0 | code: same
// called by: TexRenderModRes, cEm32::setNext
//======================================================================
void __thiscall cModelInfo::resetTexBlendTbl(cModelInfo *this)
{
  this->texanm_info_E8.flg_0 &= ~4u;
  this->texanm_info_E8.pBlendTbl_8 = 0;
}

//======================================================================
// cModelInfo::setBlendRatio
// FO: 0x0025B980 | RVA: 0x0025C580 | VA: 0x0065C580 | address: VERIFIED
// 1.1.0 FO: 0x0025BBF0 | RVA: 0x0025C7F0 | VA: 0x0065C7F0 | code: same
// called by: EffEm2d_setTexRender, EfmSetObj05, R004Main, R213SuInit, R238SuInit, TexRenderModRes, TexRenderModSet, cEm2d::move (+46 more)
//======================================================================
void __thiscall cModelInfo::setBlendRatio(cModelInfo *this, uint16_t ratio)
{
  this->texanm_info_E8.blend_ratio_2 = ratio;
}

//======================================================================
// cModelInfo::setBlendType
// FO: 0x0025B9A0 | RVA: 0x0025C5A0 | VA: 0x0065C5A0 | address: VERIFIED
// 1.1.0 FO: 0x0025BC10 | RVA: 0x0025C810 | VA: 0x0065C810 | code: same
// called by: TexRenderModSet, cEm32::move, em2b_R1_HoleAtk, em2cSetFreeze, em2c_R1_F_Clear, em2c_R1_Wakeup, pl0a_setTexRender, r204_setTexRender (+19 more)
//======================================================================
void __thiscall cModelInfo::setBlendType(cModelInfo *this, TEXANM_BLND_TYPE type)
{
  this->texanm_info_E8.blend_type_5 = type;
}

//======================================================================
// cModelInfo::setDiffSizeBlend
// FO: 0x0025B9C0 | RVA: 0x0025C5C0 | VA: 0x0065C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0025BC30 | RVA: 0x0025C830 | VA: 0x0065C830 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModelInfo::setDiffSizeBlend(cModelInfo *this, BOOL bDiff)
{
  if ( bDiff )
    this->texanm_info_E8.flg_0 |= 8u;
  else
    this->texanm_info_E8.flg_0 &= ~8u;
}

//======================================================================
// cModelInfo::setSpecular
// FO: 0x0025B9F0 | RVA: 0x0025C5F0 | VA: 0x0065C5F0 | address: VERIFIED
// 1.1.0 FO: 0x0025BC60 | RVA: 0x0025C860 | VA: 0x0065C860 | code: same
// called by: R213SuInit, R238SuInit
//======================================================================
void __thiscall cModelInfo::setSpecular(cModelInfo *this, uint8_t r, uint8_t g, uint8_t b)
{
  cModelData *modelData_addr_C; // ecx
  uint32_t displaylist_offset_1C; // eax
  int i; // ecx
  int v7; // esi

  modelData_addr_C = this->modelData_addr_C;
  displaylist_offset_1C = modelData_addr_C->displaylist_offset_1C;
  for ( i = modelData_addr_C->displaylist_num_1A; i; displaylist_offset_1C += v7 + 0x20 )
  {
    --i;
    v7 = *(_DWORD *)(displaylist_offset_1C + 0x18);
    *(_BYTE *)(displaylist_offset_1C + 0x10) = r;
    *(_BYTE *)(displaylist_offset_1C + 0x11) = g;
    *(_BYTE *)(displaylist_offset_1C + 0x12) = b;
  }
}

//======================================================================
// AddChildShadowModel
// FO: 0x0025BA40 | RVA: 0x0025C640 | VA: 0x0065C640 | address: VERIFIED
// 1.1.0 FO: 0x0025BCB0 | RVA: 0x0025C8B0 | VA: 0x0065C8B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl AddChildShadowModel(cModel *pMod, cModel *pChildMod)
{
  cModel **p_pChildShadowModel_130; // eax
  cModel *v3; // ecx
  bool v4; // zf

  p_pChildShadowModel_130 = &pMod->pChildShadowModel_130;
  if ( pMod->pChildShadowModel_130 )
  {
    do
    {
      v3 = *p_pChildShadowModel_130;
      v4 = (*p_pChildShadowModel_130)->pChildShadowModel_130 == 0;
      p_pChildShadowModel_130 = &(*p_pChildShadowModel_130)->pChildShadowModel_130;
    }
    while ( !v4 );
    v3->pChildShadowModel_130 = pChildMod;
  }
  else
  {
    pMod->pChildShadowModel_130 = pChildMod;
  }
}

//======================================================================
// DeleteChildShadowModel
// FO: 0x0025BAA0 | RVA: 0x0025C6A0 | VA: 0x0065C6A0 | address: VERIFIED
// 1.1.0 FO: 0x0025BD10 | RVA: 0x0025C910 | VA: 0x0065C910 | code: same
// called by: nobody found
//======================================================================
void __cdecl DeleteChildShadowModel(cModel *pMod, cModel *pChildMod)
{
  cModel *v2; // eax
  cModel *pChildShadowModel_130; // ecx

  v2 = pMod;
  if ( pMod->pChildShadowModel_130 )
  {
    while ( 1 )
    {
      pChildShadowModel_130 = v2->pChildShadowModel_130;
      if ( pChildShadowModel_130 == pChildMod )
        break;
      v2 = v2->pChildShadowModel_130;
      if ( !pChildShadowModel_130->pChildShadowModel_130 )
        return;
    }
    v2->pChildShadowModel_130 = pChildShadowModel_130->pChildShadowModel_130;
  }
}

//======================================================================
// AddShadowModelInfo
// FO: 0x0025BAF0 | RVA: 0x0025C6F0 | VA: 0x0065C6F0 | address: VERIFIED
// 1.1.0 FO: 0x0025BD60 | RVA: 0x0025C960 | VA: 0x0065C960 | code: same
// called by: nobody found
//======================================================================
void __cdecl AddShadowModelInfo(cModel *pMod, cModelInfo *pInfo)
{
  cModelInfo *pShadowModelInfo_160; // eax

  pShadowModelInfo_160 = pMod->pShadowModelInfo_160;
  if ( pShadowModelInfo_160 )
  {
    for ( ; pShadowModelInfo_160->pList_14; pShadowModelInfo_160 = pShadowModelInfo_160->pList_14 )
      ;
    pShadowModelInfo_160->pList_14 = pInfo;
  }
  else
  {
    pMod->pShadowModelInfo_160 = pInfo;
  }
}

//======================================================================
// cModel::deleteModelData
// FO: 0x0025BB30 | RVA: 0x0025C730 | VA: 0x0065C730 | address: VERIFIED
// 1.1.0 FO: 0x0025BDA0 | RVA: 0x0025C9A0 | VA: 0x0065C9A0 | code: same
// called by: em23SetWing, em23_R0_Init, em23_R1_Die_Normal, em23_R1_Dm_Air, em23_R1_Eat, em23_R1_Landing, em23_R1_Takeoff, em23_R1_TakeoffDash (+2 more)
//======================================================================
BOOL __thiscall cModel::deleteModelData(cModel *this, cModelData *addr)
{
  cModelInfo *result; // eax
  cModelInfo *v3; // edx

  result = this->pModelInfo_15C;
  if ( result->modelData_addr_C == addr )
  {
    this->pModelInfo_15C = result->pList_14;
LABEL_3:
    cModel::mm->destroy(cModel::mm, result);
    return 1;
  }
  else
  {
    while ( 1 )
    {
      v3 = result;
      result = result->pList_14;
      if ( !result )
        break;
      if ( result->modelData_addr_C == addr )
      {
        v3->pList_14 = result->pList_14;
        goto LABEL_3;
      }
    }
  }
  return (BOOL)result;
}

//======================================================================
// cModel::deleteModelInfo
// FO: 0x0025BBA0 | RVA: 0x0025C7A0 | VA: 0x0065C7A0 | address: VERIFIED
// 1.1.0 FO: 0x0025BE10 | RVA: 0x0025CA10 | VA: 0x0065CA10 | code: same
// called by: cPlAda::setHead, cPlAda::setHead_0, cPlAda::setLeftHand, cPlAda::setRightHand, cPlAshley::setLeftHand, cPlAshley::setRightHand, cPlHunk::setHead, cPlHunk::setHead_0 (+15 more)
//======================================================================
BOOL __thiscall cModel::deleteModelInfo(cModel *this, cModelInfo *addr)
{
  cModelInfo *pModelInfo_15C; // eax
  cModelInfo *v3; // edx

  pModelInfo_15C = this->pModelInfo_15C;
  v3 = 0;
  if ( pModelInfo_15C == addr )
  {
    this->pModelInfo_15C = pModelInfo_15C->pList_14;
LABEL_3:
    cModel::mm->destroy(cModel::mm, pModelInfo_15C);
    return 1;
  }
  if ( pModelInfo_15C )
  {
    while ( pModelInfo_15C != addr )
    {
      v3 = pModelInfo_15C;
      pModelInfo_15C = pModelInfo_15C->pList_14;
      if ( !pModelInfo_15C )
        return 0;
    }
    v3->pList_14 = pModelInfo_15C->pList_14;
    goto LABEL_3;
  }
  return 0;
}

//======================================================================
// cModel::swapModelInfo
// FO: 0x0025BC10 | RVA: 0x0025C810 | VA: 0x0065C810 | address: VERIFIED
// 1.1.0 FO: 0x0025BE80 | RVA: 0x0025CA80 | VA: 0x0065CA80 | code: same
// called by: cEm10::setHand, em10ClothPartsSet, em10HandSet, em10HeadSet, em10ModelInit, em10SackSet, em10_R1_Die_Cramp, em10_R1_Die_Normal (+28 more)
//======================================================================
BOOL __thiscall cModel::swapModelInfo(cModel *this, cModelData *addr, cModelInfo *pSwapInfo)
{
  cModelInfo *result; // eax
  cModelInfo *pModelInfo_15C; // eax
  cModelInfo *v6; // ecx

  result = this->pModelInfo_15C;
  if ( result->modelData_addr_C == addr )
  {
    this->pModelInfo_15C = result->pList_14;
    cModel::mm->destroy(cModel::mm, result);
    pModelInfo_15C = this->pModelInfo_15C;
    if ( pModelInfo_15C )
    {
      for ( ; pModelInfo_15C->pList_14; pModelInfo_15C = pModelInfo_15C->pList_14 )
        ;
      pModelInfo_15C->pList_14 = pSwapInfo;
      return 1;
    }
    else
    {
      this->pModelInfo_15C = pSwapInfo;
      return 1;
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = result;
      result = result->pList_14;
      if ( !result )
        break;
      if ( result->modelData_addr_C == addr )
      {
        v6->pList_14 = pSwapInfo;
        pSwapInfo->pList_14 = result->pList_14;
        cModel::mm->destroy(cModel::mm, result);
        return 1;
      }
    }
  }
  return (BOOL)result;
}

//======================================================================
// calcModelAddr
// FO: 0x0025BCE0 | RVA: 0x0025C8E0 | VA: 0x0065C8E0 | address: VERIFIED
// 1.1.0 FO: 0x0025BF50 | RVA: 0x0025CB50 | VA: 0x0065CB50 | code: same
// called by: AddShadowModel, ShadowModelInit, cModInfoMgr::create, cModel::modelInit, cModel::setPartsOffset, cModelInfo::init, slideModelAddr
//======================================================================
void __cdecl calcModelAddr(cModelData *addr)
{
  uint32_t flag_20; // eax
  int v2; // edi
  int v3; // ebx
  uint32_t *dbl_jnt_offset_40; // eax
  uint32_t symmetry_offset_44; // eax
  uint32_t v6; // eax

  flag_20 = addr->flag_20;
  if ( (flag_20 & 0x100000) == 0 )
  {
    addr->color_palette_offset_C += (uint32_t)addr;
    addr->uv_palette_offset_10 += (uint32_t)addr;
    addr->offset_offset_0 += (uint32_t)addr;
    addr->weight_palette_offset_14 = (WEIGHT *)((char *)addr->weight_palette_offset_14 + (unsigned int)addr);
    addr->displaylist_offset_1C += (uint32_t)addr;
    addr->vertex_palette_offset2_30 = (float *)((char *)addr->vertex_palette_offset2_30 + (unsigned int)addr);
    addr->normal_palette_offset2_34 = (Vec *)((char *)addr->normal_palette_offset2_34 + (unsigned int)addr);
    addr->flag_20 = flag_20 | 0x100000;
    v2 = 0;
    if ( addr->normal_num_3A )
    {
      v3 = 0;
      do
      {
        PSVECNormalize(&addr->normal_palette_offset2_34[v3], &addr->normal_palette_offset2_34[v3]);
        ++v2;
        ++v3;
      }
      while ( v2 < addr->normal_num_3A );
    }
    addr->CalcSk1_x_offset_48 = (uint16_t *)((char *)addr->CalcSk1_x_offset_48 + (unsigned int)addr);
    addr->CalcSk1_x2_offset_4C = (uint16_t *)((char *)addr->CalcSk1_x2_offset_4C + (unsigned int)addr);
    if ( addr->version_3C >= 0x20030818 )
    {
      dbl_jnt_offset_40 = addr->dbl_jnt_offset_40;
      if ( dbl_jnt_offset_40 )
        addr->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset_40 + (_DWORD)addr);
      symmetry_offset_44 = addr->symmetry_offset_44;
      if ( symmetry_offset_44 )
        addr->symmetry_offset_44 = (uint32_t)addr + symmetry_offset_44;
    }
    v6 = addr->flag_20;
    if ( (v6 & 0x200000) == 0 )
      addr->flag_20 = v6 | 0x200000;
  }
}

//======================================================================
// calcModelOffset
// FO: 0x0025BDA0 | RVA: 0x0025C9A0 | VA: 0x0065C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0025C010 | RVA: 0x0025CC10 | VA: 0x0065CC10 | code: same
// called by: nobody found
//======================================================================
void __cdecl calcModelOffset(cModelData *pHead)
{
  uint32_t flag_20; // ecx
  bool v2; // cf
  uint32_t *dbl_jnt_offset_40; // ecx
  uint32_t symmetry_offset_44; // ecx

  flag_20 = pHead->flag_20;
  if ( (flag_20 & 0x100000) != 0 )
  {
    pHead->color_palette_offset_C -= (uint32_t)pHead;
    pHead->uv_palette_offset_10 -= (uint32_t)pHead;
    pHead->offset_offset_0 -= (uint32_t)pHead;
    pHead->weight_palette_offset_14 = (WEIGHT *)((char *)pHead->weight_palette_offset_14 - (unsigned int)pHead);
    pHead->displaylist_offset_1C -= (uint32_t)pHead;
    pHead->vertex_palette_offset2_30 = (float *)((char *)pHead->vertex_palette_offset2_30 - (unsigned int)pHead);
    pHead->normal_palette_offset2_34 = (Vec *)((char *)pHead->normal_palette_offset2_34 - (unsigned int)pHead);
    pHead->CalcSk1_x_offset_48 = (uint16_t *)((char *)pHead->CalcSk1_x_offset_48 - (unsigned int)pHead);
    pHead->CalcSk1_x2_offset_4C = (uint16_t *)((char *)pHead->CalcSk1_x2_offset_4C - (unsigned int)pHead);
    v2 = pHead->version_3C < 0x20030818;
    pHead->flag_20 = flag_20 & 0xFFEFFFFF;
    if ( !v2 )
    {
      dbl_jnt_offset_40 = pHead->dbl_jnt_offset_40;
      if ( dbl_jnt_offset_40 )
        pHead->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset_40 - (char *)pHead);
      symmetry_offset_44 = pHead->symmetry_offset_44;
      if ( symmetry_offset_44 )
        pHead->symmetry_offset_44 = symmetry_offset_44 - (_DWORD)pHead;
    }
  }
}

//======================================================================
// slideModelAddr
// FO: 0x0025BE10 | RVA: 0x0025CA10 | VA: 0x0065CA10 | address: VERIFIED
// 1.1.0 FO: 0x0025C080 | RVA: 0x0025CC80 | VA: 0x0065CC80 | code: same
// called by: cSmd::slide
//======================================================================
void __cdecl slideModelAddr(cModelData *pHead, int ofs)
{
  uint32_t *dbl_jnt_offset_40; // ecx
  uint32_t symmetry_offset_44; // ecx

  if ( (pHead->flag_20 & 0x100000) == 0 )
    calcModelAddr(pHead);
  pHead->color_palette_offset_C += ofs;
  pHead->uv_palette_offset_10 += ofs;
  pHead->offset_offset_0 += ofs;
  pHead->weight_palette_offset_14 = (WEIGHT *)((char *)pHead->weight_palette_offset_14 + ofs);
  pHead->displaylist_offset_1C += ofs;
  pHead->vertex_palette_offset2_30 = (float *)((char *)pHead->vertex_palette_offset2_30 + ofs);
  pHead->normal_palette_offset2_34 = (Vec *)((char *)pHead->normal_palette_offset2_34 + ofs);
  pHead->CalcSk1_x_offset_48 = (uint16_t *)((char *)pHead->CalcSk1_x_offset_48 + ofs);
  pHead->CalcSk1_x2_offset_4C = (uint16_t *)((char *)pHead->CalcSk1_x2_offset_4C + ofs);
  if ( pHead->version_3C >= 0x20030818 )
  {
    dbl_jnt_offset_40 = pHead->dbl_jnt_offset_40;
    if ( dbl_jnt_offset_40 )
      pHead->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset_40 + ofs);
    symmetry_offset_44 = pHead->symmetry_offset_44;
    if ( symmetry_offset_44 )
      pHead->symmetry_offset_44 = ofs + symmetry_offset_44;
  }
}

//======================================================================
// calcTplAddr
// FO: 0x0025BE80 | RVA: 0x0025CA80 | VA: 0x0065CA80 | address: VERIFIED
// 1.1.0 FO: 0x0025C0F0 | RVA: 0x0025CCF0 | VA: 0x0065CCF0 | code: same
// called by: AddShadowModel, GlobalIlmTexInit, ShadowModelInit, SpecularInit, cModInfoMgr::create, cModel::modelInit, cModelInfo::addTplAddr, cModelInfo::init (+3 more)
//======================================================================
void __cdecl calcTplAddr(TEXPalette *tpl_addr)
{
  uint32_t v1; // ecx
  uint32_t offset_8; // edx
  int v3; // esi
  _DWORD *v4; // edx
  int v5; // esi

  if ( tpl_addr )
  {
    if ( tpl_addr->version_0 )
    {
      tpl_addr->offset_8 += (uint32_t)tpl_addr;
      v1 = 0;
      for ( tpl_addr->version_0 = 0; v1 < tpl_addr->desc_num_4; ++v1 )
      {
        offset_8 = tpl_addr->offset_8;
        v3 = *(_DWORD *)(offset_8 + 8 * v1);
        v4 = (_DWORD *)(offset_8 + 8 * v1);
        if ( v3 )
        {
          *v4 = (char *)tpl_addr + v3;
          v5 = *(_DWORD *)(tpl_addr->offset_8 + 8 * v1);
          if ( !*(_BYTE *)(v5 + 0x23) )
          {
            *(_DWORD *)(v5 + 8) += tpl_addr;
            *(_BYTE *)(*(_DWORD *)(tpl_addr->offset_8 + 8 * v1) + 0x23) = 1;
          }
        }
      }
    }
  }
}

//======================================================================
// calcTplOffset
// FO: 0x0025BEF0 | RVA: 0x0025CAF0 | VA: 0x0065CAF0 | address: VERIFIED
// 1.1.0 FO: 0x0025C160 | RVA: 0x0025CD60 | VA: 0x0065CD60 | code: same
// called by: MessageControl::releaseFont, MessageFont::destroy, cModel::moveDataAddr
//======================================================================
void __cdecl calcTplOffset(TEXPalette *tpl)
{
  uint32_t v1; // ecx
  int v2; // esi

  if ( !tpl->version_0 )
  {
    v1 = 0;
    for ( tpl->version_0 = 1; v1 < tpl->desc_num_4; ++v1 )
    {
      v2 = *(_DWORD *)(tpl->offset_8 + 8 * v1);
      if ( v2 )
      {
        if ( *(_BYTE *)(v2 + 0x23) )
        {
          *(_DWORD *)(v2 + 8) -= tpl;
          *(_BYTE *)(*(_DWORD *)(tpl->offset_8 + 8 * v1) + 0x23) = 0;
        }
        *(_DWORD *)(tpl->offset_8 + 8 * v1) -= tpl;
      }
    }
    tpl->offset_8 -= (uint32_t)tpl;
  }
}

//======================================================================
// slideTplAddr
// FO: 0x0025BF60 | RVA: 0x0025CB60 | VA: 0x0065CB60 | address: VERIFIED
// 1.1.0 FO: 0x0025C1D0 | RVA: 0x0025CDD0 | VA: 0x0065CDD0 | code: same
// called by: cSmd::slide
//======================================================================
void __cdecl slideTplAddr(TEXPalette *tpl, int ofs)
{
  uint32_t i; // ecx
  uint32_t offset_8; // eax
  bool v4; // zf
  _DWORD *v5; // eax

  if ( tpl->version_0 )
    calcTplAddr(tpl);
  tpl->offset_8 += ofs;
  for ( i = 0; i < tpl->desc_num_4; ++i )
  {
    offset_8 = tpl->offset_8;
    v4 = *(_DWORD *)(offset_8 + 8 * i) == 0;
    v5 = (_DWORD *)(offset_8 + 8 * i);
    if ( !v4 )
    {
      *v5 += ofs;
      *(_DWORD *)(*(_DWORD *)(tpl->offset_8 + 8 * i) + 8) += ofs;
    }
  }
}

//======================================================================
// cModel::releaseModelInfo
// FO: 0x0025BFD0 | RVA: 0x0025CBD0 | VA: 0x0065CBD0 | address: VERIFIED
// 1.1.0 FO: 0x0025C240 | RVA: 0x0025CE40 | VA: 0x0065CE40 | code: same
// called by: cModel::modelInit
//======================================================================
void __thiscall cModel::releaseModelInfo(cModel *this)
{
  cModelInfo *pModelInfo_15C; // esi
  cModelInfo *v3; // [esp-4h] [ebp-Ch]

  pModelInfo_15C = this->pModelInfo_15C;
  while ( pModelInfo_15C )
  {
    v3 = pModelInfo_15C;
    pModelInfo_15C = pModelInfo_15C->pList_14;
    cModel::mm->destroy(cModel::mm, v3);
  }
  this->pModelInfo_15C = 0;
}

//======================================================================
// cModel::setJointInfo
// FO: 0x0025C010 | RVA: 0x0025CC10 | VA: 0x0065CC10 | address: VERIFIED
// 1.1.0 FO: 0x0025C280 | RVA: 0x0025CE80 | VA: 0x0065CE80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::setJointInfo(cModel *this, cModelData *pHead)
{
  uint32_t symmetry_offset_44; // eax

  if ( pHead->version_3C == 0x20030818 )
  {
    this->pDblJnt_2B0 = pHead->dbl_jnt_offset_40;
    symmetry_offset_44 = pHead->symmetry_offset_44;
    if ( symmetry_offset_44 )
    {
      this->pXFlip_2AC = (int16_t *)(symmetry_offset_44 + 4);
      return;
    }
  }
  else
  {
    this->pDblJnt_2B0 = 0;
  }
  this->pXFlip_2AC = 0;
}

//======================================================================
// cModel::releasePartsList
// FO: 0x0025C060 | RVA: 0x0025CC60 | VA: 0x0065CC60 | address: VERIFIED
// 1.1.0 FO: 0x0025C2D0 | RVA: 0x0025CED0 | VA: 0x0065CED0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::releasePartsList(cModel *this, uint32_t idx)
{
  cParts *childParts_F4; // esi
  uint32_t v4; // eax
  cParts *v5; // [esp-4h] [ebp-10h]

  childParts_F4 = this->childParts_F4;
  v4 = idx;
  if ( (idx & 0x80000000) == 0 )
  {
    if ( !childParts_F4 )
      return;
    if ( (this->be_flag_4 & 0x2000) != 0 )
    {
      childParts_F4 += idx;
    }
    else if ( idx )
    {
      do
      {
        --v4;
        childParts_F4 = childParts_F4->nextParts_F4;
      }
      while ( v4 );
    }
  }
  else
  {
    childParts_F4 = (cParts *)this;
  }
  if ( childParts_F4 )
  {
    do
    {
      v5 = childParts_F4;
      childParts_F4 = childParts_F4->nextParts_F4;
      cModel::pm->destroy(cModel::pm, v5);
    }
    while ( childParts_F4 );
    if ( idx )
    {
      cModel::getPartsPtr(this, idx - 1)->nextParts_F4 = 0;
    }
    else
    {
      this->childParts_F4 = 0;
      this->nParts_102 = 0;
    }
  }
}

//======================================================================
// cModel::motionSet
// FO: 0x0025C110 | RVA: 0x0025CD10 | VA: 0x0065CD10 | address: VERIFIED
// 1.1.0 FO: 0x0025C380 | RVA: 0x0025CF80 | VA: 0x0065CF80 | code: same
// called by: R219_toroko_go, R219_toroko_ret, R224Init, R30cInit, R30dCoopSwitch, R320Init, R332ExecCrane, R334_bullCrashSequence_425630 (+167 more)
//======================================================================
void __thiscall cModel::motionSet(
        cModel *this,
        uint16_t *mot,
        uint8_t hokan,
        uint16_t frame,
        MOTION_FLAGS_mb stat,
        uint16_t *seq)
{
  float start_seq_frame; // [esp+0h] [ebp-8h]

  start_seq_frame = (float)frame;
  MotionSetCore(this, &this->Motion_1D8, mot, seq, hokan, stat, start_seq_frame, 0);
}

//======================================================================
// cModel::motionMove
// FO: 0x0025C160 | RVA: 0x0025CD60 | VA: 0x0065CD60 | address: VERIFIED
// 1.1.0 FO: 0x0025C3D0 | RVA: 0x0025CFD0 | VA: 0x0065CFD0 | code: same
// called by: Pl_R0_Die, cEmWrap::motionMove, cObjRocket::move, cObjWep::resetMotion, cPlayer::startUp, cRoutine::moveAvoid, cRoutine::moveBlast, cRoutine::moveDamage (+184 more)
//======================================================================
uint32_t __thiscall cModel::motionMove(cModel *this)
{
  return MotionMove(this, 0);
}

//======================================================================
// cModel::motionPause
// FO: 0x0025C170 | RVA: 0x0025CD70 | VA: 0x0065CD70 | address: VERIFIED
// 1.1.0 FO: 0x0025C3E0 | RVA: 0x0025CFE0 | VA: 0x0065CFE0 | code: same
// called by: cEmWrap::motionPause, r202_operateCrank, r208_operateCrank, r20d_operateCrank, r225_operateCrank
//======================================================================
void __thiscall cModel::motionPause(cModel *this)
{
  MotionPause(this);
}

//======================================================================
// cModel::motionPlay
// FO: 0x0025C180 | RVA: 0x0025CD80 | VA: 0x0065CD80 | address: VERIFIED
// 1.1.0 FO: 0x0025C3F0 | RVA: 0x0025CFF0 | VA: 0x0065CFF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::motionPlay(cModel *this)
{
  MotionPlay(this);
}

//======================================================================
// cModel::matUpdate
// FO: 0x0025C190 | RVA: 0x0025CD90 | VA: 0x0065CD90 | address: VERIFIED
// 1.1.0 FO: 0x0025C400 | RVA: 0x0025D000 | VA: 0x0065D000 | code: same
// called by: cPlAshley::cPlAshley
//======================================================================
void __thiscall cModel::matUpdate(cModel *this)
{
  float *v2; // edi

  v2 = this->l_mat_3C[0];
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix((float (*)[4])v2, &this->pos_94);
  ScaleMatrix((float (*)[4])v2, &this->scale_AC);
  PSMTXCopy((const float (*)[4])v2, this->mat_C);
  if ( this->childParts_F4 )
  {
    cModel::partsMatCalc(this);
    cModel::partsWorldCalc(this);
  }
  cLightInfo::updateMatrix(&this->LightInfo_164, this);
}

//======================================================================
// cParts::cParts
// FO: 0x0025C210 | RVA: 0x0025CE10 | VA: 0x0065CE10 | address: VERIFIED
// 1.1.0 FO: 0x0025C480 | RVA: 0x0025D080 | VA: 0x0065D080 | code: same
// called by: cPartsMgr::construct
//======================================================================
cParts *__thiscall cParts::cParts(cParts *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cCoord::`vftable';
  PSMTXIdentity(this->mat_C);
  PSMTXIdentity(this->l_mat_3C);
  this->scale_AC.x = 1.0;
  this->scale_AC.y = 1.0;
  this->pParent_6C = 0;
  this->scale_AC.z = 1.0;
  this->__vftable = &cParts::`vftable';
  this->r_scale_B8.x = 1.0;
  this->r_scale_B8.y = 1.0;
  this->r_scale_B8.z = 1.0;
  return this;
}

//======================================================================
// cParts::cParts_dtor_0
// FO: 0x0025C290 | RVA: 0x0025CE90 | VA: 0x0065CE90 | address: VERIFIED
// 1.1.0 FO: 0x0025C500 | RVA: 0x0025D100 | VA: 0x0065D100 | code: same
// GameCube name: cParts::~cParts
// called by: nobody found
//======================================================================
void __thiscall cParts::cParts_dtor_0(cParts *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCoord_vtbl *)&cUnit::`vftable';
}

//======================================================================
// getBoundingBox
// FO: 0x0025C2B0 | RVA: 0x0025CEB0 | VA: 0x0065CEB0 | address: VERIFIED
// 1.1.0 FO: 0x0025C520 | RVA: 0x0025D120 | VA: 0x0065D120 | code: same
// called by: AddShadowModel, ShadowModelInit, cModInfoMgr::create, cModelInfo::init
//======================================================================
void __cdecl getBoundingBox(cModelData *pHeader, cBoundingBox *pBox)
{
  float *vertex_palette_offset2_30; // ecx
  int vertex_num_38; // esi
  int v4; // edi
  unsigned int v5; // edx
  float *v6; // ecx
  int v7; // esi
  double v8; // st7
  double v9; // st5
  double v10; // st3
  float v11; // [esp+0h] [ebp-20h]
  float v12; // [esp+0h] [ebp-20h]
  float v13; // [esp+0h] [ebp-20h]
  float v14; // [esp+0h] [ebp-20h]
  float v15; // [esp+0h] [ebp-20h]
  float v16; // [esp+4h] [ebp-1Ch]
  float v17; // [esp+4h] [ebp-1Ch]
  float v18; // [esp+4h] [ebp-1Ch]
  float v19; // [esp+4h] [ebp-1Ch]
  float v20; // [esp+4h] [ebp-1Ch]
  float v21; // [esp+8h] [ebp-18h]
  float v22; // [esp+8h] [ebp-18h]
  float v23; // [esp+8h] [ebp-18h]
  float v24; // [esp+8h] [ebp-18h]
  float v25; // [esp+8h] [ebp-18h]
  float v26; // [esp+Ch] [ebp-14h]
  float v27; // [esp+10h] [ebp-10h]
  float v28; // [esp+14h] [ebp-Ch]
  float v29; // [esp+18h] [ebp-8h]
  float v30; // [esp+1Ch] [ebp-4h]
  float pHeadera; // [esp+28h] [ebp+8h]
  float a1b; // [esp+28h] [ebp+8h]
  float a1c; // [esp+28h] [ebp+8h]
  float a1d; // [esp+28h] [ebp+8h]

  vertex_palette_offset2_30 = pHeader->vertex_palette_offset2_30;
  v27 = -65536.0;
  v29 = -65536.0;
  vertex_num_38 = pHeader->vertex_num_38;
  pHeadera = -65536.0;
  v26 = 65536.0;
  v4 = 0;
  v28 = 65536.0;
  v30 = 65536.0;
  if ( vertex_num_38 >= 4 )
  {
    v5 = ((unsigned int)(vertex_num_38 - 4) >> 2) + 1;
    v4 = 4 * v5;
    do
    {
      v21 = *vertex_palette_offset2_30;
      v16 = vertex_palette_offset2_30[1];
      v11 = vertex_palette_offset2_30[2];
      if ( v21 > (double)pHeadera )
        pHeadera = v21;
      if ( v16 > (double)v29 )
        v29 = v16;
      if ( v11 > (double)v27 )
        v27 = v11;
      if ( v30 > (double)v21 )
        v30 = v21;
      if ( v28 > (double)v16 )
        v28 = v16;
      if ( v26 > (double)v11 )
        v26 = v11;
      v22 = vertex_palette_offset2_30[3];
      v17 = vertex_palette_offset2_30[4];
      v12 = vertex_palette_offset2_30[5];
      if ( v22 > (double)pHeadera )
        pHeadera = v22;
      if ( v17 > (double)v29 )
        v29 = v17;
      if ( v12 > (double)v27 )
        v27 = v12;
      if ( v30 > (double)v22 )
        v30 = v22;
      if ( v28 > (double)v17 )
        v28 = v17;
      if ( v26 > (double)v12 )
        v26 = v12;
      v23 = vertex_palette_offset2_30[6];
      v18 = vertex_palette_offset2_30[7];
      v13 = vertex_palette_offset2_30[8];
      if ( v23 > (double)pHeadera )
        pHeadera = v23;
      if ( v18 > (double)v29 )
        v29 = v18;
      if ( v13 > (double)v27 )
        v27 = v13;
      if ( v30 > (double)v23 )
        v30 = v23;
      if ( v28 > (double)v18 )
        v28 = v18;
      if ( v26 > (double)v13 )
        v26 = v13;
      v24 = vertex_palette_offset2_30[9];
      v19 = vertex_palette_offset2_30[0xA];
      v14 = vertex_palette_offset2_30[0xB];
      if ( v24 > (double)pHeadera )
        pHeadera = v24;
      if ( v19 > (double)v29 )
        v29 = v19;
      if ( v14 > (double)v27 )
        v27 = v14;
      if ( v30 > (double)v24 )
        v30 = v24;
      if ( v28 > (double)v19 )
        v28 = v19;
      if ( v26 > (double)v14 )
        v26 = v14;
      vertex_palette_offset2_30 += 0xC;
      --v5;
    }
    while ( v5 );
  }
  if ( v4 < vertex_num_38 )
  {
    v6 = vertex_palette_offset2_30 + 2;
    v7 = vertex_num_38 - v4;
    do
    {
      v25 = v6[0xFFFFFFFE];
      v20 = v6[0xFFFFFFFF];
      v15 = *v6;
      if ( v25 > (double)pHeadera )
        pHeadera = v25;
      if ( v20 > (double)v29 )
        v29 = v20;
      if ( v15 > (double)v27 )
        v27 = v15;
      if ( v30 > (double)v25 )
        v30 = v25;
      if ( v28 > (double)v20 )
        v28 = v20;
      if ( v26 > (double)v15 )
        v26 = v15;
      v6 += 3;
      --v7;
    }
    while ( v7 );
  }
  v8 = pHeadera;
  a1b = (pHeadera - v30) * 0.5;
  v9 = a1b;
  pBox->w_18 = a1b;
  a1c = (v29 - v28) * 0.5;
  v10 = a1c;
  pBox->h_1C = a1c;
  a1d = 0.5 * (v27 - v26);
  pBox->d_20 = a1d;
  pBox->offset_C.x = v8 - v9;
  pBox->offset_C.y = v29 - v10;
  pBox->offset_C.z = v27 - a1d;
}

//======================================================================
// cPartsMgr::log
// FO: 0x0025C720 | RVA: 0x0025D320 | VA: 0x0065D320 | address: VERIFIED
// 1.1.0 FO: 0x0025C990 | RVA: 0x0025D590 | VA: 0x0065D590 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void cPartsMgr::log(cPartsMgr *a1, char *pStr, ...)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF

  cLog::vwarn_nullsub(6u, 0, pStr, (va_list)&savedregs);
}
// 25D5A8: positive sp value 10 has been found

//======================================================================
// cPartsMgr::construct
// FO: 0x0025C740 | RVA: 0x0025D340 | VA: 0x0065D340 | address: VERIFIED
// 1.1.0 FO: 0x0025C9B0 | RVA: 0x0025D5B0 | VA: 0x0065D5B0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cPartsMgr::construct(cPartsMgr *this, cParts *pParts)
{
  if ( pParts )
    cParts::cParts(pParts);
  return 1;
}

//======================================================================
// cModInfoMgr::log
// FO: 0x0025C760 | RVA: 0x0025D360 | VA: 0x0065D360 | address: VERIFIED
// 1.1.0 FO: 0x0025C9D0 | RVA: 0x0025D5D0 | VA: 0x0065D5D0 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void cModInfoMgr::log(int a1, char *errId, ...)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF

  cLog::vwarn_nullsub(6u, 0, errId, (va_list)&savedregs);
}
// 25D5E8: positive sp value 10 has been found

//======================================================================
// cModInfoMgr::construct
// FO: 0x0025C780 | RVA: 0x0025D380 | VA: 0x0065D380 | address: VERIFIED
// 1.1.0 FO: 0x0025C9F0 | RVA: 0x0025D5F0 | VA: 0x0065D5F0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cModInfoMgr::construct(cModInfoMgr *this, cModelInfo *pModInfo)
{
  GXColor v2; // eax

  if ( pModInfo )
  {
    v2 = (GXColor)col_846;
    pModInfo->be_flag_4 = UNIT_BE_FLAG_ALIVE;
    pModInfo->__vftable = &cModelInfo::`vftable';
    pModInfo->color_8C = v2;
    PSMTXIdentity(pModInfo->mat_5C);
    pModInfo->cModelInfo_field_E4 = 1.0;
    pModInfo->be_flag_4 |= 8u;
  }
  return 1;
}
// 807180: using guessed type int col_846;

//======================================================================
// GetPartsAddr
// FO: 0x0025C7E0 | RVA: 0x0025D3E0 | VA: 0x0065D3E0 | address: VERIFIED
// 1.1.0 FO: 0x0025CA50 | RVA: 0x0025D650 | VA: 0x0065D650 | code: same
// called by: R318EventLaserEnd, R318LaserCallBackFunc, cObj01::move00, cWepItem::move00, em29AtkCk, em29_R1_AtkRush, em3cAtkCk, em3cAtkCk2 (+2 more)
//======================================================================
cParts *__cdecl GetPartsAddr(cParts *pList, uint32_t idx)
{
  uint32_t v2; // ecx
  cParts *result; // eax

  v2 = idx;
  for ( result = pList; v2; result = result->nextParts_F4 )
    --v2;
  return result;
}

//======================================================================
// GetModelInfoAddr
// FO: 0x0025C810 | RVA: 0x0025D410 | VA: 0x0065D410 | address: VERIFIED
// 1.1.0 FO: 0x0025CA80 | RVA: 0x0025D680 | VA: 0x0065D680 | code: same
// called by: Evt_R105S00_Func, Evt_R12bS00_Func, Evt_R12cS00_Func, TexRenderModRes, TexRenderModSet, termMotionSet
//======================================================================
cModelInfo *__cdecl GetModelInfoAddr(cModelInfo *pList, uint32_t idx)
{
  uint32_t v2; // ecx
  cModelInfo *result; // eax

  v2 = idx;
  for ( result = pList; v2; result = result->pList_14 )
    --v2;
  return result;
}

//======================================================================
// GetModelInfoNum
// FO: 0x0025C830 | RVA: 0x0025D430 | VA: 0x0065D430 | address: VERIFIED
// 1.1.0 FO: 0x0025CAA0 | RVA: 0x0025D6A0 | VA: 0x0065D6A0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl GetModelInfoNum(cModelInfo *pList)
{
  uint32_t result; // eax
  int v3; // ecx

  result = 1;
  v3 = 0;
  while ( 1 )
  {
    pList = pList->pList_14;
    if ( !pList )
      break;
    ++v3;
    ++result;
    if ( v3 >= 0x64 )
      return 0;
  }
  return result;
}

//======================================================================
// ModelInfoRefrectOffAll
// FO: 0x0025C860 | RVA: 0x0025D460 | VA: 0x0065D460 | address: VERIFIED
// 1.1.0 FO: 0x0025CAD0 | RVA: 0x0025D6D0 | VA: 0x0065D6D0 | code: same
// called by: TexRenderModSet
//======================================================================
void __cdecl ModelInfoRefrectOffAll(cModel *pMod)
{
  cModelInfo *pModelInfo_15C; // ecx
  int v2; // edx
  int v3; // eax
  int v4; // esi
  int i; // ecx
  cModelInfo *v6; // eax
  int j; // edx

  if ( pMod )
  {
    pModelInfo_15C = pMod->pModelInfo_15C;
    v2 = 1;
    v3 = 0;
    while ( 1 )
    {
      pModelInfo_15C = pModelInfo_15C->pList_14;
      if ( !pModelInfo_15C )
        break;
      ++v3;
      ++v2;
      if ( v3 >= 0x64 )
      {
        v4 = 0;
        goto LABEL_7;
      }
    }
    v4 = v2;
LABEL_7:
    for ( i = 0; i < v4; ++i )
    {
      v6 = pMod->pModelInfo_15C;
      for ( j = i; j; v6 = v6->pList_14 )
        --j;
      if ( v6 )
        v6->be_flag_4 |= MODELINFO_BE_FLAG_DISABLE_REFLECTION;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ModelInfoRefrectOffAll() : failed!!");
  }
}

//======================================================================
// ModelInfoRefrectOn
// FO: 0x0025C8F0 | RVA: 0x0025D4F0 | VA: 0x0065D4F0 | address: VERIFIED
// 1.1.0 FO: 0x0025CB60 | RVA: 0x0025D760 | VA: 0x0065D760 | code: same
// called by: Evt_R11BS00_Func, Evt_R130S00_Func, TexRenderModSet
//======================================================================
void __cdecl ModelInfoRefrectOn(cModel *pMod, uint32_t modelInfoNo)
{
  uint32_t v2; // ecx
  cModelInfo *i; // eax

  if ( pMod )
  {
    v2 = modelInfoNo;
    for ( i = pMod->pModelInfo_15C; v2; i = i->pList_14 )
      --v2;
    if ( i )
      i->be_flag_4 &= ~MODELINFO_BE_FLAG_DISABLE_REFLECTION;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ModelInfoRefrectOn() : failed!!");
  }
}

//======================================================================
// ModelInfoSetTrans
// FO: 0x0025C940 | RVA: 0x0025D540 | VA: 0x0065D540 | address: VERIFIED
// 1.1.0 FO: 0x0025CBB0 | RVA: 0x0025D7B0 | VA: 0x0065D7B0 | code: same
// called by: Evt_R105S10_Func, Evt_R10BS20_Func, Evt_R10BS20_Func_R12D, Evt_R10BS20_Func_R12E, Evt_R10BS20_Func_R12F, Evt_R10BS21_Func, Evt_R10BS21_Func_R12D, Evt_R10BS21_Func_R12E (+71 more)
//======================================================================
void __cdecl ModelInfoSetTrans(cModel *pMod, uint32_t modelInfoNo, bool flag)
{
  uint32_t v3; // ecx
  cModelInfo *i; // eax

  v3 = modelInfoNo;
  for ( i = pMod->pModelInfo_15C; v3; i = i->pList_14 )
    --v3;
  if ( i )
  {
    if ( flag )
      i->be_flag_4 |= MODELINFO_BE_FLAG_TRANS;
    else
      i->be_flag_4 &= ~MODELINFO_BE_FLAG_TRANS;
  }
}

//======================================================================
// cManager_cModelInfo_::cManager_0
// FO: 0x0025C980 | RVA: 0x0025D580 | VA: 0x0065D580 | address: VERIFIED
// 1.1.0 FO: 0x0025CBF0 | RVA: 0x0025D7F0 | VA: 0x0065D7F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cModelInfo_::cManager_0(cManager_cModelInfo_ *this)
{
  this->__vftable = (cManager_cModelInfo__vtbl *)&cManager<cModelInfo>::`vftable';
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// cManager_cParts_::cManager_0
// FO: 0x0025C990 | RVA: 0x0025D590 | VA: 0x0065D590 | address: VERIFIED
// 1.1.0 FO: 0x0025CC00 | RVA: 0x0025D800 | VA: 0x0065D800 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cParts_::cManager_0(cManager_cParts_ *this)
{
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// cManager_cModelInfo_::cManager_dtor
// FO: 0x0025C9A0 | RVA: 0x0025D5A0 | VA: 0x0065D5A0 | address: VERIFIED
// 1.1.0 FO: 0x0025CC10 | RVA: 0x0025D810 | VA: 0x0065D810 | code: same
// called by: nobody found
//======================================================================
_DWORD *__thiscall cManager_cModelInfo_::cManager_dtor(_DWORD *this, char a2)
{
  *this = &cManager<cModelInfo>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// cManager_cParts_::cManager_dtor
// FO: 0x0025C9D0 | RVA: 0x0025D5D0 | VA: 0x0065D5D0 | address: VERIFIED
// 1.1.0 FO: 0x0025CC40 | RVA: 0x0025D840 | VA: 0x0065D840 | code: same
// called by: nobody found
//======================================================================
cManager_cParts_ *__thiscall cManager_cParts_::cManager_dtor(cManager_cParts_ *this, char a2)
{
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// cManager_cModelInfo_::cManager
// FO: 0x0025CA00 | RVA: 0x0025D600 | VA: 0x0065D600 | address: VERIFIED
// 1.1.0 FO: 0x0025CC70 | RVA: 0x0025D870 | VA: 0x0065D870 | code: same
// called by: nobody found
//======================================================================
cManager *__thiscall cManager_cModelInfo_::cManager(cManager *this, int a2, char a3)
{
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &cManager<cModelInfo>::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 0x10) = a3;
  *((_DWORD *)this + 5) = 0;
  return this;
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// cManager_cParts_::cManager
// FO: 0x0025CA40 | RVA: 0x0025D640 | VA: 0x0065D640 | address: VERIFIED
// 1.1.0 FO: 0x0025CCB0 | RVA: 0x0025D8B0 | VA: 0x0065D8B0 | code: same
// called by: nobody found
//======================================================================
cManager_cParts_ *__thiscall cManager_cParts_::cManager(cManager_cParts_ *this, uint32_t size, uint8_t timelag)
{
  this->m_blockSize_C = size;
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = timelag;
  this->m_pAlive_14 = 0;
  return this;
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// dynArray_at_25D680
// FO: 0x0025CA80 | RVA: 0x0025D680 | VA: 0x0065D680 | address: VERIFIED
// 1.1.0 FO: 0x0025CCF0 | RVA: 0x0025D8F0 | VA: 0x0065D8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __thiscall dynArray_at_25D680(_DWORD *this, unsigned int a2)
{
  if ( a2 < *(this + 2) )
    return *(this + 1) + a2 * *(this + 3);
  else
    return 0;
}

//======================================================================
// sub_25D6B0
// FO: 0x0025CAB0 | RVA: 0x0025D6B0 | VA: 0x0065D6B0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD20 | RVA: 0x0025D920 | VA: 0x0065D920 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_25D6B0(_DWORD *this, int a2)
{
  return *(this + 1) + a2 * *(this + 3);
}

//======================================================================
// get_dword_this_14_25D940
// FO: 0x0025CAD0 | RVA: 0x0025D6D0 | VA: 0x0065D6D0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD40 | RVA: 0x0025D940 | VA: 0x0065D940 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_25D940(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// get_dword_this_14_25D950
// FO: 0x0025CAE0 | RVA: 0x0025D6E0 | VA: 0x0065D6E0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD50 | RVA: 0x0025D950 | VA: 0x0065D950 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_25D950(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// sub_25D6F0
// FO: 0x0025CAF0 | RVA: 0x0025D6F0 | VA: 0x0065D6F0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD60 | RVA: 0x0025D960 | VA: 0x0065D960 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_25D6F0(_DWORD *this, int a2)
{
  return *(this + 1) + a2 * *(this + 3);
}

//======================================================================
// linkedList_addUnique_25D710
// FO: 0x0025CB10 | RVA: 0x0025D710 | VA: 0x0065D710 | address: VERIFIED
// 1.1.0 FO: 0x0025CD80 | RVA: 0x0025D980 | VA: 0x0065D980 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall linkedList_addUnique_25D710(_DWORD *this, int a2)
{
  int result; // eax

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(_DWORD *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)(a2 + 8) = *(this + 5);
    *(this + 5) = a2;
  }
  return result;
}

//======================================================================
// cManager_cParts_dtor_25D740
// FO: 0x0025CB40 | RVA: 0x0025D740 | VA: 0x0065D740 | address: VERIFIED
// 1.1.0 FO: 0x0025CDB0 | RVA: 0x0025D9B0 | VA: 0x0065D9B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall cManager_cParts_dtor_25D740(_DWORD *this)
{
  *this = &cManager<cParts>::`vftable';
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// cManager_cModelInfo_dtor_25D750
// FO: 0x0025CB50 | RVA: 0x0025D750 | VA: 0x0065D750 | address: VERIFIED
// 1.1.0 FO: 0x0025CDC0 | RVA: 0x0025D9C0 | VA: 0x0065D9C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall cManager_cModelInfo_dtor_25D750(_DWORD *this)
{
  *this = &cManager<cModelInfo>::`vftable';
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// cModel::cModel_dtor
// FO: 0x0025CB60 | RVA: 0x0025D760 | VA: 0x0065D760 | address: VERIFIED
// 1.1.0 FO: 0x0025CDD0 | RVA: 0x0025D9D0 | VA: 0x0065D9D0 | code: same
// GameCube name: cModel::~cModel
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cModel::cModel_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cModel::releaseJoint
// FO: 0x0025CB80 | RVA: 0x0025D780 | VA: 0x0065D780 | address: VERIFIED
// 1.1.0 FO: 0x0025CDF0 | RVA: 0x0025D9F0 | VA: 0x0065D9F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::releaseJoint(cModel *this)
{
  cParts *childParts_F4; // esi
  cParts *v3; // [esp-8h] [ebp-Ch]

  if ( this->childParts_F4 )
  {
    childParts_F4 = this->childParts_F4;
    do
    {
      v3 = childParts_F4;
      childParts_F4 = childParts_F4->nextParts_F4;
      cModel::pm->destroy(cModel::pm, v3);
    }
    while ( childParts_F4 );
    this->childParts_F4 = 0;
    this->nParts_102 = 0;
  }
}

//======================================================================
// cModel::setPartsOffset
// FO: 0x0025CBD0 | RVA: 0x0025D7D0 | VA: 0x0065D7D0 | address: VERIFIED
// 1.1.0 FO: 0x0025CE40 | RVA: 0x0025DA40 | VA: 0x0065DA40 | code: same
// called by: Event::ExePacket_SetPartsSub, cModel::initJoint, wrap_cModel_setPartsOffset_21EB80
//======================================================================
void __thiscall cModel::setPartsOffset(cModel *this, cModelData *pMd)
{
  cParts *childParts_F4; // edi
  unsigned int v4; // ecx
  uint32_t v5; // eax
  cParts *v6; // edi
  cParts *i; // esi
  float x; // ecx
  float y; // edx
  float z; // eax
  _BYTE v11[12]; // [esp+18h] [ebp-Ch]

  childParts_F4 = this->childParts_F4;
  calcModelAddr(pMd);
  v4 = 0;
  if ( this->nParts_102 )
  {
    v5 = pMd->offset_offset_0 + 8;
    do
    {
      ++v4;
      childParts_F4->pos_94.x = *(float *)(v5 - 4);
      v5 += 0x10;
      childParts_F4->pos_94.y = *(float *)(v5 - 0x10);
      childParts_F4->pos_94.z = *(float *)(v5 - 0xC);
      childParts_F4 = childParts_F4->nextParts_F4;
    }
    while ( v4 < this->nParts_102 );
  }
  *(float *)v11 = this->pos_94.x;
  *(float *)&v11[4] = this->pos_94.y;
  *(float *)&v11[8] = this->pos_94.z;
  PSMTXIdentity(this->mat_C);
  PSMTXTrans(this->mat_C, 0.0, 0.0, 0.0);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
  v6 = this->childParts_F4;
  for ( this->pos_94 = *(Vec *)v11; v6; v6 = v6->nextParts_F4 )
  {
    PSMTXIdentity(v6->mat_F8);
    v6->mat_F8[0][3] = -v6->mat_C[0][3];
    v6->mat_F8[1][3] = -v6->mat_C[1][3];
    v6->mat_F8[2][3] = -v6->mat_C[2][3];
  }
  PSMTXTrans(this->mat_C, this->pos_94.x, this->pos_94.y, this->pos_94.z);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    x = i->world_70.x;
    y = i->world_70.y;
    z = i->world_70.z;
    i->world_old_7C.x = x;
    i->world_old2_88.x = x;
    i->world_old_7C.y = y;
    i->world_old2_88.y = y;
    i->world_old_7C.z = z;
    i->world_old2_88.z = z;
  }
}

//======================================================================
// cModel::setPartsParent
// FO: 0x0025CDC0 | RVA: 0x0025D9C0 | VA: 0x0065D9C0 | address: VERIFIED
// 1.1.0 FO: 0x0025D030 | RVA: 0x0025DC30 | VA: 0x0065DC30 | code: same
// called by: cModel::initJoint
//======================================================================
void __thiscall cModel::setPartsParent(cModel *this)
{
  cParts *childParts_F4; // esi
  unsigned int v2; // edi
  _BYTE *v3; // ebx
  int v4; // eax
  cParts *v5; // edx

  childParts_F4 = this->childParts_F4;
  v2 = 0;
  if ( this->nParts_102 )
  {
    v3 = (_BYTE *)(this->pModelInfo_15C->modelData_addr_C->offset_offset_0 + 1);
    do
    {
      v4 = (unsigned __int8)*v3;
      if ( v4 == 0xFF )
      {
        childParts_F4->pParent_6C = this;
      }
      else
      {
        v5 = this->childParts_F4;
        if ( v5 )
        {
          if ( (this->be_flag_4 & 0x2000) != 0 )
          {
            v5 += v4;
          }
          else if ( *v3 )
          {
            do
            {
              --v4;
              v5 = v5->nextParts_F4;
            }
            while ( v4 );
          }
        }
        childParts_F4->pParent_6C = v5;
      }
      childParts_F4 = childParts_F4->nextParts_F4;
      ++v2;
      v3 += 0x10;
    }
    while ( v2 < this->nParts_102 );
  }
}

//======================================================================
// cModel::zeroPartsPosInit
// FO: 0x0025CE70 | RVA: 0x0025DA70 | VA: 0x0065DA70 | address: VERIFIED
// 1.1.0 FO: 0x0025D0E0 | RVA: 0x0025DCE0 | VA: 0x0065DCE0 | code: same
// called by: Event::ExeEndEvt, EventMgr::EvtPosSet
//======================================================================
void __thiscall cModel::zeroPartsPosInit(cModel *this, Vec *vPos, Vec *vAng)
{
  cModel_vtbl *v4; // edx

  cModel::setPos(this, vPos);
  this->ang_A0.x = vAng->x;
  this->ang_A0.y = vAng->y;
  v4 = this->__vftable;
  this->ang_A0.z = vAng->z;
  v4->matUpdate(this);
  MotionClear(this, 0);
  this->matUpdate(this);
}

//======================================================================
// cModel::push
// FO: 0x0025CEE0 | RVA: 0x0025DAE0 | VA: 0x0065DAE0 | address: VERIFIED
// 1.1.0 FO: 0x0025D150 | RVA: 0x0025DD50 | VA: 0x0065DD50 | code: same
// called by: PlChangeData, cEmMgr::destroy, cEmMgr::destroyAll, cObjMgr::destroy, killEm, pzlPlayer::rehash, pzlPlayer::removeExtraPiece
//======================================================================
void __thiscall cModel::push(cModel *this)
{
  cParts *childParts_F4; // esi
  cModelInfo *pModelInfo_15C; // esi
  cParts *v4; // [esp-8h] [ebp-Ch]
  cModelInfo *v5; // [esp-8h] [ebp-Ch]

  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    childParts_F4 = this->childParts_F4;
    this->be_flag_4 &= ~0x22u;
    if ( childParts_F4 )
    {
      do
      {
        v4 = childParts_F4;
        childParts_F4 = childParts_F4->nextParts_F4;
        cModel::pm->destroy(cModel::pm, v4);
      }
      while ( childParts_F4 );
      this->childParts_F4 = 0;
      this->nParts_102 = 0;
    }
    pModelInfo_15C = this->pModelInfo_15C;
    while ( pModelInfo_15C )
    {
      v5 = pModelInfo_15C;
      pModelInfo_15C = pModelInfo_15C->pList_14;
      cModel::mm->destroy(cModel::mm, v5);
    }
    this->pModelInfo_15C = 0;
  }
}

//======================================================================
// cModelInfo::cModelInfo_dtor
// FO: 0x0025CF80 | RVA: 0x0025DB80 | VA: 0x0065DB80 | address: VERIFIED
// 1.1.0 FO: 0x0025D1F0 | RVA: 0x0025DDF0 | VA: 0x0065DDF0 | code: same
// GameCube name: cModelInfo::~cModelInfo
// called by: nobody found
//======================================================================
cModelInfo *__thiscall cModelInfo::cModelInfo_dtor(cModelInfo *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cModelInfo::init
// FO: 0x0025CFA0 | RVA: 0x0025DBA0 | VA: 0x0065DBA0 | address: VERIFIED
// 1.1.0 FO: 0x0025D210 | RVA: 0x0025DE10 | VA: 0x0065DE10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModelInfo::init(cModelInfo *this, cModelData *binPtr, uint8_t *tplPtr)
{
  calcModelAddr(binPtr);
  calcTplAddr((TEXPalette *)tplPtr);
  this->modelData_addr_C = binPtr;
  this->tpl_addr_10 = (TEXPalette *)tplPtr;
  if ( binPtr->shape_offset_2C )
    this->be_flag_4 |= 2u;
  getBoundingBox(binPtr, &this->boundingBox_38);
}

//======================================================================
// cModelInfo::setTplAddr
// FO: 0x0025D000 | RVA: 0x0025DC00 | VA: 0x0065DC00 | address: VERIFIED
// 1.1.0 FO: 0x0025D270 | RVA: 0x0025DE70 | VA: 0x0065DE70 | code: same
// called by: Evt_R117S10_Func, Evt_R117S10_Func_R133, Evt_R117S10_Func_R134, Evt_R206S00_Func, Evt_R206S00_Func_R234, Evt_R206S00_Func_R235, Evt_R206S00_Func_R236, Evt_R20BS00_Func (+5 more)
//======================================================================
void __thiscall cModelInfo::setTplAddr(cModelInfo *this, uint32_t tplPtr)
{
  this->tpl_addr_10 = (TEXPalette *)tplPtr;
  calcTplAddr((TEXPalette *)tplPtr);
}

//======================================================================
// cModelInfo::addTplAddr
// FO: 0x0025D020 | RVA: 0x0025DC20 | VA: 0x0065DC20 | address: VERIFIED
// 1.1.0 FO: 0x0025D290 | RVA: 0x0025DE90 | VA: 0x0065DE90 | code: same
// called by: SmdSetParam
//======================================================================
void __thiscall cModelInfo::addTplAddr(cModelInfo *this, uint32_t tplPtr)
{
  this->add_tpl_addr_12C = (TEXPalette *)tplPtr;
  calcTplAddr((TEXPalette *)tplPtr);
  this->add_tpl_num_128 = this->add_tpl_addr_12C->desc_num_4;
}

//======================================================================
// cModel::moveDataAddr
// FO: 0x0025D060 | RVA: 0x0025DC60 | VA: 0x0065DC60 | address: VERIFIED
// 1.1.0 FO: 0x0025D2D0 | RVA: 0x0025DED0 | VA: 0x0065DED0 | code: same
// called by: cBlockUnit::moveBlockData, cBlockUnit::recalcModelAddr
//======================================================================
void __thiscall cModel::moveDataAddr(cModel *this, int ofsAddr)
{
  cModelInfo *i; // esi
  cModelData *modelData_addr_C; // eax
  uint32_t flag_20; // ecx
  bool v5; // cf
  uint32_t *dbl_jnt_offset_40; // ecx
  uint32_t symmetry_offset_44; // ecx

  if ( (this->be_flag_4 & 0x80000) == 0 )
  {
    for ( i = this->pModelInfo_15C; i; i = i->pList_14 )
    {
      if ( ofsAddr )
      {
        i->modelData_addr_C = (cModelData *)((char *)i->modelData_addr_C + ofsAddr);
        i->tpl_addr_10 = (TEXPalette *)((char *)i->tpl_addr_10 + ofsAddr);
      }
      else
      {
        modelData_addr_C = i->modelData_addr_C;
        flag_20 = modelData_addr_C->flag_20;
        if ( (flag_20 & 0x100000) != 0 )
        {
          modelData_addr_C->color_palette_offset_C -= (uint32_t)modelData_addr_C;
          modelData_addr_C->uv_palette_offset_10 -= (uint32_t)modelData_addr_C;
          modelData_addr_C->offset_offset_0 -= (uint32_t)modelData_addr_C;
          modelData_addr_C->weight_palette_offset_14 = (WEIGHT *)((char *)modelData_addr_C->weight_palette_offset_14
                                                                - (unsigned int)modelData_addr_C);
          modelData_addr_C->displaylist_offset_1C -= (uint32_t)modelData_addr_C;
          modelData_addr_C->vertex_palette_offset2_30 = (float *)((char *)modelData_addr_C->vertex_palette_offset2_30
                                                                - (unsigned int)modelData_addr_C);
          modelData_addr_C->normal_palette_offset2_34 = (Vec *)((char *)modelData_addr_C->normal_palette_offset2_34
                                                              - (unsigned int)modelData_addr_C);
          modelData_addr_C->CalcSk1_x_offset_48 = (uint16_t *)((char *)modelData_addr_C->CalcSk1_x_offset_48
                                                             - (unsigned int)modelData_addr_C);
          modelData_addr_C->CalcSk1_x2_offset_4C = (uint16_t *)((char *)modelData_addr_C->CalcSk1_x2_offset_4C
                                                              - (unsigned int)modelData_addr_C);
          v5 = modelData_addr_C->version_3C < 0x20030818;
          modelData_addr_C->flag_20 = flag_20 & 0xFFEFFFFF;
          if ( !v5 )
          {
            dbl_jnt_offset_40 = modelData_addr_C->dbl_jnt_offset_40;
            if ( dbl_jnt_offset_40 )
              modelData_addr_C->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset_40 - (char *)modelData_addr_C);
            symmetry_offset_44 = modelData_addr_C->symmetry_offset_44;
            if ( symmetry_offset_44 )
              modelData_addr_C->symmetry_offset_44 = symmetry_offset_44 - (_DWORD)modelData_addr_C;
          }
        }
        calcTplOffset(i->tpl_addr_10);
      }
    }
  }
}

//======================================================================
// cParts::cParts_dtor
// FO: 0x0025D120 | RVA: 0x0025DD20 | VA: 0x0065DD20 | address: VERIFIED
// 1.1.0 FO: 0x0025D390 | RVA: 0x0025DF90 | VA: 0x0065DF90 | code: same
// GameCube name: cParts::~cParts
// called by: nobody found
//======================================================================
cParts *__thiscall cParts::cParts_dtor(cParts *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCoord_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cPartsMgr::cPartsMgr
// FO: 0x0025D140 | RVA: 0x0025DD40 | VA: 0x0065DD40 | address: VERIFIED
// 1.1.0 FO: 0x0025D3B0 | RVA: 0x0025DFB0 | VA: 0x0065DFB0 | code: same
// called by: sscrnPartsMgr_initializer
//======================================================================
cPartsMgr *__thiscall cPartsMgr::cPartsMgr(cPartsMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x1D8;
  this->m_DieTimelag_10 = 0;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cParts__vtbl *)&cPartsMgr::`vftable';
  return this;
}
// 71D380: using guessed type void *cPartsMgr::`vftable';

//======================================================================
// cPartsMgr::memAlloc
// FO: 0x0025D170 | RVA: 0x0025DD70 | VA: 0x0065DD70 | address: VERIFIED
// 1.1.0 FO: 0x0025D3E0 | RVA: 0x0025DFE0 | VA: 0x0065DFE0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall cPartsMgr::memAlloc(cPartsMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cPartsMgr::memFree
// FO: 0x0025D1A0 | RVA: 0x0025DDA0 | VA: 0x0065DDA0 | address: VERIFIED
// 1.1.0 FO: 0x0025D410 | RVA: 0x0025E010 | VA: 0x0065E010 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPartsMgr::memFree(cPartsMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cPartsMgr::memClear
// FO: 0x0025D1C0 | RVA: 0x0025DDC0 | VA: 0x0065DDC0 | address: VERIFIED
// 1.1.0 FO: 0x0025D430 | RVA: 0x0025E030 | VA: 0x0065E030 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPartsMgr::memClear(cPartsMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cPartsMgr::cPartsMgr_dtor
// FO: 0x0025D1E0 | RVA: 0x0025DDE0 | VA: 0x0065DDE0 | address: VERIFIED
// 1.1.0 FO: 0x0025D450 | RVA: 0x0025E050 | VA: 0x0065E050 | code: same
// GameCube name: cPartsMgr::~cPartsMgr
// called by: nobody found
//======================================================================
cPartsMgr *__thiscall cPartsMgr::cPartsMgr_dtor(cPartsMgr *this, char a2)
{
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71D358: using guessed type void *cManager<cParts>::`vftable';

//======================================================================
// cModInfoMgr::cModInfoMgr
// FO: 0x0025D210 | RVA: 0x0025DE10 | VA: 0x0065DE10 | address: VERIFIED
// 1.1.0 FO: 0x0025D480 | RVA: 0x0025E080 | VA: 0x0065E080 | code: same
// called by: sscrnModInfoMgr_initializer
//======================================================================
cModInfoMgr *__thiscall cModInfoMgr::cModInfoMgr(cModInfoMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x130;
  this->m_DieTimelag_10 = 0;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cModelInfo__vtbl *)&cModInfoMgr::`vftable';
  return this;
}
// 71D3A8: using guessed type void *cModInfoMgr::`vftable';

//======================================================================
// cModInfoMgr::memAlloc
// FO: 0x0025D240 | RVA: 0x0025DE40 | VA: 0x0065DE40 | address: VERIFIED
// 1.1.0 FO: 0x0025D4B0 | RVA: 0x0025E0B0 | VA: 0x0065E0B0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall cModInfoMgr::memAlloc(cModInfoMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cModInfoMgr::memFree
// FO: 0x0025D270 | RVA: 0x0025DE70 | VA: 0x0065DE70 | address: VERIFIED
// 1.1.0 FO: 0x0025D4E0 | RVA: 0x0025E0E0 | VA: 0x0065E0E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModInfoMgr::memFree(cModInfoMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cModInfoMgr::memClear
// FO: 0x0025D290 | RVA: 0x0025DE90 | VA: 0x0065DE90 | address: VERIFIED
// 1.1.0 FO: 0x0025D500 | RVA: 0x0025E100 | VA: 0x0065E100 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModInfoMgr::memClear(cModInfoMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cModInfoMgr::cModInfoMgr_dtor
// FO: 0x0025D2B0 | RVA: 0x0025DEB0 | VA: 0x0065DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0025D520 | RVA: 0x0025E120 | VA: 0x0065E120 | code: same
// GameCube name: cModInfoMgr::~cModInfoMgr
// called by: nobody found
//======================================================================
cModInfoMgr *__thiscall cModInfoMgr::cModInfoMgr_dtor(cModInfoMgr *this, char a2)
{
  this->__vftable = (cManager_cModelInfo__vtbl *)&cManager<cModelInfo>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71D330: using guessed type void *cManager<cModelInfo>::`vftable';

//======================================================================
// cManager_cModelInfo_::create
// FO: 0x0025D2E0 | RVA: 0x0025DEE0 | VA: 0x0065DEE0 | address: VERIFIED
// 1.1.0 FO: 0x0025D550 | RVA: 0x0025E150 | VA: 0x0065E150 | code: same
// called by: AddShadowModel, ShadowModelInit, cManager_cModelInfo_::create_0, cManager_cModelInfo_::create_1, cModInfoMgr::create
//======================================================================
cModelInfo *__thiscall cManager_cModelInfo_::create(cManager_cModelInfo_ *this, int a2)
{
  uint32_t v3; // eax
  uint32_t m_blockSize_C; // ecx
  cModelInfo *m_Array_4; // edi
  cModelInfo *m_pAlive_14; // eax

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  m_blockSize_C = this->m_blockSize_C;
  m_Array_4 = this->m_Array_4;
  while ( (m_Array_4->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    m_Array_4 = (cModelInfo *)((char *)m_Array_4 + m_blockSize_C);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, m_Array_4, this->m_blockSize_C);
  if ( !this->construct(this, m_Array_4, a2) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( m_pAlive_14 != m_Array_4 )
    {
      m_pAlive_14 = (cModelInfo *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    m_Array_4->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = m_Array_4;
  }
  return m_Array_4;
}

//======================================================================
// cManager_cModelInfo_::deleteList
// FO: 0x0025D380 | RVA: 0x0025DF80 | VA: 0x0065DF80 | address: VERIFIED
// 1.1.0 FO: 0x0025D5F0 | RVA: 0x0025E1F0 | VA: 0x0065E1F0 | code: same
// called by: cManager_cModelInfo_::destroy
//======================================================================
void __thiscall cManager_cModelInfo_::deleteList(cManager_cModelInfo_ *this, cModelInfo *a2)
{
  cModelInfo *m_pAlive_14; // eax
  cModelInfo *pNext_8; // ecx

  if ( (a2->be_flag_4 & 0x201) == 1 )
  {
    m_pAlive_14 = this->m_pAlive_14;
    if ( m_pAlive_14 == a2 )
    {
      this->m_pAlive_14 = (cModelInfo *)a2->pNext_8;
      a2->pNext_8 = 0;
    }
    else if ( m_pAlive_14->pNext_8 )
    {
      while ( 1 )
      {
        pNext_8 = (cModelInfo *)m_pAlive_14->pNext_8;
        if ( pNext_8 == a2 )
          break;
        m_pAlive_14 = (cModelInfo *)m_pAlive_14->pNext_8;
        if ( !pNext_8->pNext_8 )
          return;
      }
      m_pAlive_14->pNext_8 = a2->pNext_8;
      a2->pNext_8 = 0;
    }
  }
}

//======================================================================
// linkedList_addUnique_25DFF0
// FO: 0x0025D3F0 | RVA: 0x0025DFF0 | VA: 0x0065DFF0 | address: VERIFIED
// 1.1.0 FO: 0x0025D660 | RVA: 0x0025E260 | VA: 0x0065E260 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall linkedList_addUnique_25DFF0(_DWORD *this, int a2)
{
  int result; // eax

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(_DWORD *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(_DWORD *)(a2 + 8) = *(this + 5);
    *(this + 5) = a2;
  }
  return result;
}

//======================================================================
// cManager_cParts_::deleteList
// FO: 0x0025D420 | RVA: 0x0025E020 | VA: 0x0065E020 | address: VERIFIED
// 1.1.0 FO: 0x0025D690 | RVA: 0x0025E290 | VA: 0x0065E290 | code: same
// called by: cManager_cParts_::destroy
//======================================================================
void __thiscall cManager_cParts_::deleteList(cManager_cParts_ *this, cParts *pT)
{
  cParts *m_pAlive_14; // eax
  cParts *pNext_8; // ecx

  if ( (pT->be_flag_4 & 0x201) == 1 )
  {
    m_pAlive_14 = this->m_pAlive_14;
    if ( m_pAlive_14 == pT )
    {
      this->m_pAlive_14 = (cParts *)pT->pNext_8;
      pT->pNext_8 = 0;
    }
    else if ( m_pAlive_14->pNext_8 )
    {
      while ( 1 )
      {
        pNext_8 = (cParts *)m_pAlive_14->pNext_8;
        if ( pNext_8 == pT )
          break;
        m_pAlive_14 = (cParts *)m_pAlive_14->pNext_8;
        if ( !pNext_8->pNext_8 )
          return;
      }
      m_pAlive_14->pNext_8 = pT->pNext_8;
      pT->pNext_8 = 0;
    }
  }
}

//======================================================================
// cManager_cModelInfo_::create_0
// FO: 0x0025D490 | RVA: 0x0025E090 | VA: 0x0065E090 | address: VERIFIED
// 1.1.0 FO: 0x0025D700 | RVA: 0x0025E300 | VA: 0x0065E300 | code: same
// GameCube name: cManager_cModelInfo_::create
// called by: nobody found
//======================================================================
cModelInfo *__thiscall cManager_cModelInfo_::create_0(cManager_cModelInfo_ *this)
{
  return cManager_cModelInfo_::create(this, 0);
}

//======================================================================
// cManager_cModelInfo_::destroy
// FO: 0x0025D4A0 | RVA: 0x0025E0A0 | VA: 0x0065E0A0 | address: VERIFIED
// 1.1.0 FO: 0x0025D710 | RVA: 0x0025E310 | VA: 0x0065E310 | code: same
// called by: DeleteShadowModel, cPlAshley::setLeftHand, cPlAshley::setRightHand
//======================================================================
void __thiscall cManager_cModelInfo_::destroy(cManager_cModelInfo_ *this, cModelInfo *a2)
{
  if ( a2 )
  {
    cManager_cModelInfo_::deleteList(this, a2);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        a2->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        a2->be_flag_4 |= 0x200u;
      }
    }
    else if ( (a2->be_flag_4 & 0x201) == 1 )
    {
      a2->cUnit_dtor(a2, 1);
      a2->be_flag_4 = 0;
    }
  }
}

//======================================================================
// sub_25E120
// FO: 0x0025D520 | RVA: 0x0025E120 | VA: 0x0065E120 | address: VERIFIED
// 1.1.0 FO: 0x0025D790 | RVA: 0x0025E390 | VA: 0x0065E390 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __thiscall sub_25E120(_DWORD *this, int a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax

  if ( a3 >= *(this + 2) )
    return 0;
  v5 = *(this + 3);
  v6 = *(this + 1) + a3 * v5;
  if ( (*(_DWORD *)(v6 + 4) & 0x601) != 0 )
    return 0;
  (*(void (__thiscall **)(_DWORD *, unsigned int, int))(*this + 0xC))(this, v6, v5);
  (*(void (__thiscall **)(_DWORD *, unsigned int, int))(*this + 0x18))(this, v6, a2);
  v7 = *(this + 5);
  if ( v7 )
  {
    while ( v7 != v6 )
    {
      v7 = *(_DWORD *)(v7 + 8);
      if ( !v7 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    *(_DWORD *)(v6 + 8) = *(this + 5);
    *(this + 5) = v6;
  }
  return v6;
}

//======================================================================
// cManager_cParts_::destroy
// FO: 0x0025D5B0 | RVA: 0x0025E1B0 | VA: 0x0065E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0025D820 | RVA: 0x0025E420 | VA: 0x0065E420 | code: same
// called by: nobody found
//======================================================================
void __thiscall cManager_cParts_::destroy(cManager_cParts_ *this, cParts *pT)
{
  if ( pT )
  {
    cManager_cParts_::deleteList(this, pT);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        pT->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        pT->be_flag_4 |= 0x200u;
      }
    }
    else if ( (pT->be_flag_4 & 0x201) == 1 )
    {
      pT->cUnit_dtor(pT, 1);
      pT->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cManager_cParts_::create
// FO: 0x0025D630 | RVA: 0x0025E230 | VA: 0x0065E230 | address: VERIFIED
// 1.1.0 FO: 0x0025D8A0 | RVA: 0x0025E4A0 | VA: 0x0065E4A0 | code: same
// called by: cModel::makePartsList, wrap_cManager_cParts__create_25E580
//======================================================================
cParts *__thiscall cManager_cParts_::create(cManager_cParts_ *this, int a2)
{
  uint32_t v3; // eax
  uint32_t m_blockSize_C; // ecx
  cParts *m_Array_4; // edi
  cParts *m_pAlive_14; // eax

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  m_blockSize_C = this->m_blockSize_C;
  m_Array_4 = this->m_Array_4;
  while ( (m_Array_4->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    m_Array_4 = (cParts *)((char *)m_Array_4 + m_blockSize_C);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, m_Array_4, this->m_blockSize_C);
  if ( !this->construct(this, m_Array_4) )
    return 0;
  m_pAlive_14 = this->m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( m_pAlive_14 != m_Array_4 )
    {
      m_pAlive_14 = (cParts *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    m_Array_4->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = m_Array_4;
  }
  return m_Array_4;
}

//======================================================================
// DeleteShadowModel
// FO: 0x0025D6D0 | RVA: 0x0025E2D0 | VA: 0x0065E2D0 | address: VERIFIED
// 1.1.0 FO: 0x0025D940 | RVA: 0x0025E540 | VA: 0x0065E540 | code: same
// called by: nobody found
//======================================================================
void __cdecl DeleteShadowModel(cModel *pMod, cModelInfo *pInfo)
{
  cModelInfo **p_pShadowModelInfo_160; // ecx
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax

  p_pShadowModelInfo_160 = &pMod->pShadowModelInfo_160;
  if ( pInfo )
  {
    v3 = *p_pShadowModelInfo_160;
    if ( *p_pShadowModelInfo_160 )
    {
      while ( v3->modelData_addr_C != pInfo->modelData_addr_C )
      {
        p_pShadowModelInfo_160 = &v3->pList_14;
        v3 = v3->pList_14;
        if ( !v3 )
          return;
      }
      v4 = *p_pShadowModelInfo_160;
      *p_pShadowModelInfo_160 = (*p_pShadowModelInfo_160)->pList_14;
      cManager_cModelInfo_::destroy(&ModInfoMgr, v4);
    }
  }
}

//======================================================================
// cPartsMgr::createSequential
// FO: 0x0025D730 | RVA: 0x0025E330 | VA: 0x0065E330 | address: VERIFIED
// 1.1.0 FO: 0x0025D9A0 | RVA: 0x0025E5A0 | VA: 0x0065E5A0 | code: same
// called by: cModel::makePartsList
//======================================================================
cParts *__thiscall cPartsMgr::createSequential(cPartsMgr *this, uint32_t num)
{
  uint32_t v3; // edi
  uint32_t v4; // ebx
  char *v5; // eax
  int v6; // edx
  uint32_t v7; // ecx
  char *v8; // eax
  cParts *v10; // edi
  cParts *m_pAlive_14; // eax
  uint32_t v12; // ebx
  cParts *v13; // edi
  cParts *pNext_8; // eax
  bool v15; // zf
  cParts *v16; // [esp+Ch] [ebp-8h]
  cParts *v17; // [esp+10h] [ebp-4h]
  uint32_t numa; // [esp+1Ch] [ebp+8h]

  v3 = num;
  v4 = 0;
  if ( this->m_nArray_8 - num == 1 )
    return 0;
  while ( 1 )
  {
    v5 = v4 < this->m_nArray_8 ? (char *)this->m_Array_4 + v4 * this->m_blockSize_C : 0;
    if ( (*((_DWORD *)v5 + 1) & 0x601) == 0 )
    {
      v6 = 1;
      if ( !v3 )
        break;
      v7 = v4;
      do
      {
        if ( v7 < this->m_nArray_8 )
          v8 = (char *)this->m_Array_4 + v7 * this->m_blockSize_C;
        else
          v8 = 0;
        if ( (*((_DWORD *)v8 + 1) & 0x601) != 0 )
          v6 = 0;
        ++v7;
        --v3;
      }
      while ( v3 );
      v3 = num;
      if ( v6 )
        break;
    }
    if ( ++v4 >= this->m_nArray_8 - v3 - 1 )
      return 0;
  }
  if ( v4 < this->m_nArray_8 )
  {
    v10 = (cParts *)((char *)this->m_Array_4 + v4 * this->m_blockSize_C);
    if ( (v10->be_flag_4 & 0x601) != 0 )
    {
      v17 = 0;
    }
    else
    {
      this->memClear(this, v10, this->m_blockSize_C);
      ((void (__thiscall *)(cPartsMgr *, cParts *, _DWORD))this->construct)(this, v10, 0);
      m_pAlive_14 = this->m_pAlive_14;
      if ( m_pAlive_14 )
      {
        while ( m_pAlive_14 != v10 )
        {
          m_pAlive_14 = (cParts *)m_pAlive_14->pNext_8;
          if ( !m_pAlive_14 )
            goto LABEL_24;
        }
      }
      else
      {
LABEL_24:
        v10->pNext_8 = this->m_pAlive_14;
        this->m_pAlive_14 = v10;
      }
      v17 = v10;
    }
    v3 = num;
  }
  else
  {
    v17 = 0;
  }
  v16 = v17;
  if ( v3 > 1 )
  {
    v12 = v4 + 1;
    numa = num - 1;
    do
    {
      if ( v12 < this->m_nArray_8 )
      {
        v13 = (cParts *)((char *)this->m_Array_4 + this->m_blockSize_C * v12);
        if ( (v13->be_flag_4 & 0x601) != 0 )
        {
          v13 = 0;
        }
        else
        {
          this->memClear(this, v13, this->m_blockSize_C);
          ((void (__thiscall *)(cPartsMgr *, cParts *, _DWORD))this->construct)(this, v13, 0);
          pNext_8 = this->m_pAlive_14;
          if ( pNext_8 )
          {
            while ( pNext_8 != v13 )
            {
              pNext_8 = (cParts *)pNext_8->pNext_8;
              if ( !pNext_8 )
                goto LABEL_36;
            }
          }
          else
          {
LABEL_36:
            v13->pNext_8 = this->m_pAlive_14;
            this->m_pAlive_14 = v13;
          }
        }
      }
      else
      {
        v13 = 0;
      }
      ++v12;
      v15 = numa-- == 1;
      v16->nextParts_F4 = v13;
      v16 = v13;
    }
    while ( !v15 );
  }
  return v17;
}

//======================================================================
// cManager_cModelInfo_::create_1
// FO: 0x0025D900 | RVA: 0x0025E500 | VA: 0x0065E500 | address: VERIFIED
// 1.1.0 FO: 0x0025DB70 | RVA: 0x0025E770 | VA: 0x0065E770 | code: same
// GameCube name: cManager_cModelInfo_::create
// called by: nobody found
//======================================================================
cModelInfo *__thiscall cManager_cModelInfo_::create_1(cManager_cModelInfo_ *this)
{
  return cManager_cModelInfo_::create(this, 0);
}

//======================================================================
// cModInfoMgr::create
// FO: 0x0025D910 | RVA: 0x0025E510 | VA: 0x0065E510 | address: VERIFIED
// 1.1.0 FO: 0x0025DB80 | RVA: 0x0025E780 | VA: 0x0065E780 | code: same
// called by: Event::ExePacket_SetPartsSub, R100Init, R122Init, R123Init, R124Init, R332Init, R354Init, R356Init (+153 more)
//======================================================================
cModelInfo *__thiscall cModInfoMgr::create(cModInfoMgr *this, cModelData *binPtr, uint32_t tplPtr)
{
  cModelInfo *result; // eax
  cModelInfo *v4; // esi

  result = cManager_cModelInfo_::create(this, 0);
  v4 = result;
  if ( result )
  {
    calcModelAddr(binPtr);
    calcTplAddr((TEXPalette *)tplPtr);
    v4->modelData_addr_C = binPtr;
    v4->tpl_addr_10 = (TEXPalette *)tplPtr;
    if ( binPtr->shape_offset_2C )
      v4->be_flag_4 |= 2u;
    getBoundingBox(binPtr, &v4->boundingBox_38);
    return v4;
  }
  return result;
}

//======================================================================
// wrap_cManager_cParts__create_25E580
// FO: 0x0025D980 | RVA: 0x0025E580 | VA: 0x0065E580 | address: VERIFIED
// 1.1.0 FO: 0x0025DBF0 | RVA: 0x0025E7F0 | VA: 0x0065E7F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall wrap_cManager_cParts__create_25E580(_DWORD *this)
{
  return cManager_cParts_::create(this, 0);
}

//======================================================================
// ShadowModelInit
// FO: 0x0025D990 | RVA: 0x0025E590 | VA: 0x0065E590 | address: VERIFIED
// 1.1.0 FO: 0x0025DC00 | RVA: 0x0025E800 | VA: 0x0065E800 | code: same
// called by: nobody found
//======================================================================
cModelInfo *__cdecl ShadowModelInit(cModel *pMod, cModelData *bin_addr)
{
  TEXPalette *v3; // edi
  cModelInfo *v4; // esi
  cModelInfo *pShadowModelInfo_160; // eax

  if ( pMod->nParts_102 < bin_addr->nParts_19 )
    return 0;
  v3 = (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[4]);
  v4 = cManager_cModelInfo_::create(&ModInfoMgr, 0);
  if ( v4 )
  {
    calcModelAddr(bin_addr);
    calcTplAddr(v3);
    v4->modelData_addr_C = bin_addr;
    v4->tpl_addr_10 = v3;
    if ( bin_addr->shape_offset_2C )
      v4->be_flag_4 |= 2u;
    getBoundingBox(bin_addr, &v4->boundingBox_38);
  }
  pShadowModelInfo_160 = pMod->pShadowModelInfo_160;
  if ( pShadowModelInfo_160 )
  {
    for ( ; pShadowModelInfo_160->pList_14; pShadowModelInfo_160 = pShadowModelInfo_160->pList_14 )
      ;
    pShadowModelInfo_160->pList_14 = v4;
    pMod->pShadowModelInfo_160->blendSetNum_E0 = 4;
    return v4;
  }
  else
  {
    pMod->pShadowModelInfo_160 = v4;
    v4->blendSetNum_E0 = 4;
    return v4;
  }
}

//======================================================================
// AddShadowModel
// FO: 0x0025DA70 | RVA: 0x0025E670 | VA: 0x0065E670 | address: VERIFIED
// 1.1.0 FO: 0x0025DCE0 | RVA: 0x0025E8E0 | VA: 0x0065E8E0 | code: same
// called by: nobody found
//======================================================================
cModelInfo *__cdecl AddShadowModel(cModel *pMod, cModelData *bin_addr)
{
  TEXPalette *v3; // esi
  cModelInfo *v4; // edi
  cModelInfo *pShadowModelInfo_160; // eax

  if ( pMod->nParts_102 < bin_addr->nParts_19 )
    return 0;
  v3 = (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[4]);
  v4 = cManager_cModelInfo_::create(&ModInfoMgr, 0);
  if ( v4 )
  {
    calcModelAddr(bin_addr);
    calcTplAddr(v3);
    v4->modelData_addr_C = bin_addr;
    v4->tpl_addr_10 = v3;
    if ( bin_addr->shape_offset_2C )
      v4->be_flag_4 |= 2u;
    getBoundingBox(bin_addr, &v4->boundingBox_38);
  }
  pShadowModelInfo_160 = pMod->pShadowModelInfo_160;
  if ( pShadowModelInfo_160 )
  {
    for ( ; pShadowModelInfo_160->pList_14; pShadowModelInfo_160 = pShadowModelInfo_160->pList_14 )
      ;
    pShadowModelInfo_160->pList_14 = v4;
    return v4;
  }
  else
  {
    pMod->pShadowModelInfo_160 = v4;
    return v4;
  }
}

//======================================================================
// cModel::makePartsList
// FO: 0x0025DB30 | RVA: 0x0025E730 | VA: 0x0065E730 | address: VERIFIED
// 1.1.0 FO: 0x0025DDA0 | RVA: 0x0025E9A0 | VA: 0x0065E9A0 | code: same
// called by: cModel::initJoint
//======================================================================
BOOL __thiscall cModel::makePartsList(cModel *this, uint8_t np)
{
  uint8_t nParts_102; // al
  cModel *v3; // edi
  unsigned int v4; // esi
  cParts *Sequential; // eax
  unsigned int v7; // ebx
  int v8; // eax
  cParts *childParts_F4; // esi
  cParts *v10; // [esp-4h] [ebp-14h]

  nParts_102 = np;
  v3 = this;
  if ( !np )
    nParts_102 = this->nParts_102;
  v4 = nParts_102;
  Sequential = cPartsMgr::createSequential(cModel::pm, nParts_102);
  v3->childParts_F4 = Sequential;
  if ( Sequential )
  {
    v3->be_flag_4 |= UNIT_BE_FLAG_SEQUENTIALPARTS;
    return 1;
  }
  v7 = 0;
  if ( !v4 )
    return 1;
  while ( 1 )
  {
    v8 = cManager_cParts_::create(cModel::pm, 0);
    if ( !v8 )
      break;
    ++v7;
    v3->childParts_F4 = (cParts *)v8;
    v3 = (cModel *)v8;
    if ( v7 >= v4 )
      return 1;
  }
  childParts_F4 = this->childParts_F4;
  if ( childParts_F4 )
  {
    do
    {
      v10 = childParts_F4;
      childParts_F4 = childParts_F4->nextParts_F4;
      cModel::pm->destroy(cModel::pm, v10);
    }
    while ( childParts_F4 );
    this->childParts_F4 = 0;
    this->nParts_102 = 0;
  }
  return 0;
}

//======================================================================
// cModel::initJoint
// FO: 0x0025DC20 | RVA: 0x0025E820 | VA: 0x0065E820 | address: VERIFIED
// 1.1.0 FO: 0x0025DE90 | RVA: 0x0025EA90 | VA: 0x0065EA90 | code: same
// called by: cModel::initJoint_0, cModel::modelInit
//======================================================================
BOOL __thiscall cModel::initJoint(cModel *this, cModelData *pHead)
{
  cParts *childParts_F4; // esi
  uint8_t nParts_19; // al
  BOOL result; // eax
  cModel *v6; // ecx
  uint32_t symmetry_offset_44; // esi
  cParts *v8; // [esp-4h] [ebp-10h]

  if ( this->childParts_F4 )
  {
    childParts_F4 = this->childParts_F4;
    do
    {
      v8 = childParts_F4;
      childParts_F4 = childParts_F4->nextParts_F4;
      cModel::pm->destroy(cModel::pm, v8);
    }
    while ( childParts_F4 );
    this->childParts_F4 = 0;
    this->nParts_102 = 0;
  }
  nParts_19 = pHead->nParts_19;
  this->nParts_102 = nParts_19;
  if ( nParts_19 )
  {
    result = cModel::makePartsList(this, 0);
    if ( !result )
    {
      this->nParts_102 = 0;
      this->childParts_F4 = 0;
      return result;
    }
    cModel::setPartsParent(this);
    cModel::setPartsOffset(v6, pHead);
    if ( pHead->version_3C == 0x20030818 )
    {
      this->pDblJnt_2B0 = pHead->dbl_jnt_offset_40;
      symmetry_offset_44 = pHead->symmetry_offset_44;
      if ( symmetry_offset_44 )
      {
        this->pXFlip_2AC = (int16_t *)(symmetry_offset_44 + 4);
        return 1;
      }
    }
    else
    {
      this->pDblJnt_2B0 = 0;
    }
    this->pXFlip_2AC = 0;
  }
  return 1;
}
// 25EB0B: variable 'v6' is possibly undefined

//======================================================================
// cModel::initJoint_0
// FO: 0x0025DD20 | RVA: 0x0025E920 | VA: 0x0065E920 | address: VERIFIED
// 1.1.0 FO: 0x0025DF90 | RVA: 0x0025EB90 | VA: 0x0065EB90 | code: same
// GameCube name: cModel::initJoint
// called by: nobody found
//======================================================================
BOOL __thiscall cModel::initJoint_0(cModel *this, cModelData *binAddr)
{
  return cModel::initJoint(this, binAddr);
}

//======================================================================
// cModel::modelInit
// FO: 0x0025DD30 | RVA: 0x0025E930 | VA: 0x0065E930 | address: VERIFIED
// 1.1.0 FO: 0x0025DFA0 | RVA: 0x0025EBA0 | VA: 0x0065EBA0 | code: same
// called by: BuyMenuSelect::init, EfmSeqSet, LvUpMenuSelect::init, LvUpMenuSelect::move, OpeSetOpenTerm, SceAdaHookShot, SellMenuSelect::init, SetBar (+207 more)
//======================================================================
cModelInfo *__thiscall cModel::modelInit(cModel *this, cModelData *bin_addr, uint32_t tex_addr)
{
  cModelInfo *v5; // eax
  cModelInfo *v6; // ebx
  bool v7; // zf
  UNIT_BE_FLAG be_flag_4; // eax

  if ( bin_addr )
  {
    if ( tex_addr )
    {
      calcModelAddr(bin_addr);
      calcTplAddr((TEXPalette *)tex_addr);
      if ( this->pModelInfo_15C )
        cModel::releaseModelInfo(this);
      v5 = cModInfoMgr::create(cModel::mm, bin_addr, tex_addr);
      v6 = v5;
      if ( v5 )
      {
        cModel::addModel(this, v5);
        if ( cModel::initJoint(this, bin_addr) )
        {
          if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_INVISIBLE) != 0 )
            this->invisible_factor_154 = 0.0;
          else
            this->invisible_factor_154 = 1.0;
          this->be_flag_4 |= 6u;
          this->invisible_factor2_158 = 1.0;
          v7 = this->kindid_12E == 0;
          be_flag_4 = this->be_flag_4;
          this->TevScaleGroup_12D = 0;
          this->CullMode_135 = 0;
          if ( v7 )
            this->be_flag_4 = be_flag_4 | 0x10;
          this->pShadowModelInfo_160 = 0;
          this->pChildShadowModel_130 = 0;
          return v6;
        }
        else
        {
          cLog::err_nullsubver(0, 0, "ModelInit()  Parts allocate was failed.");
          cModel::releaseModelInfo(this);
          return 0;
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "modelInit() cModelInfo alloc failed.");
        return 0;
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "modelInit() : tex_addr == NULL.");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "modelInit() : bin_addr == NULL.");
    return 0;
  }
}

//======================================================================
// sub_25EAB0
// FO: 0x0025DEB0 | RVA: 0x0025EAB0 | VA: 0x0065EAB0 | address: VERIFIED
// 1.1.0 FO: 0x0025E120 | RVA: 0x0025ED20 | VA: 0x0065ED20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
bool __cdecl sub_25EAB0(float a1, float a2, float a3)
{
  double v3; // st7
  float v5; // [esp+8h] [ebp+8h]
  float v6; // [esp+8h] [ebp+8h]

  v5 = a1 - a2;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  return a3 > (double)v6;
}

//======================================================================
// cParts::getKeyHist
// FO: 0x0025DF00 | RVA: 0x0025EB00 | VA: 0x0065EB00 | address: VERIFIED
// 1.1.0 FO: 0x0025E170 | RVA: 0x0025ED70 | VA: 0x0065ED70 | code: same
// called by: MotionMoveCore
//======================================================================
uint8_t *__thiscall cParts::getKeyHist(cParts *this, int a2, int a3)
{
  if ( a3 )
    return &this->unk_1A4[6 * a2 + 0xA];
  else
    return &this->unk_19C[6 * a2];
}

//======================================================================
// cModel::setAng_0
// FO: 0x0027FCE0 | RVA: 0x002808E0 | VA: 0x006808E0 | address: VERIFIED
// 1.1.0 FO: 0x0027FF60 | RVA: 0x00280B60 | VA: 0x00680B60 | code: same
// GameCube name: cModel::setAng
// called by: nobody found
//======================================================================
void __thiscall cModel::setAng_0(cModel *this, float ax, float ay, float az)
{
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

  newAng.x = ax;
  newAng.y = ay;
  newAng.z = az;
  cModel::setAng(this, &newAng);
}

//======================================================================
// cModel::setPosAng
// FO: 0x0027FD30 | RVA: 0x00280930 | VA: 0x00680930 | address: VERIFIED
// 1.1.0 FO: 0x0027FFB0 | RVA: 0x00280BB0 | VA: 0x00680BB0 | code: same
// called by: SubCharInit
//======================================================================
void __thiscall cModel::setPosAng(cModel *this, Vec *newPos, float ay)
{
  Vec newAng; // [esp+4h] [ebp-10h] BYREF

  cModel::setPos(this, newPos);
  newAng.x = 0.0;
  newAng.y = ay;
  newAng.z = 0.0;
  cModel::setAng(this, &newAng);
}

//======================================================================
// cPlayer::setEyeMode
// FO: 0x0027FD90 | RVA: 0x00280990 | VA: 0x00680990 | address: VERIFIED
// 1.1.0 FO: 0x00280010 | RVA: 0x00280C10 | VA: 0x00680C10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlayer::setEyeMode(cPlayer *this, uint8_t mode)
{
  this->m_EyeMode_56E = mode;
}

//======================================================================
// field_get_1_2809B0
// FO: 0x0027FDB0 | RVA: 0x002809B0 | VA: 0x006809B0 | address: VERIFIED
// 1.1.0 FO: 0x00280030 | RVA: 0x00280C30 | VA: 0x00680C30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __thiscall field_get_1_2809B0(float *this)
{
  return *(this + 1);
}

//======================================================================
// clear1Fields_2809C0
// FO: 0x0027FDC0 | RVA: 0x002809C0 | VA: 0x006809C0 | address: VERIFIED
// 1.1.0 FO: 0x00280040 | RVA: 0x00280C40 | VA: 0x00680C40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_2809C0(cPlayer *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0;
}

