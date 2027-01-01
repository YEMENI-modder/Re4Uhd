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
//======================================================================
void __thiscall cPlPush::pushTargetInit(cPlPush *this, uint8_t flag)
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
//======================================================================
void __thiscall cPlPush::stopTarget(cPlPush *this)
{
  this->m_Target_4->Motion_1D8.fcvDataPtr_0 = 0;
}

//======================================================================
// cPlPush::getWHY
// FO: 0x00360290 | RVA: 0x00360E90 | VA: 0x00760E90 | address: VERIFIED
// 1.1.0 FO: 0x003611D0 | RVA: 0x00361DD0 | VA: 0x00761DD0 | code: same
// called by: cPlPush::isMove, cPlPush::objHitCheck, cPlPush::plAdjust, cPlPush::scrHitCheck
//======================================================================
void __thiscall cPlPush::getWHY(cPlPush *this, float *w, float *h, float *dy)
{
  cEmRack *m_Target_4; // eax
  char m_Dir_C; // al
  double y; // st7
  float m_radius_C; // [esp+Ch] [ebp-8h]
  float m_radius2_10; // [esp+10h] [ebp-4h]

  m_Target_4 = this->m_Target_4;
  m_radius2_10 = m_Target_4->atari_2B4.m_radius2_10;
  m_radius_C = m_Target_4->atari_2B4.m_radius_C;
  if ( (this->m_Flag_9 & 1) != 0 )
  {
    switch ( this->m_Dir_C )
    {
      case DIR_NORTH:
        goto LABEL_7;
      case DIR_EAST:
        m_Dir_C = 3;
        break;
      case DIR_SOUTH:
        m_Dir_C = 0;
        break;
      case DIR_WEST:
        m_Dir_C = 1;
        break;
      default:
        cLog::err_nullsubver(0, 0, "cPlPush::getWHY() DIR ERR %d", this->m_Dir_C);
LABEL_7:
        m_Dir_C = 2;
        break;
    }
  }
  else
  {
    m_Dir_C = this->m_Dir_C;
  }
  switch ( m_Dir_C )
  {
    case 0:
      *w = m_radius_C;
      *h = m_radius2_10;
      y = this->m_Target_4->ang_A0.y + 3.141592741012573;
      goto LABEL_14;
    case 1:
      *w = m_radius2_10;
      *h = m_radius_C;
      y = this->m_Target_4->ang_A0.y + 1.570796370506287;
      goto LABEL_14;
    case 2:
      *w = m_radius_C;
      *h = m_radius2_10;
      y = this->m_Target_4->ang_A0.y;
      goto LABEL_14;
    case 3:
      *w = m_radius2_10;
      *h = m_radius_C;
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
//======================================================================
BOOL __thiscall cPlPush::scrHitCheckSub(cPlPush *this, float w, float h, float dy, Vec *pos, float sign)
{
  uint32_t v6; // eax
  uint32_t v7; // edi
  float x; // edx
  float y; // eax
  float z; // ecx
  Vec a_b; // [esp+4h] [ebp-4Ch] BYREF
  Vec ang; // [esp+10h] [ebp-40h] BYREF
  Vec pCross; // [esp+1Ch] [ebp-34h] BYREF
  Vec pos0; // [esp+28h] [ebp-28h] BYREF
  Vec a; // [esp+34h] [ebp-1Ch] BYREF
  Vec ab; // [esp+40h] [ebp-10h] BYREF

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
  v6 = cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, 0, (SAT_TYPE)0, 0x800u);
  pos0.x = 0.0;
  pos0.y = 0.0;
  v7 = v6;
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
//======================================================================
BOOL __thiscall cPlPush::emSandCheck(cPlPush *this, float w, float h, float dy, Vec *pos)
{
  Vec ret_cross; // [esp+4h] [ebp-34h] BYREF
  Vec ang; // [esp+10h] [ebp-28h] BYREF
  Vec ab; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+28h] [ebp-10h] BYREF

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
//======================================================================
BOOL __thiscall cPlPush::objHitCheckSub(cPlPush *this, float w, float h, float dy, Vec *pos, float sign)
{
  BOOL v6; // eax
  BOOL v7; // edi
  Vec a_b; // [esp+4h] [ebp-4Ch] BYREF
  Vec ret_cross; // [esp+10h] [ebp-40h] BYREF
  Vec ang; // [esp+1Ch] [ebp-34h] BYREF
  Vec a; // [esp+28h] [ebp-28h] BYREF
  Vec pos0; // [esp+34h] [ebp-1Ch] BYREF
  Vec ab; // [esp+40h] [ebp-10h] BYREF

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
  v6 = EmHitCheck(&ret_cross, 0, &a, &ab, 1u);
  pos0.x = 0.0;
  pos0.y = 0.0;
  v7 = v6;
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
//======================================================================
BOOL __thiscall cPlPush::plAdjust(cPlPush *this)
{
  cEmRack *m_Target_4; // eax
  double y; // st7
  cEm *m_pEm_0; // edi
  DIR m_Dir_C; // eax
  double x; // st6
  double z; // st6
  BOOL result; // eax
  float dy; // [esp+14h] [ebp-4Ch] BYREF
  float h; // [esp+18h] [ebp-48h] BYREF
  float w; // [esp+1Ch] [ebp-44h] BYREF
  Vec dst; // [esp+20h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  m_Target_4 = this->m_Target_4;
  if ( !m_Target_4 )
    return 0;
  switch ( this->m_Dir_C )
  {
    case DIR_NORTH:
      y = m_Target_4->ang_A0.y + 3.141592741012573;
      break;
    case DIR_EAST:
      y = m_Target_4->ang_A0.y + 1.570796370506287;
      break;
    case DIR_SOUTH:
      y = m_Target_4->ang_A0.y;
      break;
    case DIR_WEST:
      y = m_Target_4->ang_A0.y + 4.71238911151886;
      break;
    default:
      cLog::err_nullsubver(0, 0, "cPlPush::plAdjust() DIR ERR %d", this->m_Dir_C);
      return 0;
  }
  w = y;
  m_pEm_0 = this->m_pEm_0;
  m_pEm_0->ang_A0.y = Muku2(this->m_pEm_0->ang_A0.y, w, 0.2617994) + m_pEm_0->ang_A0.y;
  cPlPush::getWHY(this, &w, &h, &dy);
  PSMTXInverse(this->m_Target_4->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  w = w - 400.0;
  if ( w < 0.0 )
    w = 0.0;
  m_Dir_C = this->m_Dir_C;
  w = w + 40.0;
  switch ( m_Dir_C )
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
//======================================================================
BOOL __thiscall cPlPush::isMove(cPlPush *this)
{
  BOOL result; // eax
  float w; // [esp+14h] [ebp-Ch] BYREF
  float h; // [esp+18h] [ebp-8h] BYREF
  float dy; // [esp+1Ch] [ebp-4h] BYREF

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
//======================================================================
BOOL __thiscall cPlPush::catchCheck(cPlPush *this)
{
  Vec *p_pos_94; // ebx
  uint32_t v3; // edx
  cEmRack *v4; // esi
  cEm *m_pEm_0; // ecx
  double v6; // st7
  cParts *PartsPtr; // eax
  cEmRack *m_Target_4; // eax
  cEmRack *v10; // edx
  cEmRack *v11; // ecx
  double m_radius2_10; // st7
  double z; // st7
  double v14; // st6
  double x; // st5
  double v16; // st4
  Vec v17; // [esp+8h] [ebp-3Ch]
  uint32_t v18; // [esp+14h] [ebp-30h]
  float v19; // [esp+14h] [ebp-30h]
  float v20; // [esp+18h] [ebp-2Ch]
  float v21; // [esp+18h] [ebp-2Ch]
  float m_radius_C; // [esp+18h] [ebp-2Ch]
  Vec pos1; // [esp+1Ch] [ebp-28h] BYREF
  Vec ang; // [esp+28h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+34h] [ebp-10h] BYREF

  p_pos_94 = &this->m_pEm_0->pos_94;
  v17 = *p_pos_94;
  AddSpeed(this->m_pEm_0, &speed);
  v3 = 0;
  this->m_Target_4 = 0;
  v18 = 0;
  if ( !EmMgr.m_nArray_8 )
    goto LABEL_15;
  while ( 1 )
  {
    v4 = (cEmRack *)((char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) != 1 || v4->id_100 != 0x55 || v4->type_101 == 4 || v4->hp_324 <= 0 )
      goto LABEL_12;
    m_pEm_0 = this->m_pEm_0;
    v20 = this->m_pEm_0->pos_94.y - v4->pos_94.y;
    v6 = v20;
    if ( v20 < 0.0 )
      v6 = -v6;
    v21 = v6;
    if ( v21 > 500.0 )
      goto LABEL_12;
    pos1.x = v4->pos_94.x;
    pos1.y = v4->pos_94.y + 300.0;
    pos1.z = v4->pos_94.z;
    PartsPtr = cModel::getPartsPtr(m_pEm_0, 0);
    if ( !cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &pos1, 0, 0, (SAT_TYPE)0, 0x800u) )
    {
      if ( At_em_rect_rect_ck(this->m_pEm_0, v4) )
        break;
    }
    v3 = v18;
LABEL_12:
    v18 = ++v3;
    if ( v3 >= EmMgr.m_nArray_8 )
      goto LABEL_15;
  }
  this->m_Target_4 = v4;
LABEL_15:
  *p_pos_94 = v17;
  m_Target_4 = this->m_Target_4;
  if ( !m_Target_4 )
    return 0;
  PSVECSubtract(p_pos_94, &m_Target_4->pos_94, &a_b);
  v10 = this->m_Target_4;
  ang.x = 0.0;
  ang.y = -v10->ang_A0.y;
  ang.z = 0.0;
  RotVector(&a_b, &ang, &a_b);
  v11 = this->m_Target_4;
  m_radius_C = v11->atari_2B4.m_radius_C;
  m_radius2_10 = v11->atari_2B4.m_radius2_10;
  this->m_Dir_C = DIR_ERR;
  v19 = m_radius2_10;
  z = a_b.z;
  v14 = v19;
  x = a_b.x;
  v16 = m_radius_C;
  if ( v19 > (double)a_b.z && -v14 < z )
  {
    if ( v16 >= x )
    {
      if ( -v16 > x )
        this->m_Dir_C = DIR_EAST;
    }
    else
    {
      this->m_Dir_C = DIR_WEST;
    }
  }
  if ( v16 > x && -v16 < x )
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
  if ( this->m_Dir_C == DIR_ERR || (v11->dirFlag_DF8 & 0x20) != 0 )
    return 0;
  this->m_Ctr_8 = 0;
  return 1;
}

//======================================================================
// cPlPush::scrHitCheck
// FO: 0x00360FA0 | RVA: 0x00361BA0 | VA: 0x00761BA0 | address: VERIFIED
// 1.1.0 FO: 0x00361EE0 | RVA: 0x00362AE0 | VA: 0x00762AE0 | code: same
// called by: cPlPush::pushTarget
//======================================================================
BOOL __thiscall cPlPush::scrHitCheck(cPlPush *this)
{
  BOOL v3; // edi
  Vec *p_pos_94; // [esp+14h] [ebp-14h]
  float w; // [esp+1Ch] [ebp-Ch] BYREF
  float dy; // [esp+20h] [ebp-8h] BYREF
  float h; // [esp+24h] [ebp-4h] BYREF

  cPlPush::getWHY(this, &w, &h, &dy);
  p_pos_94 = &this->m_Target_4->pos_94;
  h = h + 10.0;
  if ( cPlPush::emSandCheck(this, w, h, dy, p_pos_94) )
    return 1;
  v3 = cPlPush::scrHitCheckSub(this, w, h, dy, &this->m_Target_4->pos_94, 1.0);
  if ( cPlPush::scrHitCheckSub(this, w, h, dy, &this->m_Target_4->pos_94, -1.0) )
    return 1;
  return v3;
}

//======================================================================
// cPlPush::objHitCheck
// FO: 0x003610B0 | RVA: 0x00361CB0 | VA: 0x00761CB0 | address: VERIFIED
// 1.1.0 FO: 0x00361FF0 | RVA: 0x00362BF0 | VA: 0x00762BF0 | code: same
// called by: cPlPush::pushTarget
//======================================================================
BOOL __thiscall cPlPush::objHitCheck(cPlPush *this)
{
  BOOL v2; // edi
  double v3; // st7
  cEmRack *m_Target_4; // eax
  float w; // [esp+1Ch] [ebp-Ch] BYREF
  float dy; // [esp+20h] [ebp-8h] BYREF
  float h; // [esp+24h] [ebp-4h] BYREF

  v2 = 0;
  if ( (this->m_Target_4->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 )
  {
    cPlPush::getWHY(this, &w, &h, &dy);
    v3 = h + 10.0;
    this->m_Target_4->atari_2B4.m_flag_1A &= ~SAT_OBA_ENABLE;
    m_Target_4 = this->m_Target_4;
    h = v3;
    v2 = cPlPush::objHitCheckSub(this, w, h, dy, &m_Target_4->pos_94, 1.0);
    if ( cPlPush::objHitCheckSub(this, w, h, dy, &this->m_Target_4->pos_94, -1.0) )
      v2 = 1;
    this->m_Target_4->atari_2B4.m_flag_1A |= SAT_OBA_ENABLE;
  }
  return v2;
}

//======================================================================
// cPlPush::pushTarget
// FO: 0x003611C0 | RVA: 0x00361DC0 | VA: 0x00761DC0 | address: VERIFIED
// 1.1.0 FO: 0x00362100 | RVA: 0x00362D00 | VA: 0x00762D00 | code: same
// called by: pl_R1_ObjPush
//======================================================================
BOOL __thiscall cPlPush::pushTarget(cPlPush *this)
{
  DIR m_Dir_C; // eax
  __int32 v3; // eax
  cEmRack *m_Target_4; // eax
  double v5; // st7
  DIR v6; // eax
  __int32 v7; // eax
  cEmRack *v8; // eax
  double v9; // st7
  cEmRack *v10; // eax
  cEmRack *v11; // ecx
  cEmRack *v12; // edi
  BOOL result; // eax
  Vec pos_94; // [esp+Ch] [ebp-10h]
  BOOL v15; // [esp+18h] [ebp-4h]

  m_Dir_C = this->m_Dir_C;
  if ( m_Dir_C )
  {
    v3 = m_Dir_C - 1;
    if ( v3 )
    {
      if ( v3 != 2 )
        goto LABEL_8;
      m_Target_4 = this->m_Target_4;
      v5 = m_Target_4->ang_A0.y + 4.71238911151886;
    }
    else
    {
      m_Target_4 = this->m_Target_4;
      v5 = m_Target_4->ang_A0.y + 1.570796370506287;
    }
  }
  else
  {
    m_Target_4 = this->m_Target_4;
    v5 = m_Target_4->ang_A0.y + 3.141592741012573;
  }
  m_Target_4->ang_A0.y = v5;
LABEL_8:
  this->m_Target_4->ang_A0.y = LIMIT_ANGLE(this->m_Target_4->ang_A0.y);
  RotMatrix(this->m_Target_4->mat_C, &this->m_Target_4->ang_A0);
  MotionMove(this->m_Target_4, 0);
  v6 = this->m_Dir_C;
  if ( v6 == DIR_NORTH )
  {
    v8 = this->m_Target_4;
    v9 = v8->ang_A0.y - 3.141592741012573;
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = this->m_Target_4;
    v9 = v8->ang_A0.y - 1.570796370506287;
    goto LABEL_14;
  }
  if ( v7 == 2 )
  {
    v8 = this->m_Target_4;
    v9 = v8->ang_A0.y - 4.71238911151886;
LABEL_14:
    v8->ang_A0.y = v9;
  }
  this->m_Target_4->ang_A0.y = LIMIT_ANGLE(this->m_Target_4->ang_A0.y);
  v15 = cEmRack::adjustRange(this->m_Target_4, this->m_Dir_C);
  v10 = this->m_Target_4;
  pos_94 = v10->pos_94;
  EmAtCheck(v10);
  v11 = this->m_Target_4;
  if ( v11->pos_94.x != pos_94.x || v11->pos_94.y != pos_94.y || v11->pos_94.z != pos_94.z )
    v15 = 1;
  if ( cPlPush::scrHitCheck(this) )
    v15 = 1;
  if ( cPlPush::objHitCheck(this) )
    v15 = 1;
  v12 = this->m_Target_4;
  RotMatrix(v12->l_mat_3C, &v12->ang_A0);
  TransMatrix(v12->l_mat_3C, &v12->pos_94);
  ScaleMatrix(v12->l_mat_3C, &v12->scale_AC);
  PSMTXCopy(v12->l_mat_3C, v12->mat_C);
  cModel::partsWorldCalc(this->m_Target_4);
  result = v15;
  if ( v15 )
    this->m_Target_4->Motion_1D8.fcvDataPtr_0 = 0;
  return result;
}

//======================================================================
// sub_362030
// FO: 0x00361430 | RVA: 0x00362030 | VA: 0x00762030 | address: VERIFIED
// 1.1.0 FO: 0x00362370 | RVA: 0x00362F70 | VA: 0x00762F70 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_362030(_DWORD *this, int a2)
{
  int result; // eax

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
//======================================================================
void __thiscall sub_362060(_BYTE *this)
{
  --*(this + 0x42);
}

//======================================================================
// clear2Fields_362070
// FO: 0x00361470 | RVA: 0x00362070 | VA: 0x00762070 | address: VERIFIED
// 1.1.0 FO: 0x003623B0 | RVA: 0x00362FB0 | VA: 0x00762FB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear2Fields_362070(float *this)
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
//======================================================================
_BYTE *__thiscall sub_362080(_BYTE *this, int a2)
{
  *(_DWORD *)this = a2;
  *(this + 8) = 0;
  *((_DWORD *)this + 1) = 0;
  return this;
}

//======================================================================
// cPlPush::isBroken_mb
// FO: 0x003614A0 | RVA: 0x003620A0 | VA: 0x007620A0 | address: VERIFIED
// 1.1.0 FO: 0x003623E0 | RVA: 0x00362FE0 | VA: 0x00762FE0 | code: same
// called by: pl_R1_ObjPush
//======================================================================
BOOL __thiscall cPlPush::isBroken_mb(cPlPush *this)
{
  cEmRack *m_Target_4; // eax

  m_Target_4 = this->m_Target_4;
  return !m_Target_4 || m_Target_4->hp_324 <= 0;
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
// 81BB8C: using guessed type float flt_81BB8C;
// 87A7B4: using guessed type float flt_87A7B4;

