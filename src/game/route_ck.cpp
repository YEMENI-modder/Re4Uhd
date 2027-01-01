// game/route_ck.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 34 | FO 0x002AFD30 .. 0x006FD620

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814484 = 6.2831855; // weak | EXE VA 0x00C10CA4 (1.1.0: 0x00C14484) VERIFIED
float flt_8144AC = 1.5707964; // weak | EXE VA 0x00C10CCC (1.1.0: 0x00C144AC) VERIFIED
float flt_8675A0; // weak | EXE VA 0x00C63D14 (1.1.0: 0x00C675A0) VERIFIED

//======================================================================
// RouteCkGetPoint
// FO: 0x002AFD30 | RVA: 0x002B0930 | VA: 0x006B0930 | address: VERIFIED
// 1.1.0 FO: 0x002B0390 | RVA: 0x002B0F90 | VA: 0x006B0F90 | code: same
// called by: RouteCkGetNextPoint, em10GetWanderRoutePos
//======================================================================
void RouteCkGetPoint(int no, Vec *pos)
{
  RTP *Rtp;
  Vec *vec2;
  float v4[3];

  v4[0] = 0.0;
  v4[1] = 0.0;
  Rtp = pG->Rtp_4F2C;
  v4[2] = 0.0;
  if ( Rtp )
    vec2 = (Vec *)((char *)Rtp + (uint32_t)&Rtp->pPoint_C[no]);
  else
    vec2 = (Vec *)v4;
  *pos = *vec2;
}

//======================================================================
// RouteCkGetPointNumber
// FO: 0x002AFDB0 | RVA: 0x002B09B0 | VA: 0x006B09B0 | address: VERIFIED
// 1.1.0 FO: 0x002B0410 | RVA: 0x002B1010 | VA: 0x006B1010 | code: same
// called by: em10GetWanderRoute
// call: __stdcall
//======================================================================
int RouteCkGetPointNumber()
{
  if ( pG->Rtp_4F2C )
    return pG->Rtp_4F2C->nPoint_6;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// RouteCkGetDist
// FO: 0x002AFDE0 | RVA: 0x002B09E0 | VA: 0x006B09E0 | address: VERIFIED
// 1.1.0 FO: 0x002B0440 | RVA: 0x002B1040 | VA: 0x006B1040 | code: same
// called by: RouteCkPosToPosDis
//======================================================================
float RouteCkGetDist(int n0, int n1)
{
  int v2;
  double v3;
  char *v4;
  GLOBAL_WK *game;
  float *v6;
  char v7;
  int v8;
  double pSVECMagRet;
  int Rtp;
  int v11;
  char *v13;
  float v14;
  Vec vec2;
  Vec vec3;
  Vec v;
  Vec a;
  Vec b;

  v2 = n0;
  v3 = 0.0;
  v14 = 0.0;
  if ( n0 != n1 )
  {
    v4 = (char *)Global.Rtp_4F2C + (uint32_t)Global.Rtp_4F2C->pNext_14;
    game = pG;
    v13 = v4;
    v6 = (float *)((char *)&pG->Rtp_4F2C->ID_0 + (uint32_t)&pG->Rtp_4F2C->pPoint_C[n0]);
    while ( 1 )
    {
      a.x = *v6;
      a.y = v6[1];
      a.z = v6[2];
      v7 = v4[n1 + v2 * game->Rtp_4F2C->nPoint_6];
      if ( v7 == (char)0xFF )
      {
        Rtp = (int)game->Rtp_4F2C->pPoint_C + (uint32_t)game->Rtp_4F2C;
        v11 = 2 * v2;
        vec3.x = *(float *)(Rtp + 8 * v11);
        vec3.y = *(float *)(Rtp + 8 * v11 + 4);
        vec3.z = *(float *)(Rtp + 8 * v11 + 8);
        vec2.x = *(float *)(Rtp + 0x10 * n1);
        vec2.y = *(float *)(Rtp + 0x10 * n1 + 4);
        vec2.z = *(float *)(Rtp + 0x10 * n1 + 8);
        PSVECSubtract(&vec3, &vec2, &v);
        return PSVECMag(&v);
      }
      v8 = v7;
      v6 = (float *)((char *)&game->Rtp_4F2C->ID_0 + (uint32_t)&game->Rtp_4F2C->pPoint_C[v7]);
      b.x = *v6;
      b.y = v6[1];
      b.z = v6[2];
      PSVECSubtract(&a, &b, &v);
      pSVECMagRet = PSVECMag(&v);
      v2 = v8;
      v14 = pSVECMagRet + v14;
      if ( v8 == n1 )
        break;
      game = pG;
      v4 = v13;
    }
    return v14;
  }
  return v3;
}

//======================================================================
// RouteCkGetNextPoint
// FO: 0x002AFF90 | RVA: 0x002B0B90 | VA: 0x006B0B90 | address: VERIFIED
// 1.1.0 FO: 0x002B05F0 | RVA: 0x002B11F0 | VA: 0x006B11F0 | code: same
// called by: nobody found
//======================================================================
int8_t RouteCkGetNextPoint(int8_t p1, int8_t p2, uint32_t mode)
{
  RTP *Rtp;
  float *v5;
  float v6;
  RTP *Rtp2;
  Vec *p_a2;
  uint32_t v9;
  char *pNext;
  RTP *Rtp3;
  uint32_t nPoint;
  char no2;
  double v14;
  uint32_t nPoint2;
  char no3;
  double v17;
  float XZAngle;
  float v19;
  float v20;
  float mukuRet;
  float v22;
  float mukuRet2;
  float v24;
  int8_t v25;
  Vec vec2;
  Vec vec3;
  Vec vec4;

  Rtp = pG->Rtp_4F2C;
  if ( !Rtp )
    return 0xFF;
  if ( !Rtp->nPoint_6 )
    return 0xFF;
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  v5 = (float *)((char *)&Rtp->ID_0 + (uint32_t)&Rtp->pPoint_C[p1]);
  vec2.x = *v5;
  vec2.y = v5[1];
  v6 = v5[2];
  vec4.x = 0.0;
  vec4.y = 0.0;
  vec2.z = v6;
  vec4.z = 0.0;
  Rtp2 = pG->Rtp_4F2C;
  if ( Rtp2 )
    p_a2 = (Vec *)((char *)Rtp2 + (uint32_t)&Rtp2->pPoint_C[p2]);
  else
    p_a2 = &vec4;
  vec3 = *p_a2;
  XZAngle = GetXZAngle(&vec2, &vec3);
  v9 = 0;
  pNext = (char *)Global.Rtp_4F2C + (uint32_t)Global.Rtp_4F2C->pNext_14;
  v25 = 0xFF;
  if ( mode )
  {
    Rtp3 = pG->Rtp_4F2C;
    v19 = -flt_814484;
    nPoint = Rtp3->nPoint_6;
    if ( Rtp3->nPoint_6 )
    {
      do
      {
        if ( (uint8_t)v9 != p2 && (uint8_t)v9 != p1 )
        {
          no2 = pNext[v9 + p1 * nPoint];
          if ( no2 == (uint8_t)v9 )
          {
            RouteCkGetPoint(no2, &vec4);
            mukuRet = Muku(&vec2, &vec4, XZAngle, 3.1415927);
            v14 = mukuRet;
            if ( mukuRet > 0.0 )
            {
              v22 = v14 - flt_814484;
              v14 = v22;
            }
            if ( v19 <= v14 )
            {
              v19 = v14;
              v25 = v9;
            }
          }
        }
        nPoint = pG->Rtp_4F2C->nPoint_6;
        ++v9;
      }
      while ( v9 < nPoint );
      goto LABEL_28;
    }
    return p2;
  }
  v20 = flt_814484;
  nPoint2 = pG->Rtp_4F2C->nPoint_6;
  if ( !pG->Rtp_4F2C->nPoint_6 )
    return p2;
  do
  {
    if ( (uint8_t)v9 != p2 && (uint8_t)v9 != p1 )
    {
      no3 = pNext[v9 + p1 * nPoint2];
      if ( no3 == (uint8_t)v9 )
      {
        RouteCkGetPoint(no3, &vec4);
        mukuRet2 = Muku(&vec2, &vec4, XZAngle, 3.1415927);
        v17 = mukuRet2;
        if ( mukuRet2 < 0.0 )
        {
          v24 = v17 + flt_814484;
          v17 = v24;
        }
        if ( v20 >= v17 )
        {
          v20 = v17;
          v25 = v9;
        }
      }
    }
    nPoint2 = pG->Rtp_4F2C->nPoint_6;
    ++v9;
  }
  while ( v9 < nPoint2 );
LABEL_28:
  if ( v25 == (int8_t)0xFF )
    return p2;
  return v25;
}

//======================================================================
// rckLineHitCheck
// FO: 0x002B0290 | RVA: 0x002B0E90 | VA: 0x006B0E90 | address: VERIFIED
// 1.1.0 FO: 0x002B08F0 | RVA: 0x002B14F0 | VA: 0x006B14F0 | code: same
// called by: RouteCkToEm, RouteCkToPos
// call: uint32_t __usercall rckLineHitCheck@<eax>(Vec *from, Vec *to@<ecx>, uint32_t flag@<edx>, uint32_t mode)
//======================================================================
uint32_t rckLineHitCheck(Vec *from, Vec *to, uint32_t flag, uint32_t mode)
{
  float y;
  float v5;
  float z;
  SAT_TYPE flag2;
  uint32_t mask;
  Vec pos0;
  Vec pos1;

  pos0.x = from->x;
  y = from->y;
  pos0.z = from->z;
  pos1.x = to->x;
  v5 = to->y;
  z = to->z;
  flag2 = flag | SAT_TYPE_ROUTE;
  pos1.y = v5;
  pos0.y = y;
  pos1.z = z;
  mask = 0x383070;
  if ( (mode & 2) != 0 )
    mask = 0x383078;
  if ( (mode & 4) == 0 )
    mask |= 0x40000u;
  return cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, flag2, mask);
}

//======================================================================
// getNearPoint
// FO: 0x002B0340 | RVA: 0x002B0F40 | VA: 0x006B0F40 | address: VERIFIED
// 1.1.0 FO: 0x002B09A0 | RVA: 0x002B15A0 | VA: 0x006B15A0 | code: same
// called by: RouteCkConnectPosCk, RouteCkEscEm, RouteCkGetNearPoint, RouteCkGetNearPos, RouteCkPosToPos, RouteCkPosToPosDis, RouteCkToEm, RouteCkToPos (+1 more)
//======================================================================
int8_t getNearPoint(Vec *pPos, int mode, uint32_t flag)
{
  RTP *Rtp;
  Vec *vec2;
  int v5;
  int nPoint;
  float *v7;
  int nPoint2;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  float *v15;
  float *v16;
  int v17;
  float v18;
  double v19;
  float v20;
  double v21;
  double v22;
  float v23;
  float y;
  float x;
  float z;
  int8_t *v27;
  float *v28;
  float v29;
  float v30;
  float v32;
  float *v33;
  float *v34;
  int nPoint3;
  float v36;
  int nPoint4;
  int i;
  int v39;
  Vec pos1;
  Vec pos0;
  float v42[10];
  uint32_t v43[10];

  memset(v43, 0, sizeof(v43));
  Rtp = pG->Rtp_4F2C;
  vec2 = pPos;
  if ( Rtp )
  {
    nPoint = Rtp->nPoint_6;
    nPoint3 = nPoint;
    if ( !Rtp->nPoint_6 )
      goto LABEL_38;
    nPoint4 = Rtp->nPoint_6;
    if ( (uint32_t)nPoint4 > 0xA )
    {
      nPoint4 = 0xA;
      nPoint = 0xA;
    }
    if ( nPoint > 0 )
    {
      memset32(v42, 0x5A0E1BCA, nPoint);
      nPoint = nPoint4;
    }
    v7 = (float *)((char *)&Rtp->pPoint_C->pos_0.x + (uint32_t)Rtp);
    v33 = v7;
    v34 = v7;
    for ( i = 0; i < nPoint3; ++i )
    {
      nPoint2 = nPoint;
      v9 = vec2->x - *v7;
      v10 = v9 * v9;
      v11 = vec2->y - v7[1];
      v12 = v10;
      v13 = vec2->z - v7[2];
      v36 = v11 * v11 + v12 + v13 * v13;
      v14 = v36;
      if ( nPoint < 4 )
      {
LABEL_16:
        if ( nPoint2 > 0 )
        {
          v16 = &pos0.z + nPoint2;
          do
          {
            if ( *v16 < v14 )
              break;
            --nPoint2;
            v16 += 0xFFFFFFFF;
          }
          while ( nPoint2 > 0 );
        }
      }
      else
      {
        v15 = &pos0.y + nPoint;
        while ( v15[1] >= v14 )
        {
          if ( *v15 < v14 )
          {
            --nPoint2;
            break;
          }
          if ( v15[-1] < v14 )
          {
            nPoint2 -= 2;
            break;
          }
          if ( v15[-2] < v14 )
          {
            nPoint2 -= 3;
            break;
          }
          nPoint2 -= 4;
          v15 += 0xFFFFFFFC;
          if ( nPoint2 <= 3 )
            goto LABEL_16;
        }
      }
      if ( nPoint2 < nPoint )
      {
        v17 = nPoint - 1;
        if ( nPoint - 1 > nPoint2 )
        {
          if ( v17 - nPoint2 >= 4 )
          {
            do
            {
              v18 = v42[v17 + 8];
              v43[v17] = v43[v17 - 1];
              v19 = v42[v17 - 1];
              *(float *)&v43[v17 - 1] = v18;
              v20 = v42[v17 + 7];
              v42[v17] = v19;
              v21 = *(&pos0.y + v17);
              v42[v17 + 8] = v20;
              v42[v17 - 1] = v21;
              v22 = *(&pos0.x + v17);
              v17 -= 4;
              v42[v17 + 2] = v22;
              v43[v17 + 1] = LODWORD(v42[v17 + 0xA]);
              v42[v17 + 1] = *((float *)&pos0 + v17 + 3);
            }
            while ( v17 > nPoint2 + 3 );
            vec2 = pPos;
            v7 = v34;
            nPoint = nPoint4;
          }
          for ( ; v17 > nPoint2; --v17 )
          {
            v23 = v42[v17 + 9];
            v42[v17] = *(&pos0.z + v17);
            *(float *)&v43[v17] = v23;
          }
        }
        v42[nPoint2] = v36;
        v43[nPoint2] = i;
      }
      v7 += 4;
      v34 = v7;
    }
    if ( mode )
    {
      LOBYTE(v5) = v43[0];
      return v5;
    }
    y = vec2->y;
    x = vec2->x;
    z = vec2->z;
    v27 = (int8_t *)v43;
    v39 = 0;
    v32 = y + 500.0;
    if ( nPoint4 <= 0 )
    {
LABEL_38:
      LOBYTE(v5) = 0xFF;
      return v5;
    }
    while ( 1 )
    {
      v28 = &v33[4 * *(uint32_t *)v27];
      pos1.x = *v28;
      pos0.y = v32;
      v29 = v28[1];
      v30 = v28[2];
      pos1.y = v29;
      pos1.z = v30;
      pos0.x = x;
      pos0.z = z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)(flag | SAT_TYPE_ROUTE), 0x3C3070u) )
        return *v27;
      v27 += 4;
      if ( ++v39 >= nPoint4 )
        goto LABEL_38;
    }
  }
  else
  {
    LOBYTE(v5) = 0xFF;
  }
  return v5;
}

//======================================================================
// RouteCk
// FO: 0x002B0720 | RVA: 0x002B1320 | VA: 0x006B1320 | address: VERIFIED
// 1.1.0 FO: 0x002B0D80 | RVA: 0x002B1980 | VA: 0x006B1980 | code: same
// called by: cEmMgr::move
//======================================================================
void RouteCk()
{
  uint32_t nArray;
  cEm *em;
  cEm *em2;
  uint32_t i;
  cEm *em3;
  bool flag;

  nArray = EmMgr.m_nArray_8;
  em = 0;
  em2 = 0;
  for ( i = 0; i < nArray; ++i )
  {
    em3 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (em3->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1 )
    {
      flag = em3->RckPad0_3C9 == 0;
      em3->RckStat_3C4 = 0;
      if ( !flag )
      {
        if ( !em && em3 > pEm10Rck )
          em = em3;
        if ( !em2 )
          em2 = em3;
      }
    }
  }
  pPL->RckStat_3C4 = 0;
  pEm10Rck = em;
  if ( !em )
    pEm10Rck = em2;
}

//======================================================================
// RouteCkPosToPos
// FO: 0x002B07D0 | RVA: 0x002B13D0 | VA: 0x006B13D0 | address: VERIFIED
// 1.1.0 FO: 0x002B0E30 | RVA: 0x002B1A30 | VA: 0x006B1A30 | code: same
// called by: em31RouteCk, em32RouteCk, em3a_R1_Chase, em3a_R1_Patrol
// does: Path finding: gives the next point on the way between two positions.
//======================================================================
BOOL RouteCkPosToPos(Vec *pPos1, Vec *pPos2, Vec *pDest)
{
  float x;
  float z;
  float y;
  float v6;
  float v7;
  int8_t nearPoint;
  RTP *Rtp;
  char v11;
  int p_pPoint;
  double v13;
  double v14;
  int v15;
  int v16;
  RTP_POINT *rtpPoint;
  float pos_x;
  float pos_y;
  float pos_z;
  uint32_t hitCheckRet;
  bool flag;
  RTP_POINT *pPoint;
  RTP_POINT *rtpPoint2;
  RTP_POINT *rtpPoint3;
  int v26;
  float Floor;
  float floor;
  int v29;
  float v30;
  int8_t nearPoint2;
  Vec pos0;
  Vec pos2;
  Vec vec2;
  Vec pPos;

  x = pPos1->x;
  z = pPos1->z;
  pPos.y = pPos1->y;
  y = pPos2->y;
  pPos.y = pPos.y + 500.0;
  v6 = pPos2->x;
  pos2.y = y;
  pos2.z = pPos2->z;
  pos2.y = y + 500.0;
  pPos.x = x;
  pPos.z = z;
  pos2.x = v6;
  if ( !pG->Rtp_4F2C )
  {
    v7 = v6;
LABEL_3:
    pDest->x = v7;
    pDest->y = pPos2->y;
    pDest->z = pPos2->z;
    return 1;
  }
  pos0.x = x;
  vec2.x = v6;
  pos0.y = pPos.y;
  vec2.y = pos2.y;
  pos0.z = z;
  vec2.z = pos2.z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &vec2, 0, 0, SAT_TYPE_ROUTE, 0x3C3070u)
    || (PosToPos(&pPos, &pos2, &vec2, 0.33000001),
        Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0),
        vec2.y - 2000.0 >= Floor)
    || (PosToPos(&pPos, &pos2, &vec2, 0.66000003),
        floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0),
        vec2.y - 2000.0 >= floor) )
  {
    nearPoint = getNearPoint(&pPos, 0, 0);
    if ( nearPoint == (int8_t)0xFF )
    {
      v7 = pPos2->x;
      goto LABEL_3;
    }
    nearPoint2 = getNearPoint(&pos2, 0, 0);
    if ( nearPoint2 == (int8_t)0xFF
      || (Rtp = pG->Rtp_4F2C,
          v29 = nearPoint,
          v11 = *((uint8_t *)&Global.Rtp_4F2C->ID_0
                + (uint32_t)&Global.Rtp_4F2C->pNext_14[nearPoint * Rtp->nPoint_6]
                + nearPoint2),
          v11 == (char)0xFF) )
    {
      *pDest = *pPos2;
      return 1;
    }
    p_pPoint = (int)&Rtp->pPoint_C[v29];
    v26 = v29;
    v13 = pPos.x - *(float *)((char *)&Rtp->ID_0 + p_pPoint);
    v14 = pPos.z - *(float *)((char *)&Rtp->nLine_8 + p_pPoint);
    v30 = v14 * v14 + v13 * v13;
    if ( v30 >= 62500.0 )
    {
      v16 = v11;
      rtpPoint = (RTP_POINT *)((char *)Rtp + (uint32_t)&Rtp->pPoint_C[v16]);
      vec2.x = pPos.x;
      vec2.y = pPos.y;
      pos_x = rtpPoint->pos_0.x;
      vec2.z = pPos.z;
      pos_y = rtpPoint->pos_0.y;
      pos0.x = pos_x;
      pos_z = rtpPoint->pos_0.z;
      pos0.y = pos_y;
      pos0.z = pos_z;
      hitCheckRet = cSatMgr::hitCheck(&SatMgr, &vec2, &pos0, 0, 0, SAT_TYPE_ROUTE, 0x3C3070u);
      Rtp = pG->Rtp_4F2C;
      flag = hitCheckRet == 0;
      pPoint = Rtp->pPoint_C;
      if ( flag )
        v15 = (int)&pPoint[v16];
      else
        v15 = (int)&pPoint[v26];
    }
    else
    {
      v15 = (int)&Rtp->pPoint_C[v11];
    }
    rtpPoint2 = *(RTP_POINT **)((char *)&Rtp->ID_0 + v15);
    rtpPoint3 = (RTP_POINT *)((char *)Rtp + v15);
    LODWORD(pDest->x) = rtpPoint2;
    pDest->y = rtpPoint3->pos_0.y;
    pDest->z = rtpPoint3->pos_0.z;
    return 0;
  }
  else
  {
    *pDest = *pPos2;
    return 1;
  }
}

//======================================================================
// RouteCkConnectPosCk
// FO: 0x002B0BA0 | RVA: 0x002B17A0 | VA: 0x006B17A0 | address: VERIFIED
// 1.1.0 FO: 0x002B1200 | RVA: 0x002B1E00 | VA: 0x006B1E00 | code: same
// called by: em10SetTakeawayPos
//======================================================================
BOOL RouteCkConnectPosCk(Vec *pPos1, Vec *pPos2)
{
  int8_t nearPoint;
  int8_t nearPoint2;

  nearPoint = getNearPoint(pPos1, 0, 0);
  if ( nearPoint == (int8_t)0xFF )
    return 0;
  nearPoint2 = getNearPoint(pPos2, 0, 0);
  return nearPoint2 != (int8_t)0xFF
      && *((uint8_t *)&Global.Rtp_4F2C->ID_0 + (uint32_t)&Global.Rtp_4F2C->pNext_14[pG->Rtp_4F2C->nPoint_6 * nearPoint] + nearPoint2) != 0xFF;
}

//======================================================================
// RouteCkPosToPosDis
// FO: 0x002B0C20 | RVA: 0x002B1820 | VA: 0x006B1820 | address: VERIFIED
// 1.1.0 FO: 0x002B1280 | RVA: 0x002B1E80 | VA: 0x006B1E80 | code: same
// called by: CheckAshleyActive, Em21RouteCk, Em22RouteCk, em10RouteCk, em2cRouteCk, em2dRouteCk, em36RouteCk, em3cRouteCk (+7 more)
//======================================================================
float RouteCkPosToPosDis(Vec *pPos1, Vec *pPos2)
{
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  float x;
  float v9;
  float y;
  double v11;
  double v12;
  double v13;
  double v14;
  float v15;
  float z;
  float v17;
  float v18;
  float v19;
  double v20;
  double v21;
  double v22;
  double v23;
  int8_t nearPoint;
  double v25;
  double v26;
  double v27;
  double v28;
  int8_t nearPoint2;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  float src;
  float src2;
  float Floor;
  float floor;
  float src3;
  float src4;
  float src5;
  Vec pos0;
  Vec pos2;
  Vec pos1;
  Vec vec2;

  if ( pG->curRoomId_4FAC == ROOM_R11C )
  {
    v2 = pPos1->x - pPos2->x;
    v3 = v2 * v2;
    v4 = pPos1->y - pPos2->y;
    v5 = v3;
    v6 = pPos1->z - pPos2->z;
    src = v4 * v4 + v5 + v6 * v6;
    return SQRTF(src);
  }
  else
  {
    x = pPos1->x;
    pos1.y = pPos1->y;
    v9 = pPos2->x;
    pos1.x = x;
    pos1.z = pPos1->z;
    y = pPos2->y;
    pos1.y = pos1.y + 500.0;
    pos2.y = y;
    pos2.x = v9;
    pos2.z = pPos2->z;
    pos2.y = y + 500.0;
    if ( pG->Rtp_4F2C )
    {
      v15 = pPos1->y;
      z = pPos1->z;
      pos0.x = pPos1->x;
      v17 = pPos2->x;
      pos0.y = v15;
      v18 = pPos2->y;
      pos0.z = z;
      v19 = pPos2->z;
      vec2.x = v17;
      vec2.y = v18;
      vec2.z = v19;
      if ( cSatMgr::hitCheck(&SatMgr, &pos0, &vec2, 0, 0, SAT_TYPE_ROUTE, 0x3C3070u)
        || (PosToPos(&pos1, &pos2, &vec2, 0.33000001),
            Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0),
            vec2.y - 2000.0 >= Floor)
        || (PosToPos(&pos1, &pos2, &vec2, 0.66000003),
            floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0),
            vec2.y - 2000.0 >= floor) )
      {
        nearPoint = getNearPoint(pPos1, 0, 0);
        if ( nearPoint == (int8_t)0xFF )
        {
          v25 = pPos1->y - pPos2->y;
          v26 = v25 * v25;
          v27 = pPos1->x - pPos2->x;
          v28 = pPos1->z - pPos2->z;
          src4 = v28 * v28 + v27 * v27 + v26;
          return SQRTF(src4);
        }
        else
        {
          nearPoint2 = getNearPoint(pPos2, 0, 0);
          if ( nearPoint2 == (int8_t)0xFF )
          {
            v30 = pPos1->x - pPos2->x;
            v31 = v30 * v30;
            v32 = pPos1->y - pPos2->y;
            v33 = v31;
            v34 = pPos1->z - pPos2->z;
            src5 = v32 * v32 + v33 + v34 * v34;
            return SQRTF(src5);
          }
          else
          {
            return RouteCkGetDist(nearPoint, nearPoint2);
          }
        }
      }
      else
      {
        v20 = pPos1->y - pPos2->y;
        v21 = v20 * v20;
        v22 = pPos1->x - pPos2->x;
        v23 = pPos1->z - pPos2->z;
        src3 = v23 * v23 + v22 * v22 + v21;
        return SQRTF(src3);
      }
    }
    else
    {
      v11 = pPos1->y - pPos2->y;
      v12 = v11 * v11;
      v13 = pPos1->x - pPos2->x;
      v14 = pPos1->z - pPos2->z;
      src2 = v14 * v14 + v13 * v13 + v12;
      return SQRTF(src2);
    }
  }
}

//======================================================================
// RouteCkGetNearPoint
// FO: 0x002B1000 | RVA: 0x002B1C00 | VA: 0x006B1C00 | address: VERIFIED
// 1.1.0 FO: 0x002B1660 | RVA: 0x002B2260 | VA: 0x006B2260 | code: same
// called by: em10GetWanderRoute
//======================================================================
int8_t RouteCkGetNearPoint(Vec *pos)
{
  return getNearPoint(pos, 0, 0);
}

//======================================================================
// getNearInfo
// FO: 0x002B1020 | RVA: 0x002B1C20 | VA: 0x006B1C20 | address: VERIFIED
// 1.1.0 FO: 0x002B1680 | RVA: 0x002B2280 | VA: 0x006B2280 | code: same
// called by: nobody found
// call: int8_t __usercall getNearInfo@<al>(cEm *pEm@<ecx>, int mode@<edx>, uint32_t flag)
//======================================================================
int8_t getNearInfo(cEm *pEm, int mode, uint32_t flag)
{
  uint8_t RckStat;

  RckStat = pEm->RckStat_3C4;
  if ( (RckStat & 1) != 0 )
    return pEm->RckNear_3C7;
  pEm->RckStat_3C4 = RckStat | 1;
  return getNearPoint(&pEm->pos_94, mode, flag);
}

//======================================================================
// RouteCkToEm
// FO: 0x002B1060 | RVA: 0x002B1C60 | VA: 0x006B1C60 | address: VERIFIED
// 1.1.0 FO: 0x002B16C0 | RVA: 0x002B22C0 | VA: 0x006B22C0 | code: same
// called by: em10RouteCk, em36RouteCk
// does: Path finding: gives the next point on the way from one character to another.
//======================================================================
BOOL RouteCkToEm(cEm *pMy, cEm *pTo, Vec *pDest, uint32_t mode)
{
  cEm *em;
  bool flag2;
  uint32_t flag3;
  Vec *p_pos;
  float y;
  uint8_t RckStat;
  int8_t RckNear;
  uint8_t RckStat2;
  int8_t v12;
  int8_t RckMy;
  GLOBAL_WK *game;
  int8_t v15;
  int8_t RckMy2;
  RTP *Rtp;
  int p_pPoint;
  double v19;
  double v20;
  RTP *Rtp2;
  int p_pPoint2;
  float v23;
  float *v24;
  float v26;
  float Floor;
  float floor;
  uint32_t flag;
  int8_t v30;
  Vec vec2;
  Vec to;
  Vec pos3;

  em = pTo;
  flag2 = pMy->id_100 == EM_ASHLEY;
  flag3 = pMy->atari_2B4.m_flag_1A;
  pos3 = pMy->pos_94;
  p_pos = &pTo->pos_94;
  to.x = pTo->pos_94.x;
  y = pTo->pos_94.y;
  pos3.y = pos3.y + 500.0;
  to.y = y;
  flag = flag3;
  to.z = pTo->pos_94.z;
  to.y = y + 500.0;
  if ( flag2 )
    mode |= 4u;
  if ( (mode & 1) != 0 )
    goto LABEL_10;
  if ( pG->Rtp_4F2C )
  {
    if ( !rckLineHitCheck(&pos3, &to, flag3, mode) )
    {
      PosToPos(&pos3, &to, &vec2, 0.33000001);
      Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0);
      if ( vec2.y - 2000.0 < Floor )
      {
        PosToPos(&pos3, &to, &vec2, 0.66000003);
        floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0);
        if ( vec2.y - 2000.0 < floor )
          goto LABEL_33;
      }
    }
    flag3 = flag;
    em = pTo;
LABEL_10:
    RckStat = pMy->RckStat_3C4;
    if ( (RckStat & 1) != 0 )
    {
      RckNear = pMy->RckNear_3C7;
    }
    else
    {
      pMy->RckStat_3C4 = RckStat | 1;
      RckNear = getNearPoint(&pMy->pos_94, 0, flag3);
      flag3 = flag;
      em = pTo;
    }
    pMy->RckNear_3C7 = RckNear;
    pMy->RckMy_3C5 = RckNear;
    RckStat2 = em->RckStat_3C4;
    if ( (RckStat2 & 1) != 0 )
    {
      v12 = em->RckNear_3C7;
    }
    else
    {
      em->RckStat_3C4 = RckStat2 | 1;
      v12 = getNearPoint(p_pos, 0, flag3);
      em = pTo;
    }
    em->RckNear_3C7 = v12;
    RckMy = pMy->RckMy_3C5;
    pMy->RckTo_3C6 = v12;
    if ( RckMy != (int8_t)0xFF && v12 != (int8_t)0xFF )
    {
      game = pG;
      v15 = *((uint8_t *)&Global.Rtp_4F2C->ID_0
            + (uint32_t)&Global.Rtp_4F2C->pNext_14[RckMy * pG->Rtp_4F2C->nPoint_6]
            + v12);
      v30 = v15;
      if ( v15 != (int8_t)0xFF )
      {
        if ( (mode & 1) == 0 || v15 != v12 )
        {
LABEL_26:
          RckMy2 = pMy->RckMy_3C5;
          Rtp = game->Rtp_4F2C;
          p_pPoint = (int)&Rtp->pPoint_C[RckMy2];
          v19 = pMy->pos_94.x - *(float *)((char *)&Rtp->ID_0 + p_pPoint);
          v20 = pMy->pos_94.z - *(float *)((char *)&Rtp->nLine_8 + p_pPoint);
          if ( v20 * v20 + v19 * v19 >= 62500.0 )
          {
            if ( v15 == RckMy2 )
            {
LABEL_32:
              Rtp2 = game->Rtp_4F2C;
              p_pPoint2 = (int)&Rtp2->pPoint_C[pMy->RckMy_3C5];
              v23 = *(float *)((char *)&Rtp2->ID_0 + p_pPoint2);
              v24 = (float *)((char *)&Rtp2->ID_0 + p_pPoint2);
              pDest->x = v23;
              pDest->y = v24[1];
              pDest->z = v24[2];
              return 0;
            }
            if ( rckLineHitCheck(
                   &pos3,
                   (Vec *)((char *)Rtp + (uint32_t)&Rtp->pPoint_C[v15]),
                   flag | 0x80,
                   mode) )
            {
LABEL_31:
              game = pG;
              goto LABEL_32;
            }
            v15 = v30;
          }
          pMy->RckMy_3C5 = v15;
          goto LABEL_31;
        }
        v26 = pos3.y - to.y;
        if ( fabsf(v26) >= 2000.0 )
        {
LABEL_25:
          v15 = v30;
          goto LABEL_26;
        }
        if ( game->Rtp_4F2C && rckLineHitCheck(&pos3, &to, flag, mode) )
        {
          game = pG;
          goto LABEL_25;
        }
      }
    }
LABEL_33:
    pDest->x = p_pos->x;
    pDest->y = pTo->pos_94.y;
    pDest->z = pTo->pos_94.z;
    return 1;
  }
  pDest->x = p_pos->x;
  pDest->y = pTo->pos_94.y;
  pDest->z = pTo->pos_94.z;
  return 1;
}

//======================================================================
// RouteCkEscEm
// FO: 0x002B14E0 | RVA: 0x002B20E0 | VA: 0x006B20E0 | address: VERIFIED
// 1.1.0 FO: 0x002B1B40 | RVA: 0x002B2740 | VA: 0x006B2740 | code: same
// called by: Em21RouteCk, Em22RouteCk, em10RouteCk, em21_R1_Escape, em22_R1_Escape, em29RouteCk
//======================================================================
void RouteCkEscEm(cEm *pMy, cEm *pTo, Vec *pDest)
{
  Vec *p_pos;
  uint8_t RckStat;
  int8_t RckNear;
  RTP *Rtp;
  int p_pPoint;
  float v8;
  float *v9;
  Vec *vec2;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  float XZAngle;
  uint32_t flag;
  float flaga;
  uint32_t i;
  Vec *pToa;
  float pTob;
  float pToc;
  float pTod;
  float pToe;

  flag = pMy->atari_2B4.m_flag_1A;
  p_pos = &pMy->pos_94;
  pToa = &pTo->pos_94;
  PSVECSubtract(&pMy->pos_94, pToa, pDest);
  PSVECAdd(pDest, &pMy->pos_94, pDest);
  RckStat = pMy->RckStat_3C4;
  if ( (RckStat & 1) != 0 )
  {
    RckNear = pMy->RckNear_3C7;
  }
  else
  {
    pMy->RckStat_3C4 = RckStat | 1;
    RckNear = getNearPoint(p_pos, 0, flag);
  }
  pMy->RckNear_3C7 = RckNear;
  if ( RckNear != (int8_t)0xFF )
  {
    Rtp = pG->Rtp_4F2C;
    p_pPoint = (int)&Rtp->pPoint_C[RckNear];
    v8 = *(float *)((char *)&Rtp->ID_0 + p_pPoint);
    v9 = (float *)((char *)&Rtp->ID_0 + p_pPoint);
    pDest->x = v8;
    pDest->y = v9[1];
    pDest->z = v9[2];
    if ( *((uint16_t *)v9 + 7) )
    {
      XZAngle = GetXZAngle(p_pos, pToa);
      flaga = 0.0;
      for ( i = 0; i < *((uint16_t *)v9 + 7); ++i )
      {
        vec2 = (Vec *)((char *)pG->Rtp_4F2C
                    + (uint32_t)&pG->Rtp_4F2C->pPoint_C[*(int16_t *)((char *)&pG->Rtp_4F2C->pLine_10[i + *((uint16_t *)v9 + 6)].connect_0
                                                                       + (uint32_t)pG->Rtp_4F2C)]);
        pTob = Muku(p_pos, vec2, XZAngle, 3.1415927);
        v11 = pTob;
        if ( pTob < 0.0 )
        {
          pToc = -v11;
          v11 = pToc;
        }
        if ( flaga <= v11 )
        {
          pTod = vec2->y - pMy->pos_94.y;
          v12 = pTod;
          if ( pTod < 0.0 )
          {
            pToe = -v12;
            v12 = pToe;
          }
          v13 = v11;
          v14 = v12;
          v15 = v13;
          if ( v14 <= 1000.0 )
          {
            flaga = v15;
            *pDest = *vec2;
          }
        }
      }
    }
  }
}

//======================================================================
// RouteCkToPos
// FO: 0x002B16F0 | RVA: 0x002B22F0 | VA: 0x006B22F0 | address: VERIFIED
// 1.1.0 FO: 0x002B1D50 | RVA: 0x002B2950 | VA: 0x006B2950 | code: same
// called by: Em21RouteCk, Em22RouteCk, cRoutine::moveRun, cRoutine::moveWalk, cRoutineLeon::moveRun, cRoutineLeon::moveWalk, cSubChar::analyze, cSubChar::moveEvent (+29 more)
// does: Path finding: gives the next point on the way from a character to a position.
//======================================================================
BOOL RouteCkToPos(cEm *pMy, Vec *pPos, Vec *pDest, uint32_t mode, float *pMax)
{
  float *pMax2;
  bool flag2;
  uint32_t flag3;
  float y;
  double v9;
  double v10;
  float *pMax3;
  uint8_t RckStat;
  int8_t RckNear;
  int8_t nearPoint;
  int8_t RckMy;
  int8_t v16;
  GLOBAL_WK *game;
  RTP *Rtp;
  int p_pPoint;
  double v20;
  double v21;
  RTP *Rtp2;
  int p_pPoint2;
  float v24;
  float *v25;
  RTP *Rtp3;
  int nPoint;
  char i;
  double v29;
  double v31;
  uint32_t flag;
  float flaga;
  float v34;
  float v35;
  float v36;
  float v37;
  char *pNext;
  float v39;
  float v40;
  float v41;
  float Floor;
  float floor;
  float v44;
  float v45;
  float v46;
  int8_t v47;
  int8_t RckMy2;
  Vec vec2;
  Vec to;
  Vec pos3;

  pMax2 = pMax;
  flag2 = pMy->id_100 == EM_ASHLEY;
  flag3 = pMy->atari_2B4.m_flag_1A;
  pos3 = pMy->pos_94;
  to.x = pPos->x;
  y = pPos->y;
  pos3.y = pos3.y + 500.0;
  to.y = y;
  flag = flag3;
  to.z = pPos->z;
  to.y = y + 500.0;
  if ( flag2 )
    mode |= 4u;
  if ( (mode & 1) == 0 )
  {
    if ( !pG->Rtp_4F2C )
    {
      *pDest = *pPos;
      if ( pMax )
      {
        v40 = pos3.y - to.y;
        *pMax = v40;
        v9 = v40;
        if ( v40 < 0.0 )
          v9 = -v9;
        v41 = v9;
        v10 = v41;
LABEL_51:
        *pMax2 = v10;
        return 1;
      }
      return 1;
    }
    if ( !rckLineHitCheck(&pos3, &to, flag3, mode) )
    {
      PosToPos(&pos3, &to, &vec2, 0.33000001);
      Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0);
      if ( vec2.y - 2000.0 < Floor )
      {
        PosToPos(&pos3, &to, &vec2, 0.66000003);
        floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0);
        if ( vec2.y - 2000.0 < floor )
        {
          pMax3 = pMax;
          *pDest = *pPos;
          if ( !pMax )
            return 1;
LABEL_13:
          v37 = pos3.y - to.y;
          *pMax3 = fabsf(v37);
          return 1;
        }
      }
    }
    flag3 = flag;
  }
  RckStat = pMy->RckStat_3C4;
  if ( (RckStat & 1) != 0 )
  {
    RckNear = pMy->RckNear_3C7;
  }
  else
  {
    pMy->RckStat_3C4 = RckStat | 1;
    RckNear = getNearPoint(&pMy->pos_94, 0, flag3);
    flag3 = flag;
  }
  pMy->RckNear_3C7 = RckNear;
  pMy->RckMy_3C5 = RckNear;
  nearPoint = getNearPoint(&to, 0, flag3);
  RckMy = pMy->RckMy_3C5;
  pMy->RckTo_3C6 = nearPoint;
  if ( RckMy == (int8_t)0xFF || nearPoint == (int8_t)0xFF )
  {
    *pDest = *pPos;
    pMax2 = pMax;
    if ( pMax )
    {
      v46 = pos3.y - to.y;
      *pMax = v46;
      v31 = v46;
      if ( v46 < 0.0 )
        v31 = -v31;
      v39 = v31;
      v10 = v39;
      goto LABEL_51;
    }
    return 1;
  }
  pNext = (char *)Global.Rtp_4F2C + (uint32_t)Global.Rtp_4F2C->pNext_14;
  v16 = pNext[RckMy * pG->Rtp_4F2C->nPoint_6 + nearPoint];
  v47 = v16;
  if ( v16 == (int8_t)0xFF )
  {
    pMax3 = pMax;
    *pDest = *pPos;
    if ( !pMax )
      return 1;
    goto LABEL_13;
  }
  if ( (mode & 1) != 0 && v16 == nearPoint )
  {
    v34 = pos3.y - to.y;
    if ( fabsf(v34) < 2000.0 && (!pG->Rtp_4F2C || !rckLineHitCheck(&pos3, &to, flag, mode)) )
    {
      *pDest = *pPos;
      if ( pMax )
      {
        v35 = pos3.y - to.y;
        *pMax = fabsf(v35);
      }
      return 1;
    }
    v16 = v47;
  }
  game = pG;
  Rtp = pG->Rtp_4F2C;
  RckMy2 = pMy->RckMy_3C5;
  p_pPoint = (int)&Rtp->pPoint_C[RckMy2];
  v20 = pMy->pos_94.x - *(float *)((char *)&Rtp->ID_0 + p_pPoint);
  v21 = pMy->pos_94.z - *(float *)((char *)&Rtp->nLine_8 + p_pPoint);
  if ( v21 * v21 + v20 * v20 < 62500.0 )
    goto LABEL_35;
  if ( v16 != RckMy2 )
  {
    if ( rckLineHitCheck(
           &pos3,
           (Vec *)((char *)pG->Rtp_4F2C + (uint32_t)&pG->Rtp_4F2C->pPoint_C[v16]),
           flag | 0x80,
           mode) )
    {
LABEL_36:
      game = pG;
      goto LABEL_37;
    }
    v16 = v47;
LABEL_35:
    pMy->RckMy_3C5 = v16;
    goto LABEL_36;
  }
LABEL_37:
  Rtp2 = game->Rtp_4F2C;
  p_pPoint2 = (int)&Rtp2->pPoint_C[pMy->RckMy_3C5];
  v24 = *(float *)((char *)&Rtp2->ID_0 + p_pPoint2);
  v25 = (float *)((char *)&Rtp2->ID_0 + p_pPoint2);
  pDest->x = v24;
  pDest->y = v25[1];
  pDest->z = v25[2];
  if ( pMax )
  {
    v36 = pos3.y - to.y;
    flaga = fabsf(v36);
    Rtp3 = pG->Rtp_4F2C;
    nPoint = Rtp3->nPoint_6;
    for ( i = pNext[nPoint * pMy->RckMy_3C5 + pMy->RckTo_3C6]; i != (char)0xFF; i = pNext[nPoint * i + pMy->RckTo_3C6] )
    {
      v44 = pos3.y - *(float *)((char *)&Rtp3->pPoint_C[i].pos_0.y + (uint32_t)pG->Rtp_4F2C);
      v29 = v44;
      if ( v44 < 0.0 )
      {
        v45 = -v29;
        v29 = v45;
      }
      if ( flaga < v29 )
        flaga = v29;
      if ( i == pMy->RckTo_3C6 )
        break;
    }
    *pMax = flaga;
  }
  return 0;
}

//======================================================================
// RouteCkGetNearPos
// FO: 0x002B1DA0 | RVA: 0x002B29A0 | VA: 0x006B29A0 | address: VERIFIED
// 1.1.0 FO: 0x002B2400 | RVA: 0x002B3000 | VA: 0x006B3000 | code: same
// called by: nobody found
//======================================================================
void RouteCkGetNearPos(cEm *pEm, Vec *pDest)
{
  uint8_t RckStat;
  int8_t RckNear;
  char *v4;
  uint8_t rndRet;
  RTP *Rtp;
  int16_t v7;
  uint32_t flag;

  RckStat = pEm->RckStat_3C4;
  if ( (RckStat & 1) != 0 )
  {
    RckNear = pEm->RckNear_3C7;
  }
  else
  {
    flag = pEm->atari_2B4.m_flag_1A;
    pEm->RckStat_3C4 = RckStat | 1;
    RckNear = getNearPoint(&pEm->pos_94, 0, flag);
  }
  pEm->RckNear_3C7 = RckNear;
  if ( RckNear == (int8_t)0xFF )
  {
    *pDest = pEm->pos_94;
  }
  else
  {
    v4 = (char *)pG->Rtp_4F2C + (uint32_t)&pG->Rtp_4F2C->pPoint_C[RckNear];
    rndRet = Rnd();
    Rtp = pG->Rtp_4F2C;
    v7 = *(int16_t *)((char *)&Rtp->pLine_10[rndRet % (int)*((uint16_t *)v4 + 7)
                                                + *((uint16_t *)v4 + 6)].connect_0
                    + (uint32_t)Rtp);
    if ( v7 != pEm->RckNear_3C7 )
      v4 = (char *)Rtp + (uint32_t)&Rtp->pPoint_C[v7];
    *pDest = *(Vec *)v4;
  }
}

//======================================================================
// ScShotMemAlloc
// FO: 0x002B1EB0 | RVA: 0x002B2AB0 | VA: 0x006B2AB0 | address: VERIFIED
// 1.1.0 FO: 0x002B2510 | RVA: 0x002B3110 | VA: 0x006B3110 | code: same
// called by: nobody found
//======================================================================
char *ScShotMemAlloc(uint32_t size)
{
  return (char *)Debug_alloc(size, 1);
}

//======================================================================
// ScShotMemFree
// FO: 0x002B1ED0 | RVA: 0x002B2AD0 | VA: 0x006B2AD0 | address: VERIFIED
// 1.1.0 FO: 0x002B2530 | RVA: 0x002B3130 | VA: 0x006B3130 | code: same
// called by: nobody found
//======================================================================
void ScShotMemFree(void *addr)
{
  Debug_free(addr);
}

//======================================================================
// sub_2B2AE0
// FO: 0x002B1EE0 | RVA: 0x002B2AE0 | VA: 0x006B2AE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2540 | RVA: 0x002B3140 | VA: 0x006B3140 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_2B2AE0(uint32_t *this, int a2)
{
  if ( a2 )
    *this |= 1u;
  else
    *this &= ~1u;
}

//======================================================================
// j_cModel::setY_zeroXZ
// FO: 0x002B1F00 | RVA: 0x002B2B00 | VA: 0x006B2B00 | address: VERIFIED
// 1.1.0 FO: 0x002B2560 | RVA: 0x002B3160 | VA: 0x006B3160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void j_cModel::setY_zeroXZ(cModel *this, float a2)
{
  Vec newAng;

  newAng.x = 0.0;
  newAng.y = a2;
  newAng.z = 0.0;
  cModel::setAng(this, &newAng);
}

//======================================================================
// sub_2B2B50
// FO: 0x002B1F50 | RVA: 0x002B2B50 | VA: 0x006B2B50 | address: VERIFIED
// 1.1.0 FO: 0x002B25B0 | RVA: 0x002B31B0 | VA: 0x006B31B0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_2B2B50(uint8_t *this, char a2)
{
  if ( a2 == 1 )
    *(this + 7) |= 2u;
  else
    *(this + 7) &= ~2u;
}

//======================================================================
// Flags_SCENARIO_UnsetBit
// FO: 0x002B1F70 | RVA: 0x002B2B70 | VA: 0x006B2B70 | address: VERIFIED
// 1.1.0 FO: 0x002B25D0 | RVA: 0x002B31D0 | VA: 0x006B31D0 | code: same
// called by: nobody found
//======================================================================
void Flags_SCENARIO_UnsetBit(SCENARIO_FLAG a1)
{
  pG->Flags_SCENARIO_0_52CC[a1 >> 5] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ITEM_SET_SetBit
// FO: 0x002B1FB0 | RVA: 0x002B2BB0 | VA: 0x006B2BB0 | address: VERIFIED
// 1.1.0 FO: 0x002B2610 | RVA: 0x002B3210 | VA: 0x006B3210 | code: same
// called by: nobody found
//======================================================================
void Flags_ITEM_SET_SetBit(ITEM_SET_FLAG a1)
{
  pG->Flags_ITEM_SET_0_528C[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// Flags_ITEM_SET_CheckBit
// FO: 0x002B1FE0 | RVA: 0x002B2BE0 | VA: 0x006B2BE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2640 | RVA: 0x002B3240 | VA: 0x006B3240 | code: same
// called by: R332Main, getGreetMsg, markTreasureExist
//======================================================================
DWORD Flags_ITEM_SET_CheckBit(ITEM_SET_FLAG a1)
{
  return pG->Flags_ITEM_SET_0_528C[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ROOM_UnsetBit
// FO: 0x002B2010 | RVA: 0x002B2C10 | VA: 0x006B2C10 | address: VERIFIED
// 1.1.0 FO: 0x002B2670 | RVA: 0x002B3270 | VA: 0x006B3270 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352, playerBridge, r208_funcAshley, r226_playerRunMoveBridge
//======================================================================
void Flags_ROOM_UnsetBit(uint32_t a1)
{
  pG->Flags_ROOM_0_174[a1 >> 5] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// sub_2B2C50
// FO: 0x002B2050 | RVA: 0x002B2C50 | VA: 0x006B2C50 | address: VERIFIED
// 1.1.0 FO: 0x002B26B0 | RVA: 0x002B32B0 | VA: 0x006B32B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Set or clear flag bit 2 in object at offset 7
int __thiscall sub_2B2C50(_DWORD *this, char a2)
{
  int result; // eax

  result = this[2];
  if ( a2 == 1 )
    *(_BYTE *)(result + 7) |= 2u;
  else
    *(_BYTE *)(result + 7) &= ~2u;
  return result;
}

//======================================================================
// field_set_0x39_2B2C80
// FO: 0x002B2080 | RVA: 0x002B2C80 | VA: 0x006B2C80 | address: VERIFIED
// 1.1.0 FO: 0x002B26E0 | RVA: 0x002B32E0 | VA: 0x006B32E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int16_t field_set_0x39_2B2C80(uint16_t *this, int16_t a2)
{
  *(this + 0x39) = a2;
  return a2;
}

//======================================================================
// wrap_Message_setNumber_2B2CA0
// FO: 0x002B20A0 | RVA: 0x002B2CA0 | VA: 0x006B2CA0 | address: VERIFIED
// 1.1.0 FO: 0x002B2700 | RVA: 0x002B3300 | VA: 0x006B3300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_Message_setNumber_2B2CA0(uint32_t *this, DWORD num, uint16_t keta, int a4, uint32_t turn)
{
  Message::setNumber((Message *)(this + 0x40 * a4 + 2), num, keta, turn);
}

//======================================================================
// sub_2B2CD0
// FO: 0x002B20D0 | RVA: 0x002B2CD0 | VA: 0x006B2CD0 | address: VERIFIED
// 1.1.0 FO: 0x002B2730 | RVA: 0x002B3330 | VA: 0x006B3330 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2B2CD0(uint32_t *this, int a2, int a3)
{
  return a2 & this[0x40 * a3 + 6];
}

//======================================================================
// copy1Fields_2B2CF0
// FO: 0x002B20F0 | RVA: 0x002B2CF0 | VA: 0x006B2CF0 | address: VERIFIED
// 1.1.0 FO: 0x002B2750 | RVA: 0x002B3350 | VA: 0x006B3350 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int copy1Fields_2B2CF0(uint16_t *this, int16_t a2, int a3)
{
  *(this + 0x80 * a3 + 0x13) = a2;
  return a3 << 8;
}

//======================================================================
// sub_2B2D10
// FO: 0x002B2110 | RVA: 0x002B2D10 | VA: 0x006B2D10 | address: VERIFIED
// 1.1.0 FO: 0x002B2770 | RVA: 0x002B3370 | VA: 0x006B3370 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2B2D10(uint16_t *this, int16_t a2, int a3)
{
  int result;

  result = a3 << 8;
  this[0x80 * a3 + 0x3D] = a2;                  // 设置0x100大小结构体数组[index]偏移0x7A处的WORD值
  return result;
}

//======================================================================
// field_set_0x12_2B2D30
// FO: 0x002B2130 | RVA: 0x002B2D30 | VA: 0x006B2D30 | address: VERIFIED
// 1.1.0 FO: 0x002B2790 | RVA: 0x002B3390 | VA: 0x006B3390 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0x12_2B2D30(uint8_t *this, char a2)
{
  *(this + 0x12) = a2;
  return a2;
}

//======================================================================
// SubScreen_getItemGetFlag_2B2D40
// FO: 0x002B2140 | RVA: 0x002B2D40 | VA: 0x006B2D40 | address: VERIFIED
// 1.1.0 FO: 0x002B27A0 | RVA: 0x002B33A0 | VA: 0x006B33A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool SubScreen_getItemGetFlag_2B2D40()
{
  return SubScreenWk.item_get_flag_40;
}

//======================================================================
// dynInit_flt_8675A0_plusPi_6FE220
// FO: 0x006FD620 | RVA: 0x006FE220 | VA: 0x00AFE220 | address: VERIFIED
// 1.1.0 FO: 0x006FE970 | RVA: 0x006FF570 | VA: 0x00AFF570 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8675A0_plusPi_6FE220()
{
  flt_8675A0 = flt_8144AC + 3.141592741012573;
}

