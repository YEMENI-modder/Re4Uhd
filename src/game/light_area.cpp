// game/light_area.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0030CBE0 .. 0x0030CF60

#include "bio4.h"

// ---- Globals used only by this file ----
float lit_pow_mul_756 = 0.30000001; // weak | EXE VA 0x00C12A24 (1.1.0: 0x00C16234) VERIFIED
LIGHT_AREA_HEADER *g_pLightAreaHed; // EXE VA 0x00C6D794 (1.1.0: 0x00C71014) LIKELY

//======================================================================
// LightAreaInit
// FO: 0x0030CBE0 | RVA: 0x0030D7E0 | VA: 0x0070D7E0 | address: VERIFIED
// 1.1.0 FO: 0x0030D600 | RVA: 0x0030E200 | VA: 0x0070E200 | code: same
// called by: gameRoomInit
//======================================================================
void LightAreaInit()
{
  g_pLightAreaHed = 0;
}

//======================================================================
// LightAreaDataLoad
// FO: 0x0030CBF0 | RVA: 0x0030D7F0 | VA: 0x0070D7F0 | address: VERIFIED
// 1.1.0 FO: 0x0030D610 | RVA: 0x0030E210 | VA: 0x0070E210 | code: same
// called by: gameRoomInit
//======================================================================
BOOL LightAreaDataLoad(uint32_t sar_addr)
{
  g_pLightAreaHed = (LIGHT_AREA_HEADER *)sar_addr;
  return 1;
}

//======================================================================
// LightAreaGetDataPtr
// FO: 0x0030CC10 | RVA: 0x0030D810 | VA: 0x0070D810 | address: VERIFIED
// 1.1.0 FO: 0x0030D630 | RVA: 0x0030E230 | VA: 0x0070E230 | code: same
// called by: nobody found
//======================================================================
uint32_t LightAreaGetDataPtr()
{
  return (uint32_t)g_pLightAreaHed;
}

//======================================================================
// LightAreaUpdateSub
// FO: 0x0030CC20 | RVA: 0x0030D820 | VA: 0x0070D820 | address: VERIFIED
// 1.1.0 FO: 0x0030D640 | RVA: 0x0030E240 | VA: 0x0070E240 | code: same
// called by: LightAreaUpdate
// call: void __usercall LightAreaUpdateSub(cPlayer *pEm@<esi>, uint32_t type)
//======================================================================
void LightAreaUpdateSub(cPlayer *pEm, uint32_t type)
{
  float x;
  LIGHT_AREA_HEADER *lightAreaHeader;
  float z;
  LIGHT_AREA_HEADER *lightAreaHeader2;
  uint32_t v6;
  bool flag;
  double v8;
  double v9;
  cObjWep *pWep;
  cObjWep *pWep2;
  float v12;
  float v13;
  int v14;
  LIGHT_AREA_HEADER *lightAreaHeader3;
  float LightPow;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  Vec pPos;

  flag = (pEm->State_30C.m_LightFlag_4 & 2) == 0;
  x = pEm->pos_94.x;
  lightAreaHeader = g_pLightAreaHed;
  pPos.y = pEm->pos_94.y;
  pPos.x = x;
  z = pEm->pos_94.z;
  pPos.y = pPos.y + 100.0;
  lightAreaHeader3 = g_pLightAreaHed;
  pPos.z = z;
  lightAreaHeader2 = g_pLightAreaHed + 1;
  if ( flag )
    pEm->State_30C.m_LightPow_C = 1.0;
  v6 = 0;
  v19 = 0.0;
  v14 = 0;
  if ( lightAreaHeader->num_0 )
  {
    while ( 1 )
    {
      if ( !type )
      {
        flag = BYTE2(lightAreaHeader2->num_0) == 0xFF;
        goto LABEL_10;
      }
      if ( type == 1 )
        break;
      if ( type == 2 )
      {
        flag = BYTE1(lightAreaHeader2[3].pad01_8) == 0xFF;
LABEL_10:
        if ( flag )
          goto LABEL_12;
      }
      if ( AreaHitCheck((AREA_HIT_DATA *)&lightAreaHeader2->ver_no_4, &pPos) )
      {
        v14 = 1;
        v19 = (double)SLOBYTE(lightAreaHeader2[3].pad01_8) / 100.0;
        if ( type )
        {
          if ( type == 1 )
          {
            pEm->State_30C.m_LightNo_8 = HIBYTE(lightAreaHeader2->num_0);
          }
          else if ( type == 2 )
          {
            pEm->State_30C.m_LightNo_8 = BYTE1(lightAreaHeader2[3].pad01_8);
          }
        }
        else
        {
          pEm->State_30C.m_LightNo_8 = BYTE2(lightAreaHeader2->num_0);
        }
        goto LABEL_20;
      }
LABEL_12:
      ++v6;
      lightAreaHeader2 = (LIGHT_AREA_HEADER *)((char *)lightAreaHeader2 + 0xD8);
      if ( v6 >= lightAreaHeader3->num_0 )
        goto LABEL_20;
    }
    flag = HIBYTE(lightAreaHeader2->num_0) == 0xFF;
    goto LABEL_10;
  }
LABEL_20:
  LightPow = pEm->State_30C.m_LightPow_C;
  if ( v14 == 1 )
  {
    pEm->State_30C.m_LightFlag_4 |= 2u;
    v17 = (v19 - LightPow) * lit_pow_mul_756 + LightPow;
    v8 = v17;
  }
  else
  {
    v18 = LightPow + (1.0 - LightPow) * lit_pow_mul_756;
    v8 = v18;
    v20 = 1.0 - v18;
    v9 = v20;
    if ( v20 < 0.0 )
      v9 = -v9;
    v21 = v9;
    if ( v21 < 0.05000000074505806 )
      pEm->State_30C.m_LightFlag_4 &= ~2u;
  }
  pEm->State_30C.m_LightPow_C = v8;
  if ( pEm == pPL )
  {
    pWep = pEm->Wep_7D8->m_pWep_34;
    if ( pWep )
    {
      pWep->State_30C.m_LightFlag_4 |= 1u;
      pEm->Wep_7D8->m_pWep_34->State_30C.m_LightPow_C = v8;
      pEm->Wep_7D8->m_pWep_34->State_30C.m_LightNo_8 = pEm->State_30C.m_LightNo_8;
      if ( (pEm->State_30C.m_LightFlag_4 & 2) != 0 )
        pEm->Wep_7D8->m_pWep_34->State_30C.m_LightFlag_4 |= 2u;
      else
        pEm->Wep_7D8->m_pWep_34->State_30C.m_LightFlag_4 &= ~2u;
      pWep2 = pEm->Wep_7D8->m_pWep_34;
      if ( pWep2->id_100 == 0x23 )
      {
        v12 = pWep2[1].mat_C[1][0];
        if ( v12 != 0.0 )
        {
          *(uint32_t *)(LODWORD(v12) + 0x310) |= 1u;
          *(float *)(LODWORD(pWep2[1].mat_C[1][0]) + 0x318) = v8;
          *(uint32_t *)(LODWORD(pWep2[1].mat_C[1][0]) + 0x314) = pEm->State_30C.m_LightNo_8;
          v13 = pWep2[1].mat_C[1][0];
          if ( (pEm->State_30C.m_LightFlag_4 & 2) != 0 )
            *(uint32_t *)(LODWORD(v13) + 0x310) |= 2u;
          else
            *(uint32_t *)(LODWORD(v13) + 0x310) &= ~2u;
        }
      }
    }
  }
}

//======================================================================
// LightAreaUpdate
// FO: 0x0030CF60 | RVA: 0x0030DB60 | VA: 0x0070DB60 | address: VERIFIED
// 1.1.0 FO: 0x0030D980 | RVA: 0x0030E580 | VA: 0x0070E580 | code: same
// called by: gameMainLoop
//======================================================================
void LightAreaUpdate()
{
  uint32_t i;
  cEm *pEm;
  uint32_t type2;

  if ( g_pLightAreaHed )
  {
    if ( g_pLightAreaHed->num_0 )
    {
      for ( i = 0; i < EmMgr.m_nArray_8; ++i )
      {
        pEm = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
        if ( (pEm->be_flag_4 & 0x201) == 1 && (pEm->State_30C.m_LightFlag_4 & 1) != 0 )
        {
          type2 = 0;
          if ( pEm != pPL )
          {
            LOBYTE(type2) = pEm == pSUB;
            ++type2;
          }
          LightAreaUpdateSub((cPlayer *)pEm, type2);
        }
      }
    }
  }
}

