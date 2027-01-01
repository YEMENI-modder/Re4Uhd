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
// call: __thiscall
//======================================================================
cModel *cModel::cModel(cModel *this)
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
  *(uint32_t *)&this->r_no_0_FC = 0;
  this->Wall_norm_11C.x = 0.0;
  *(uint32_t *)&this->id_100 = 0xFF000000;
  this->Wall_norm_11C.y = 0.0;
  this->pFloor_norm_128 = 0;
  this->Wall_norm_11C.z = 0.0;
  *(uint16_t *)&this->TevScaleGroup_12D = 0;
  this->Fix_pos_140.x = 0.0;
  this->ot_type_12F = 0;
  this->Fix_pos_140.y = 0.0;
  this->pChildShadowModel_130 = 0;
  this->Fix_pos_140.z = 0.0;
  *(uint32_t *)&this->Shd_color_134 = 0;
  this->invisible_factor_154 = 0.0;
  this->Fix_parts_13C = 0;
  *(uint32_t *)&this->invisible_trg_14C = 0;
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
// call: __thiscall
//======================================================================
void cModel_vf4_25B534(cModel *this, int a2)
{
  cModelInfo *i;
  cModelData *modelData_addr;

  for ( i = this->pModelInfo_15C; i; i = i->pList_14 )
  {
    modelData_addr = i->modelData_addr_C;
    if ( a2 == 1 )
      modelData_addr->flag_20 |= 1u;
    else
      modelData_addr->flag_20 &= ~1u;
  }
}

//======================================================================
// cModel::getPartsPtr
// FO: 0x0025A950 | RVA: 0x0025B550 | VA: 0x0065B550 | address: VERIFIED
// 1.1.0 FO: 0x0025ABC0 | RVA: 0x0025B7C0 | VA: 0x0065B7C0 | code: same
// called by: At_em_sphere_rect_ck, CameraBinocular::CameraBinocular, CameraControl::Check, CameraControl::StartLookDownEm, CameraLookAt::CameraLookAt, CameraLookDownEm::CameraLookDownEm, CameraScope::CameraScope, CheckInWater (+903 more)
// does: Returns bone number `idx` of a model (the model itself if negative).
// call: __thiscall
//======================================================================
cParts *cModel::getPartsPtr(cModel *this, int idx)
{
  int idx2;
  cParts *result;

  idx2 = idx;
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
        --idx2;
        result = result->nextParts_F4;
      }
      while ( idx2 );
    }
  }
  return result;
}

//======================================================================
// cModel::partsMatCalc
// FO: 0x0025A9B0 | RVA: 0x0025B5B0 | VA: 0x0065B5B0 | address: VERIFIED
// 1.1.0 FO: 0x0025AC20 | RVA: 0x0025B820 | VA: 0x0065B820 | code: same
// called by: EmHitUpdate, EmHitUpdate_mb, EmHitUpdate_mb_0, ItemExamine::init, ItemExamine::move, MotionMove, Obj41MatCalc, R100Init (+137 more)
// call: __thiscall
//======================================================================
void cModel::partsMatCalc(cModel *this)
{
  cParts *i;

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
// call: __thiscall
//======================================================================
void cModel::matBlend(cModel *this, float Brate, uint32_t add_flag)
{
  cParts *childParts;
  double Brate2;
  int flags;
  bool flag;
  double z;
  bool flag2;
  double x;
  float v10;
  double pos_z;
  float *l_mat;
  Vec *p_ang;
  Vec vec2;
  float v15;
  float v16;
  float v17;
  float scale;
  char v19;
  Quaternion v20;
  Quaternion q;
  Quaternion r;
  Vec src;
  Vec dst;
  Vec v;
  Vec b;
  float a1[3][4];

  childParts = this->childParts_F4;
  if ( childParts )
  {
    Brate2 = Brate;
    while ( 1 )
    {
      flags = childParts->flags_1C0;
      if ( (flags & 0x3000000) != 0 || add_flag && flags >= 0 )
        goto LABEL_44;
      if ( 1.0 == Brate2 )
        break;
      flag = childParts->field_18C.x == childParts->scale_AC.x
        && childParts->field_18C.y == childParts->scale_AC.y
        && childParts->field_18C.z == childParts->scale_AC.z;
      if ( childParts->field_174.x != childParts->pos_94.x
        || childParts->field_174.y != childParts->pos_94.y
        || (z = childParts->pos_94.z, v19 = 1, childParts->field_174.z != z) )
      {
        v19 = 0;
      }
      flag2 = childParts->field_180.x == childParts->ang_A0.x
        && childParts->field_180.y == childParts->ang_A0.y
        && childParts->field_180.z == childParts->ang_A0.z;
      if ( !flag )
      {
        v.x = childParts->l_mat_3C[0][0];
        v.y = childParts->l_mat_3C[1][0];
        v.z = childParts->l_mat_3C[2][0];
        b.x = PSVECMag(&v);
        src.x = childParts->l_mat_3C[0][1];
        src.y = childParts->l_mat_3C[1][1];
        src.z = childParts->l_mat_3C[2][1];
        b.y = PSVECMag(&src);
        dst.x = childParts->l_mat_3C[0][2];
        dst.y = childParts->l_mat_3C[1][2];
        dst.z = childParts->l_mat_3C[2][2];
        b.z = PSVECMag(&dst);
        vec2.x = childParts->l_mat_3C[0][3];
        vec2.y = childParts->l_mat_3C[1][3];
        vec2.z = childParts->l_mat_3C[2][3];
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
          BuildMatrixFromVectors(childParts->l_mat_3C, &v, &src, &dst, &vec2);
        }
        scale = 1.0 - Brate;
        PSVECScale(&b, &b, scale);
        PSVECScale(&childParts->scale_AC, &childParts->scale_AC, Brate);
        PSVECAdd(&childParts->scale_AC, &b, &childParts->scale_AC);
        Brate2 = Brate;
LABEL_37:
        if ( !v19 )
        {
LABEL_38:
          v15 = childParts->pos_94.x * Brate2 + childParts->l_mat_3C[0][3] * (1.0 - Brate2);
          v16 = childParts->pos_94.y * Brate2 + childParts->l_mat_3C[1][3] * (1.0 - Brate2);
          v10 = v16;
          pos_z = childParts->pos_94.z;
          childParts->pos_94.x = v15;
          childParts->pos_94.y = v10;
          v17 = Brate2 * pos_z + (1.0 - Brate2) * childParts->l_mat_3C[2][3];
          childParts->pos_94.z = v17;
        }
        p_ang = &childParts->ang_A0;
        if ( flag2 )
        {
          l_mat = childParts->l_mat_3C[0];
          RotMatrix(childParts->l_mat_3C, p_ang);
        }
        else
        {
          RotMatrix(a1, p_ang);
          C_QUATMtx(&r, a1);
          l_mat = childParts->l_mat_3C[0];
          C_QUATMtx(&v20, childParts->l_mat_3C);
          scale = 1.0 - Brate;
          C_QUATSlerp(&r, &v20, &q, scale);
          PSMTXQuat(childParts->l_mat_3C, &q);
        }
        TransMatrix((float (*)[4])l_mat, &childParts->pos_94);
        ScaleMatrix((float (*)[4])l_mat, &childParts->scale_AC);
LABEL_43:
        Brate2 = Brate;
        goto LABEL_44;
      }
      if ( !v19 )
        goto LABEL_38;
      if ( !flag2 )
        goto LABEL_37;
LABEL_44:
      childParts = childParts->nextParts_F4;
      if ( !childParts )
        return;
    }
    RotMatrix(childParts->l_mat_3C, &childParts->ang_A0);
    TransMatrix(childParts->l_mat_3C, &childParts->pos_94);
    ScaleMatrix(childParts->l_mat_3C, &childParts->scale_AC);
    goto LABEL_43;
  }
}

//======================================================================
// uses_PSMTXConcat_25BBF4
// FO: 0x0025AFD0 | RVA: 0x0025BBD0 | VA: 0x0065BBD0 | address: VERIFIED
// 1.1.0 FO: 0x0025B240 | RVA: 0x0025BE40 | VA: 0x0065BE40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void uses_PSMTXConcat_25BBF4(cModel *this)
{
  cParts *i;
  float v2;
  float v3;
  float v4;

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
// call: __thiscall
//======================================================================
void cModel::partsWorldCalc(cModel *this)
{
  cModel *model;
  float y;
  float z;
  cParts *childParts;
  cCoord *pParent;
  float *mat;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  DWORD flags;
  float pos_z;
  float x;
  cModel *model2;
  float xS;
  float yS;
  float zS;
  Vec src;
  float m[3][4];
  float v23[3][4];

  model = this;
  y = this->scale_AC.y;
  this->r_scale_B8.x = this->scale_AC.x;
  z = this->scale_AC.z;
  childParts = model->childParts_F4;
  model->r_scale_B8.y = y;
  model2 = model;
  for ( model->r_scale_B8.z = z; childParts; childParts = childParts->nextParts_F4 )
  {
    pParent = childParts->pParent_6C;
    if ( (childParts->flags_1C0 & 2) == 0 )
    {
      src.x = childParts->l_mat_3C[0][3];
      src.y = childParts->l_mat_3C[1][3];
      src.z = childParts->l_mat_3C[2][3];
      PSMTXMultVec(pParent->mat_C, &src, &childParts->world_70);
      if ( pParent->r_scale_B8.y == pParent->r_scale_B8.x && pParent->r_scale_B8.z == pParent->r_scale_B8.y )
      {
        mat = childParts->mat_C[0];
        PSMTXConcat(pParent->mat_C, childParts->l_mat_3C, childParts->mat_C);
      }
      else
      {
        if ( 0.0 == pParent->r_scale_B8.x )
        {
          v8 = 0.0;
          v7 = 0.0;
        }
        else
        {
          v7 = 1.0 / pParent->r_scale_B8.x;
          v8 = 0.0;
        }
        v9 = v8;
        v10 = v7;
        v11 = v9;
        xS = v10;
        if ( 0.0 == pParent->r_scale_B8.y )
          v12 = v11;
        else
          v12 = 1.0 / pParent->r_scale_B8.y;
        if ( pParent->r_scale_B8.z == 0.0 )
          v13 = v11;
        else
          v13 = 1.0 / pParent->r_scale_B8.z;
        zS = v13;
        yS = v12;
        PSMTXScale(m, xS, yS, zS);
        PSMTXConcat(pParent->mat_C, m, m);
        mat = childParts->mat_C[0];
        PSMTXConcat(m, childParts->l_mat_3C, childParts->mat_C);
        PSMTXScale(m, pParent->r_scale_B8.x, pParent->r_scale_B8.y, pParent->r_scale_B8.z);
        PSMTXConcat(childParts->mat_C, m, childParts->mat_C);
      }
      flags = childParts->flags_1C0;
      if ( (flags & 0x40000000) != 0 )
      {
        x = childParts->unionStart_128.x;
        childParts->flags_1C0 = flags & 0xBFFFFFFF;
        PSMTXRotRad(v23, 0x78, x);
        PSMTXConcat((const float (*)[4])mat, v23, (float (*)[4])mat);
        PSMTXRotRad(v23, 0x7A, childParts->unionStart_128.z);
        PSMTXConcat((const float (*)[4])mat, v23, (float (*)[4])mat);
        PSMTXRotRad(v23, 0x79, childParts->unionStart_128.y);
        PSMTXConcat(v23, (const float (*)[4])mat, (float (*)[4])mat);
      }
      TransMatrix((float (*)[4])mat, &childParts->world_70);
      model = model2;
      childParts->r_scale_B8.x = childParts->scale_AC.x * pParent->r_scale_B8.x;
      childParts->r_scale_B8.y = childParts->scale_AC.y * pParent->r_scale_B8.y;
      childParts->r_scale_B8.z = childParts->scale_AC.z * pParent->r_scale_B8.z;
    }
  }
  pos_z = model->pos_94.z;
  model->Motion_1D8.Ang_dist_6C.x = model->pos_94.x;
  model->Motion_1D8.Ang_dist_6C.y = model->pos_94.y;
  model->Motion_1D8.Ang_dist_6C.z = pos_z;
}

//======================================================================
// cModel::setParent
// FO: 0x0025B3D0 | RVA: 0x0025BFD0 | VA: 0x0065BFD0 | address: VERIFIED
// 1.1.0 FO: 0x0025B640 | RVA: 0x0025C240 | VA: 0x0065C240 | code: same
// called by: R308OpenBoxMain, R40cOpenBoxMain, cEmWrap::setParent, cObjLauncher::loadRocket, r308_OpenedBoxTreasure, r309_openShelf_main, r40c_OpenedBoxTreasure, sceAtSetItemModelParent (+1 more)
// does: Attaches a model to another object.
// call: __thiscall
//======================================================================
void cModel::setParent(cModel *this, cCoord *pCoord, Vec *pos0, Vec *ang0)
{
  cParts *childParts;

  childParts = this->childParts_F4;
  childParts->pParent_6C = pCoord;
  childParts->pos_94 = *pos0;
  childParts->ang_A0 = *ang0;
}

//======================================================================
// cModel::setParent_0
// FO: 0x0025B430 | RVA: 0x0025C030 | VA: 0x0065C030 | address: VERIFIED
// 1.1.0 FO: 0x0025B6A0 | RVA: 0x0025C2A0 | VA: 0x0065C2A0 | code: same
// GameCube name: cModel::setParent
// called by: R332Init, R354Init, R356Init, cEmWrap::setParent_0, r10f_setFalseEye
// call: __thiscall
//======================================================================
void cModel::setParent_0(cModel *this, cModel *pMod, uint32_t pno, Vec *pos0, Vec *ang0)
{
  uint32_t pno2;
  cParts *childParts;
  cModel *model;
  cParts *childParts2;

  pno2 = pno;
  childParts = pMod->childParts_F4;
  if ( (pno & 0x80000000) == 0 )
  {
    if ( childParts )
    {
      if ( (pMod->be_flag_4 & 0x2000) != 0 )
      {
        childParts += pno;
      }
      else if ( pno )
      {
        do
        {
          --pno2;
          childParts = childParts->nextParts_F4;
        }
        while ( pno2 );
      }
      model = (cModel *)childParts;
    }
    else
    {
      model = 0;
    }
  }
  else
  {
    model = pMod;
  }
  childParts2 = this->childParts_F4;
  childParts2->pParent_6C = model;
  childParts2->pos_94 = *pos0;
  childParts2->ang_A0 = *ang0;
}

//======================================================================
// cModel::updateOldPos
// FO: 0x0025B4E0 | RVA: 0x0025C0E0 | VA: 0x0065C0E0 | address: VERIFIED
// 1.1.0 FO: 0x0025B750 | RVA: 0x0025C350 | VA: 0x0065C350 | code: same
// called by: cMapMgr::move, cObjMgr::move, cPlayer::move, emMove, objMove
// call: __thiscall
//======================================================================
void cModel::updateOldPos(cModel *this)
{
  float y;
  float z;
  cParts *i;
  float world_old_y;
  float world_old_z;
  float world_z;

  y = this->pos_94.y;
  this->pos_old_110.x = this->pos_94.x;
  z = this->pos_94.z;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    world_old_y = i->world_old_7C.y;
    i->world_old2_88.x = i->world_old_7C.x;
    world_old_z = i->world_old_7C.z;
    i->world_old2_88.y = world_old_y;
    i->world_old_7C.x = i->world_70.x;
    world_z = i->world_70.z;
    i->world_old2_88.z = world_old_z;
    i->world_old_7C.y = i->world_70.y;
    i->world_old_7C.z = world_z;
  }
}

//======================================================================
// cModel::setPos
// FO: 0x0025B580 | RVA: 0x0025C180 | VA: 0x0065C180 | address: VERIFIED
// 1.1.0 FO: 0x0025B7F0 | RVA: 0x0025C3F0 | VA: 0x0065C3F0 | code: same
// called by: Event::ExePacket_Pos, Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R119S20_Func (+386 more)
// does: Moves a model, its bones and its collision to a new position.
// call: __thiscall
//======================================================================
void cModel::setPos(cModel *this, Vec *newPos)
{
  cParts *childParts;
  float y;
  float z;
  Vec b;

  PSVECSubtract(newPos, &this->pos_94, &b);
  childParts = this->childParts_F4;
  if ( 0.0 != PSVECMag(&b) )
  {
    PSVECAdd(&this->pos_94, &b, &this->pos_94);
    PSVECAdd(&this->pos_old_110, &b, &this->pos_old_110);
    for ( ; childParts; childParts = childParts->nextParts_F4 )
    {
      PSVECAdd(&childParts->world_70, &b, &childParts->world_70);
      y = childParts->world_70.y;
      z = childParts->world_70.z;
      childParts->world_old_7C.x = childParts->world_70.x;
      childParts->world_old_7C.y = y;
      childParts->world_old_7C.z = z;
      childParts->mat_C[0][3] = b.x + childParts->mat_C[0][3];
      childParts->mat_C[1][3] = childParts->mat_C[1][3] + b.y;
      childParts->mat_C[2][3] = childParts->mat_C[2][3] + b.z;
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
// does: Sets the rotation of a model (radians) and updates its matrix.
// call: __thiscall
//======================================================================
void cModel::setAng(cModel *this, Vec *newAng)
{
  cModel_vtbl *v2;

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
// does: Sets the scale of a model and updates its matrix.
// call: __thiscall
//======================================================================
void cModel::setSca(cModel *this, Vec *newSca)
{
  cModel_vtbl *v2;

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
// does: Adds another model file to an object.
// call: __thiscall
//======================================================================
void cModel::addModel(cModel *this, cModelInfo *pInfo)
{
  cModelInfo *pModelInfo;

  pModelInfo = this->pModelInfo_15C;
  if ( pModelInfo )
  {
    for ( ; pModelInfo->pList_14; pModelInfo = pModelInfo->pList_14 )
      ;
    pModelInfo->pList_14 = pInfo;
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
// call: __thiscall
//======================================================================
void cModel::partsFixMemory(cModel *this, uint32_t fix_parts)
{
  cParts *childParts;
  uint32_t fix_parts2;
  cParts *part;

  childParts = this->childParts_F4;
  if ( childParts )
  {
    fix_parts2 = fix_parts;
    part = this->childParts_F4;
    if ( (fix_parts & 0x80000000) == 0 )
    {
      if ( (this->be_flag_4 & 0x2000) != 0 )
      {
        part = &childParts[fix_parts];
      }
      else if ( fix_parts )
      {
        do
        {
          --fix_parts2;
          part = part->nextParts_F4;
        }
        while ( fix_parts2 );
      }
    }
    else
    {
      part = (cParts *)this;
    }
    this->Fix_pos_140 = part->world_70;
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
// call: __thiscall
//======================================================================
void cModel::partsFixAdjust(cModel *this)
{
  uint32_t Fix_parts;
  int v3;
  char *childParts;
  float Fix_pos_x;
  float Fix_pos_z;

  Fix_parts = this->Fix_parts_13C;
  if ( Fix_parts )
  {
    v3 = Fix_parts - 1;
    childParts = (char *)this->childParts_F4;
    if ( v3 >= 0 )
    {
      if ( childParts )
      {
        if ( (this->be_flag_4 & 0x2000) != 0 )
        {
          childParts += 0x1D8 * v3;
        }
        else
        {
          for ( ; v3; childParts = (char *)*((uint32_t *)childParts + 0x3D) )
            --v3;
        }
      }
    }
    else
    {
      childParts = (char *)this;
    }
    Fix_pos_x = *((float *)childParts + 0x1C) - this->Fix_pos_140.x;
    Fix_pos_z = *((float *)childParts + 0x1E) - this->Fix_pos_140.z;
    this->pos_94.x = this->pos_94.x - Fix_pos_x;
    this->pos_94.z = this->pos_94.z - Fix_pos_z;
    PartsWorldPosCalc(this);
    this->Fix_parts_13C = 0;
  }
}

//======================================================================
// cModelInfo::cModelInfo
// FO: 0x0025B8D0 | RVA: 0x0025C4D0 | VA: 0x0065C4D0 | address: VERIFIED
// 1.1.0 FO: 0x0025BB40 | RVA: 0x0025C740 | VA: 0x0065C740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cModelInfo *cModelInfo::cModelInfo(cModelInfo *this)
{
  GXColor v1;

  v1 = (GXColor)col_846;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cModelInfo::`vftable';
  this->color_8C = v1;
  PSMTXIdentity(this->mat_5C);
  this->be_flag_4 |= 8u;
  this->cModelInfo_field_E4 = 1.0;
  return this;
}

//======================================================================
// cModelInfo::cModelInfo_dtor_0
// FO: 0x0025B920 | RVA: 0x0025C520 | VA: 0x0065C520 | address: VERIFIED
// 1.1.0 FO: 0x0025BB90 | RVA: 0x0025C790 | VA: 0x0065C790 | code: same
// GameCube name: cModelInfo::~cModelInfo
// called by: nobody found
// call: __thiscall
//======================================================================
void cModelInfo::cModelInfo_dtor_0(cModelInfo *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cModelInfo::setTexBlendTbl
// FO: 0x0025B940 | RVA: 0x0025C540 | VA: 0x0065C540 | address: VERIFIED
// 1.1.0 FO: 0x0025BBB0 | RVA: 0x0025C7B0 | VA: 0x0065C7B0 | code: same
// called by: EffEm2d_setTexRender, EfmSetObj05, R004Main, R213SuInit, R238SuInit, TexRenderModSet, cEm32::move, em2b_R1_HoleAtk (+43 more)
// call: __thiscall
//======================================================================
void cModelInfo::setTexBlendTbl(cModelInfo *this, TEXBLEND_TBL *pTbl)
{
  this->texanm_info_E8.flg_0 |= 4u;
  this->texanm_info_E8.pBlendTbl_8 = pTbl;
}

//======================================================================
// cModelInfo::resetTexBlendTbl
// FO: 0x0025B960 | RVA: 0x0025C560 | VA: 0x0065C560 | address: VERIFIED
// 1.1.0 FO: 0x0025BBD0 | RVA: 0x0025C7D0 | VA: 0x0065C7D0 | code: same
// called by: TexRenderModRes, cEm32::setNext
// call: __thiscall
//======================================================================
void cModelInfo::resetTexBlendTbl(cModelInfo *this)
{
  this->texanm_info_E8.flg_0 &= ~4u;
  this->texanm_info_E8.pBlendTbl_8 = 0;
}

//======================================================================
// cModelInfo::setBlendRatio
// FO: 0x0025B980 | RVA: 0x0025C580 | VA: 0x0065C580 | address: VERIFIED
// 1.1.0 FO: 0x0025BBF0 | RVA: 0x0025C7F0 | VA: 0x0065C7F0 | code: same
// called by: EffEm2d_setTexRender, EfmSetObj05, R004Main, R213SuInit, R238SuInit, TexRenderModRes, TexRenderModSet, cEm2d::move (+46 more)
// call: __thiscall
//======================================================================
void cModelInfo::setBlendRatio(cModelInfo *this, uint16_t ratio)
{
  this->texanm_info_E8.blend_ratio_2 = ratio;
}

//======================================================================
// cModelInfo::setBlendType
// FO: 0x0025B9A0 | RVA: 0x0025C5A0 | VA: 0x0065C5A0 | address: VERIFIED
// 1.1.0 FO: 0x0025BC10 | RVA: 0x0025C810 | VA: 0x0065C810 | code: same
// called by: TexRenderModSet, cEm32::move, em2b_R1_HoleAtk, em2cSetFreeze, em2c_R1_F_Clear, em2c_R1_Wakeup, pl0a_setTexRender, r204_setTexRender (+19 more)
// call: __thiscall
//======================================================================
void cModelInfo::setBlendType(cModelInfo *this, TEXANM_BLND_TYPE type)
{
  this->texanm_info_E8.blend_type_5 = type;
}

//======================================================================
// cModelInfo::setDiffSizeBlend
// FO: 0x0025B9C0 | RVA: 0x0025C5C0 | VA: 0x0065C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0025BC30 | RVA: 0x0025C830 | VA: 0x0065C830 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cModelInfo::setDiffSizeBlend(cModelInfo *this, BOOL bDiff)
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
// call: __thiscall
//======================================================================
void cModelInfo::setSpecular(cModelInfo *this, uint8_t r, uint8_t g, uint8_t b)
{
  cModelData *modelData_addr;
  uint32_t displaylist_offset;
  int i;
  int v7;

  modelData_addr = this->modelData_addr_C;
  displaylist_offset = modelData_addr->displaylist_offset_1C;
  for ( i = modelData_addr->displaylist_num_1A; i; displaylist_offset += v7 + 0x20 )
  {
    --i;
    v7 = *(uint32_t *)(displaylist_offset + 0x18);
    *(uint8_t *)(displaylist_offset + 0x10) = r;
    *(uint8_t *)(displaylist_offset + 0x11) = g;
    *(uint8_t *)(displaylist_offset + 0x12) = b;
  }
}

//======================================================================
// AddChildShadowModel
// FO: 0x0025BA40 | RVA: 0x0025C640 | VA: 0x0065C640 | address: VERIFIED
// 1.1.0 FO: 0x0025BCB0 | RVA: 0x0025C8B0 | VA: 0x0065C8B0 | code: same
// called by: nobody found
//======================================================================
void AddChildShadowModel(cModel *pMod, cModel *pChildMod)
{
  cModel **p_pChildShadowModel;
  cModel *model;
  bool flag;

  p_pChildShadowModel = &pMod->pChildShadowModel_130;
  if ( pMod->pChildShadowModel_130 )
  {
    do
    {
      model = *p_pChildShadowModel;
      flag = (*p_pChildShadowModel)->pChildShadowModel_130 == 0;
      p_pChildShadowModel = &(*p_pChildShadowModel)->pChildShadowModel_130;
    }
    while ( !flag );
    model->pChildShadowModel_130 = pChildMod;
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
void DeleteChildShadowModel(cModel *pMod, cModel *pChildMod)
{
  cModel *model;
  cModel *pChildShadowModel;

  model = pMod;
  if ( pMod->pChildShadowModel_130 )
  {
    while ( 1 )
    {
      pChildShadowModel = model->pChildShadowModel_130;
      if ( pChildShadowModel == pChildMod )
        break;
      model = model->pChildShadowModel_130;
      if ( !pChildShadowModel->pChildShadowModel_130 )
        return;
    }
    model->pChildShadowModel_130 = pChildShadowModel->pChildShadowModel_130;
  }
}

//======================================================================
// AddShadowModelInfo
// FO: 0x0025BAF0 | RVA: 0x0025C6F0 | VA: 0x0065C6F0 | address: VERIFIED
// 1.1.0 FO: 0x0025BD60 | RVA: 0x0025C960 | VA: 0x0065C960 | code: same
// called by: nobody found
//======================================================================
void AddShadowModelInfo(cModel *pMod, cModelInfo *pInfo)
{
  cModelInfo *pShadowModelInfo;

  pShadowModelInfo = pMod->pShadowModelInfo_160;
  if ( pShadowModelInfo )
  {
    for ( ; pShadowModelInfo->pList_14; pShadowModelInfo = pShadowModelInfo->pList_14 )
      ;
    pShadowModelInfo->pList_14 = pInfo;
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
// call: __thiscall
//======================================================================
BOOL cModel::deleteModelData(cModel *this, cModelData *addr)
{
  cModelInfo *result;
  cModelInfo *modelInfo;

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
      modelInfo = result;
      result = result->pList_14;
      if ( !result )
        break;
      if ( result->modelData_addr_C == addr )
      {
        modelInfo->pList_14 = result->pList_14;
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
// call: __thiscall
//======================================================================
BOOL cModel::deleteModelInfo(cModel *this, cModelInfo *addr)
{
  cModelInfo *pModelInfo;
  cModelInfo *modelInfo;

  pModelInfo = this->pModelInfo_15C;
  modelInfo = 0;
  if ( pModelInfo == addr )
  {
    this->pModelInfo_15C = pModelInfo->pList_14;
LABEL_3:
    cModel::mm->destroy(cModel::mm, pModelInfo);
    return 1;
  }
  if ( pModelInfo )
  {
    while ( pModelInfo != addr )
    {
      modelInfo = pModelInfo;
      pModelInfo = pModelInfo->pList_14;
      if ( !pModelInfo )
        return 0;
    }
    modelInfo->pList_14 = pModelInfo->pList_14;
    goto LABEL_3;
  }
  return 0;
}

//======================================================================
// cModel::swapModelInfo
// FO: 0x0025BC10 | RVA: 0x0025C810 | VA: 0x0065C810 | address: VERIFIED
// 1.1.0 FO: 0x0025BE80 | RVA: 0x0025CA80 | VA: 0x0065CA80 | code: same
// called by: cEm10::setHand, em10ClothPartsSet, em10HandSet, em10HeadSet, em10ModelInit, em10SackSet, em10_R1_Die_Cramp, em10_R1_Die_Normal (+28 more)
// call: __thiscall
//======================================================================
BOOL cModel::swapModelInfo(cModel *this, cModelData *addr, cModelInfo *pSwapInfo)
{
  cModelInfo *result;
  cModelInfo *pModelInfo;
  cModelInfo *modelInfo;

  result = this->pModelInfo_15C;
  if ( result->modelData_addr_C == addr )
  {
    this->pModelInfo_15C = result->pList_14;
    cModel::mm->destroy(cModel::mm, result);
    pModelInfo = this->pModelInfo_15C;
    if ( pModelInfo )
    {
      for ( ; pModelInfo->pList_14; pModelInfo = pModelInfo->pList_14 )
        ;
      pModelInfo->pList_14 = pSwapInfo;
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
      modelInfo = result;
      result = result->pList_14;
      if ( !result )
        break;
      if ( result->modelData_addr_C == addr )
      {
        modelInfo->pList_14 = pSwapInfo;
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
void calcModelAddr(cModelData *addr)
{
  uint32_t flag;
  int v2;
  int v3;
  uint32_t *dbl_jnt_offset;
  uint32_t symmetry_offset;
  uint32_t flag2;

  flag = addr->flag_20;
  if ( (flag & 0x100000) == 0 )
  {
    addr->color_palette_offset_C += (uint32_t)addr;
    addr->uv_palette_offset_10 += (uint32_t)addr;
    addr->offset_offset_0 += (uint32_t)addr;
    addr->weight_palette_offset_14 = (WEIGHT *)((char *)addr->weight_palette_offset_14 + (uint32_t)addr);
    addr->displaylist_offset_1C += (uint32_t)addr;
    addr->vertex_palette_offset2_30 = (float *)((char *)addr->vertex_palette_offset2_30 + (uint32_t)addr);
    addr->normal_palette_offset2_34 = (Vec *)((char *)addr->normal_palette_offset2_34 + (uint32_t)addr);
    addr->flag_20 = flag | 0x100000;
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
    addr->CalcSk1_x_offset_48 = (uint16_t *)((char *)addr->CalcSk1_x_offset_48 + (uint32_t)addr);
    addr->CalcSk1_x2_offset_4C = (uint16_t *)((char *)addr->CalcSk1_x2_offset_4C + (uint32_t)addr);
    if ( addr->version_3C >= 0x20030818 )
    {
      dbl_jnt_offset = addr->dbl_jnt_offset_40;
      if ( dbl_jnt_offset )
        addr->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset + (uint32_t)addr);
      symmetry_offset = addr->symmetry_offset_44;
      if ( symmetry_offset )
        addr->symmetry_offset_44 = (uint32_t)addr + symmetry_offset;
    }
    flag2 = addr->flag_20;
    if ( (flag2 & 0x200000) == 0 )
      addr->flag_20 = flag2 | 0x200000;
  }
}

//======================================================================
// calcModelOffset
// FO: 0x0025BDA0 | RVA: 0x0025C9A0 | VA: 0x0065C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0025C010 | RVA: 0x0025CC10 | VA: 0x0065CC10 | code: same
// called by: nobody found
//======================================================================
void calcModelOffset(cModelData *pHead)
{
  uint32_t flag;
  bool flag2;
  uint32_t *dbl_jnt_offset;
  uint32_t symmetry_offset;

  flag = pHead->flag_20;
  if ( (flag & 0x100000) != 0 )
  {
    pHead->color_palette_offset_C -= (uint32_t)pHead;
    pHead->uv_palette_offset_10 -= (uint32_t)pHead;
    pHead->offset_offset_0 -= (uint32_t)pHead;
    pHead->weight_palette_offset_14 = (WEIGHT *)((char *)pHead->weight_palette_offset_14 - (uint32_t)pHead);
    pHead->displaylist_offset_1C -= (uint32_t)pHead;
    pHead->vertex_palette_offset2_30 = (float *)((char *)pHead->vertex_palette_offset2_30 - (uint32_t)pHead);
    pHead->normal_palette_offset2_34 = (Vec *)((char *)pHead->normal_palette_offset2_34 - (uint32_t)pHead);
    pHead->CalcSk1_x_offset_48 = (uint16_t *)((char *)pHead->CalcSk1_x_offset_48 - (uint32_t)pHead);
    pHead->CalcSk1_x2_offset_4C = (uint16_t *)((char *)pHead->CalcSk1_x2_offset_4C - (uint32_t)pHead);
    flag2 = pHead->version_3C < 0x20030818;
    pHead->flag_20 = flag & 0xFFEFFFFF;
    if ( !flag2 )
    {
      dbl_jnt_offset = pHead->dbl_jnt_offset_40;
      if ( dbl_jnt_offset )
        pHead->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset - (char *)pHead);
      symmetry_offset = pHead->symmetry_offset_44;
      if ( symmetry_offset )
        pHead->symmetry_offset_44 = symmetry_offset - (uint32_t)pHead;
    }
  }
}

//======================================================================
// slideModelAddr
// FO: 0x0025BE10 | RVA: 0x0025CA10 | VA: 0x0065CA10 | address: VERIFIED
// 1.1.0 FO: 0x0025C080 | RVA: 0x0025CC80 | VA: 0x0065CC80 | code: same
// called by: cSmd::slide
//======================================================================
void slideModelAddr(cModelData *pHead, int ofs)
{
  uint32_t *dbl_jnt_offset;
  uint32_t symmetry_offset;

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
    dbl_jnt_offset = pHead->dbl_jnt_offset_40;
    if ( dbl_jnt_offset )
      pHead->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset + ofs);
    symmetry_offset = pHead->symmetry_offset_44;
    if ( symmetry_offset )
      pHead->symmetry_offset_44 = ofs + symmetry_offset;
  }
}

//======================================================================
// calcTplAddr
// FO: 0x0025BE80 | RVA: 0x0025CA80 | VA: 0x0065CA80 | address: VERIFIED
// 1.1.0 FO: 0x0025C0F0 | RVA: 0x0025CCF0 | VA: 0x0065CCF0 | code: same
// called by: AddShadowModel, GlobalIlmTexInit, ShadowModelInit, SpecularInit, cModInfoMgr::create, cModel::modelInit, cModelInfo::addTplAddr, cModelInfo::init (+3 more)
//======================================================================
void calcTplAddr(TEXPalette *tpl_addr)
{
  uint32_t v1;
  uint32_t offset;
  int v3;
  uint32_t *v4;
  int v5;

  if ( tpl_addr )
  {
    if ( tpl_addr->version_0 )
    {
      tpl_addr->offset_8 += (uint32_t)tpl_addr;
      v1 = 0;
      for ( tpl_addr->version_0 = 0; v1 < tpl_addr->desc_num_4; ++v1 )
      {
        offset = tpl_addr->offset_8;
        v3 = *(uint32_t *)(offset + 8 * v1);
        v4 = (uint32_t *)(offset + 8 * v1);
        if ( v3 )
        {
          *v4 = (char *)tpl_addr + v3;
          v5 = *(uint32_t *)(tpl_addr->offset_8 + 8 * v1);
          if ( !*(uint8_t *)(v5 + 0x23) )
          {
            *(uint32_t *)(v5 + 8) += tpl_addr;
            *(uint8_t *)(*(uint32_t *)(tpl_addr->offset_8 + 8 * v1) + 0x23) = 1;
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
void calcTplOffset(TEXPalette *tpl)
{
  uint32_t v1;
  int v2;

  if ( !tpl->version_0 )
  {
    v1 = 0;
    for ( tpl->version_0 = 1; v1 < tpl->desc_num_4; ++v1 )
    {
      v2 = *(uint32_t *)(tpl->offset_8 + 8 * v1);
      if ( v2 )
      {
        if ( *(uint8_t *)(v2 + 0x23) )
        {
          *(uint32_t *)(v2 + 8) -= tpl;
          *(uint8_t *)(*(uint32_t *)(tpl->offset_8 + 8 * v1) + 0x23) = 0;
        }
        *(uint32_t *)(tpl->offset_8 + 8 * v1) -= tpl;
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
void slideTplAddr(TEXPalette *tpl, int ofs)
{
  uint32_t i;
  uint32_t offset;
  bool flag;
  uint32_t *v5;

  if ( tpl->version_0 )
    calcTplAddr(tpl);
  tpl->offset_8 += ofs;
  for ( i = 0; i < tpl->desc_num_4; ++i )
  {
    offset = tpl->offset_8;
    flag = *(uint32_t *)(offset + 8 * i) == 0;
    v5 = (uint32_t *)(offset + 8 * i);
    if ( !flag )
    {
      *v5 += ofs;
      *(uint32_t *)(*(uint32_t *)(tpl->offset_8 + 8 * i) + 8) += ofs;
    }
  }
}

//======================================================================
// cModel::releaseModelInfo
// FO: 0x0025BFD0 | RVA: 0x0025CBD0 | VA: 0x0065CBD0 | address: VERIFIED
// 1.1.0 FO: 0x0025C240 | RVA: 0x0025CE40 | VA: 0x0065CE40 | code: same
// called by: cModel::modelInit
// call: __thiscall
//======================================================================
void cModel::releaseModelInfo(cModel *this)
{
  cModelInfo *pModelInfo;
  cModelInfo *modelInfo;

  pModelInfo = this->pModelInfo_15C;
  while ( pModelInfo )
  {
    modelInfo = pModelInfo;
    pModelInfo = pModelInfo->pList_14;
    cModel::mm->destroy(cModel::mm, modelInfo);
  }
  this->pModelInfo_15C = 0;
}

//======================================================================
// cModel::setJointInfo
// FO: 0x0025C010 | RVA: 0x0025CC10 | VA: 0x0065CC10 | address: VERIFIED
// 1.1.0 FO: 0x0025C280 | RVA: 0x0025CE80 | VA: 0x0065CE80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cModel::setJointInfo(cModel *this, cModelData *pHead)
{
  uint32_t symmetry_offset;

  if ( pHead->version_3C == 0x20030818 )
  {
    this->pDblJnt_2B0 = pHead->dbl_jnt_offset_40;
    symmetry_offset = pHead->symmetry_offset_44;
    if ( symmetry_offset )
    {
      this->pXFlip_2AC = (int16_t *)(symmetry_offset + 4);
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
// call: __thiscall
//======================================================================
void cModel::releasePartsList(cModel *this, uint32_t idx)
{
  cParts *childParts;
  uint32_t idx2;
  cParts *part;

  childParts = this->childParts_F4;
  idx2 = idx;
  if ( (idx & 0x80000000) == 0 )
  {
    if ( !childParts )
      return;
    if ( (this->be_flag_4 & 0x2000) != 0 )
    {
      childParts += idx;
    }
    else if ( idx )
    {
      do
      {
        --idx2;
        childParts = childParts->nextParts_F4;
      }
      while ( idx2 );
    }
  }
  else
  {
    childParts = (cParts *)this;
  }
  if ( childParts )
  {
    do
    {
      part = childParts;
      childParts = childParts->nextParts_F4;
      cModel::pm->destroy(cModel::pm, part);
    }
    while ( childParts );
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
// does: Starts an animation on a model.
// call: __thiscall
//======================================================================
void cModel::motionSet(
        cModel *this,
        uint16_t *mot,
        uint8_t hokan,
        uint16_t frame,
        MOTION_FLAGS_mb stat,
        uint16_t *seq)
{
  float start_seq_frame;

  start_seq_frame = (float)frame;
  MotionSetCore(this, &this->Motion_1D8, mot, seq, hokan, stat, start_seq_frame, 0);
}

//======================================================================
// cModel::motionMove
// FO: 0x0025C160 | RVA: 0x0025CD60 | VA: 0x0065CD60 | address: VERIFIED
// 1.1.0 FO: 0x0025C3D0 | RVA: 0x0025CFD0 | VA: 0x0065CFD0 | code: same
// called by: Pl_R0_Die, cEmWrap::motionMove, cObjRocket::move, cObjWep::resetMotion, cPlayer::startUp, cRoutine::moveAvoid, cRoutine::moveBlast, cRoutine::moveDamage (+184 more)
// does: Advances the animation of a model.
// call: __thiscall
//======================================================================
uint32_t cModel::motionMove(cModel *this)
{
  return MotionMove(this, 0);
}

//======================================================================
// cModel::motionPause
// FO: 0x0025C170 | RVA: 0x0025CD70 | VA: 0x0065CD70 | address: VERIFIED
// 1.1.0 FO: 0x0025C3E0 | RVA: 0x0025CFE0 | VA: 0x0065CFE0 | code: same
// called by: cEmWrap::motionPause, r202_operateCrank, r208_operateCrank, r20d_operateCrank, r225_operateCrank
// call: __thiscall
//======================================================================
void cModel::motionPause(cModel *this)
{
  MotionPause(this);
}

//======================================================================
// cModel::motionPlay
// FO: 0x0025C180 | RVA: 0x0025CD80 | VA: 0x0065CD80 | address: VERIFIED
// 1.1.0 FO: 0x0025C3F0 | RVA: 0x0025CFF0 | VA: 0x0065CFF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cModel::motionPlay(cModel *this)
{
  MotionPlay(this);
}

//======================================================================
// cModel::matUpdate
// FO: 0x0025C190 | RVA: 0x0025CD90 | VA: 0x0065CD90 | address: VERIFIED
// 1.1.0 FO: 0x0025C400 | RVA: 0x0025D000 | VA: 0x0065D000 | code: same
// called by: cPlAshley::cPlAshley
// does: Rebuilds a model's matrix from its position, rotation and scale.
// call: __thiscall
//======================================================================
void cModel::matUpdate(cModel *this)
{
  float *l_mat;

  l_mat = this->l_mat_3C[0];
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix((float (*)[4])l_mat, &this->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &this->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, this->mat_C);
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
// call: __thiscall
//======================================================================
cParts *cParts::cParts(cParts *this)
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
// call: __thiscall
//======================================================================
void cParts::cParts_dtor_0(cParts *this)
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
void getBoundingBox(cModelData *pHeader, cBoundingBox *pBox)
{
  float *vertex_palette_offset2;
  int vertex_num;
  int v4;
  uint32_t v5;
  float *v6;
  int v7;
  double pHeadera2;
  double a1b2;
  double a1c2;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float pHeadera;
  float a1b;
  float a1c;
  float a1d;

  vertex_palette_offset2 = pHeader->vertex_palette_offset2_30;
  v27 = -65536.0;
  v29 = -65536.0;
  vertex_num = pHeader->vertex_num_38;
  pHeadera = -65536.0;
  v26 = 65536.0;
  v4 = 0;
  v28 = 65536.0;
  v30 = 65536.0;
  if ( vertex_num >= 4 )
  {
    v5 = ((uint32_t)(vertex_num - 4) >> 2) + 1;
    v4 = 4 * v5;
    do
    {
      v21 = *vertex_palette_offset2;
      v16 = vertex_palette_offset2[1];
      v11 = vertex_palette_offset2[2];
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
      v22 = vertex_palette_offset2[3];
      v17 = vertex_palette_offset2[4];
      v12 = vertex_palette_offset2[5];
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
      v23 = vertex_palette_offset2[6];
      v18 = vertex_palette_offset2[7];
      v13 = vertex_palette_offset2[8];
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
      v24 = vertex_palette_offset2[9];
      v19 = vertex_palette_offset2[0xA];
      v14 = vertex_palette_offset2[0xB];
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
      vertex_palette_offset2 += 0xC;
      --v5;
    }
    while ( v5 );
  }
  if ( v4 < vertex_num )
  {
    v6 = vertex_palette_offset2 + 2;
    v7 = vertex_num - v4;
    do
    {
      v25 = v6[-2];
      v20 = v6[-1];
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
  pHeadera2 = pHeadera;
  a1b = (pHeadera - v30) * 0.5;
  a1b2 = a1b;
  pBox->w_18 = a1b;
  a1c = (v29 - v28) * 0.5;
  a1c2 = a1c;
  pBox->h_1C = a1c;
  a1d = 0.5 * (v27 - v26);
  pBox->d_20 = a1d;
  pBox->offset_C.x = pHeadera2 - a1b2;
  pBox->offset_C.y = v29 - a1c2;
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
// call: __thiscall
//======================================================================
BOOL cPartsMgr::construct(cPartsMgr *this, cParts *pParts)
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
// call: __thiscall
//======================================================================
BOOL cModInfoMgr::construct(cModInfoMgr *this, cModelInfo *pModInfo)
{
  GXColor v2;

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

//======================================================================
// GetPartsAddr
// FO: 0x0025C7E0 | RVA: 0x0025D3E0 | VA: 0x0065D3E0 | address: VERIFIED
// 1.1.0 FO: 0x0025CA50 | RVA: 0x0025D650 | VA: 0x0065D650 | code: same
// called by: R318EventLaserEnd, R318LaserCallBackFunc, cObj01::move00, cWepItem::move00, em29AtkCk, em29_R1_AtkRush, em3cAtkCk, em3cAtkCk2 (+2 more)
//======================================================================
cParts *GetPartsAddr(cParts *pList, uint32_t idx)
{
  uint32_t idx2;
  cParts *result;

  idx2 = idx;
  for ( result = pList; idx2; result = result->nextParts_F4 )
    --idx2;
  return result;
}

//======================================================================
// GetModelInfoAddr
// FO: 0x0025C810 | RVA: 0x0025D410 | VA: 0x0065D410 | address: VERIFIED
// 1.1.0 FO: 0x0025CA80 | RVA: 0x0025D680 | VA: 0x0065D680 | code: same
// called by: Evt_R105S00_Func, Evt_R12bS00_Func, Evt_R12cS00_Func, TexRenderModRes, TexRenderModSet, termMotionSet
//======================================================================
cModelInfo *GetModelInfoAddr(cModelInfo *pList, uint32_t idx)
{
  uint32_t idx2;
  cModelInfo *result;

  idx2 = idx;
  for ( result = pList; idx2; result = result->pList_14 )
    --idx2;
  return result;
}

//======================================================================
// GetModelInfoNum
// FO: 0x0025C830 | RVA: 0x0025D430 | VA: 0x0065D430 | address: VERIFIED
// 1.1.0 FO: 0x0025CAA0 | RVA: 0x0025D6A0 | VA: 0x0065D6A0 | code: same
// called by: nobody found
//======================================================================
uint32_t GetModelInfoNum(cModelInfo *pList)
{
  uint32_t result;
  int v3;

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
void ModelInfoRefrectOffAll(cModel *pMod)
{
  cModelInfo *pModelInfo;
  int v2;
  int v3;
  int v4;
  int i;
  cModelInfo *modelInfo;
  int j;

  if ( pMod )
  {
    pModelInfo = pMod->pModelInfo_15C;
    v2 = 1;
    v3 = 0;
    while ( 1 )
    {
      pModelInfo = pModelInfo->pList_14;
      if ( !pModelInfo )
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
      modelInfo = pMod->pModelInfo_15C;
      for ( j = i; j; modelInfo = modelInfo->pList_14 )
        --j;
      if ( modelInfo )
        modelInfo->be_flag_4 |= MODELINFO_BE_FLAG_DISABLE_REFLECTION;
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
void ModelInfoRefrectOn(cModel *pMod, uint32_t modelInfoNo)
{
  uint32_t modelInfoNo2;
  cModelInfo *i;

  if ( pMod )
  {
    modelInfoNo2 = modelInfoNo;
    for ( i = pMod->pModelInfo_15C; modelInfoNo2; i = i->pList_14 )
      --modelInfoNo2;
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
void ModelInfoSetTrans(cModel *pMod, uint32_t modelInfoNo, bool flag)
{
  uint32_t modelInfoNo2;
  cModelInfo *i;

  modelInfoNo2 = modelInfoNo;
  for ( i = pMod->pModelInfo_15C; modelInfoNo2; i = i->pList_14 )
    --modelInfoNo2;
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
// call: __thiscall
//======================================================================
void cManager_cModelInfo_::cManager_0(cManager_cModelInfo_ *this)
{
  this->__vftable = (cManager_cModelInfo__vtbl *)&cManager<cModelInfo>::`vftable';
}

//======================================================================
// cManager_cParts_::cManager_0
// FO: 0x0025C990 | RVA: 0x0025D590 | VA: 0x0065D590 | address: VERIFIED
// 1.1.0 FO: 0x0025CC00 | RVA: 0x0025D800 | VA: 0x0065D800 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cParts_::cManager_0(cManager_cParts_ *this)
{
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
}

//======================================================================
// cManager_cModelInfo_::cManager_dtor
// FO: 0x0025C9A0 | RVA: 0x0025D5A0 | VA: 0x0065D5A0 | address: VERIFIED
// 1.1.0 FO: 0x0025CC10 | RVA: 0x0025D810 | VA: 0x0065D810 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cManager_cModelInfo_::cManager_dtor(uint32_t *this, char a2)
{
  *this = &cManager<cModelInfo>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cManager_cParts_::cManager_dtor
// FO: 0x0025C9D0 | RVA: 0x0025D5D0 | VA: 0x0065D5D0 | address: VERIFIED
// 1.1.0 FO: 0x0025CC40 | RVA: 0x0025D840 | VA: 0x0065D840 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cParts_ *cManager_cParts_::cManager_dtor(cManager_cParts_ *this, char a2)
{
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cManager_cModelInfo_::cManager
// FO: 0x0025CA00 | RVA: 0x0025D600 | VA: 0x0065D600 | address: VERIFIED
// 1.1.0 FO: 0x0025CC70 | RVA: 0x0025D870 | VA: 0x0065D870 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager *cManager_cModelInfo_::cManager(cManager *this, int a2, char a3)
{
  *((uint32_t *)this + 3) = a2;
  *(uint32_t *)this = &cManager<cModelInfo>::`vftable';
  *((uint32_t *)this + 1) = 0;
  *((uint32_t *)this + 2) = 0;
  *((uint8_t *)this + 0x10) = a3;
  *((uint32_t *)this + 5) = 0;
  return this;
}

//======================================================================
// cManager_cParts_::cManager
// FO: 0x0025CA40 | RVA: 0x0025D640 | VA: 0x0065D640 | address: VERIFIED
// 1.1.0 FO: 0x0025CCB0 | RVA: 0x0025D8B0 | VA: 0x0065D8B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cParts_ *cManager_cParts_::cManager(cManager_cParts_ *this, uint32_t size, uint8_t timelag)
{
  this->m_blockSize_C = size;
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_DieTimelag_10 = timelag;
  this->m_pAlive_14 = 0;
  return this;
}

//======================================================================
// dynArray_at_25D680
// FO: 0x0025CA80 | RVA: 0x0025D680 | VA: 0x0065D680 | address: VERIFIED
// 1.1.0 FO: 0x0025CCF0 | RVA: 0x0025D8F0 | VA: 0x0065D8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t dynArray_at_25D680(uint32_t *this, uint32_t a2)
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
// call: __thiscall
//======================================================================
int sub_25D6B0(uint32_t *this, int a2)
{
  return *(this + 1) + a2 * *(this + 3);
}

//======================================================================
// get_dword_this_14_25D940
// FO: 0x0025CAD0 | RVA: 0x0025D6D0 | VA: 0x0065D6D0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD40 | RVA: 0x0025D940 | VA: 0x0065D940 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_25D940(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// get_dword_this_14_25D950
// FO: 0x0025CAE0 | RVA: 0x0025D6E0 | VA: 0x0065D6E0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD50 | RVA: 0x0025D950 | VA: 0x0065D950 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_25D950(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// sub_25D6F0
// FO: 0x0025CAF0 | RVA: 0x0025D6F0 | VA: 0x0065D6F0 | address: VERIFIED
// 1.1.0 FO: 0x0025CD60 | RVA: 0x0025D960 | VA: 0x0065D960 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_25D6F0(uint32_t *this, int a2)
{
  return *(this + 1) + a2 * *(this + 3);
}

//======================================================================
// linkedList_addUnique_25D710
// FO: 0x0025CB10 | RVA: 0x0025D710 | VA: 0x0065D710 | address: VERIFIED
// 1.1.0 FO: 0x0025CD80 | RVA: 0x0025D980 | VA: 0x0065D980 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int linkedList_addUnique_25D710(uint32_t *this, int a2)
{
  int result;

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(uint32_t *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(uint32_t *)(a2 + 8) = *(this + 5);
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
// call: __thiscall
//======================================================================
void cManager_cParts_dtor_25D740(uint32_t *this)
{
  *this = &cManager<cParts>::`vftable';
}

//======================================================================
// cManager_cModelInfo_dtor_25D750
// FO: 0x0025CB50 | RVA: 0x0025D750 | VA: 0x0065D750 | address: VERIFIED
// 1.1.0 FO: 0x0025CDC0 | RVA: 0x0025D9C0 | VA: 0x0065D9C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cModelInfo_dtor_25D750(uint32_t *this)
{
  *this = &cManager<cModelInfo>::`vftable';
}

//======================================================================
// cModel::cModel_dtor
// FO: 0x0025CB60 | RVA: 0x0025D760 | VA: 0x0065D760 | address: VERIFIED
// 1.1.0 FO: 0x0025CDD0 | RVA: 0x0025D9D0 | VA: 0x0065D9D0 | code: same
// GameCube name: cModel::~cModel
// called by: nobody found
// call: __thiscall
//======================================================================
cUnit_vtbl **cModel::cModel_dtor(cUnit_vtbl **this, int a2)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
  return this;
}

//======================================================================
// cModel::releaseJoint
// FO: 0x0025CB80 | RVA: 0x0025D780 | VA: 0x0065D780 | address: VERIFIED
// 1.1.0 FO: 0x0025CDF0 | RVA: 0x0025D9F0 | VA: 0x0065D9F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cModel::releaseJoint(cModel *this)
{
  cParts *childParts;
  cParts *part;

  if ( this->childParts_F4 )
  {
    childParts = this->childParts_F4;
    do
    {
      part = childParts;
      childParts = childParts->nextParts_F4;
      cModel::pm->destroy(cModel::pm, part);
    }
    while ( childParts );
    this->childParts_F4 = 0;
    this->nParts_102 = 0;
  }
}

//======================================================================
// cModel::setPartsOffset
// FO: 0x0025CBD0 | RVA: 0x0025D7D0 | VA: 0x0065D7D0 | address: VERIFIED
// 1.1.0 FO: 0x0025CE40 | RVA: 0x0025DA40 | VA: 0x0065DA40 | code: same
// called by: Event::ExePacket_SetPartsSub, cModel::initJoint, wrap_cModel_setPartsOffset_21EB80
// call: __thiscall
//======================================================================
void cModel::setPartsOffset(cModel *this, cModelData *pMd)
{
  cParts *childParts;
  uint32_t v4;
  uint32_t v5;
  cParts *part;
  cParts *i;
  float x;
  float y;
  float z;
  uint8_t pos_x[12];

  childParts = this->childParts_F4;
  calcModelAddr(pMd);
  v4 = 0;
  if ( this->nParts_102 )
  {
    v5 = pMd->offset_offset_0 + 8;
    do
    {
      ++v4;
      childParts->pos_94.x = *(float *)(v5 - 4);
      v5 += 0x10;
      childParts->pos_94.y = *(float *)(v5 - 0x10);
      childParts->pos_94.z = *(float *)(v5 - 0xC);
      childParts = childParts->nextParts_F4;
    }
    while ( v4 < this->nParts_102 );
  }
  *(float *)pos_x = this->pos_94.x;
  *(float *)&pos_x[4] = this->pos_94.y;
  *(float *)&pos_x[8] = this->pos_94.z;
  PSMTXIdentity(this->mat_C);
  PSMTXTrans(this->mat_C, 0.0, 0.0, 0.0);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
  part = this->childParts_F4;
  for ( this->pos_94 = *(Vec *)pos_x; part; part = part->nextParts_F4 )
  {
    PSMTXIdentity(part->mat_F8);
    part->mat_F8[0][3] = -part->mat_C[0][3];
    part->mat_F8[1][3] = -part->mat_C[1][3];
    part->mat_F8[2][3] = -part->mat_C[2][3];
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
// call: __thiscall
//======================================================================
void cModel::setPartsParent(cModel *this)
{
  cParts *childParts;
  uint32_t v2;
  uint8_t *v3;
  int v4;
  cParts *part;

  childParts = this->childParts_F4;
  v2 = 0;
  if ( this->nParts_102 )
  {
    v3 = (uint8_t *)(this->pModelInfo_15C->modelData_addr_C->offset_offset_0 + 1);
    do
    {
      v4 = (uint8_t)*v3;
      if ( v4 == 0xFF )
      {
        childParts->pParent_6C = this;
      }
      else
      {
        part = this->childParts_F4;
        if ( part )
        {
          if ( (this->be_flag_4 & 0x2000) != 0 )
          {
            part += v4;
          }
          else if ( *v3 )
          {
            do
            {
              --v4;
              part = part->nextParts_F4;
            }
            while ( v4 );
          }
        }
        childParts->pParent_6C = part;
      }
      childParts = childParts->nextParts_F4;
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
// call: __thiscall
//======================================================================
void cModel::zeroPartsPosInit(cModel *this, Vec *vPos, Vec *vAng)
{
  cModel_vtbl *v4;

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
// call: __thiscall
//======================================================================
void cModel::push(cModel *this)
{
  cParts *childParts;
  cModelInfo *pModelInfo;
  cParts *part;
  cModelInfo *modelInfo;

  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    childParts = this->childParts_F4;
    this->be_flag_4 &= ~0x22u;
    if ( childParts )
    {
      do
      {
        part = childParts;
        childParts = childParts->nextParts_F4;
        cModel::pm->destroy(cModel::pm, part);
      }
      while ( childParts );
      this->childParts_F4 = 0;
      this->nParts_102 = 0;
    }
    pModelInfo = this->pModelInfo_15C;
    while ( pModelInfo )
    {
      modelInfo = pModelInfo;
      pModelInfo = pModelInfo->pList_14;
      cModel::mm->destroy(cModel::mm, modelInfo);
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
// call: __thiscall
//======================================================================
cModelInfo *cModelInfo::cModelInfo_dtor(cModelInfo *this, int a2)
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
// call: __thiscall
//======================================================================
void cModelInfo::init(cModelInfo *this, cModelData *binPtr, uint8_t *tplPtr)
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
// call: __thiscall
//======================================================================
void cModelInfo::setTplAddr(cModelInfo *this, uint32_t tplPtr)
{
  this->tpl_addr_10 = (TEXPalette *)tplPtr;
  calcTplAddr((TEXPalette *)tplPtr);
}

//======================================================================
// cModelInfo::addTplAddr
// FO: 0x0025D020 | RVA: 0x0025DC20 | VA: 0x0065DC20 | address: VERIFIED
// 1.1.0 FO: 0x0025D290 | RVA: 0x0025DE90 | VA: 0x0065DE90 | code: same
// called by: SmdSetParam
// call: __thiscall
//======================================================================
void cModelInfo::addTplAddr(cModelInfo *this, uint32_t tplPtr)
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
// call: __thiscall
//======================================================================
void cModel::moveDataAddr(cModel *this, int ofsAddr)
{
  cModelInfo *i;
  cModelData *modelData_addr;
  uint32_t flag;
  bool flag2;
  uint32_t *dbl_jnt_offset;
  uint32_t symmetry_offset;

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
        modelData_addr = i->modelData_addr_C;
        flag = modelData_addr->flag_20;
        if ( (flag & 0x100000) != 0 )
        {
          modelData_addr->color_palette_offset_C -= (uint32_t)modelData_addr;
          modelData_addr->uv_palette_offset_10 -= (uint32_t)modelData_addr;
          modelData_addr->offset_offset_0 -= (uint32_t)modelData_addr;
          modelData_addr->weight_palette_offset_14 = (WEIGHT *)((char *)modelData_addr->weight_palette_offset_14
                                                                - (uint32_t)modelData_addr);
          modelData_addr->displaylist_offset_1C -= (uint32_t)modelData_addr;
          modelData_addr->vertex_palette_offset2_30 = (float *)((char *)modelData_addr->vertex_palette_offset2_30
                                                                - (uint32_t)modelData_addr);
          modelData_addr->normal_palette_offset2_34 = (Vec *)((char *)modelData_addr->normal_palette_offset2_34
                                                              - (uint32_t)modelData_addr);
          modelData_addr->CalcSk1_x_offset_48 = (uint16_t *)((char *)modelData_addr->CalcSk1_x_offset_48
                                                             - (uint32_t)modelData_addr);
          modelData_addr->CalcSk1_x2_offset_4C = (uint16_t *)((char *)modelData_addr->CalcSk1_x2_offset_4C
                                                              - (uint32_t)modelData_addr);
          flag2 = modelData_addr->version_3C < 0x20030818;
          modelData_addr->flag_20 = flag & 0xFFEFFFFF;
          if ( !flag2 )
          {
            dbl_jnt_offset = modelData_addr->dbl_jnt_offset_40;
            if ( dbl_jnt_offset )
              modelData_addr->dbl_jnt_offset_40 = (uint32_t *)((char *)dbl_jnt_offset - (char *)modelData_addr);
            symmetry_offset = modelData_addr->symmetry_offset_44;
            if ( symmetry_offset )
              modelData_addr->symmetry_offset_44 = symmetry_offset - (uint32_t)modelData_addr;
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
// call: __thiscall
//======================================================================
cParts *cParts::cParts_dtor(cParts *this, int a2)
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
// call: __thiscall
//======================================================================
cPartsMgr *cPartsMgr::cPartsMgr(cPartsMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x1D8;
  this->m_DieTimelag_10 = 0;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cParts__vtbl *)&cPartsMgr::`vftable';
  return this;
}

//======================================================================
// cPartsMgr::memAlloc
// FO: 0x0025D170 | RVA: 0x0025DD70 | VA: 0x0065DD70 | address: VERIFIED
// 1.1.0 FO: 0x0025D3E0 | RVA: 0x0025DFE0 | VA: 0x0065DFE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cPartsMgr::memAlloc(cPartsMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cPartsMgr::memFree
// FO: 0x0025D1A0 | RVA: 0x0025DDA0 | VA: 0x0065DDA0 | address: VERIFIED
// 1.1.0 FO: 0x0025D410 | RVA: 0x0025E010 | VA: 0x0065E010 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPartsMgr::memFree(cPartsMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cPartsMgr::memClear
// FO: 0x0025D1C0 | RVA: 0x0025DDC0 | VA: 0x0065DDC0 | address: VERIFIED
// 1.1.0 FO: 0x0025D430 | RVA: 0x0025E030 | VA: 0x0065E030 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPartsMgr::memClear(cPartsMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cPartsMgr::cPartsMgr_dtor
// FO: 0x0025D1E0 | RVA: 0x0025DDE0 | VA: 0x0065DDE0 | address: VERIFIED
// 1.1.0 FO: 0x0025D450 | RVA: 0x0025E050 | VA: 0x0065E050 | code: same
// GameCube name: cPartsMgr::~cPartsMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cPartsMgr *cPartsMgr::cPartsMgr_dtor(cPartsMgr *this, char a2)
{
  this->__vftable = (cManager_cParts__vtbl *)&cManager<cParts>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cModInfoMgr::cModInfoMgr
// FO: 0x0025D210 | RVA: 0x0025DE10 | VA: 0x0065DE10 | address: VERIFIED
// 1.1.0 FO: 0x0025D480 | RVA: 0x0025E080 | VA: 0x0065E080 | code: same
// called by: sscrnModInfoMgr_initializer
// call: __thiscall
//======================================================================
cModInfoMgr *cModInfoMgr::cModInfoMgr(cModInfoMgr *this)
{
  this->m_Array_4 = 0;
  this->m_nArray_8 = 0;
  this->m_blockSize_C = 0x130;
  this->m_DieTimelag_10 = 0;
  this->m_pAlive_14 = 0;
  this->__vftable = (cManager_cModelInfo__vtbl *)&cModInfoMgr::`vftable';
  return this;
}

//======================================================================
// cModInfoMgr::memAlloc
// FO: 0x0025D240 | RVA: 0x0025DE40 | VA: 0x0065DE40 | address: VERIFIED
// 1.1.0 FO: 0x0025D4B0 | RVA: 0x0025E0B0 | VA: 0x0065E0B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cModInfoMgr::memAlloc(cModInfoMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cModInfoMgr::memFree
// FO: 0x0025D270 | RVA: 0x0025DE70 | VA: 0x0065DE70 | address: VERIFIED
// 1.1.0 FO: 0x0025D4E0 | RVA: 0x0025E0E0 | VA: 0x0065E0E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cModInfoMgr::memFree(cModInfoMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cModInfoMgr::memClear
// FO: 0x0025D290 | RVA: 0x0025DE90 | VA: 0x0065DE90 | address: VERIFIED
// 1.1.0 FO: 0x0025D500 | RVA: 0x0025E100 | VA: 0x0065E100 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cModInfoMgr::memClear(cModInfoMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cModInfoMgr::cModInfoMgr_dtor
// FO: 0x0025D2B0 | RVA: 0x0025DEB0 | VA: 0x0065DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0025D520 | RVA: 0x0025E120 | VA: 0x0065E120 | code: same
// GameCube name: cModInfoMgr::~cModInfoMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cModInfoMgr *cModInfoMgr::cModInfoMgr_dtor(cModInfoMgr *this, char a2)
{
  this->__vftable = (cManager_cModelInfo__vtbl *)&cManager<cModelInfo>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cManager_cModelInfo_::create
// FO: 0x0025D2E0 | RVA: 0x0025DEE0 | VA: 0x0065DEE0 | address: VERIFIED
// 1.1.0 FO: 0x0025D550 | RVA: 0x0025E150 | VA: 0x0065E150 | code: same
// called by: AddShadowModel, ShadowModelInit, cManager_cModelInfo_::create_0, cManager_cModelInfo_::create_1, cModInfoMgr::create
// call: __thiscall
//======================================================================
cModelInfo *cManager_cModelInfo_::create(cManager_cModelInfo_ *this, int a2)
{
  uint32_t v3;
  uint32_t blockSize;
  cModelInfo *Array;
  cModelInfo *pAlive;

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  blockSize = this->m_blockSize_C;
  Array = this->m_Array_4;
  while ( (Array->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    Array = (cModelInfo *)((char *)Array + blockSize);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, Array, this->m_blockSize_C);
  if ( !this->construct(this, Array, a2) )
    return 0;
  pAlive = this->m_pAlive_14;
  if ( pAlive )
  {
    while ( pAlive != Array )
    {
      pAlive = (cModelInfo *)pAlive->pNext_8;
      if ( !pAlive )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    Array->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = Array;
  }
  return Array;
}

//======================================================================
// cManager_cModelInfo_::deleteList
// FO: 0x0025D380 | RVA: 0x0025DF80 | VA: 0x0065DF80 | address: VERIFIED
// 1.1.0 FO: 0x0025D5F0 | RVA: 0x0025E1F0 | VA: 0x0065E1F0 | code: same
// called by: cManager_cModelInfo_::destroy
// call: __thiscall
//======================================================================
void cManager_cModelInfo_::deleteList(cManager_cModelInfo_ *this, cModelInfo *modelInfo)
{
  cModelInfo *pAlive;
  cModelInfo *pNext;

  if ( (modelInfo->be_flag_4 & 0x201) == 1 )
  {
    pAlive = this->m_pAlive_14;
    if ( pAlive == modelInfo )
    {
      this->m_pAlive_14 = (cModelInfo *)modelInfo->pNext_8;
      modelInfo->pNext_8 = 0;
    }
    else if ( pAlive->pNext_8 )
    {
      while ( 1 )
      {
        pNext = (cModelInfo *)pAlive->pNext_8;
        if ( pNext == modelInfo )
          break;
        pAlive = (cModelInfo *)pAlive->pNext_8;
        if ( !pNext->pNext_8 )
          return;
      }
      pAlive->pNext_8 = modelInfo->pNext_8;
      modelInfo->pNext_8 = 0;
    }
  }
}

//======================================================================
// linkedList_addUnique_25DFF0
// FO: 0x0025D3F0 | RVA: 0x0025DFF0 | VA: 0x0065DFF0 | address: VERIFIED
// 1.1.0 FO: 0x0025D660 | RVA: 0x0025E260 | VA: 0x0065E260 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int linkedList_addUnique_25DFF0(uint32_t *this, int a2)
{
  int result;

  result = *(this + 5);
  if ( result )
  {
    while ( result != a2 )
    {
      result = *(uint32_t *)(result + 8);
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    *(uint32_t *)(a2 + 8) = *(this + 5);
    *(this + 5) = a2;
  }
  return result;
}

//======================================================================
// cManager_cParts_::deleteList
// FO: 0x0025D420 | RVA: 0x0025E020 | VA: 0x0065E020 | address: VERIFIED
// 1.1.0 FO: 0x0025D690 | RVA: 0x0025E290 | VA: 0x0065E290 | code: same
// called by: cManager_cParts_::destroy
// call: __thiscall
//======================================================================
void cManager_cParts_::deleteList(cManager_cParts_ *this, cParts *pT)
{
  cParts *pAlive;
  cParts *pNext;

  if ( (pT->be_flag_4 & 0x201) == 1 )
  {
    pAlive = this->m_pAlive_14;
    if ( pAlive == pT )
    {
      this->m_pAlive_14 = (cParts *)pT->pNext_8;
      pT->pNext_8 = 0;
    }
    else if ( pAlive->pNext_8 )
    {
      while ( 1 )
      {
        pNext = (cParts *)pAlive->pNext_8;
        if ( pNext == pT )
          break;
        pAlive = (cParts *)pAlive->pNext_8;
        if ( !pNext->pNext_8 )
          return;
      }
      pAlive->pNext_8 = pT->pNext_8;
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
// call: __thiscall
//======================================================================
cModelInfo *cManager_cModelInfo_::create_0(cManager_cModelInfo_ *this)
{
  return cManager_cModelInfo_::create(this, 0);
}

//======================================================================
// cManager_cModelInfo_::destroy
// FO: 0x0025D4A0 | RVA: 0x0025E0A0 | VA: 0x0065E0A0 | address: VERIFIED
// 1.1.0 FO: 0x0025D710 | RVA: 0x0025E310 | VA: 0x0065E310 | code: same
// called by: DeleteShadowModel, cPlAshley::setLeftHand, cPlAshley::setRightHand
// call: __thiscall
//======================================================================
void cManager_cModelInfo_::destroy(cManager_cModelInfo_ *this, cModelInfo *modelInfo)
{
  if ( modelInfo )
  {
    cManager_cModelInfo_::deleteList(this, modelInfo);
    if ( this->m_DieTimelag_10 )
    {
      if ( this->m_DieTimelag_10 == 1 )
      {
        modelInfo->be_flag_4 |= 0x600u;
      }
      else if ( this->m_DieTimelag_10 == 2 )
      {
        modelInfo->be_flag_4 |= 0x200u;
      }
    }
    else if ( (modelInfo->be_flag_4 & 0x201) == 1 )
    {
      modelInfo->cUnit_dtor(modelInfo, 1);
      modelInfo->be_flag_4 = 0;
    }
  }
}

//======================================================================
// sub_25E120
// FO: 0x0025D520 | RVA: 0x0025E120 | VA: 0x0065E120 | address: VERIFIED
// 1.1.0 FO: 0x0025D790 | RVA: 0x0025E390 | VA: 0x0065E390 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t sub_25E120(uint32_t *this, int a2, uint32_t a3)
{
  int v5;
  uint32_t v6;
  int v7;

  if ( a3 >= *(this + 2) )
    return 0;
  v5 = *(this + 3);
  v6 = *(this + 1) + a3 * v5;
  if ( (*(uint32_t *)(v6 + 4) & 0x601) != 0 )
    return 0;
  (*(void (__thiscall **)(uint32_t *, uint32_t, int))(*this + 0xC))(this, v6, v5);
  (*(void (__thiscall **)(uint32_t *, uint32_t, int))(*this + 0x18))(this, v6, a2);
  v7 = *(this + 5);
  if ( v7 )
  {
    while ( v7 != v6 )
    {
      v7 = *(uint32_t *)(v7 + 8);
      if ( !v7 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    *(uint32_t *)(v6 + 8) = *(this + 5);
    *(this + 5) = v6;
  }
  return v6;
}

//======================================================================
// cManager_cParts_::destroy
// FO: 0x0025D5B0 | RVA: 0x0025E1B0 | VA: 0x0065E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0025D820 | RVA: 0x0025E420 | VA: 0x0065E420 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cParts_::destroy(cManager_cParts_ *this, cParts *pT)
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
// call: __thiscall
//======================================================================
cParts *cManager_cParts_::create(cManager_cParts_ *this, int a2)
{
  uint32_t v3;
  uint32_t blockSize;
  cParts *Array;
  cParts *pAlive;

  v3 = 0;
  if ( !this->m_nArray_8 )
    return 0;
  blockSize = this->m_blockSize_C;
  Array = this->m_Array_4;
  while ( (Array->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    Array = (cParts *)((char *)Array + blockSize);
    if ( v3 >= this->m_nArray_8 )
      return 0;
  }
  this->memClear(this, Array, this->m_blockSize_C);
  if ( !this->construct(this, Array) )
    return 0;
  pAlive = this->m_pAlive_14;
  if ( pAlive )
  {
    while ( pAlive != Array )
    {
      pAlive = (cParts *)pAlive->pNext_8;
      if ( !pAlive )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    Array->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = Array;
  }
  return Array;
}

//======================================================================
// DeleteShadowModel
// FO: 0x0025D6D0 | RVA: 0x0025E2D0 | VA: 0x0065E2D0 | address: VERIFIED
// 1.1.0 FO: 0x0025D940 | RVA: 0x0025E540 | VA: 0x0065E540 | code: same
// called by: nobody found
//======================================================================
void DeleteShadowModel(cModel *pMod, cModelInfo *pInfo)
{
  cModelInfo **p_pShadowModelInfo;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  p_pShadowModelInfo = &pMod->pShadowModelInfo_160;
  if ( pInfo )
  {
    modelInfo = *p_pShadowModelInfo;
    if ( *p_pShadowModelInfo )
    {
      while ( modelInfo->modelData_addr_C != pInfo->modelData_addr_C )
      {
        p_pShadowModelInfo = &modelInfo->pList_14;
        modelInfo = modelInfo->pList_14;
        if ( !modelInfo )
          return;
      }
      modelInfo2 = *p_pShadowModelInfo;
      *p_pShadowModelInfo = (*p_pShadowModelInfo)->pList_14;
      cManager_cModelInfo_::destroy(&ModInfoMgr, modelInfo2);
    }
  }
}

//======================================================================
// cPartsMgr::createSequential
// FO: 0x0025D730 | RVA: 0x0025E330 | VA: 0x0065E330 | address: VERIFIED
// 1.1.0 FO: 0x0025D9A0 | RVA: 0x0025E5A0 | VA: 0x0065E5A0 | code: same
// called by: cModel::makePartsList
// call: __thiscall
//======================================================================
cParts *cPartsMgr::createSequential(cPartsMgr *this, uint32_t num)
{
  uint32_t num2;
  uint32_t v4;
  char *v5;
  int v6;
  uint32_t v7;
  char *blockSize;
  cParts *part;
  cParts *pAlive;
  uint32_t v12;
  cParts *part2;
  cParts *pNext;
  bool flag;
  cParts *part3;
  cParts *part4;
  uint32_t numa;

  num2 = num;
  v4 = 0;
  if ( this->m_nArray_8 - num == 1 )
    return 0;
  while ( 1 )
  {
    v5 = v4 < this->m_nArray_8 ? (char *)this->m_Array_4 + v4 * this->m_blockSize_C : 0;
    if ( (*((uint32_t *)v5 + 1) & 0x601) == 0 )
    {
      v6 = 1;
      if ( !num2 )
        break;
      v7 = v4;
      do
      {
        if ( v7 < this->m_nArray_8 )
          blockSize = (char *)this->m_Array_4 + v7 * this->m_blockSize_C;
        else
          blockSize = 0;
        if ( (*((uint32_t *)blockSize + 1) & 0x601) != 0 )
          v6 = 0;
        ++v7;
        --num2;
      }
      while ( num2 );
      num2 = num;
      if ( v6 )
        break;
    }
    if ( ++v4 >= this->m_nArray_8 - num2 - 1 )
      return 0;
  }
  if ( v4 < this->m_nArray_8 )
  {
    part = (cParts *)((char *)this->m_Array_4 + v4 * this->m_blockSize_C);
    if ( (part->be_flag_4 & 0x601) != 0 )
    {
      part4 = 0;
    }
    else
    {
      this->memClear(this, part, this->m_blockSize_C);
      ((void (__thiscall *)(cPartsMgr *, cParts *, uint32_t))this->construct)(this, part, 0);
      pAlive = this->m_pAlive_14;
      if ( pAlive )
      {
        while ( pAlive != part )
        {
          pAlive = (cParts *)pAlive->pNext_8;
          if ( !pAlive )
            goto LABEL_24;
        }
      }
      else
      {
LABEL_24:
        part->pNext_8 = this->m_pAlive_14;
        this->m_pAlive_14 = part;
      }
      part4 = part;
    }
    num2 = num;
  }
  else
  {
    part4 = 0;
  }
  part3 = part4;
  if ( num2 > 1 )
  {
    v12 = v4 + 1;
    numa = num - 1;
    do
    {
      if ( v12 < this->m_nArray_8 )
      {
        part2 = (cParts *)((char *)this->m_Array_4 + this->m_blockSize_C * v12);
        if ( (part2->be_flag_4 & 0x601) != 0 )
        {
          part2 = 0;
        }
        else
        {
          this->memClear(this, part2, this->m_blockSize_C);
          ((void (__thiscall *)(cPartsMgr *, cParts *, uint32_t))this->construct)(this, part2, 0);
          pNext = this->m_pAlive_14;
          if ( pNext )
          {
            while ( pNext != part2 )
            {
              pNext = (cParts *)pNext->pNext_8;
              if ( !pNext )
                goto LABEL_36;
            }
          }
          else
          {
LABEL_36:
            part2->pNext_8 = this->m_pAlive_14;
            this->m_pAlive_14 = part2;
          }
        }
      }
      else
      {
        part2 = 0;
      }
      ++v12;
      flag = numa-- == 1;
      part3->nextParts_F4 = part2;
      part3 = part2;
    }
    while ( !flag );
  }
  return part4;
}

//======================================================================
// cManager_cModelInfo_::create_1
// FO: 0x0025D900 | RVA: 0x0025E500 | VA: 0x0065E500 | address: VERIFIED
// 1.1.0 FO: 0x0025DB70 | RVA: 0x0025E770 | VA: 0x0065E770 | code: same
// GameCube name: cManager_cModelInfo_::create
// called by: nobody found
// call: __thiscall
//======================================================================
cModelInfo *cManager_cModelInfo_::create_1(cManager_cModelInfo_ *this)
{
  return cManager_cModelInfo_::create(this, 0);
}

//======================================================================
// cModInfoMgr::create
// FO: 0x0025D910 | RVA: 0x0025E510 | VA: 0x0065E510 | address: VERIFIED
// 1.1.0 FO: 0x0025DB80 | RVA: 0x0025E780 | VA: 0x0065E780 | code: same
// called by: Event::ExePacket_SetPartsSub, R100Init, R122Init, R123Init, R124Init, R332Init, R354Init, R356Init (+153 more)
// call: __thiscall
//======================================================================
cModelInfo *cModInfoMgr::create(cModInfoMgr *this, cModelData *binPtr, uint32_t tplPtr)
{
  cModelInfo *result;
  cModelInfo *modelInfo;

  result = cManager_cModelInfo_::create(this, 0);
  modelInfo = result;
  if ( result )
  {
    calcModelAddr(binPtr);
    calcTplAddr((TEXPalette *)tplPtr);
    modelInfo->modelData_addr_C = binPtr;
    modelInfo->tpl_addr_10 = (TEXPalette *)tplPtr;
    if ( binPtr->shape_offset_2C )
      modelInfo->be_flag_4 |= 2u;
    getBoundingBox(binPtr, &modelInfo->boundingBox_38);
    return modelInfo;
  }
  return result;
}

//======================================================================
// wrap_cManager_cParts__create_25E580
// FO: 0x0025D980 | RVA: 0x0025E580 | VA: 0x0065E580 | address: VERIFIED
// 1.1.0 FO: 0x0025DBF0 | RVA: 0x0025E7F0 | VA: 0x0065E7F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int wrap_cManager_cParts__create_25E580(uint32_t *this)
{
  return cManager_cParts_::create(this, 0);
}

//======================================================================
// ShadowModelInit
// FO: 0x0025D990 | RVA: 0x0025E590 | VA: 0x0065E590 | address: VERIFIED
// 1.1.0 FO: 0x0025DC00 | RVA: 0x0025E800 | VA: 0x0065E800 | code: same
// called by: nobody found
//======================================================================
cModelInfo *ShadowModelInit(cModel *pMod, cModelData *bin_addr)
{
  TEXPalette *tpl_addr;
  cModelInfo *modelInfo;
  cModelInfo *pShadowModelInfo;

  if ( pMod->nParts_102 < bin_addr->nParts_19 )
    return 0;
  tpl_addr = (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[4]);
  modelInfo = cManager_cModelInfo_::create(&ModInfoMgr, 0);
  if ( modelInfo )
  {
    calcModelAddr(bin_addr);
    calcTplAddr(tpl_addr);
    modelInfo->modelData_addr_C = bin_addr;
    modelInfo->tpl_addr_10 = tpl_addr;
    if ( bin_addr->shape_offset_2C )
      modelInfo->be_flag_4 |= 2u;
    getBoundingBox(bin_addr, &modelInfo->boundingBox_38);
  }
  pShadowModelInfo = pMod->pShadowModelInfo_160;
  if ( pShadowModelInfo )
  {
    for ( ; pShadowModelInfo->pList_14; pShadowModelInfo = pShadowModelInfo->pList_14 )
      ;
    pShadowModelInfo->pList_14 = modelInfo;
    pMod->pShadowModelInfo_160->blendSetNum_E0 = 4;
    return modelInfo;
  }
  else
  {
    pMod->pShadowModelInfo_160 = modelInfo;
    modelInfo->blendSetNum_E0 = 4;
    return modelInfo;
  }
}

//======================================================================
// AddShadowModel
// FO: 0x0025DA70 | RVA: 0x0025E670 | VA: 0x0065E670 | address: VERIFIED
// 1.1.0 FO: 0x0025DCE0 | RVA: 0x0025E8E0 | VA: 0x0065E8E0 | code: same
// called by: nobody found
//======================================================================
cModelInfo *AddShadowModel(cModel *pMod, cModelData *bin_addr)
{
  TEXPalette *tpl_addr;
  cModelInfo *modelInfo;
  cModelInfo *pShadowModelInfo;

  if ( pMod->nParts_102 < bin_addr->nParts_19 )
    return 0;
  tpl_addr = (TEXPalette *)((char *)pG->pCore_48 + pG->pCore_48[4]);
  modelInfo = cManager_cModelInfo_::create(&ModInfoMgr, 0);
  if ( modelInfo )
  {
    calcModelAddr(bin_addr);
    calcTplAddr(tpl_addr);
    modelInfo->modelData_addr_C = bin_addr;
    modelInfo->tpl_addr_10 = tpl_addr;
    if ( bin_addr->shape_offset_2C )
      modelInfo->be_flag_4 |= 2u;
    getBoundingBox(bin_addr, &modelInfo->boundingBox_38);
  }
  pShadowModelInfo = pMod->pShadowModelInfo_160;
  if ( pShadowModelInfo )
  {
    for ( ; pShadowModelInfo->pList_14; pShadowModelInfo = pShadowModelInfo->pList_14 )
      ;
    pShadowModelInfo->pList_14 = modelInfo;
    return modelInfo;
  }
  else
  {
    pMod->pShadowModelInfo_160 = modelInfo;
    return modelInfo;
  }
}

//======================================================================
// cModel::makePartsList
// FO: 0x0025DB30 | RVA: 0x0025E730 | VA: 0x0065E730 | address: VERIFIED
// 1.1.0 FO: 0x0025DDA0 | RVA: 0x0025E9A0 | VA: 0x0065E9A0 | code: same
// called by: cModel::initJoint
// call: __thiscall
//======================================================================
BOOL cModel::makePartsList(cModel *this, uint8_t np)
{
  uint8_t nParts;
  cModel *model;
  uint32_t nParts2;
  cParts *Sequential;
  uint32_t v7;
  int createRet;
  cParts *childParts;
  cParts *part;

  nParts = np;
  model = this;
  if ( !np )
    nParts = this->nParts_102;
  nParts2 = nParts;
  Sequential = cPartsMgr::createSequential(cModel::pm, nParts);
  model->childParts_F4 = Sequential;
  if ( Sequential )
  {
    model->be_flag_4 |= UNIT_BE_FLAG_SEQUENTIALPARTS;
    return 1;
  }
  v7 = 0;
  if ( !nParts2 )
    return 1;
  while ( 1 )
  {
    createRet = cManager_cParts_::create(cModel::pm, 0);
    if ( !createRet )
      break;
    ++v7;
    model->childParts_F4 = (cParts *)createRet;
    model = (cModel *)createRet;
    if ( v7 >= nParts2 )
      return 1;
  }
  childParts = this->childParts_F4;
  if ( childParts )
  {
    do
    {
      part = childParts;
      childParts = childParts->nextParts_F4;
      cModel::pm->destroy(cModel::pm, part);
    }
    while ( childParts );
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
// call: __thiscall
//======================================================================
BOOL cModel::initJoint(cModel *this, cModelData *pHead)
{
  cParts *childParts;
  uint8_t nParts;
  BOOL result;
  cModel *model;
  uint32_t symmetry_offset;
  cParts *part;

  if ( this->childParts_F4 )
  {
    childParts = this->childParts_F4;
    do
    {
      part = childParts;
      childParts = childParts->nextParts_F4;
      cModel::pm->destroy(cModel::pm, part);
    }
    while ( childParts );
    this->childParts_F4 = 0;
    this->nParts_102 = 0;
  }
  nParts = pHead->nParts_19;
  this->nParts_102 = nParts;
  if ( nParts )
  {
    result = cModel::makePartsList(this, 0);
    if ( !result )
    {
      this->nParts_102 = 0;
      this->childParts_F4 = 0;
      return result;
    }
    cModel::setPartsParent(this);
    cModel::setPartsOffset(model, pHead);
    if ( pHead->version_3C == 0x20030818 )
    {
      this->pDblJnt_2B0 = pHead->dbl_jnt_offset_40;
      symmetry_offset = pHead->symmetry_offset_44;
      if ( symmetry_offset )
      {
        this->pXFlip_2AC = (int16_t *)(symmetry_offset + 4);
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
// call: __thiscall
//======================================================================
BOOL cModel::initJoint_0(cModel *this, cModelData *binAddr)
{
  return cModel::initJoint(this, binAddr);
}

//======================================================================
// cModel::modelInit
// FO: 0x0025DD30 | RVA: 0x0025E930 | VA: 0x0065E930 | address: VERIFIED
// 1.1.0 FO: 0x0025DFA0 | RVA: 0x0025EBA0 | VA: 0x0065EBA0 | code: same
// called by: BuyMenuSelect::init, EfmSeqSet, LvUpMenuSelect::init, LvUpMenuSelect::move, OpeSetOpenTerm, SceAdaHookShot, SellMenuSelect::init, SetBar (+207 more)
// call: __thiscall
//======================================================================
cModelInfo *cModel::modelInit(cModel *this, cModelData *bin_addr, uint32_t tex_addr)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  bool flag;
  UNIT_BE_FLAG be_flag;

  if ( bin_addr )
  {
    if ( tex_addr )
    {
      calcModelAddr(bin_addr);
      calcTplAddr((TEXPalette *)tex_addr);
      if ( this->pModelInfo_15C )
        cModel::releaseModelInfo(this);
      modelInfo = cModInfoMgr::create(cModel::mm, bin_addr, tex_addr);
      modelInfo2 = modelInfo;
      if ( modelInfo )
      {
        cModel::addModel(this, modelInfo);
        if ( cModel::initJoint(this, bin_addr) )
        {
          if ( (pG->Flags_STATUS_0_501C[0] & STA_PL_INVISIBLE) != 0 )
            this->invisible_factor_154 = 0.0;
          else
            this->invisible_factor_154 = 1.0;
          this->be_flag_4 |= 6u;
          this->invisible_factor2_158 = 1.0;
          flag = this->kindid_12E == 0;
          be_flag = this->be_flag_4;
          this->TevScaleGroup_12D = 0;
          this->CullMode_135 = 0;
          if ( flag )
            this->be_flag_4 = be_flag | 0x10;
          this->pShadowModelInfo_160 = 0;
          this->pChildShadowModel_130 = 0;
          return modelInfo2;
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
bool sub_25EAB0(float a1, float a2, float a3)
{
  double v3;
  float v5;
  float v6;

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
// call: __thiscall
//======================================================================
uint8_t *cParts::getKeyHist(cParts *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
void cModel::setAng_0(cModel *this, float ax, float ay, float az)
{
  Vec newAng;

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
// call: __thiscall
//======================================================================
void cModel::setPosAng(cModel *this, Vec *newPos, float ay)
{
  Vec newAng;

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
// call: __thiscall
//======================================================================
void cPlayer::setEyeMode(cPlayer *this, uint8_t mode)
{
  this->m_EyeMode_56E = mode;
}

//======================================================================
// field_get_1_2809B0
// FO: 0x0027FDB0 | RVA: 0x002809B0 | VA: 0x006809B0 | address: VERIFIED
// 1.1.0 FO: 0x00280030 | RVA: 0x00280C30 | VA: 0x00680C30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
double field_get_1_2809B0(float *this)
{
  return *(this + 1);
}

//======================================================================
// clear1Fields_2809C0
// FO: 0x0027FDC0 | RVA: 0x002809C0 | VA: 0x006809C0 | address: VERIFIED
// 1.1.0 FO: 0x00280040 | RVA: 0x00280C40 | VA: 0x00680C40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_2809C0(cPlayer *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0;
}

