// game/esp14.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001F56E0 .. 0x006FC570

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802984 = 1.5707964; // weak | EXE VA 0x00C01984 (1.1.0: 0x00C02984) VERIFIED
float flt_857FD0; // weak | EXE VA 0x00C54750 (1.1.0: 0x00C57FD0) VERIFIED

//======================================================================
// cEsp14::cEsp14
// FO: 0x001F56E0 | RVA: 0x001F62E0 | VA: 0x005F62E0 | address: VERIFIED
// 1.1.0 FO: 0x001F5810 | RVA: 0x001F6410 | VA: 0x005F6410 | code: same
// called by: nobody found
//======================================================================
cEsp14 *__thiscall cEsp14::cEsp14(cEsp14 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp14::`vftable';
  return this;
}

//======================================================================
// cEsp14::move
// FO: 0x001F5710 | RVA: 0x001F6310 | VA: 0x005F6310 | address: VERIFIED
// 1.1.0 FO: 0x001F5840 | RVA: 0x001F6440 | VA: 0x005F6440 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp14::move(cEsp14 *this)
{
  double v2; // st6
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double y; // [esp+8h] [ebp-48h]
  float v7; // [esp+Ch] [ebp-44h]
  float v8; // [esp+Ch] [ebp-44h]
  float v9; // [esp+Ch] [ebp-44h]
  float v10; // [esp+10h] [ebp-40h]
  float v11; // [esp+10h] [ebp-40h]
  float v12; // [esp+14h] [ebp-3Ch]
  float v13; // [esp+14h] [ebp-3Ch]
  float v14; // [esp+18h] [ebp-38h]
  float v15; // [esp+18h] [ebp-38h]
  float v16; // [esp+1Ch] [ebp-34h]
  float v17; // [esp+1Ch] [ebp-34h]
  float v18; // [esp+1Ch] [ebp-34h]
  float v19; // [esp+1Ch] [ebp-34h]
  float v20; // [esp+20h] [ebp-30h]
  float src; // [esp+20h] [ebp-30h]
  float v22; // [esp+20h] [ebp-30h]
  float v23; // [esp+20h] [ebp-30h]
  float v24; // [esp+20h] [ebp-30h]
  float v25; // [esp+20h] [ebp-30h]
  float v26; // [esp+20h] [ebp-30h]
  float v27; // [esp+24h] [ebp-2Ch]
  float v28; // [esp+24h] [ebp-2Ch]
  float v29; // [esp+24h] [ebp-2Ch]
  float v30; // [esp+24h] [ebp-2Ch]
  float v31; // [esp+24h] [ebp-2Ch]
  float v32; // [esp+24h] [ebp-2Ch]
  Vec a_b; // [esp+28h] [ebp-28h] BYREF
  Vec axb; // [esp+34h] [ebp-1Ch] BYREF
  Vec a; // [esp+40h] [ebp-10h] BYREF

  if ( cEsp::AnmMove(this) )
  {
    PSVECSubtract(&pG->Camera_74.CamPoint_A4.Target_C, &pG->Camera_74.CamPoint_A4.Campos_0, &a_b);
    PSVECSubtract(&this->m_Pos_34, &pG->Camera_74.CamPoint_A4.Campos_0, &a);
    PSVECCrossProduct(&a, &pG->Camera_74.Up_C4, &axb);
    this->m_Ang_5C.x = 1.5707964;
    v20 = atan2f(-axb.x, axb.z);
    this->m_Ang_5C.y = v20;
    src = a.z * a.z + a.x * a.x;
    v16 = SQRTF(src);
    y = a.y;
    v27 = y / PSVECMag(&a);
    v2 = v27;
    if ( v27 < 0.0 )
    {
      v28 = v2 * -1.0;
      v2 = v28;
    }
    v29 = 1.0 - v2;
    v30 = v29 * v29;
    v31 = v30 * v30;
    v22 = v31 * v31;
    v23 = v22 * (this->m_Free.Mul * v16) + this->m_Free.Base_y;
    this->m_Size_base_y_78 = v23;
    if ( this->m_Free.Base_y > (double)v23 )
      this->m_Size_base_y_78 = this->m_Size_base_x_74;
    if ( 0.0 != this->m_Free.Rimiter.x || this->m_Free.Rimiter.z != 0.0 )
    {
      v32 = 1.0;
      v10 = this->m_Free.Rimiter.x - this->m_Free.Rimiter_ofs.x;
      v14 = -this->m_Free.Rimiter_ofs.x - this->m_Free.Rimiter.x;
      v12 = this->m_Free.Rimiter.z - this->m_Free.Rimiter_ofs.z;
      v7 = -this->m_Free.Rimiter_ofs.z - this->m_Free.Rimiter.z;
      v24 = sin(this->m_Ang_5C.y);
      v25 = v24 * this->m_Size_base_y_78;
      v17 = cos(this->m_Ang_5C.y);
      v18 = v17 * this->m_Size_base_y_78;
      v3 = v25;
      if ( v10 < (double)v25 )
      {
        v11 = v10 / v3;
        if ( v11 < 1.0 )
          v32 = v11;
      }
      if ( v14 <= v3 )
      {
        v4 = v32;
      }
      else
      {
        v15 = v14 / v3;
        if ( v32 <= (double)v15 )
          v4 = v32;
        else
          v4 = v15;
      }
      v5 = v18;
      if ( v12 < (double)v18 )
      {
        v13 = v12 / v5;
        if ( v13 < v4 )
          v4 = v13;
      }
      if ( v7 > v5 )
      {
        v8 = v7 / v5;
        if ( v8 < v4 )
          v4 = v8;
      }
      if ( 1.0 != v4 )
      {
        v26 = v3 * v4;
        v19 = v5 * v4;
        v9 = v19 * v19 + v26 * v26;
        this->m_Size_base_y_78 = SQRTF(v9);
      }
    }
    this->m_Flg_32 |= 2u;
    this->m_Radius_C0 = 100000000.0;
  }
  else
  {
    PushEsp(this);
  }
}

//======================================================================
// cEsp14::SetFreeWork
// FO: 0x001F5AD0 | RVA: 0x001F66D0 | VA: 0x005F66D0 | address: VERIFIED
// 1.1.0 FO: 0x001F5C00 | RVA: 0x001F6800 | VA: 0x005F6800 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp14::SetFreeWork(cEsp14 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  double x; // st6
  double v5; // st6
  double z; // st6
  double v7; // st6
  double y; // st6
  double v9; // st6
  float v11; // [esp+0h] [ebp-4h]
  float v12; // [esp+0h] [ebp-4h]
  float pSeqa; // [esp+Ch] [ebp+8h]
  float pSeqb; // [esp+Ch] [ebp+8h]
  float pSeqc; // [esp+Ch] [ebp+8h]
  float pSeqd; // [esp+Ch] [ebp+8h]

  this->m_Free.Mul = (double)pSeq->Work8[0] * 0.05000000074505806 + 0.25;
  this->m_Free.Base_y = this->m_Size_base_y_78;
  this->m_Free.Rimiter = pSeq->Vec0_D8;
  this->m_Free.Rimiter_ofs = pSeq->Vec1_E4;
  x = pSeq->Vec0_D8.x;
  if ( x < 0.0 )
    x = -x;
  pSeqa = x;
  v5 = pSeq->Vec1_E4.x;
  if ( v5 < 0.0 )
    v5 = -v5;
  v11 = v5;
  if ( v11 > (double)pSeqa )
    goto LABEL_18;
  z = pSeq->Vec0_D8.z;
  if ( z < 0.0 )
    z = -z;
  pSeqb = z;
  v7 = pSeq->Vec1_E4.z;
  if ( v7 < 0.0 )
    v7 = -v7;
  v12 = v7;
  if ( v12 > (double)pSeqb )
    goto LABEL_18;
  y = pSeq->Vec0_D8.y;
  if ( y < 0.0 )
    y = -y;
  pSeqc = y;
  if ( 0.0 != pSeqc )
    goto LABEL_18;
  v9 = pSeq->Vec1_E4.y;
  if ( v9 < 0.0 )
    v9 = -v9;
  pSeqd = v9;
  if ( pSeqd == 0.0 )
  {
    this->m_Tool_flg_20 |= 1u;
    return 1;
  }
  else
  {
LABEL_18:
    cLog::err_nullsubver(0, 0, "ESP14 : Vec0 or Vec1 Invalid Paramater.");
    return 0;
  }
}

//======================================================================
// Esp14_Create
// FO: 0x001F5CB0 | RVA: 0x001F68B0 | VA: 0x005F68B0 | address: VERIFIED
// 1.1.0 FO: 0x001F5DE0 | RVA: 0x001F69E0 | VA: 0x005F69E0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp14_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp14::`vftable';
  return v1;
}

//======================================================================
// cEsp14::cEsp14_dtor
// FO: 0x001F5CF0 | RVA: 0x001F68F0 | VA: 0x005F68F0 | address: VERIFIED
// 1.1.0 FO: 0x001F5E20 | RVA: 0x001F6A20 | VA: 0x005F6A20 | code: same
// GameCube name: cEsp14::~cEsp14
// called by: nobody found
//======================================================================
cEsp14 *__thiscall cEsp14::cEsp14_dtor(cEsp14 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FD0_plusPi_6FD170
// FO: 0x006FC570 | RVA: 0x006FD170 | VA: 0x00AFD170 | address: VERIFIED
// 1.1.0 FO: 0x006FD8C0 | RVA: 0x006FE4C0 | VA: 0x00AFE4C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FD0_plusPi_6FD170()
{
  flt_857FD0 = flt_802984 + 3.141592741012573;
}
// 802984: using guessed type float flt_802984;
// 857FD0: using guessed type float flt_857FD0;

