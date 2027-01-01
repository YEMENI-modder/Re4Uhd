// game/esp47.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001FBF60 .. 0x006FC770

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802E0C = 1.5707964; // weak | EXE VA 0x00C01E0C (1.1.0: 0x00C02E0C) VERIFIED
float flt_858030; // weak | EXE VA 0x00C547B0 (1.1.0: 0x00C58030) VERIFIED

//======================================================================
// cEsp47::cEsp47
// FO: 0x001FBF60 | RVA: 0x001FCB60 | VA: 0x005FCB60 | address: VERIFIED
// 1.1.0 FO: 0x001FC090 | RVA: 0x001FCC90 | VA: 0x005FCC90 | code: same
// called by: nobody found
//======================================================================
cEsp47 *__thiscall cEsp47::cEsp47(cEsp47 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp47::`vftable';
  return this;
}

//======================================================================
// cEsp47::move
// FO: 0x001FBF90 | RVA: 0x001FCB90 | VA: 0x005FCB90 | address: VERIFIED
// 1.1.0 FO: 0x001FC0C0 | RVA: 0x001FCCC0 | VA: 0x005FCCC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp47::move(cEsp47 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// Esp47_Trans
// FO: 0x001FBFC0 | RVA: 0x001FCBC0 | VA: 0x005FCBC0 | address: VERIFIED
// 1.1.0 FO: 0x001FC0F0 | RVA: 0x001FCCF0 | VA: 0x005FCCF0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp47_Trans(cEsp47 *pEsp)
{
  double v2; // st5
  double v3; // st7
  double x; // st5
  double v5; // st7
  double v6; // st5
  double y; // st6
  double v8; // st5
  double v9; // st7
  int v10; // edi
  double v11; // st6
  double v12; // st7
  double v13; // st6
  float v14; // [esp+8h] [ebp-14h]
  float v15; // [esp+10h] [ebp-Ch]
  cAnm *ppAnm; // [esp+14h] [ebp-8h] BYREF
  int Cy_6; // [esp+18h] [ebp-4h]
  float pEspa; // [esp+24h] [ebp+8h]

  v15 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  v14 = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  if ( EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    if ( 0.0 == (double)ppAnm->Cx_4 )
      pEspa = -0.5;
    else
      pEspa = (double)-ppAnm->Cx_4 / (double)ppAnm->Width_0;
    Cy_6 = ppAnm->Cy_6;
    v2 = (double)Cy_6;
    if ( v2 == 0.0 )
    {
      v3 = -0.5;
    }
    else
    {
      Cy_6 = ppAnm->Height_2;
      v3 = v2 / (double)Cy_6 - 1.0;
    }
    *(float *)&Cy_6 = v3;
    if ( pEsp->m_Pos_34.x <= 480.0 )
    {
      v5 = 448.0;
    }
    else
    {
      x = pEsp->m_Pos_34.x;
      do
        x = x - 448.0;
      while ( x > 480.0 );
      v5 = 448.0;
      pEsp->m_Pos_34.x = x;
    }
    if ( pEsp->m_Pos_34.x < 32.0 )
    {
      v6 = pEsp->m_Pos_34.x;
      do
        v6 = v6 + v5;
      while ( v6 < 32.0 );
      pEsp->m_Pos_34.x = v6;
    }
    if ( pEsp->m_Pos_34.y > v5 )
    {
      y = pEsp->m_Pos_34.y;
      do
        y = y - v5;
      while ( y > v5 );
      pEsp->m_Pos_34.y = y;
    }
    if ( pEsp->m_Pos_34.y < 0.0 )
    {
      v8 = pEsp->m_Pos_34.y;
      do
        v8 = v8 + v5;
      while ( v8 < 0.0 );
      pEsp->m_Pos_34.y = v8;
    }
    EspCommonTrans(pEsp);
    v9 = pEspa * v15;
    v10 = 0;
    if ( pEsp->m_Pos_34.x + v9 < 32.0 )
    {
      pEsp->m_Pos_34.x = pEsp->m_Pos_34.x + 448.0;
      EspCommonTrans(pEsp);
      v10 = 1;
      pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - 448.0;
    }
    v11 = pEsp->m_Pos_34.x - v9;
    v12 = 448.0;
    if ( v11 > 480.0 )
    {
      pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - 448.0;
      EspCommonTrans(pEsp);
      v10 |= 2u;
      v12 = 448.0;
      pEsp->m_Pos_34.x = pEsp->m_Pos_34.x + 448.0;
    }
    v13 = *(float *)&Cy_6 * v14;
    if ( pEsp->m_Pos_34.y + v13 < 0.0 )
    {
      pEsp->m_Pos_34.y = v12 + pEsp->m_Pos_34.y;
      EspCommonTrans(pEsp);
      v10 |= 4u;
      v12 = 448.0;
      pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - 448.0;
    }
    if ( pEsp->m_Pos_34.y - v13 > v12 )
    {
      pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - v12;
      EspCommonTrans(pEsp);
      v10 |= 8u;
      v12 = 448.0;
      pEsp->m_Pos_34.y = pEsp->m_Pos_34.y + 448.0;
    }
    switch ( v10 )
    {
      case 5:
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x + v12;
        pEsp->m_Pos_34.y = v12 + pEsp->m_Pos_34.y;
        EspCommonTrans(pEsp);
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - 448.0;
        pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - 448.0;
        break;
      case 9:
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x + v12;
        pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - v12;
        EspCommonTrans(pEsp);
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - 448.0;
        pEsp->m_Pos_34.y = pEsp->m_Pos_34.y + 448.0;
        break;
      case 6:
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - v12;
        pEsp->m_Pos_34.y = v12 + pEsp->m_Pos_34.y;
        EspCommonTrans(pEsp);
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x + 448.0;
        pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - 448.0;
        break;
      case 0xA:
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - v12;
        pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - v12;
        EspCommonTrans(pEsp);
        pEsp->m_Pos_34.x = pEsp->m_Pos_34.x + 448.0;
        pEsp->m_Pos_34.y = pEsp->m_Pos_34.y + 448.0;
        break;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
  }
}

//======================================================================
// cEsp47::SetFreeWork
// FO: 0x001FC3E0 | RVA: 0x001FCFE0 | VA: 0x005FCFE0 | address: VERIFIED
// 1.1.0 FO: 0x001FC510 | RVA: 0x001FD110 | VA: 0x005FD110 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp47::SetFreeWork(cEsp47 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  return 1;
}

//======================================================================
// Esp47_Create
// FO: 0x001FC3F0 | RVA: 0x001FCFF0 | VA: 0x005FCFF0 | address: VERIFIED
// 1.1.0 FO: 0x001FC520 | RVA: 0x001FD120 | VA: 0x005FD120 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp47_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp47::`vftable';
  return v1;
}

//======================================================================
// cEsp47::cEsp47_dtor
// FO: 0x001FC430 | RVA: 0x001FD030 | VA: 0x005FD030 | address: VERIFIED
// 1.1.0 FO: 0x001FC560 | RVA: 0x001FD160 | VA: 0x005FD160 | code: same
// GameCube name: cEsp47::~cEsp47
// called by: nobody found
//======================================================================
cEsp47 *__thiscall cEsp47::cEsp47_dtor(cEsp47 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858030_plusPi_6FD370
// FO: 0x006FC770 | RVA: 0x006FD370 | VA: 0x00AFD370 | address: VERIFIED
// 1.1.0 FO: 0x006FDAC0 | RVA: 0x006FE6C0 | VA: 0x00AFE6C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858030_plusPi_6FD370()
{
  flt_858030 = flt_802E0C + 3.141592741012573;
}
// 802E0C: using guessed type float flt_802E0C;
// 858030: using guessed type float flt_858030;

