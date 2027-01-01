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
//======================================================================
void __thiscall cEmObj::EmObjInit(cEmObj *this)
{
  this->flags_408 = 0;
  this->satPtr_61C = 0;
  this->eatPtr_620 = 0;
  *(_WORD *)&this->effId_664 = 0xFFFF;
}

//======================================================================
// cEmObj::setMotion
// FO: 0x001D2B90 | RVA: 0x001D3790 | VA: 0x005D3790 | address: VERIFIED
// 1.1.0 FO: 0x001D2CC0 | RVA: 0x001D38C0 | VA: 0x005D38C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmObj::setMotion(
        cEmObj *this,
        unsigned __int16 *mot,
        uint32_t hokan,
        MOTION_FLAGS_mb attr,
        uint32_t frame)
{
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  start_seq_frame = (float)frame;
  MotionSetCore(this, &this->Motion_1D8, mot, 0, hokan, attr, start_seq_frame, 0);
  this->flags_408 |= 1u;
}

//======================================================================
// cEmObj::setYarare
// FO: 0x001D2BF0 | RVA: 0x001D37F0 | VA: 0x005D37F0 | address: VERIFIED
// 1.1.0 FO: 0x001D2D20 | RVA: 0x001D3920 | VA: 0x005D3920 | code: same
// called by: cEmWindow::init
//======================================================================
void __thiscall cEmObj::setYarare(
        cEmObj *this,
        uint32_t parts,
        float x,
        float y,
        float z,
        Vec *pOfs,
        uint32_t flag,
        uint32_t atariType)
{
  double v8; // st7
  uint16_t v9; // [esp+1Ch] [ebp-10h]
  float v10; // [esp+20h] [ebp-Ch]
  float v11; // [esp+24h] [ebp-8h]
  float v12; // [esp+28h] [ebp-4h]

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
  v9 = flag | 1;
  if ( atariType )
    YarareInit(this, v10, v11, v12, x, y, parts, v9);
  else
    YarareInitCube(this, v10, v11, v12, x, y, z, parts, v9);
}

//======================================================================
// cEmObj::addYarare
// FO: 0x001D2CD0 | RVA: 0x001D38D0 | VA: 0x005D38D0 | address: VERIFIED
// 1.1.0 FO: 0x001D2E00 | RVA: 0x001D3A00 | VA: 0x005D3A00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmObj::addYarare(cEmObj *this, uint32_t parts, float x, float y, float z, Vec *pOfs, uint32_t flag)
{
  unsigned int v8; // eax
  double v9; // st7
  float v10; // [esp+24h] [ebp-Ch]
  float v11; // [esp+28h] [ebp-8h]
  float v12; // [esp+2Ch] [ebp-4h]

  v8 = *(_DWORD *)&this->unk_40C[0x20C];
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
    ++*(_DWORD *)&this->unk_40C[0x20C];
  }
}

//======================================================================
// cEmObj::setEff
// FO: 0x001D2D80 | RVA: 0x001D3980 | VA: 0x005D3980 | address: VERIFIED
// 1.1.0 FO: 0x001D2EB0 | RVA: 0x001D3AB0 | VA: 0x005D3AB0 | code: same
// called by: EtXX_init
//======================================================================
void __thiscall cEmObj::setEff(cEmObj *this, uint8_t eff_id)
{
  this->effId_664 = eff_id;
}

//======================================================================
// cEmObj::getEff
// FO: 0x001D2DA0 | RVA: 0x001D39A0 | VA: 0x005D39A0 | address: VERIFIED
// 1.1.0 FO: 0x001D2ED0 | RVA: 0x001D3AD0 | VA: 0x005D3AD0 | code: same
// called by: cEmWindow::DmCk, cEmWindow::SetBreakEsp, cEmWindow::move
//======================================================================
uint8_t __thiscall cEmObj::getEff(cEmObj *this)
{
  return this->effId_664;
}

//======================================================================
// cEmObj::setEtc
// FO: 0x001D2DB0 | RVA: 0x001D39B0 | VA: 0x005D39B0 | address: VERIFIED
// 1.1.0 FO: 0x001D2EE0 | RVA: 0x001D3AE0 | VA: 0x005D3AE0 | code: same
// called by: cEmWindow::init
//======================================================================
void __thiscall cEmObj::setEtc(cEmObj *this, uint8_t etc_no)
{
  this->etcId_665 = etc_no;
}

//======================================================================
// cEmObj::getEtc
// FO: 0x001D2DD0 | RVA: 0x001D39D0 | VA: 0x005D39D0 | address: VERIFIED
// 1.1.0 FO: 0x001D2F00 | RVA: 0x001D3B00 | VA: 0x005D3B00 | code: same
// called by: cEmWindow::ChkStatus, cEmWindow::ExeWindowEvent, cEmWindow::SetBreakModel, cEmWindow::SetStatus, cEmWindow::move
//======================================================================
uint8_t __thiscall cEmObj::getEtc(cEmObj *this)
{
  return this->etcId_665;
}

//======================================================================
// cEmObj::setSatMain
// FO: 0x001D2DE0 | RVA: 0x001D39E0 | VA: 0x005D39E0 | address: VERIFIED
// 1.1.0 FO: 0x001D2F10 | RVA: 0x001D3B10 | VA: 0x005D3B10 | code: same
// called by: cEmObj::EmObjMove, cEmObj::setSat
//======================================================================
void __thiscall cEmObj::setSatMain(cEmObj *this)
{
  cSat *satPtr_61C; // eax
  cSat *v2; // eax
  double v3; // st7
  double v4; // st6
  float v5; // [esp+10h] [ebp-38h]
  float v6; // [esp+10h] [ebp-38h]
  float v7; // [esp+10h] [ebp-38h]
  float v8; // [esp+10h] [ebp-38h]
  Vec pVec[4]; // [esp+14h] [ebp-34h] BYREF

  satPtr_61C = this->satPtr_61C;
  if ( satPtr_61C )
    satPtr_61C->m_Flag_2A &= ~4u;
  v2 = this->satPtr_61C;
  v5 = this->sat_offset_624.x - this->sat_pos_63C.x;
  v3 = v5;
  pVec[0].x = v5;
  pVec[0].y = this->sat_offset_624.y;
  v6 = this->sat_offset_624.z - this->sat_pos_63C.z;
  v4 = v6;
  pVec[0].z = v6;
  v7 = this->sat_pos_63C.x + this->sat_offset_624.x;
  pVec[1].x = v7;
  pVec[1].y = this->sat_offset_624.y;
  pVec[1].z = v4;
  pVec[2].x = v7;
  pVec[2].y = this->sat_offset_624.y;
  v8 = this->sat_pos_63C.z + this->sat_offset_624.z;
  pVec[2].z = v8;
  pVec[3].x = v3;
  pVec[3].y = this->sat_offset_624.y;
  pVec[3].z = v8;
  if ( v2 )
  {
    v2->m_Flag_2A |= 4u;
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
//======================================================================
void __thiscall cEmObj::clrSat(cEmObj *this)
{
  cSat *satPtr_61C; // eax

  satPtr_61C = this->satPtr_61C;
  if ( satPtr_61C )
    satPtr_61C->m_Flag_2A &= ~4u;
  this->flags_408 &= ~2u;
}

//======================================================================
// cEmObj::setEatMain
// FO: 0x001D2F80 | RVA: 0x001D3B80 | VA: 0x005D3B80 | address: VERIFIED
// 1.1.0 FO: 0x001D30B0 | RVA: 0x001D3CB0 | VA: 0x005D3CB0 | code: same
// called by: cEmObj::EmObjMove, cEmObj::setEat
//======================================================================
void __thiscall cEmObj::setEatMain(cEmObj *this)
{
  cSat *eatPtr_620; // eax
  cSat *v2; // eax
  double v3; // st7
  double v4; // st6
  float v5; // [esp+10h] [ebp-38h]
  float v6; // [esp+10h] [ebp-38h]
  float v7; // [esp+10h] [ebp-38h]
  float v8; // [esp+10h] [ebp-38h]
  Vec pVec[4]; // [esp+14h] [ebp-34h] BYREF

  eatPtr_620 = this->eatPtr_620;
  if ( eatPtr_620 )
    eatPtr_620->m_Flag_2A &= ~4u;
  v2 = this->eatPtr_620;
  v5 = this->eat_offset_630.x - this->eat_pos_640.x;
  v3 = v5;
  pVec[0].x = v5;
  pVec[0].y = this->eat_offset_630.y;
  v6 = this->eat_offset_630.z - this->eat_pos_640.z;
  v4 = v6;
  pVec[0].z = v6;
  v7 = this->eat_pos_640.x + this->eat_offset_630.x;
  pVec[1].x = v7;
  pVec[1].y = this->eat_offset_630.y;
  pVec[1].z = v4;
  pVec[2].x = v7;
  pVec[2].y = this->eat_offset_630.y;
  v8 = this->eat_pos_640.z + this->eat_offset_630.z;
  pVec[2].z = v8;
  pVec[3].x = v3;
  pVec[3].y = this->eat_offset_630.y;
  pVec[3].z = v8;
  if ( v2 )
  {
    v2->m_Flag_2A |= 4u;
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
//======================================================================
void __thiscall cEmObj::clrEat(cEmObj *this)
{
  cSat *eatPtr_620; // eax

  eatPtr_620 = this->eatPtr_620;
  if ( eatPtr_620 )
    eatPtr_620->m_Flag_2A &= ~4u;
  this->flags_408 &= ~4u;
}

//======================================================================
// cEmObj::EmObjMove
// FO: 0x001D3120 | RVA: 0x001D3D20 | VA: 0x005D3D20 | address: VERIFIED
// 1.1.0 FO: 0x001D3250 | RVA: 0x001D3E50 | VA: 0x005D3E50 | code: same
// called by: cEmWindow::move
//======================================================================
void __thiscall cEmObj::EmObjMove(cEmObj *this)
{
  float *v2; // edi

  v2 = this->mat_C[0];
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix((float (*)[4])v2, &this->pos_94);
  ScaleMatrix((float (*)[4])v2, &this->scale_AC);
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
//======================================================================
void __thiscall cEmObj::setSat(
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
//======================================================================
void __thiscall cEmObj::setEat(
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
// 8016B8: using guessed type float flt_8016B8;
// 8570E8: using guessed type float flt_8570E8;

