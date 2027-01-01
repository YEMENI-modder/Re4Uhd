// game/pl_body.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00279A00 .. 0x006FD2A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_807B30 = 1.5707964; // weak | EXE VA 0x00C06B30 (1.1.0: 0x00C07B30) VERIFIED
float flt_8666D8; // weak | EXE VA 0x00C62E58 (1.1.0: 0x00C666D8) VERIFIED

//======================================================================
// cPlBody::cPlBody
// FO: 0x00279A00 | RVA: 0x0027A600 | VA: 0x0067A600 | address: VERIFIED
// 1.1.0 FO: 0x00279C80 | RVA: 0x0027A880 | VA: 0x0067A880 | code: same
// called by: cPlayer::init0
// call: __thiscall
//======================================================================
cPlBody *cPlBody::cPlBody(cPlBody *this, cModel *pMod)
{
  this->m_WaistY_3C = 0.0;
  this->m_pMod_38 = pMod;
  this->m_ModelFace_8 = 0;
  this->m_ModelHandR_0 = 0;
  this->m_ModelHandL_4 = 0;
  this->m_ModelWepR_C = 0;
  this->m_pFace_10 = 0;
  this->m_pArmR_14 = 0;
  this->m_pArmL_18 = 0;
  this->m_pHandR_1C = 0;
  this->m_pHandL_20 = 0;
  return this;
}

//======================================================================
// cPlBody::waistSet
// FO: 0x00279A40 | RVA: 0x0027A640 | VA: 0x0067A640 | address: VERIFIED
// 1.1.0 FO: 0x00279CC0 | RVA: 0x0027A8C0 | VA: 0x0067A8C0 | code: same
// called by: cPlayer::move
// call: __thiscall
//======================================================================
void cPlBody::waistSet(cPlBody *this, float y)
{
  this->m_WaistY_3C = y;
}

//======================================================================
// cPlBody::waistMove
// FO: 0x00279A50 | RVA: 0x0027A650 | VA: 0x0067A650 | address: VERIFIED
// 1.1.0 FO: 0x00279CD0 | RVA: 0x0027A8D0 | VA: 0x0067A8D0 | code: same
// called by: cPlBody::move, knife_r3_fire00, pl0a_wep07_r3_fire00, wep02_r3_fire00, wep07_r3_fire00, wep07_r3_fire10, wep11_r3_fire00, wep13_r2_next (+2 more)
// call: __thiscall
//======================================================================
void cPlBody::waistMove(cPlBody *this, bool isKamae)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  float v6;

  v6 = this->m_WaistY_3C * 0.5;
  PartsPtr = cModel::getPartsPtr(this->m_pMod_38, 1);
  PartsPtr->flags_1C0 |= 0x40000000u;
  PartsPtr->unionStart_128.x = 0.0;
  PartsPtr->unionStart_128.y = v6;
  PartsPtr->unionStart_128.z = 0.0;
  part = cModel::getPartsPtr(this->m_pMod_38, 2);
  part->flags_1C0 |= 0x40000000u;
  part->unionStart_128.x = 0.0;
  part->unionStart_128.y = v6;
  part->unionStart_128.z = 0.0;
  part2 = cModel::getPartsPtr(this->m_pMod_38, 3);
  part2->flags_1C0 |= 0x40000000u;
  if ( WPadMode != 1 || !isKamae )
  {
    part2->unionStart_128.x = 0.0;
    part2->unionStart_128.y = -this->m_WaistY_3C;
    part2->unionStart_128.z = 0.0;
  }
}

//======================================================================
// cPlBody::makeSpaeData
// FO: 0x00279B30 | RVA: 0x0027A730 | VA: 0x0067A730 | address: VERIFIED
// 1.1.0 FO: 0x00279DB0 | RVA: 0x0027A9B0 | VA: 0x0067A9B0 | code: same
// called by: cPlayer::init1
// call: __thiscall
//======================================================================
void cPlBody::makeSpaeData(cPlBody *this)
{
  SHAPE_MOT_TBL *tbl;
  int v2;

  tbl = this->pl_shape_data_40[0].tbl_8;
  v2 = 2;
  do
  {
    *(float *)&tbl[2].shape_id_4 = 1.0;
    tbl->shape_id_4 = 0;
    *(float *)&tbl[3].offset_0 = 0.0;
    tbl->key_num_6 = 2;
    *(float *)&tbl[3].shape_id_4 = 0.0;
    *(float *)&tbl[4].shape_id_4 = 0.0;
    tbl[1].shape_id_4 = 1;
    *(float *)&tbl[5].offset_0 = 0.0;
    *(float *)&tbl[5].shape_id_4 = 0.0;
    tbl[4294967295].offset_0 = 0x101;
    *(float *)&tbl[6].shape_id_4 = 0.0;
    *(uint32_t *)&tbl[4294967295].shape_id_4 = 2;
    *(float *)&tbl[7].offset_0 = 0.0;
    tbl->offset_0 = 0x18;
    *(float *)&tbl[7].shape_id_4 = 0.0;
    tbl[1].offset_0 = 0x38;
    tbl[1].key_num_6 = 2;
    *(float *)&tbl[8].shape_id_4 = 1.0;
    tbl[2].offset_0 = 0;
    tbl[4].offset_0 = 0x100;
    *(float *)&tbl[9].offset_0 = 0.0;
    tbl[6].offset_0 = 0;
    *(float *)&tbl[9].shape_id_4 = 0.0;
    tbl[8].offset_0 = 0x100;
    tbl += 0xB;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// cPlBody::handShapeMove
// FO: 0x00279BF0 | RVA: 0x0027A7F0 | VA: 0x0067A7F0 | address: VERIFIED
// 1.1.0 FO: 0x00279E70 | RVA: 0x0027AA70 | VA: 0x0067AA70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlBody::handShapeMove(cPlBody *this)
{
  float v2;
  float sinRet;
  float frame;
  float v5;
  float sinRet2;
  float frame2;
  float y;
  float v9;

  if ( this->m_pArmR_14 )
  {
    y = cModel::getPartsPtr(this->m_pMod_38, 8)->ang_A0.y;
    v2 = 0.01745329300562541 * 0.0;
    if ( v2 > (double)y )
      y = 0.01745329300562541 * 0.0;
    if ( y > 1.570796370506287 )
      y = 1.5707964;
    SetOriginalShape(this->m_pArmR_14);
    sinRet = sin(y);
    frame = sinRet * 256.0;
    SetShape(this->m_pArmR_14, frame, (FCV_HEADER *)this->pl_shape_data_40);
  }
  if ( this->m_pArmL_18 )
  {
    v9 = -cModel::getPartsPtr(this->m_pMod_38, 0xD)->ang_A0.y;
    v5 = 0.01745329300562541 * 0.0;
    if ( v5 > (double)v9 )
      v9 = 0.01745329300562541 * 0.0;
    if ( v9 > 1.570796370506287 )
      v9 = 1.5707964;
    SetOriginalShape(this->m_pArmL_18);
    sinRet2 = sin(v9);
    frame2 = sinRet2 * 256.0;
    SetShape(this->m_pArmL_18, frame2, (FCV_HEADER *)&this->pl_shape_data_40[1]);
  }
}

//======================================================================
// cPlBody::initWepHand
// FO: 0x00279D90 | RVA: 0x0027A990 | VA: 0x0067A990 | address: VERIFIED
// 1.1.0 FO: 0x0027A010 | RVA: 0x0027AC10 | VA: 0x0067AC10 | code: same
// called by: Wep00_init, Wep34_init, Wep36_init, Wep37_init, cObjAdaBow::setHand, cObjBow::setHand, cObjCivilian::setHand, cObjFn57::setMotion (+57 more)
// call: __thiscall
//======================================================================
void cPlBody::initWepHand(cPlBody *this, uint32_t addr)
{
  this->m_ModelWepR_C = addr;
}

//======================================================================
// cPlBody::move
// FO: 0x00279DA0 | RVA: 0x0027A9A0 | VA: 0x0067A9A0 | address: VERIFIED
// 1.1.0 FO: 0x0027A020 | RVA: 0x0027AC20 | VA: 0x0067AC20 | code: same
// called by: cPlayer::move, cPlayer::setLaserSight
// call: __thiscall
//======================================================================
void cPlBody::move(cPlBody *this, bool isKamae)
{
  cPlBody::waistMove(this, isKamae);
}

//======================================================================
// set_triggeredChecked_27A9C0
// FO: 0x00279DB0 | RVA: 0x0027A9B0 | VA: 0x0067A9B0 | address: VERIFIED
// 1.1.0 FO: 0x0027A030 | RVA: 0x0027AC30 | VA: 0x0067AC30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char set_triggeredChecked_27A9C0(char a1)
{
  triggeredChecked = a1;
  return a1;
}

//======================================================================
// getTriggeredChecked
// FO: 0x00279DC0 | RVA: 0x0027A9C0 | VA: 0x0067A9C0 | address: VERIFIED
// 1.1.0 FO: 0x0027A040 | RVA: 0x0027AC40 | VA: 0x0067AC40 | code: same
// called by: nobody found
//======================================================================
char getTriggeredChecked()
{
  return triggeredChecked;
}

//======================================================================
// compare_27A9E0
// FO: 0x00279DD0 | RVA: 0x0027A9D0 | VA: 0x0067A9D0 | address: VERIFIED
// 1.1.0 FO: 0x0027A050 | RVA: 0x0027AC50 | VA: 0x0067AC50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_27A9E0(uint32_t *this, int a2)
{
  return (a2 & *this) != 0;
}

//======================================================================
// clear1Fields_27AA00
// FO: 0x00279DF0 | RVA: 0x0027A9F0 | VA: 0x0067A9F0 | address: VERIFIED
// 1.1.0 FO: 0x0027A070 | RVA: 0x0027AC70 | VA: 0x0067AC70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_27AA00(float *this)
{
  *(this + 1) = 0.0;
}

//======================================================================
// clear1Fields_27AA10
// FO: 0x00279E00 | RVA: 0x0027AA00 | VA: 0x0067AA00 | address: VERIFIED
// 1.1.0 FO: 0x0027A080 | RVA: 0x0027AC80 | VA: 0x0067AC80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_27AA10(uint32_t *this)
{
  *(this + 5) = 0;
}

//======================================================================
// sub_27AA20
// FO: 0x00279E10 | RVA: 0x0027AA10 | VA: 0x0067AA10 | address: VERIFIED
// 1.1.0 FO: 0x0027A090 | RVA: 0x0027AC90 | VA: 0x0067AC90 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_27AA20(uint8_t *this)
{
  *(this + 0x42) = 2;
}

//======================================================================
// clear1Fields_27AA30
// FO: 0x00279E20 | RVA: 0x0027AA20 | VA: 0x0067AA20 | address: VERIFIED
// 1.1.0 FO: 0x0027A0A0 | RVA: 0x0027ACA0 | VA: 0x0067ACA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_27AA30(uint8_t *this)
{
  *(this + 0x43) = 0;
}

//======================================================================
// cPlBody::setKnife
// FO: 0x00279E30 | RVA: 0x0027AA30 | VA: 0x0067AA30 | address: VERIFIED
// 1.1.0 FO: 0x0027A0B0 | RVA: 0x0027ACB0 | VA: 0x0067ACB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlBody::setKnife(cPlBody *this, bool a2)
{
  cModelInfo *pKnife;

  if ( this->m_pKnife_2C )
  {
    pKnife = this->m_pKnife_2C;
    if ( a2 )
      pKnife->be_flag_4 |= 8u;
    else
      pKnife->be_flag_4 &= ~8u;
  }
}

//======================================================================
// sub_27AA70
// FO: 0x00279E60 | RVA: 0x0027AA60 | VA: 0x0067AA60 | address: VERIFIED
// 1.1.0 FO: 0x0027A0E0 | RVA: 0x0027ACE0 | VA: 0x0067ACE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_27AA70(uint8_t *this)
{
  *(this + 0x34) = 0xFF;
}

//======================================================================
// dynInit_flt_8666D8_plusPi_6FDEA0
// FO: 0x006FD2A0 | RVA: 0x006FDEA0 | VA: 0x00AFDEA0 | address: VERIFIED
// 1.1.0 FO: 0x006FE5F0 | RVA: 0x006FF1F0 | VA: 0x00AFF1F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8666D8_plusPi_6FDEA0()
{
  flt_8666D8 = flt_807B30 + 3.141592741012573;
}

