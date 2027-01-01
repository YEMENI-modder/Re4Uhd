// game/esp19.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001F9180 .. 0x006FC610

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802AE8 = 1.5707964; // weak | EXE VA 0x00C01AE8 (1.1.0: 0x00C02AE8) VERIFIED
float flt_857FEC; // weak | EXE VA 0x00C5476C (1.1.0: 0x00C57FEC) VERIFIED

//======================================================================
// cEsp19::cEsp19
// FO: 0x001F9180 | RVA: 0x001F9D80 | VA: 0x005F9D80 | address: VERIFIED
// 1.1.0 FO: 0x001F92B0 | RVA: 0x001F9EB0 | VA: 0x005F9EB0 | code: same
// called by: nobody found
//======================================================================
cEsp19 *__thiscall cEsp19::cEsp19(cEsp19 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp19::`vftable';
  return this;
}

//======================================================================
// cEsp19::move
// FO: 0x001F91B0 | RVA: 0x001F9DB0 | VA: 0x005F9DB0 | address: VERIFIED
// 1.1.0 FO: 0x001F92E0 | RVA: 0x001F9EE0 | VA: 0x005F9EE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp19::move(cEsp19 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    this->m_Flg_32 |= 2u;
    this->m_Radius_C0 = 100000000.0;
  }
}

//======================================================================
// cEsp19::SetFreeWork
// FO: 0x001F91E0 | RVA: 0x001F9DE0 | VA: 0x005F9DE0 | address: VERIFIED
// 1.1.0 FO: 0x001F9310 | RVA: 0x001F9F10 | VA: 0x005F9F10 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp19::SetFreeWork(cEsp19 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  BOOL result; // eax

  this->m_Tool_flg_20 |= 0x1000000u;
  this->m_Free.Vec0 = pSeq->Vec0_D8;
  result = 1;
  if ( 0.0 == pSeq->Vec1_E4.x )
    this->m_Free.max_laser_dist = 12000.0;
  else
    this->m_Free.max_laser_dist = pSeq->Vec1_E4.x;
  return result;
}

//======================================================================
// Draw_line3d_local_222_0
// FO: 0x001F9260 | RVA: 0x001F9E60 | VA: 0x005F9E60 | address: VERIFIED
// 1.1.0 FO: 0x001F9390 | RVA: 0x001F9F90 | VA: 0x005F9F90 | code: same
// GameCube name: Draw_line3d_local_222
// called by: Esp19_Trans
//======================================================================
void __usercall Draw_line3d_local_222_0(
        Vec *p0@<edi>,
        Vec *p1@<esi>,
        Mtx mat,
        uint32_t col,
        cEsp *pEsp,
        float max_laser_dist)
{
  float z; // eax
  double v7; // st7
  float scale; // [esp+8h] [ebp-34h]
  float v9; // [esp+18h] [ebp-24h]
  float v10; // [esp+18h] [ebp-24h]
  Vec ab; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  CameraCurrentProjection();
  GXSetCullMode((GXCullMode)0);
  GXSetZMode((col & 0xFF000000) != 0xFE000000, (GXCompare)3, 1);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXLoadPosMtxImm(mat, 0);
  GXSetCurrentMtx(0);
  ab.x = p1->x;
  z = p1->z;
  ab.y = p1->y;
  ab.z = z;
  PSVECSubtract(p1, p0, &b);
  v9 = PSVECMag(&b);
  v7 = max_laser_dist;
  if ( max_laser_dist < (double)v9 )
  {
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
      v7 = max_laser_dist;
    }
    scale = v7;
    PSVECScale(&b, &b, scale);
    PSVECAdd(p0, &b, &ab);
    v7 = max_laser_dist;
    v9 = max_laser_dist;
  }
  v10 = 1.0 - v9 / v7;
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 2u);
  GXPosition3f32(p0->x, p0->y, p0->z);
  GXColor4u8(BYTE2(col), BYTE1(col), col, 0xFFu);
  GXPosition3f32(ab.x, ab.y, ab.z);
  GXColor4u8(
    (int)(v10 * (double)BYTE2(col)),
    (int)(v10 * (double)BYTE1(col)),
    (int)((double)(unsigned __int8)col * v10),
    (int)(255.0 * v10));
  GXEnd(0x13);
}

//======================================================================
// Esp19_Trans
// FO: 0x001F9600 | RVA: 0x001FA200 | VA: 0x005FA200 | address: VERIFIED
// 1.1.0 FO: 0x001F9730 | RVA: 0x001FA330 | VA: 0x005FA330 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp19_Trans(cEsp19 *pEsp)
{
  double m_Col_a_98; // st7
  unsigned int v2; // edi
  int v3; // edi
  uint32_t v4; // edi
  unsigned __int16 v5; // [esp+12h] [ebp-12h]
  Vec ab; // [esp+14h] [ebp-10h] BYREF

  LODWORD(ab.z) = v5 | 0xC00;
  m_Col_a_98 = pEsp->m_Col_a_98;
  *(_QWORD *)&ab.y = (__int64)m_Col_a_98;
  *(_QWORD *)&ab.y = (__int64)pEsp->m_Col_r_8C;
  v2 = (LODWORD(ab.y) + ((unsigned int)(__int64)m_Col_a_98 << 8)) << 8;
  *(_QWORD *)&ab.y = (__int64)pEsp->m_Col_g_90;
  v3 = (LODWORD(ab.y) + v2) << 8;
  *(_QWORD *)&ab.y = (__int64)pEsp->m_Col_b_94;
  v4 = LODWORD(ab.y) + v3;
  PSVECAdd(&pEsp->m_Pos_34, &pG->Pl_adjust_4F74, &ab);
  Draw_line3d_local_222_0(&ab, &pEsp->m_Free.Vec0, pG->Camera_74.v_mat_30, v4, pEsp, pEsp->m_Free.max_laser_dist);
}
// 1FA344: variable 'v5' is possibly undefined

//======================================================================
// Esp19_Create
// FO: 0x001F9740 | RVA: 0x001FA340 | VA: 0x005FA340 | address: VERIFIED
// 1.1.0 FO: 0x001F9870 | RVA: 0x001FA470 | VA: 0x005FA470 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp19_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp19::`vftable';
  return v1;
}

//======================================================================
// cEsp19::cEsp19_dtor
// FO: 0x001F9780 | RVA: 0x001FA380 | VA: 0x005FA380 | address: VERIFIED
// 1.1.0 FO: 0x001F98B0 | RVA: 0x001FA4B0 | VA: 0x005FA4B0 | code: same
// GameCube name: cEsp19::~cEsp19
// called by: nobody found
//======================================================================
cEsp19 *__thiscall cEsp19::cEsp19_dtor(cEsp19 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp19::GetpFreeWork
// FO: 0x001F97B0 | RVA: 0x001FA3B0 | VA: 0x005FA3B0 | address: VERIFIED
// 1.1.0 FO: 0x001F98E0 | RVA: 0x001FA4E0 | VA: 0x005FA4E0 | code: same
// called by: nobody found
//======================================================================
ESP19_WK *__thiscall cEsp19::GetpFreeWork(cEsp19 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FEC_plusPi_6FD210
// FO: 0x006FC610 | RVA: 0x006FD210 | VA: 0x00AFD210 | address: VERIFIED
// 1.1.0 FO: 0x006FD960 | RVA: 0x006FE560 | VA: 0x00AFE560 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FEC_plusPi_6FD210()
{
  flt_857FEC = flt_802AE8 + 3.141592741012573;
}
// 802AE8: using guessed type float flt_802AE8;
// 857FEC: using guessed type float flt_857FEC;

