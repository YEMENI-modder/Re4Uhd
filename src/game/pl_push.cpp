// game/pl_push.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x00360210 .. 0x006FE1B0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec speed = { 0.0, 0.0, 300.0 }; // EXE VA 0x00B26688 (1.1.0: 0x00B280E0) LIKELY
float flt_81BB8C = 1.5707964; // weak | EXE VA 0x00C18374 (1.1.0: 0x00C1BB8C) VERIFIED
float flt_87A7B4; // weak | EXE VA 0x00C76F34 (1.1.0: 0x00C7A7B4) VERIFIED

//======================================================================
// cPlPush::pushTargetInit
// FO: 0x00360210 | RVA: 0x00360E10 | VA: 0x00760E10 | address: VERIFIED
// 1.1.0 FO: 0x00361150 | RVA: 0x00361D50 | VA: 0x00761D50 | code: same
// called by: pl_R1_ObjPush
// call: __thiscall
//======================================================================
void cPlPush::pushTargetInit(cPlPush *this, uint8_t flag)
{
  MotionSetCore(
    this->m_Target_4,
    &this->m_Target_4->Motion_1D8,
    (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x59]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  this->m_Flag_9 = flag;
}

//======================================================================
// cPlPush::stopTarget
// FO: 0x00360270 | RVA: 0x00360E70 | VA: 0x00760E70 | address: VERIFIED
// 1.1.0 FO: 0x003611B0 | RVA: 0x00361DB0 | VA: 0x00761DB0 | code: same
// called by: pl_R1_ObjPush
// call: __thiscall
//======================================================================
void cPlPush::stopTarget(cPlPush *this)
{
  this->m_Target_4->Motion_1D8.fcvDataPtr_0 = 0;
}

//======================================================================
// cPlPush::getWHY
// FO: 0x00360290 | RVA: 0x00360E90 | VA: 0x00760E90 | address: VERIFIED
// 1.1.0 FO: 0x003611D0 | RVA: 0x00361DD0 | VA: 0x00761DD0 | code: same
// called by: cPlPush::isMove, cPlPush::objHitCheck, cPlPush::plAdjust, cPlPush::scrHitCheck
// call: __thiscall
//======================================================================
void cPlPush::getWHY(cPlPush *this, float *w, float *h, float *dy)
{
  cEmRack *Target2;
  char Dir;
  double y;
  float radius;
  float radius2;

  Target2 = this->m_Target_4;
  radius2 = Target2->atari_2B4.m_radius2_10;
  radius = Target2->atari_2B4.m_radius_C;
  if ( (this->m_Flag_9 & 1) != 0 )
  {
    switch ( this->m_Dir_C )
    {
      case DIR_NORTH:
        goto LABEL_7;
      case DIR_EAST:
        Dir = 3;
        break;
      case DIR_SOUTH:
        Dir = 0;
        break;
      case DIR_WEST:
        Dir = 1;
        break;
      default:
        cLog::err_nullsubver(0, 0, "cPlPush::getWHY() DIR ERR %d", this->m_Dir_C);
LABEL_7:
        Dir = 2;
        break;
    }
  }
  else
  {
    Dir = this->m_Dir_C;
  }
  switch ( Dir )
  {
    case 0:
      *w = radius;
      *h = radius2;
      y = this->m_Target_4->ang_A0.y + 3.141592741012573;
      goto LABEL_14;
    case 1:
      *w = radius2;
      *h = radius;
      y = this->m_Target_4->ang_A0.y + 1.570796370506287;
      goto LABEL_14;
    case 2:
      *w = radius;
      *h = radius2;
      y = this->m_Target_4->ang_A0.y;
      goto LABEL_14;
    case 3:
      *w = radius2;
      *h = radius;
      y = this->m_Target_4->ang_A0.y + 4.71238911151886;
LABEL_14:
      *dy = y;
      break;
    default:
      break;
  }
  *dy = LIMIT_ANGLE(*dy);
}

//======================================================================
// cPlPush::scrHitCheckSub
// FO: 0x00360410 | RVA: 0x00361010 | VA: 0x00761010 | address: VERIFIED
// 1.1.0 FO: 0x00361350 | RVA: 0x00361F50 | VA: 0x00761F50 | code: same
// called by: cPlPush::scrHitCheck
// call: __thiscall
//======================================================================
BOOL cPlPush::scrHitCheckSub(cPlPush *this, float w, float h, float dy, Vec *pos, float sign)
{
  uint32_t hitCheckRet;
  uint32_t v7;
  float x;
  float y;
  float z;
  Vec a_b;
  Vec ang;
  Vec pCross;
  Vec pos0;
  Vec a;
  Vec ab;

  ang.x = 0.0;
  ang.y = dy;
  ang.z = 0.0;
  a.x = -sign * w;
  a.y = 100.0;
  a.z = h;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, pos, &a);
  ab.x = w * sign + w * sign;
  ab.y = 0.0;
  ab.z = 0.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, &a, &ab);
  hitCheckRet = cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, 0, (SAT_TYPE)0, 0x800u);
  pos0.x = 0.0;
  pos0.y = 0.0;
  v7 = hitCheckRet;
  pos0.z = h + h;
  RotVector(&pos0, &ang, &pos0);
  if ( (v7 & 0x1000000) != 0 )
  {
    x = pCross.x;
    y = pCross.y;
    z = pCross.z;
  }
  else
  {
    x = a.x;
    y = a.y;
    z = a.z;
  }
  ab.x = x;
  ab.y = y;
  ab.z = z;
  PSVECSubtract(&ab, &pos0, &a);
  if ( cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, 0, (SAT_TYPE)0, 0x800u) )
  {
    PSVECSubtract(&pCross, &ab, &a_b);
    PSVECAdd(pos, &a_b, pos);
    return 1;
  }
  else
  {
    PSVECSubtract(&pCross, &pos0, &pos0);
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pCross, &ab, 0, (SAT_TYPE)0, 0x800u) )
    {
      PSVECSubtract(&ab, &pCross, &pos0);
      PSVECAdd(pos, &pos0, pos);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}

//======================================================================
// cPlPush::emSandCheck
// FO: 0x00360670 | RVA: 0x00361270 | VA: 0x00761270 | address: VERIFIED
// 1.1.0 FO: 0x003615B0 | RVA: 0x003621B0 | VA: 0x007621B0 | code: same
// called by: cPlPush::isMove, cPlPush::scrHitCheck
// call: __thiscall
//======================================================================
BOOL cPlPush::emSandCheck(cPlPush *this, float w, float h, float dy, Vec *pos)
{
  Vec ret_cross;
  Vec ang;
  Vec ab;
  Vec a;

  ang.x = 0.0;
  ang.y = dy;
  ang.z = 0.0;
  a.x = -w;
  a.y = 300.0;
  a.z = h + 200.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, pos, &a);
  ab.x = w + w;
  ab.y = 0.0;
  ab.z = 0.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, &a, &ab);
  return EmHitCheck(&ret_cross, 0, &a, &ab, 2u);
}

//======================================================================
// cPlPush::objHitCheckSub
// FO: 0x00360760 | RVA: 0x00361360 | VA: 0x00761360 | address: VERIFIED
// 1.1.0 FO: 0x003616A0 | RVA: 0x003622A0 | VA: 0x007622A0 | code: same
// called by: cPlPush::objHitCheck
// call: __thiscall
//======================================================================
BOOL cPlPush::objHitCheckSub(cPlPush *this, float w, float h, float dy, Vec *pos, float sign)
{
  BOOL emHitCheckRet;
  BOOL v7;
  Vec a_b;
  Vec ret_cross;
  Vec ang;
  Vec a;
  Vec pos0;
  Vec ab;

  ang.x = 0.0;
  ang.y = dy;
  ang.z = 0.0;
  a.x = -sign * w;
  a.y = 100.0;
  a.z = h;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, pos, &a);
  ab.x = w * sign + w * sign;
  ab.y = 0.0;
  ab.z = 0.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, &a, &ab);
  emHitCheckRet = EmHitCheck(&ret_cross, 0, &a, &ab, 1u);
  pos0.x = 0.0;
  pos0.y = 0.0;
  v7 = emHitCheckRet;
  pos0.z = h + h;
  RotVector(&pos0, &ang, &pos0);
  if ( v7 && (PSVECSubtract(&ab, &pos0, &a), EmHitCheck(&ret_cross, 0, &a, &ab, 1u)) )
  {
    PSVECSubtract(&ret_cross, &ab, &a_b);
    PSVECAdd(pos, &a_b, pos);
    return 1;
  }
  else
  {
    PSVECSubtract(&ret_cross, &pos0, &pos0);
    if ( EmHitCheck(&ab, 0, &pos0, &ret_cross, 1u) )
    {
      PSVECSubtract(&ab, &ret_cross, &pos0);
      PSVECAdd(pos, &pos0, pos);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}

//======================================================================
// cPlPush::plAdjust
// FO: 0x00360970 | RVA: 0x00361570 | VA: 0x00761570 | address: VERIFIED
// 1.1.0 FO: 0x003618B0 | RVA: 0x003624B0 | VA: 0x007624B0 | code: same
// called by: pl_R1_ObjPush
// call: __thiscall
//======================================================================
BOOL cPlPush::plAdjust(cPlPush *this)
{
  cEmRack *Target2;
  double y;
  cEm *pEm;
  DIR Dir;
  double x;
  double z;
  BOOL result;
  float dy;
  float h;
  float w;
  Vec dst;
  float inv[3][4];

  Target2 = this->m_Target_4;
  if ( !Target2 )
    return 0;
  switch ( this->m_Dir_C )
  {
    case DIR_NORTH:
      y = Target2->ang_A0.y + 3.141592741012573;
      break;
    case DIR_EAST:
      y = Target2->ang_A0.y + 1.570796370506287;
      break;
    case DIR_SOUTH:
      y = Target2->ang_A0.y;
      break;
    case DIR_WEST:
      y = Target2->ang_A0.y + 4.71238911151886;
      break;
    default:
      cLog::err_nullsubver(0, 0, "cPlPush::plAdjust() DIR ERR %d", this->m_Dir_C);
      return 0;
  }
  w = y;
  pEm = this->m_pEm_0;
  pEm->ang_A0.y = Muku2(this->m_pEm_0->ang_A0.y, w, 0.2617994) + pEm->ang_A0.y;
  cPlPush::getWHY(this, &w, &h, &dy);
  PSMTXInverse(this->m_Target_4->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  w = w - 400.0;
  if ( w < 0.0 )
    w = 0.0;
  Dir = this->m_Dir_C;
  w = w + 40.0;
  switch ( Dir )
  {
    case DIR_NORTH:
    case DIR_SOUTH:
      x = dst.x;
      if ( w >= (double)dst.x )
      {
        if ( -w > x )
          dst.x = x + 40.0;
      }
      else
      {
        dst.x = x - 40.0;
      }
      goto LABEL_19;
    case DIR_EAST:
    case DIR_WEST:
      z = dst.z;
      if ( w >= (double)dst.z )
      {
        if ( -w > z )
          dst.z = z + 40.0;
      }
      else
      {
        dst.z = z - 40.0;
      }
      goto LABEL_19;
    case DIR_ERR:
      return 0;
    default:
LABEL_19:
      PSMTXMultVec(this->m_Target_4->mat_C, &dst, &pPL->pos_94);
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// cPlPush::isMove
// FO: 0x00360BF0 | RVA: 0x003617F0 | VA: 0x007617F0 | address: VERIFIED
// 1.1.0 FO: 0x00361B30 | RVA: 0x00362730 | VA: 0x00762730 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cPlPush::isMove(cPlPush *this)
{
  BOOL result;
  float w;
  float h;
  float dy;

  result = 1;
  if ( (this->m_Flag_9 & 1) == 0 )
  {
    cPlPush::getWHY(this, &w, &h, &dy);
    if ( cPlPush::emSandCheck(this, w, h, dy, &this->m_Target_4->pos_94) )
      return 0;
  }
  return result;
}

//======================================================================
// cPlPush::catchCheck
// FO: 0x00360C70 | RVA: 0x00361870 | VA: 0x00761870 | address: VERIFIED
// 1.1.0 FO: 0x00361BB0 | RVA: 0x003627B0 | VA: 0x007627B0 | code: same
// called by: cPlayer::actionSelect
// call: __thiscall
//======================================================================
BOOL cPlPush::catchCheck(cPlPush *this)
{
  Vec *p_pos;
  uint32_t v3;
  cEmRack *pMod2;
  cEm *pEm;
  double v6;
  cParts *PartsPtr;
  cEmRack *Target2;
  cEmRack *Target3;
  cEmRack *Target4;
  double radius2;
  double z;
  double v14;
  double x;
  double radius;
  Vec vec2;
  uint32_t v18;
  float radius22;
  float pos_y;
  float v21;
  float radius3;
  Vec pos1;
  Vec ang;
  Vec a_b;

  p_pos = &this->m_pEm_0->pos_94;
  vec2 = *p_pos;
  AddSpeed(this->m_pEm_0, &speed);
  v3 = 0;
  this->m_Target_4 = 0;
  v18 = 0;
  if ( !EmMgr.m_nArray_8 )
    goto LABEL_15;
  while ( 1 )
  {
    pMod2 = (cEmRack *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C);
    if ( (pMod2->be_flag_4 & 0x201) != 1 || pMod2->id_100 != EM_RACK || pMod2->type_101 == 4 || pMod2->hp_324 <= 0 )
      goto LABEL_12;
    pEm = this->m_pEm_0;
    pos_y = this->m_pEm_0->pos_94.y - pMod2->pos_94.y;
    v6 = pos_y;
    if ( pos_y < 0.0 )
      v6 = -v6;
    v21 = v6;
    if ( v21 > 500.0 )
      goto LABEL_12;
    pos1.x = pMod2->pos_94.x;
    pos1.y = pMod2->pos_94.y + 300.0;
    pos1.z = pMod2->pos_94.z;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    if ( !cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &pos1, 0, 0, (SAT_TYPE)0, 0x800u) )
    {
      if ( At_em_rect_rect_ck(this->m_pEm_0, pMod2) )
        break;
    }
    v3 = v18;
LABEL_12:
    v18 = ++v3;
    if ( v3 >= EmMgr.m_nArray_8 )
      goto LABEL_15;
  }
  this->m_Target_4 = pMod2;
LABEL_15:
  *p_pos = vec2;
  Target2 = this->m_Target_4;
  if ( !Target2 )
    return 0;
  PSVECSubtract(p_pos, &Target2->pos_94, &a_b);
  Target3 = this->m_Target_4;
  ang.x = 0.0;
  ang.y = -Target3->ang_A0.y;
  ang.z = 0.0;
  RotVector(&a_b, &ang, &a_b);
  Target4 = this->m_Target_4;
  radius3 = Target4->atari_2B4.m_radius_C;
  radius2 = Target4->atari_2B4.m_radius2_10;
  this->m_Dir_C = DIR_ERR;
  radius22 = radius2;
  z = a_b.z;
  v14 = radius22;
  x = a_b.x;
  radius = radius3;
  if ( radius22 > (double)a_b.z && -v14 < z )
  {
    if ( radius >= x )
    {
      if ( -radius > x )
        this->m_Dir_C = DIR_EAST;
    }
    else
    {
      this->m_Dir_C = DIR_WEST;
    }
  }
  if ( radius > x && -radius < x )
  {
    if ( v14 >= z )
    {
      if ( -v14 > z )
        this->m_Dir_C = DIR_SOUTH;
    }
    else
    {
      this->m_Dir_C = DIR_NORTH;
    }
  }
  if ( this->m_Dir_C == DIR_ERR || (Target4->dirFlag_DF8 & 0x20) != 0 )
    return 0;
  this->m_Ctr_8 = 0;
  return 1;
}

//======================================================================
// cPlPush::scrHitCheck
// FO: 0x00360FA0 | RVA: 0x00361BA0 | VA: 0x00761BA0 | address: VERIFIED
// 1.1.0 FO: 0x00361EE0 | RVA: 0x00362AE0 | VA: 0x00762AE0 | code: same
// called by: cPlPush::pushTarget
// call: __thiscall
//======================================================================
BOOL cPlPush::scrHitCheck(cPlPush *this)
{
  BOOL scrHitCheckSubRet;
  Vec *p_pos;
  float w;
  float dy;
  float h;

  cPlPush::getWHY(this, &w, &h, &dy);
  p_pos = &this->m_Target_4->pos_94;
  h = h + 10.0;
  if ( cPlPush::emSandCheck(this, w, h, dy, p_pos) )
    return 1;
  scrHitCheckSubRet = cPlPush::scrHitCheckSub(this, w, h, dy, &this->m_Target_4->pos_94, 1.0);
  if ( cPlPush::scrHitCheckSub(this, w, h, dy, &this->m_Target_4->pos_94, -1.0) )
    return 1;
  return scrHitCheckSubRet;
}

//======================================================================
// cPlPush::objHitCheck
// FO: 0x003610B0 | RVA: 0x00361CB0 | VA: 0x00761CB0 | address: VERIFIED
// 1.1.0 FO: 0x00361FF0 | RVA: 0x00362BF0 | VA: 0x00762BF0 | code: same
// called by: cPlPush::pushTarget
// call: __thiscall
//======================================================================
BOOL cPlPush::objHitCheck(cPlPush *this)
{
  BOOL objHitCheckSubRet;
  double v3;
  cEmRack *Target2;
  float w;
  float dy;
  float h;

  objHitCheckSubRet = 0;
  if ( (this->m_Target_4->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 )
  {
    cPlPush::getWHY(this, &w, &h, &dy);
    v3 = h + 10.0;
    this->m_Target_4->atari_2B4.m_flag_1A &= ~SAT_OBA_ENABLE;
    Target2 = this->m_Target_4;
    h = v3;
    objHitCheckSubRet = cPlPush::objHitCheckSub(this, w, h, dy, &Target2->pos_94, 1.0);
    if ( cPlPush::objHitCheckSub(this, w, h, dy, &this->m_Target_4->pos_94, -1.0) )
      objHitCheckSubRet = 1;
    this->m_Target_4->atari_2B4.m_flag_1A |= SAT_OBA_ENABLE;
  }
  return objHitCheckSubRet;
}

//======================================================================
// cPlPush::pushTarget
// FO: 0x003611C0 | RVA: 0x00361DC0 | VA: 0x00761DC0 | address: VERIFIED
// 1.1.0 FO: 0x00362100 | RVA: 0x00362D00 | VA: 0x00762D00 | code: same
// called by: pl_R1_ObjPush
// call: __thiscall
//======================================================================
BOOL cPlPush::pushTarget(cPlPush *this)
{
  DIR Dir;
  int32_t v3;
  cEmRack *Target2;
  double v5;
  DIR Dir2;
  int32_t v7;
  cEmRack *Target3;
  double v9;
  cEmRack *Target4;
  cEmRack *Target5;
  cEmRack *Target6;
  BOOL result;
  Vec pos3;
  BOOL adjustRangeRet;

  Dir = this->m_Dir_C;
  if ( Dir )
  {
    v3 = Dir - 1;
    if ( v3 )
    {
      if ( v3 != 2 )
        goto LABEL_8;
      Target2 = this->m_Target_4;
      v5 = Target2->ang_A0.y + 4.71238911151886;
    }
    else
    {
      Target2 = this->m_Target_4;
      v5 = Target2->ang_A0.y + 1.570796370506287;
    }
  }
  else
  {
    Target2 = this->m_Target_4;
    v5 = Target2->ang_A0.y + 3.141592741012573;
  }
  Target2->ang_A0.y = v5;
LABEL_8:
  this->m_Target_4->ang_A0.y = LIMIT_ANGLE(this->m_Target_4->ang_A0.y);
  RotMatrix(this->m_Target_4->mat_C, &this->m_Target_4->ang_A0);
  MotionMove(this->m_Target_4, 0);
  Dir2 = this->m_Dir_C;
  if ( Dir2 == DIR_NORTH )
  {
    Target3 = this->m_Target_4;
    v9 = Target3->ang_A0.y - 3.141592741012573;
    goto LABEL_14;
  }
  v7 = Dir2 - 1;
  if ( !v7 )
  {
    Target3 = this->m_Target_4;
    v9 = Target3->ang_A0.y - 1.570796370506287;
    goto LABEL_14;
  }
  if ( v7 == 2 )
  {
    Target3 = this->m_Target_4;
    v9 = Target3->ang_A0.y - 4.71238911151886;
LABEL_14:
    Target3->ang_A0.y = v9;
  }
  this->m_Target_4->ang_A0.y = LIMIT_ANGLE(this->m_Target_4->ang_A0.y);
  adjustRangeRet = cEmRack::adjustRange(this->m_Target_4, this->m_Dir_C);
  Target4 = this->m_Target_4;
  pos3 = Target4->pos_94;
  EmAtCheck(Target4);
  Target5 = this->m_Target_4;
  if ( Target5->pos_94.x != pos3.x || Target5->pos_94.y != pos3.y || Target5->pos_94.z != pos3.z )
    adjustRangeRet = 1;
  if ( cPlPush::scrHitCheck(this) )
    adjustRangeRet = 1;
  if ( cPlPush::objHitCheck(this) )
    adjustRangeRet = 1;
  Target6 = this->m_Target_4;
  RotMatrix(Target6->l_mat_3C, &Target6->ang_A0);
  TransMatrix(Target6->l_mat_3C, &Target6->pos_94);
  ScaleMatrix(Target6->l_mat_3C, &Target6->scale_AC);
  PSMTXCopy(Target6->l_mat_3C, Target6->mat_C);
  cModel::partsWorldCalc(this->m_Target_4);
  result = adjustRangeRet;
  if ( adjustRangeRet )
    this->m_Target_4->Motion_1D8.fcvDataPtr_0 = 0;
  return result;
}

//======================================================================
// sub_362030
// FO: 0x00361430 | RVA: 0x00362030 | VA: 0x00762030 | address: VERIFIED
// 1.1.0 FO: 0x00362370 | RVA: 0x00362F70 | VA: 0x00762F70 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_362030(uint32_t *this, int a2)
{
  int result;

  result = a2 - 1;
  if ( a2 == 1 )
    *(this + 0x3F) = 0x20000;
  else
    *(this + 0x3F) = 0;
  return result;
}

//======================================================================
// sub_362060
// FO: 0x00361460 | RVA: 0x00362060 | VA: 0x00762060 | address: VERIFIED
// 1.1.0 FO: 0x003623A0 | RVA: 0x00362FA0 | VA: 0x00762FA0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_362060(uint8_t *this)
{
  --*(this + 0x42);
}

//======================================================================
// clear2Fields_362070
// FO: 0x00361470 | RVA: 0x00362070 | VA: 0x00762070 | address: VERIFIED
// 1.1.0 FO: 0x003623B0 | RVA: 0x00362FB0 | VA: 0x00762FB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear2Fields_362070(float *this)
{
  *(this + 7) = 0.0;
  *(this + 4) = 0.0;
}

//======================================================================
// sub_362080
// FO: 0x00361480 | RVA: 0x00362080 | VA: 0x00762080 | address: VERIFIED
// 1.1.0 FO: 0x003623C0 | RVA: 0x00362FC0 | VA: 0x00762FC0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *sub_362080(uint8_t *this, int a2)
{
  *(uint32_t *)this = a2;
  *(this + 8) = 0;
  *((uint32_t *)this + 1) = 0;
  return this;
}

//======================================================================
// cPlPush::isBroken_mb
// FO: 0x003614A0 | RVA: 0x003620A0 | VA: 0x007620A0 | address: VERIFIED
// 1.1.0 FO: 0x003623E0 | RVA: 0x00362FE0 | VA: 0x00762FE0 | code: same
// called by: pl_R1_ObjPush
// call: __thiscall
//======================================================================
BOOL cPlPush::isBroken_mb(cPlPush *this)
{
  cEmRack *Target2;

  Target2 = this->m_Target_4;
  return !Target2 || Target2->hp_324 <= 0;
}

//======================================================================
// dynInit_flt_87A7B4_plusPi_6FEDB0
// FO: 0x006FE1B0 | RVA: 0x006FEDB0 | VA: 0x00AFEDB0 | address: VERIFIED
// 1.1.0 FO: 0x006FF500 | RVA: 0x00700100 | VA: 0x00B00100 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A7B4_plusPi_6FEDB0()
{
  flt_87A7B4 = flt_81BB8C + 3.141592741012573;
}

