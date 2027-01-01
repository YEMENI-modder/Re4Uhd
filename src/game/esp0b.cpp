// game/esp0b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001F1A40 .. 0x006FC450

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8026F8 = 1.5707964; // weak | EXE VA 0x00C016F8 (1.1.0: 0x00C026F8) VERIFIED
float flt_857FAC; // weak | EXE VA 0x00C5472C (1.1.0: 0x00C57FAC) VERIFIED

//======================================================================
// cEsp0b::cEsp0b
// FO: 0x001F1A40 | RVA: 0x001F2640 | VA: 0x005F2640 | address: VERIFIED
// 1.1.0 FO: 0x001F1B70 | RVA: 0x001F2770 | VA: 0x005F2770 | code: same
// called by: nobody found
//======================================================================
cEsp0b *__thiscall cEsp0b::cEsp0b(cEsp0b *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp0b::`vftable';
  return this;
}

//======================================================================
// cEsp0b::move
// FO: 0x001F1A70 | RVA: 0x001F2670 | VA: 0x005F2670 | address: VERIFIED
// 1.1.0 FO: 0x001F1BA0 | RVA: 0x001F27A0 | VA: 0x005F27A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp0b::move(cEsp0b *this)
{
  ESP0B_WK *p_m_Free; // esi
  cParts *m_pParts_2C; // eax
  Vec *p_m_Pos_34; // ebx
  float y; // eax
  float z; // ecx
  cParts *v7; // edi
  float scale; // [esp+0h] [ebp-84h]
  CAMERA *pCam; // [esp+10h] [ebp-74h]
  float pCama; // [esp+10h] [ebp-74h]
  float pCamb; // [esp+10h] [ebp-74h]
  Vec axb; // [esp+14h] [ebp-70h] BYREF
  Vec src; // [esp+20h] [ebp-64h] BYREF
  Vec b; // [esp+2Ch] [ebp-58h] BYREF
  Vec dst; // [esp+38h] [ebp-4Ch] BYREF
  Vec a; // [esp+44h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+50h] [ebp-34h] BYREF

  p_m_Free = &this->m_Free;
  if ( (this->m_Eff_core_4.Core_flg_0 & 0x8000u) == 0 )
    PSVECSubtract(&this->m_Pos_34, &this->m_Free.Move_vec, &this->m_Pos_34);
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      if ( (this->m_Eff_core_4.Core_flg_0 & 0x8000u) == 0 )
      {
        m_pParts_2C = this->m_pParts_2C;
        pCam = &pG->Camera_74;
        p_m_Pos_34 = &this->m_Pos_34;
        if ( m_pParts_2C == pEffParentWorld )
        {
          y = this->m_Pos_34.y;
          z = this->m_Pos_34.z;
          dst.x = p_m_Pos_34->x;
          dst.y = y;
          dst.z = z;
        }
        else
        {
          PSMTXMultVec(m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
        }
        PSVECSubtract(&dst, &pCam->CamPoint_A4.Campos_0, &a);
        if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
        {
          a.z = 0.0;
          a.y = 0.0;
          a.x = 0.0;
        }
        else
        {
          PSVECNormalize(&a, &a);
        }
        CameraGetUpVec(pCam, &src);
        PSVECCrossProduct(&a, &src, &axb);
        scale = -p_m_Free->Dist.z;
        PSVECScale(&a, &p_m_Free->Move_vec, scale);
        pCama = fRand1_1() * p_m_Free->Dist.x;
        PSVECScale(&axb, &b, pCama);
        PSVECAdd(&p_m_Free->Move_vec, &b, &p_m_Free->Move_vec);
        pCamb = fRand1_1() * p_m_Free->Dist.y;
        PSVECScale(&src, &b, pCamb);
        PSVECAdd(&p_m_Free->Move_vec, &b, &p_m_Free->Move_vec);
        v7 = this->m_pParts_2C;
        if ( v7 != pEffParentWorld )
        {
          PSMTXInverse(v7->mat_C, inv);
          PSMTXMultVecSR(inv, &p_m_Free->Move_vec, &p_m_Free->Move_vec);
        }
        PSVECAdd(p_m_Pos_34, &p_m_Free->Move_vec, p_m_Pos_34);
      }
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// Esp0b_Trans
// FO: 0x001F1D00 | RVA: 0x001F2900 | VA: 0x005F2900 | address: VERIFIED
// 1.1.0 FO: 0x001F1E30 | RVA: 0x001F2A30 | VA: 0x005F2A30 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp0b_Trans(cEsp0b *pEsp)
{
  cParts *m_pParts_2C; // eax
  float y; // ecx
  float z; // edx
  cParts *v4; // eax
  float scale; // [esp+0h] [ebp-84h]
  CAMERA *pCam; // [esp+10h] [ebp-74h]
  float pCama; // [esp+10h] [ebp-74h]
  float pCamb; // [esp+10h] [ebp-74h]
  Vec axb; // [esp+14h] [ebp-70h] BYREF
  Vec src; // [esp+20h] [ebp-64h] BYREF
  Vec b; // [esp+2Ch] [ebp-58h] BYREF
  Vec dst; // [esp+38h] [ebp-4Ch] BYREF
  Vec a; // [esp+44h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+50h] [ebp-34h] BYREF

  if ( (pEsp->m_Eff_core_4.Core_flg_0 & 0x8000u) == 0 )
  {
    EspCommonTrans(pEsp);
  }
  else
  {
    m_pParts_2C = pEsp->m_pParts_2C;
    pCam = &pG->Camera_74;
    if ( m_pParts_2C == pEffParentWorld )
    {
      y = pEsp->m_Pos_34.y;
      z = pEsp->m_Pos_34.z;
      dst.x = pEsp->m_Pos_34.x;
      dst.y = y;
      dst.z = z;
    }
    else
    {
      PSMTXMultVec(m_pParts_2C->mat_C, &pEsp->m_Pos_34, &dst);
    }
    PSVECSubtract(&dst, &pCam->CamPoint_A4.Campos_0, &a);
    if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
    {
      a.z = 0.0;
      a.y = 0.0;
      a.x = 0.0;
    }
    else
    {
      PSVECNormalize(&a, &a);
    }
    CameraGetUpVec(pCam, &src);
    PSVECCrossProduct(&a, &src, &axb);
    scale = -pEsp->m_Free.Dist.z;
    PSVECScale(&a, &pEsp->m_Free.Move_vec, scale);
    pCama = fRand1_1() * pEsp->m_Free.Dist.x;
    PSVECScale(&axb, &b, pCama);
    PSVECAdd(&pEsp->m_Free.Move_vec, &b, &pEsp->m_Free.Move_vec);
    pCamb = fRand1_1() * pEsp->m_Free.Dist.y;
    PSVECScale(&src, &b, pCamb);
    PSVECAdd(&pEsp->m_Free.Move_vec, &b, &pEsp->m_Free.Move_vec);
    v4 = pEsp->m_pParts_2C;
    if ( v4 != pEffParentWorld )
    {
      PSMTXInverse(v4->mat_C, inv);
      PSMTXMultVecSR(inv, &pEsp->m_Free.Move_vec, &pEsp->m_Free.Move_vec);
    }
    PSVECAdd(&pEsp->m_Pos_34, &pEsp->m_Free.Move_vec, &pEsp->m_Pos_34);
    EspCommonTrans(pEsp);
    PSVECSubtract(&pEsp->m_Pos_34, &pEsp->m_Free.Move_vec, &pEsp->m_Pos_34);
  }
}

//======================================================================
// cEsp0b::SetFreeWork
// FO: 0x001F1F60 | RVA: 0x001F2B60 | VA: 0x005F2B60 | address: VERIFIED
// 1.1.0 FO: 0x001F2090 | RVA: 0x001F2C90 | VA: 0x005F2C90 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp0b::SetFreeWork(cEsp0b *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  this->m_Free.Dist = pSeq->Vec0_D8;
  if ( pSeq->Work8[0] )
    cLog::err_nullsubver(0, 0, "ESP : 'ESP15' WK0 not 0!! ");
  if ( pSeq->Work8[1] )
    cLog::err_nullsubver(0, 0, "ESP : 'ESP15' WK1 not 0!! ");
  return 1;
}

//======================================================================
// Esp0b_Create
// FO: 0x001F1FE0 | RVA: 0x001F2BE0 | VA: 0x005F2BE0 | address: VERIFIED
// 1.1.0 FO: 0x001F2110 | RVA: 0x001F2D10 | VA: 0x005F2D10 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp0b_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp0b::`vftable';
  return v1;
}

//======================================================================
// cEsp0b::cEsp0b_dtor
// FO: 0x001F2020 | RVA: 0x001F2C20 | VA: 0x005F2C20 | address: VERIFIED
// 1.1.0 FO: 0x001F2150 | RVA: 0x001F2D50 | VA: 0x005F2D50 | code: same
// GameCube name: cEsp0b::~cEsp0b
// called by: nobody found
//======================================================================
cEsp0b *__thiscall cEsp0b::cEsp0b_dtor(cEsp0b *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FAC_plusPi_6FD050
// FO: 0x006FC450 | RVA: 0x006FD050 | VA: 0x00AFD050 | address: VERIFIED
// 1.1.0 FO: 0x006FD7A0 | RVA: 0x006FE3A0 | VA: 0x00AFE3A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FAC_plusPi_6FD050()
{
  flt_857FAC = flt_8026F8 + 3.141592741012573;
}
// 8026F8: using guessed type float flt_8026F8;
// 857FAC: using guessed type float flt_857FAC;

