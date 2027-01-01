// game/emobj.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x001D2B60 .. 0x006FC1B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8016B8 = 1.5707964; // weak | EXE VA 0x00C006B8 (1.1.0: 0x00C016B8) VERIFIED
float flt_8570E8; // weak | EXE VA 0x00C53868 (1.1.0: 0x00C570E8) VERIFIED

//======================================================================
// cEmObj::EmObjInit
// FO: 0x001D2B60 | RVA: 0x001D3760 | VA: 0x005D3760 | address: VERIFIED
// 1.1.0 FO: 0x001D2C90 | RVA: 0x001D3890 | VA: 0x005D3890 | code: same
// called by: cEmWindow::init
// call: __thiscall
//======================================================================
void cEmObj::EmObjInit(cEmObj *this)
{
  this->flags_408 = 0;
  this->satPtr_61C = 0;
  this->eatPtr_620 = 0;
  *(uint16_t *)&this->effId_664 = 0xFFFF;
}

//======================================================================
// cEmObj::setMotion
// FO: 0x001D2B90 | RVA: 0x001D3790 | VA: 0x005D3790 | address: VERIFIED
// 1.1.0 FO: 0x001D2CC0 | RVA: 0x001D38C0 | VA: 0x005D38C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmObj::setMotion(
        cEmObj *this,
        uint16_t *mot,
        uint32_t hokan,
        MOTION_FLAGS_mb attr,
        uint32_t frame)
{
  float start_seq_frame;

  start_seq_frame = (float)frame;
  MotionSetCore(this, &this->Motion_1D8, mot, 0, hokan, attr, start_seq_frame, 0);
  this->flags_408 |= 1u;
}

//======================================================================
// cEmObj::setYarare
// FO: 0x001D2BF0 | RVA: 0x001D37F0 | VA: 0x005D37F0 | address: VERIFIED
// 1.1.0 FO: 0x001D2D20 | RVA: 0x001D3920 | VA: 0x005D3920 | code: same
// called by: cEmWindow::init
// call: __thiscall
//======================================================================
void cEmObj::setYarare(
        cEmObj *this,
        uint32_t parts,
        float x,
        float y,
        float z,
        Vec *pOfs,
        uint32_t flag,
        uint32_t atariType)
{
  double v8;
  uint16_t flag2;
  float v10;
  float v11;
  float v12;

  if ( pOfs )
  {
    v10 = pOfs->x;
    v11 = pOfs->y;
    v8 = pOfs->z;
  }
  else
  {
    v8 = 0.0;
    v10 = 0.0;
    v11 = 0.0;
  }
  v12 = v8;
  flag2 = flag | 1;
  if ( atariType )
    YarareInit(this, v10, v11, v12, x, y, parts, flag2);
  else
    YarareInitCube(this, v10, v11, v12, x, y, z, parts, flag2);
}

//======================================================================
// cEmObj::addYarare
// FO: 0x001D2CD0 | RVA: 0x001D38D0 | VA: 0x005D38D0 | address: VERIFIED
// 1.1.0 FO: 0x001D2E00 | RVA: 0x001D3A00 | VA: 0x005D3A00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmObj::addYarare(cEmObj *this, uint32_t parts, float x, float y, float z, Vec *pOfs, uint32_t flag)
{
  uint32_t v8;
  double v9;
  float v10;
  float v11;
  float v12;

  v8 = *(uint32_t *)&this->unk_40C[0x20C];
  if ( v8 < 0xA )
  {
    if ( pOfs )
    {
      v10 = pOfs->x;
      v11 = v10;
      v9 = v10;
    }
    else
    {
      v9 = 0.0;
      v10 = 0.0;
      v11 = 0.0;
    }
    v12 = v9;
    YarareAddCube(this, (YARARE_INFO *)&this->unk_40C[0x34 * v8 + 4], v10, v11, v12, x, y, z, parts, flag | 1);
    ++*(uint32_t *)&this->unk_40C[0x20C];
  }
}

//======================================================================
// cEmObj::setEff
// FO: 0x001D2D80 | RVA: 0x001D3980 | VA: 0x005D3980 | address: VERIFIED
// 1.1.0 FO: 0x001D2EB0 | RVA: 0x001D3AB0 | VA: 0x005D3AB0 | code: same
// called by: EtXX_init
// call: __thiscall
//======================================================================
void cEmObj::setEff(cEmObj *this, uint8_t eff_id)
{
  this->effId_664 = eff_id;
}

//======================================================================
// cEmObj::getEff
// FO: 0x001D2DA0 | RVA: 0x001D39A0 | VA: 0x005D39A0 | address: VERIFIED
// 1.1.0 FO: 0x001D2ED0 | RVA: 0x001D3AD0 | VA: 0x005D3AD0 | code: same
// called by: cEmWindow::DmCk, cEmWindow::SetBreakEsp, cEmWindow::move
// call: __thiscall
//======================================================================
uint8_t cEmObj::getEff(cEmObj *this)
{
  return this->effId_664;
}

//======================================================================
// cEmObj::setEtc
// FO: 0x001D2DB0 | RVA: 0x001D39B0 | VA: 0x005D39B0 | address: VERIFIED
// 1.1.0 FO: 0x001D2EE0 | RVA: 0x001D3AE0 | VA: 0x005D3AE0 | code: same
// called by: cEmWindow::init
// call: __thiscall
//======================================================================
void cEmObj::setEtc(cEmObj *this, uint8_t etc_no)
{
  this->etcId_665 = etc_no;
}

//======================================================================
// cEmObj::getEtc
// FO: 0x001D2DD0 | RVA: 0x001D39D0 | VA: 0x005D39D0 | address: VERIFIED
// 1.1.0 FO: 0x001D2F00 | RVA: 0x001D3B00 | VA: 0x005D3B00 | code: same
// called by: cEmWindow::ChkStatus, cEmWindow::ExeWindowEvent, cEmWindow::SetBreakModel, cEmWindow::SetStatus, cEmWindow::move
// call: __thiscall
//======================================================================
uint8_t cEmObj::getEtc(cEmObj *this)
{
  return this->etcId_665;
}

//======================================================================
// cEmObj::setSatMain
// FO: 0x001D2DE0 | RVA: 0x001D39E0 | VA: 0x005D39E0 | address: VERIFIED
// 1.1.0 FO: 0x001D2F10 | RVA: 0x001D3B10 | VA: 0x005D3B10 | code: same
// called by: cEmObj::EmObjMove, cEmObj::setSat
// call: __thiscall
//======================================================================
void cEmObj::setSatMain(cEmObj *this)
{
  cSat *satPtr;
  cSat *satPtr2;
  double v3;
  double v4;
  float sat_pos_x;
  float sat_pos_z;
  float sat_offset_x;
  float sat_offset_z;
  Vec pVec[4];

  satPtr = this->satPtr_61C;
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  satPtr2 = this->satPtr_61C;
  sat_pos_x = this->sat_offset_624.x - this->sat_pos_63C.x;
  v3 = sat_pos_x;
  pVec[0].x = sat_pos_x;
  pVec[0].y = this->sat_offset_624.y;
  sat_pos_z = this->sat_offset_624.z - this->sat_pos_63C.z;
  v4 = sat_pos_z;
  pVec[0].z = sat_pos_z;
  sat_offset_x = this->sat_pos_63C.x + this->sat_offset_624.x;
  pVec[1].x = sat_offset_x;
  pVec[1].y = this->sat_offset_624.y;
  pVec[1].z = v4;
  pVec[2].x = sat_offset_x;
  pVec[2].y = this->sat_offset_624.y;
  sat_offset_z = this->sat_pos_63C.z + this->sat_offset_624.z;
  pVec[2].z = sat_offset_z;
  pVec[3].x = v3;
  pVec[3].y = this->sat_offset_624.y;
  pVec[3].z = sat_offset_z;
  if ( satPtr2 )
  {
    satPtr2->m_Flag_2A |= 4u;
    cSat::setCoord(this->satPtr_61C, &this->pos_94, &this->ang_A0);
  }
  else
  {
    this->satPtr_61C = cSatMgr::create_0(
                         &SatMgr,
                         &this->pos_94,
                         &this->ang_A0,
                         pVec,
                         this->sat_pos_63C.y,
                         this->sat_attr_654,
                         this->sat_flag_65C);
  }
}

//======================================================================
// cEmObj::clrSat
// FO: 0x001D2F60 | RVA: 0x001D3B60 | VA: 0x005D3B60 | address: VERIFIED
// 1.1.0 FO: 0x001D3090 | RVA: 0x001D3C90 | VA: 0x005D3C90 | code: same
// called by: cEmWindow::SetAtariOff, cEmWindow::SetBreakModel
// call: __thiscall
//======================================================================
void cEmObj::clrSat(cEmObj *this)
{
  cSat *satPtr;

  satPtr = this->satPtr_61C;
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  this->flags_408 &= ~2u;
}

//======================================================================
// cEmObj::setEatMain
// FO: 0x001D2F80 | RVA: 0x001D3B80 | VA: 0x005D3B80 | address: VERIFIED
// 1.1.0 FO: 0x001D30B0 | RVA: 0x001D3CB0 | VA: 0x005D3CB0 | code: same
// called by: cEmObj::EmObjMove, cEmObj::setEat
// call: __thiscall
//======================================================================
void cEmObj::setEatMain(cEmObj *this)
{
  cSat *eatPtr;
  cSat *eatPtr2;
  double v3;
  double v4;
  float eat_pos_x;
  float eat_pos_z;
  float eat_offset_x;
  float eat_offset_z;
  Vec pVec[4];

  eatPtr = this->eatPtr_620;
  if ( eatPtr )
    eatPtr->m_Flag_2A &= ~4u;
  eatPtr2 = this->eatPtr_620;
  eat_pos_x = this->eat_offset_630.x - this->eat_pos_640.x;
  v3 = eat_pos_x;
  pVec[0].x = eat_pos_x;
  pVec[0].y = this->eat_offset_630.y;
  eat_pos_z = this->eat_offset_630.z - this->eat_pos_640.z;
  v4 = eat_pos_z;
  pVec[0].z = eat_pos_z;
  eat_offset_x = this->eat_pos_640.x + this->eat_offset_630.x;
  pVec[1].x = eat_offset_x;
  pVec[1].y = this->eat_offset_630.y;
  pVec[1].z = v4;
  pVec[2].x = eat_offset_x;
  pVec[2].y = this->eat_offset_630.y;
  eat_offset_z = this->eat_pos_640.z + this->eat_offset_630.z;
  pVec[2].z = eat_offset_z;
  pVec[3].x = v3;
  pVec[3].y = this->eat_offset_630.y;
  pVec[3].z = eat_offset_z;
  if ( eatPtr2 )
  {
    eatPtr2->m_Flag_2A |= 4u;
    cSat::setCoord(this->eatPtr_620, &this->pos_94, &this->ang_A0);
  }
  else
  {
    this->eatPtr_620 = cSatMgr::create_0(
                         &EatMgr,
                         &this->pos_94,
                         &this->ang_A0,
                         pVec,
                         this->eat_pos_640.y,
                         this->eat_attr_658,
                         this->eat_flag_660);
  }
}

//======================================================================
// cEmObj::clrEat
// FO: 0x001D3100 | RVA: 0x001D3D00 | VA: 0x005D3D00 | address: VERIFIED
// 1.1.0 FO: 0x001D3230 | RVA: 0x001D3E30 | VA: 0x005D3E30 | code: same
// called by: cEmWindow::SetAtariOff, cEmWindow::SetBreakModel
// call: __thiscall
//======================================================================
void cEmObj::clrEat(cEmObj *this)
{
  cSat *eatPtr;

  eatPtr = this->eatPtr_620;
  if ( eatPtr )
    eatPtr->m_Flag_2A &= ~4u;
  this->flags_408 &= ~4u;
}

//======================================================================
// cEmObj::EmObjMove
// FO: 0x001D3120 | RVA: 0x001D3D20 | VA: 0x005D3D20 | address: VERIFIED
// 1.1.0 FO: 0x001D3250 | RVA: 0x001D3E50 | VA: 0x005D3E50 | code: same
// called by: cEmWindow::move
// call: __thiscall
//======================================================================
void cEmObj::EmObjMove(cEmObj *this)
{
  float *mat;

  mat = this->mat_C[0];
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix((float (*)[4])mat, &this->pos_94);
  ScaleMatrix((float (*)[4])mat, &this->scale_AC);
  if ( (this->flags_408 & 1) != 0 )
  {
    MotionMove(this, 0);
  }
  else
  {
    cModel::partsMatCalc(this);
    this->Motion_1D8.Mot_state_42 = 0;
  }
  cModel::partsWorldCalc(this);
  if ( (this->flags_408 & 2) != 0 )
    cEmObj::setSatMain(this);
  if ( (this->flags_408 & 4) != 0 )
    cEmObj::setEatMain(this);
}

//======================================================================
// cEmObj::setSat
// FO: 0x001D31D0 | RVA: 0x001D3DD0 | VA: 0x005D3DD0 | address: VERIFIED
// 1.1.0 FO: 0x001D3300 | RVA: 0x001D3F00 | VA: 0x005D3F00 | code: same
// called by: cEmWindow::init
// call: __thiscall
//======================================================================
void cEmObj::setSat(
        cEmObj *this,
        float x,
        float y,
        float z,
        Vec *pOfs,
        uint32_t attr,
        uint32_t flag,
        uint32_t atariType)
{
  if ( pOfs )
    this->sat_offset_624 = *pOfs;
  this->sat_pos_63C.x = x;
  this->flags_408 |= 2u;
  this->sat_pos_63C.y = y;
  this->sat_attr_654 = attr;
  this->sat_flag_65C = flag;
  this->sat_pos_63C.z = z;
  cEmObj::setSatMain(this);
}

//======================================================================
// cEmObj::setEat
// FO: 0x001D3250 | RVA: 0x001D3E50 | VA: 0x005D3E50 | address: VERIFIED
// 1.1.0 FO: 0x001D3380 | RVA: 0x001D3F80 | VA: 0x005D3F80 | code: same
// called by: cEmWindow::init
// call: __thiscall
//======================================================================
void cEmObj::setEat(
        cEmObj *this,
        float x,
        float y,
        float z,
        Vec *pOfs,
        uint32_t attr,
        uint32_t flag,
        uint32_t atariType)
{
  if ( pOfs )
    this->eat_offset_630 = *pOfs;
  this->eat_pos_640.x = x;
  this->flags_408 |= 4u;
  this->eat_pos_640.y = y;
  this->eat_attr_658 = attr;
  this->eat_flag_660 = flag;
  this->eat_pos_640.z = z;
  cEmObj::setEatMain(this);
}

//======================================================================
// dynInit_flt_8570E8_plusPi_6FCDB0
// FO: 0x006FC1B0 | RVA: 0x006FCDB0 | VA: 0x00AFCDB0 | address: VERIFIED
// 1.1.0 FO: 0x006FD500 | RVA: 0x006FE100 | VA: 0x00AFE100 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570E8_plusPi_6FCDB0()
{
  flt_8570E8 = flt_8016B8 + 3.141592741012573;
}

