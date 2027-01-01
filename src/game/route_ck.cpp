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
void __cdecl RouteCkGetPoint(int no, Vec *pos)
{
  RTP *Rtp_4F2C; // ecx
  Vec *v3; // eax
  float v4[3]; // [esp+4h] [ebp-10h] BYREF

  v4[0] = 0.0;
  v4[1] = 0.0;
  Rtp_4F2C = pG->Rtp_4F2C;
  v4[2] = 0.0;
  if ( Rtp_4F2C )
    v3 = (Vec *)((char *)Rtp_4F2C + (unsigned int)&Rtp_4F2C->pPoint_C[no]);
  else
    v3 = (Vec *)v4;
  *pos = *v3;
}

//======================================================================
// RouteCkGetPointNumber
// FO: 0x002AFDB0 | RVA: 0x002B09B0 | VA: 0x006B09B0 | address: VERIFIED
// 1.1.0 FO: 0x002B0410 | RVA: 0x002B1010 | VA: 0x006B1010 | code: same
// called by: em10GetWanderRoute
//======================================================================
int __stdcall RouteCkGetPointNumber()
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
float __cdecl RouteCkGetDist(int n0, int n1)
{
  int v2; // eax
  double v3; // st7
  char *v4; // edi
  GLOBAL_WK *v5; // ecx
  float *v6; // esi
  char v7; // dl
  int v8; // edi
  double v9; // st7
  int v10; // ecx
  int v11; // eax
  char *v13; // [esp+4h] [ebp-4Ch]
  float v14; // [esp+Ch] [ebp-44h]
  Vec v15; // [esp+10h] [ebp-40h] BYREF
  Vec v16; // [esp+1Ch] [ebp-34h] BYREF
  Vec v; // [esp+28h] [ebp-28h] BYREF
  Vec a; // [esp+34h] [ebp-1Ch] BYREF
  Vec b; // [esp+40h] [ebp-10h] BYREF

  v2 = n0;
  v3 = 0.0;
  v14 = 0.0;
  if ( n0 != n1 )
  {
    v4 = (char *)Global.Rtp_4F2C + (unsigned int)Global.Rtp_4F2C->pNext_14;
    v5 = pG;
    v13 = v4;
    v6 = (float *)((char *)&pG->Rtp_4F2C->ID_0 + (unsigned int)&pG->Rtp_4F2C->pPoint_C[n0]);
    while ( 1 )
    {
      a.x = *v6;
      a.y = v6[1];
      a.z = v6[2];
      v7 = v4[n1 + v2 * v5->Rtp_4F2C->nPoint_6];
      if ( v7 == (char)0xFF )
      {
        v10 = (int)v5->Rtp_4F2C->pPoint_C + (unsigned int)v5->Rtp_4F2C;
        v11 = 2 * v2;
        v16.x = *(float *)(v10 + 8 * v11);
        v16.y = *(float *)(v10 + 8 * v11 + 4);
        v16.z = *(float *)(v10 + 8 * v11 + 8);
        v15.x = *(float *)(v10 + 0x10 * n1);
        v15.y = *(float *)(v10 + 0x10 * n1 + 4);
        v15.z = *(float *)(v10 + 0x10 * n1 + 8);
        PSVECSubtract(&v16, &v15, &v);
        return PSVECMag(&v);
      }
      v8 = v7;
      v6 = (float *)((char *)&v5->Rtp_4F2C->ID_0 + (unsigned int)&v5->Rtp_4F2C->pPoint_C[v7]);
      b.x = *v6;
      b.y = v6[1];
      b.z = v6[2];
      PSVECSubtract(&a, &b, &v);
      v9 = PSVECMag(&v);
      v2 = v8;
      v14 = v9 + v14;
      if ( v8 == n1 )
        break;
      v5 = pG;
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
int8_t __cdecl RouteCkGetNextPoint(int8_t p1, int8_t p2, uint32_t mode)
{
  RTP *Rtp_4F2C; // ecx
  float *v5; // eax
  float v6; // eax
  RTP *v7; // ecx
  Vec *p_a2; // eax
  unsigned int v9; // ebx
  char *v10; // esi
  RTP *v11; // ecx
  unsigned int nPoint_6; // eax
  char v13; // al
  double v14; // st7
  unsigned int v15; // eax
  char v16; // al
  double v17; // st7
  float XZAngle; // [esp+14h] [ebp-38h]
  float v19; // [esp+18h] [ebp-34h]
  float v20; // [esp+18h] [ebp-34h]
  float v21; // [esp+1Ch] [ebp-30h]
  float v22; // [esp+1Ch] [ebp-30h]
  float v23; // [esp+1Ch] [ebp-30h]
  float v24; // [esp+1Ch] [ebp-30h]
  int8_t v25; // [esp+23h] [ebp-29h]
  Vec a1; // [esp+24h] [ebp-28h] BYREF
  Vec v1; // [esp+30h] [ebp-1Ch] BYREF
  Vec a2; // [esp+3Ch] [ebp-10h] BYREF

  Rtp_4F2C = pG->Rtp_4F2C;
  if ( !Rtp_4F2C )
    return 0xFF;
  if ( !Rtp_4F2C->nPoint_6 )
    return 0xFF;
  v1.x = 0.0;
  v1.y = 0.0;
  v1.z = 0.0;
  v5 = (float *)((char *)&Rtp_4F2C->ID_0 + (unsigned int)&Rtp_4F2C->pPoint_C[p1]);
  a1.x = *v5;
  a1.y = v5[1];
  v6 = v5[2];
  a2.x = 0.0;
  a2.y = 0.0;
  a1.z = v6;
  a2.z = 0.0;
  v7 = pG->Rtp_4F2C;
  if ( v7 )
    p_a2 = (Vec *)((char *)v7 + (unsigned int)&v7->pPoint_C[p2]);
  else
    p_a2 = &a2;
  v1 = *p_a2;
  XZAngle = GetXZAngle(&a1, &v1);
  v9 = 0;
  v10 = (char *)Global.Rtp_4F2C + (unsigned int)Global.Rtp_4F2C->pNext_14;
  v25 = 0xFF;
  if ( mode )
  {
    v11 = pG->Rtp_4F2C;
    v19 = -flt_814484;
    nPoint_6 = v11->nPoint_6;
    if ( v11->nPoint_6 )
    {
      do
      {
        if ( (_BYTE)v9 != p2 && (_BYTE)v9 != p1 )
        {
          v13 = v10[v9 + p1 * nPoint_6];
          if ( v13 == (_BYTE)v9 )
          {
            RouteCkGetPoint(v13, &a2);
            v21 = Muku(&a1, &a2, XZAngle, 3.1415927);
            v14 = v21;
            if ( v21 > 0.0 )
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
        nPoint_6 = pG->Rtp_4F2C->nPoint_6;
        ++v9;
      }
      while ( v9 < nPoint_6 );
      goto LABEL_28;
    }
    return p2;
  }
  v20 = flt_814484;
  v15 = pG->Rtp_4F2C->nPoint_6;
  if ( !pG->Rtp_4F2C->nPoint_6 )
    return p2;
  do
  {
    if ( (_BYTE)v9 != p2 && (_BYTE)v9 != p1 )
    {
      v16 = v10[v9 + p1 * v15];
      if ( v16 == (_BYTE)v9 )
      {
        RouteCkGetPoint(v16, &a2);
        v23 = Muku(&a1, &a2, XZAngle, 3.1415927);
        v17 = v23;
        if ( v23 < 0.0 )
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
    v15 = pG->Rtp_4F2C->nPoint_6;
    ++v9;
  }
  while ( v9 < v15 );
LABEL_28:
  if ( v25 == (int8_t)0xFF )
    return p2;
  return v25;
}
// 814484: using guessed type float flt_814484;

//======================================================================
// rckLineHitCheck
// FO: 0x002B0290 | RVA: 0x002B0E90 | VA: 0x006B0E90 | address: VERIFIED
// 1.1.0 FO: 0x002B08F0 | RVA: 0x002B14F0 | VA: 0x006B14F0 | code: same
// called by: RouteCkToEm, RouteCkToPos
//======================================================================
uint32_t __usercall rckLineHitCheck@<eax>(Vec *from, Vec *to@<ecx>, uint32_t flag@<edx>, uint32_t mode)
{
  float y; // esi
  float v5; // eax
  float z; // ecx
  SAT_TYPE v7; // dx
  uint32_t v8; // eax
  Vec pos0; // [esp+8h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+14h] [ebp-10h] BYREF

  pos0.x = from->x;
  y = from->y;
  pos0.z = from->z;
  pos1.x = to->x;
  v5 = to->y;
  z = to->z;
  v7 = flag | SAT_TYPE_ROUTE;
  pos1.y = v5;
  pos0.y = y;
  pos1.z = z;
  v8 = 0x383070;
  if ( (mode & 2) != 0 )
    v8 = 0x383078;
  if ( (mode & 4) == 0 )
    v8 |= 0x40000u;
  return cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, v7, v8);
}

//======================================================================
// getNearPoint
// FO: 0x002B0340 | RVA: 0x002B0F40 | VA: 0x006B0F40 | address: VERIFIED
// 1.1.0 FO: 0x002B09A0 | RVA: 0x002B15A0 | VA: 0x006B15A0 | code: same
// called by: RouteCkConnectPosCk, RouteCkEscEm, RouteCkGetNearPoint, RouteCkGetNearPos, RouteCkPosToPos, RouteCkPosToPosDis, RouteCkToEm, RouteCkToPos (+1 more)
//======================================================================
int8_t __cdecl getNearPoint(Vec *pPos, int mode, uint32_t flag)
{
  RTP *Rtp_4F2C; // edx
  Vec *v4; // ebx
  int v5; // eax
  signed int nPoint_6; // edi
  float *v7; // edx
  int v8; // esi
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  double v14; // st7
  float *v15; // ecx
  float *v16; // ecx
  int v17; // eax
  float v18; // ebx
  double v19; // st6
  float v20; // ebx
  double v21; // st6
  double v22; // st6
  float v23; // ecx
  float y; // ecx
  float x; // edi
  float z; // ebx
  int8_t *v27; // esi
  float *v28; // eax
  float v29; // edx
  float v30; // eax
  float v32; // [esp+8h] [ebp-98h]
  float *v33; // [esp+10h] [ebp-90h]
  float *v34; // [esp+1Ch] [ebp-84h]
  signed int v35; // [esp+20h] [ebp-80h]
  float v36; // [esp+28h] [ebp-78h]
  int v37; // [esp+2Ch] [ebp-74h]
  signed int i; // [esp+30h] [ebp-70h]
  int v39; // [esp+30h] [ebp-70h]
  Vec pos1; // [esp+34h] [ebp-6Ch] BYREF
  Vec pos0; // [esp+40h] [ebp-60h] BYREF
  float v42[10]; // [esp+4Ch] [ebp-54h] BYREF
  _DWORD v43[10]; // [esp+74h] [ebp-2Ch] BYREF

  memset(v43, 0, sizeof(v43));
  Rtp_4F2C = pG->Rtp_4F2C;
  v4 = pPos;
  if ( Rtp_4F2C )
  {
    nPoint_6 = Rtp_4F2C->nPoint_6;
    v35 = nPoint_6;
    if ( !Rtp_4F2C->nPoint_6 )
      goto LABEL_38;
    v37 = Rtp_4F2C->nPoint_6;
    if ( (unsigned int)v37 > 0xA )
    {
      v37 = 0xA;
      nPoint_6 = 0xA;
    }
    if ( nPoint_6 > 0 )
    {
      memset32(v42, 0x5A0E1BCA, nPoint_6);
      nPoint_6 = v37;
    }
    v7 = (float *)((char *)&Rtp_4F2C->pPoint_C->pos_0.x + (unsigned int)Rtp_4F2C);
    v33 = v7;
    v34 = v7;
    for ( i = 0; i < v35; ++i )
    {
      v8 = nPoint_6;
      v9 = v4->x - *v7;
      v10 = v9 * v9;
      v11 = v4->y - v7[1];
      v12 = v10;
      v13 = v4->z - v7[2];
      v36 = v11 * v11 + v12 + v13 * v13;
      v14 = v36;
      if ( nPoint_6 < 4 )
      {
LABEL_16:
        if ( v8 > 0 )
        {
          v16 = &pos0.z + v8;
          do
          {
            if ( *v16 < v14 )
              break;
            --v8;
            v16 += 0xFFFFFFFF;
          }
          while ( v8 > 0 );
        }
      }
      else
      {
        v15 = &pos0.y + nPoint_6;
        while ( v15[1] >= v14 )
        {
          if ( *v15 < v14 )
          {
            --v8;
            break;
          }
          if ( v15[0xFFFFFFFF] < v14 )
          {
            v8 -= 2;
            break;
          }
          if ( v15[0xFFFFFFFE] < v14 )
          {
            v8 -= 3;
            break;
          }
          v8 -= 4;
          v15 += 0xFFFFFFFC;
          if ( v8 <= 3 )
            goto LABEL_16;
        }
      }
      if ( v8 < nPoint_6 )
      {
        v17 = nPoint_6 - 1;
        if ( nPoint_6 - 1 > v8 )
        {
          if ( v17 - v8 >= 4 )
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
            while ( v17 > v8 + 3 );
            v4 = pPos;
            v7 = v34;
            nPoint_6 = v37;
          }
          for ( ; v17 > v8; --v17 )
          {
            v23 = v42[v17 + 9];
            v42[v17] = *(&pos0.z + v17);
            *(float *)&v43[v17] = v23;
          }
        }
        v42[v8] = v36;
        v43[v8] = i;
      }
      v7 += 4;
      v34 = v7;
    }
    if ( mode )
    {
      LOBYTE(v5) = v43[0];
      return v5;
    }
    y = v4->y;
    x = v4->x;
    z = v4->z;
    v27 = (int8_t *)v43;
    v39 = 0;
    v32 = y + 500.0;
    if ( v37 <= 0 )
    {
LABEL_38:
      LOBYTE(v5) = 0xFF;
      return v5;
    }
    while ( 1 )
    {
      v28 = &v33[4 * *(_DWORD *)v27];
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
      if ( ++v39 >= v37 )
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
void __cdecl RouteCk()
{
  uint32_t m_nArray_8; // edi
  cEm *v1; // esi
  cEm *v2; // edx
  uint32_t i; // ecx
  cEm *v4; // eax
  bool v5; // zf

  m_nArray_8 = EmMgr.m_nArray_8;
  v1 = 0;
  v2 = 0;
  for ( i = 0; i < m_nArray_8; ++i )
  {
    v4 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v4->be_flag_4 & (UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_DEAD)) == 1 )
    {
      v5 = v4->RckPad0_3C9 == 0;
      v4->RckStat_3C4 = 0;
      if ( !v5 )
      {
        if ( !v1 && v4 > pEm10Rck )
          v1 = v4;
        if ( !v2 )
          v2 = v4;
      }
    }
  }
  pPL->RckStat_3C4 = 0;
  pEm10Rck = v1;
  if ( !v1 )
    pEm10Rck = v2;
}

//======================================================================
// RouteCkPosToPos
// FO: 0x002B07D0 | RVA: 0x002B13D0 | VA: 0x006B13D0 | address: VERIFIED
// 1.1.0 FO: 0x002B0E30 | RVA: 0x002B1A30 | VA: 0x006B1A30 | code: same
// called by: em31RouteCk, em32RouteCk, em3a_R1_Chase, em3a_R1_Patrol
//======================================================================
BOOL __cdecl RouteCkPosToPos(Vec *pPos1, Vec *pPos2, Vec *pDest)
{
  float x; // ecx
  float z; // eax
  float y; // ebx
  float v6; // edx
  float v7; // eax
  int8_t v9; // bl
  RTP *Rtp_4F2C; // edx
  char v11; // bl
  int v12; // edi
  double v13; // st6
  double v14; // st5
  int v15; // eax
  int v16; // edi
  RTP_POINT *v17; // eax
  float v18; // edx
  float v19; // ecx
  float v20; // edx
  uint32_t v21; // eax
  bool v22; // zf
  RTP_POINT *pPoint_C; // eax
  RTP_POINT *v24; // ecx
  RTP_POINT *v25; // eax
  int v26; // [esp+18h] [ebp-40h]
  float Floor; // [esp+1Ch] [ebp-3Ch]
  float v28; // [esp+1Ch] [ebp-3Ch]
  int v29; // [esp+1Ch] [ebp-3Ch]
  float v30; // [esp+1Ch] [ebp-3Ch]
  int8_t v31; // [esp+23h] [ebp-35h]
  Vec pos0; // [esp+24h] [ebp-34h] BYREF
  Vec pos2; // [esp+30h] [ebp-28h] BYREF
  Vec a2; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec pPos; // [esp+48h] [ebp-10h] BYREF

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
  a2.x = v6;
  pos0.y = pPos.y;
  a2.y = pos2.y;
  pos0.z = z;
  a2.z = pos2.z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &a2, 0, 0, SAT_TYPE_ROUTE, 0x3C3070u)
    || (PosToPos(&pPos, &pos2, &a2, 0.33000001),
        Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0),
        a2.y - 2000.0 >= Floor)
    || (PosToPos(&pPos, &pos2, &a2, 0.66000003),
        v28 = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0),
        a2.y - 2000.0 >= v28) )
  {
    v9 = getNearPoint(&pPos, 0, 0);
    if ( v9 == (int8_t)0xFF )
    {
      v7 = pPos2->x;
      goto LABEL_3;
    }
    v31 = getNearPoint(&pos2, 0, 0);
    if ( v31 == (int8_t)0xFF
      || (Rtp_4F2C = pG->Rtp_4F2C,
          v29 = v9,
          v11 = *((_BYTE *)&Global.Rtp_4F2C->ID_0
                + (unsigned int)&Global.Rtp_4F2C->pNext_14[v9 * Rtp_4F2C->nPoint_6]
                + v31),
          v11 == (char)0xFF) )
    {
      *pDest = *pPos2;
      return 1;
    }
    v12 = (int)&Rtp_4F2C->pPoint_C[v29];
    v26 = v29;
    v13 = pPos.x - *(float *)((char *)&Rtp_4F2C->ID_0 + v12);
    v14 = pPos.z - *(float *)((char *)&Rtp_4F2C->nLine_8 + v12);
    v30 = v14 * v14 + v13 * v13;
    if ( v30 >= 62500.0 )
    {
      v16 = v11;
      v17 = (RTP_POINT *)((char *)Rtp_4F2C + (unsigned int)&Rtp_4F2C->pPoint_C[v16]);
      a2.x = pPos.x;
      a2.y = pPos.y;
      v18 = v17->pos_0.x;
      a2.z = pPos.z;
      v19 = v17->pos_0.y;
      pos0.x = v18;
      v20 = v17->pos_0.z;
      pos0.y = v19;
      pos0.z = v20;
      v21 = cSatMgr::hitCheck(&SatMgr, &a2, &pos0, 0, 0, SAT_TYPE_ROUTE, 0x3C3070u);
      Rtp_4F2C = pG->Rtp_4F2C;
      v22 = v21 == 0;
      pPoint_C = Rtp_4F2C->pPoint_C;
      if ( v22 )
        v15 = (int)&pPoint_C[v16];
      else
        v15 = (int)&pPoint_C[v26];
    }
    else
    {
      v15 = (int)&Rtp_4F2C->pPoint_C[v11];
    }
    v24 = *(RTP_POINT **)((char *)&Rtp_4F2C->ID_0 + v15);
    v25 = (RTP_POINT *)((char *)Rtp_4F2C + v15);
    LODWORD(pDest->x) = v24;
    pDest->y = v25->pos_0.y;
    pDest->z = v25->pos_0.z;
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
BOOL __cdecl RouteCkConnectPosCk(Vec *pPos1, Vec *pPos2)
{
  int8_t v2; // bl
  int8_t v4; // al

  v2 = getNearPoint(pPos1, 0, 0);
  if ( v2 == (int8_t)0xFF )
    return 0;
  v4 = getNearPoint(pPos2, 0, 0);
  return v4 != (int8_t)0xFF
      && *((_BYTE *)&Global.Rtp_4F2C->ID_0 + (unsigned int)&Global.Rtp_4F2C->pNext_14[pG->Rtp_4F2C->nPoint_6 * v2] + v4) != 0xFF;
}

//======================================================================
// RouteCkPosToPosDis
// FO: 0x002B0C20 | RVA: 0x002B1820 | VA: 0x006B1820 | address: VERIFIED
// 1.1.0 FO: 0x002B1280 | RVA: 0x002B1E80 | VA: 0x006B1E80 | code: same
// called by: CheckAshleyActive, Em21RouteCk, Em22RouteCk, em10RouteCk, em2cRouteCk, em2dRouteCk, em36RouteCk, em3cRouteCk (+7 more)
//======================================================================
float __cdecl RouteCkPosToPosDis(Vec *pPos1, Vec *pPos2)
{
  double v2; // st4
  double v3; // st6
  double v4; // st4
  double v5; // st5
  double v6; // st6
  float x; // edx
  float v9; // ecx
  float y; // edx
  double v11; // st4
  double v12; // st7
  double v13; // st4
  double v14; // st5
  float v15; // eax
  float z; // ecx
  float v17; // edx
  float v18; // eax
  float v19; // ecx
  double v20; // st4
  double v21; // st7
  double v22; // st4
  double v23; // st5
  int8_t v24; // bl
  double v25; // st4
  double v26; // st7
  double v27; // st4
  double v28; // st5
  int8_t v29; // al
  double v30; // st4
  double v31; // st6
  double v32; // st4
  double v33; // st5
  double v34; // st6
  float src; // [esp+14h] [ebp-38h]
  float v37; // [esp+14h] [ebp-38h]
  float Floor; // [esp+14h] [ebp-38h]
  float v39; // [esp+14h] [ebp-38h]
  float v40; // [esp+14h] [ebp-38h]
  float v41; // [esp+14h] [ebp-38h]
  float v42; // [esp+14h] [ebp-38h]
  Vec pos0; // [esp+18h] [ebp-34h] BYREF
  Vec pos2; // [esp+24h] [ebp-28h] BYREF
  Vec pos1; // [esp+30h] [ebp-1Ch] BYREF
  Vec a2; // [esp+3Ch] [ebp-10h] BYREF

  if ( pG->curRoomId_4FAC == 0x11C )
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
      a2.x = v17;
      a2.y = v18;
      a2.z = v19;
      if ( cSatMgr::hitCheck(&SatMgr, &pos0, &a2, 0, 0, SAT_TYPE_ROUTE, 0x3C3070u)
        || (PosToPos(&pos1, &pos2, &a2, 0.33000001),
            Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0),
            a2.y - 2000.0 >= Floor)
        || (PosToPos(&pos1, &pos2, &a2, 0.66000003),
            v39 = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0),
            a2.y - 2000.0 >= v39) )
      {
        v24 = getNearPoint(pPos1, 0, 0);
        if ( v24 == (int8_t)0xFF )
        {
          v25 = pPos1->y - pPos2->y;
          v26 = v25 * v25;
          v27 = pPos1->x - pPos2->x;
          v28 = pPos1->z - pPos2->z;
          v41 = v28 * v28 + v27 * v27 + v26;
          return SQRTF(v41);
        }
        else
        {
          v29 = getNearPoint(pPos2, 0, 0);
          if ( v29 == (int8_t)0xFF )
          {
            v30 = pPos1->x - pPos2->x;
            v31 = v30 * v30;
            v32 = pPos1->y - pPos2->y;
            v33 = v31;
            v34 = pPos1->z - pPos2->z;
            v42 = v32 * v32 + v33 + v34 * v34;
            return SQRTF(v42);
          }
          else
          {
            return RouteCkGetDist(v24, v29);
          }
        }
      }
      else
      {
        v20 = pPos1->y - pPos2->y;
        v21 = v20 * v20;
        v22 = pPos1->x - pPos2->x;
        v23 = pPos1->z - pPos2->z;
        v40 = v23 * v23 + v22 * v22 + v21;
        return SQRTF(v40);
      }
    }
    else
    {
      v11 = pPos1->y - pPos2->y;
      v12 = v11 * v11;
      v13 = pPos1->x - pPos2->x;
      v14 = pPos1->z - pPos2->z;
      v37 = v14 * v14 + v13 * v13 + v12;
      return SQRTF(v37);
    }
  }
}

//======================================================================
// RouteCkGetNearPoint
// FO: 0x002B1000 | RVA: 0x002B1C00 | VA: 0x006B1C00 | address: VERIFIED
// 1.1.0 FO: 0x002B1660 | RVA: 0x002B2260 | VA: 0x006B2260 | code: same
// called by: em10GetWanderRoute
//======================================================================
int8_t __cdecl RouteCkGetNearPoint(Vec *pos)
{
  return getNearPoint(pos, 0, 0);
}

//======================================================================
// getNearInfo
// FO: 0x002B1020 | RVA: 0x002B1C20 | VA: 0x006B1C20 | address: VERIFIED
// 1.1.0 FO: 0x002B1680 | RVA: 0x002B2280 | VA: 0x006B2280 | code: same
// called by: nobody found
//======================================================================
int8_t __usercall getNearInfo@<al>(cEm *pEm@<ecx>, int mode@<edx>, uint32_t flag)
{
  uint8_t RckStat_3C4; // al

  RckStat_3C4 = pEm->RckStat_3C4;
  if ( (RckStat_3C4 & 1) != 0 )
    return pEm->RckNear_3C7;
  pEm->RckStat_3C4 = RckStat_3C4 | 1;
  return getNearPoint(&pEm->pos_94, mode, flag);
}

//======================================================================
// RouteCkToEm
// FO: 0x002B1060 | RVA: 0x002B1C60 | VA: 0x006B1C60 | address: VERIFIED
// 1.1.0 FO: 0x002B16C0 | RVA: 0x002B22C0 | VA: 0x006B22C0 | code: same
// called by: em10RouteCk, em36RouteCk
//======================================================================
BOOL __cdecl RouteCkToEm(cEm *pMy, cEm *pTo, Vec *pDest, uint32_t mode)
{
  cEm *v4; // ecx
  bool v5; // zf
  uint32_t m_flag_1A; // edx
  Vec *p_pos_94; // edi
  float y; // eax
  uint8_t RckStat_3C4; // al
  int8_t RckNear_3C7; // al
  uint8_t v11; // al
  int8_t v12; // al
  int8_t RckMy_3C5; // cl
  GLOBAL_WK *v14; // ebx
  int8_t v15; // cl
  int8_t v16; // dl
  RTP *Rtp_4F2C; // edi
  int v18; // eax
  double v19; // st6
  double v20; // st5
  RTP *v21; // ecx
  int v22; // eax
  float v23; // edx
  float *v24; // eax
  float v26; // [esp+1Ch] [ebp-3Ch]
  float Floor; // [esp+20h] [ebp-38h]
  float v28; // [esp+20h] [ebp-38h]
  uint32_t flag; // [esp+24h] [ebp-34h]
  int8_t v30; // [esp+2Fh] [ebp-29h]
  Vec a2; // [esp+30h] [ebp-28h] BYREF
  Vec to; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a3; // [esp+48h] [ebp-10h] BYREF

  v4 = pTo;
  v5 = pMy->id_100 == 3;
  m_flag_1A = pMy->atari_2B4.m_flag_1A;
  a3 = pMy->pos_94;
  p_pos_94 = &pTo->pos_94;
  to.x = pTo->pos_94.x;
  y = pTo->pos_94.y;
  a3.y = a3.y + 500.0;
  to.y = y;
  flag = m_flag_1A;
  to.z = pTo->pos_94.z;
  to.y = y + 500.0;
  if ( v5 )
    mode |= 4u;
  if ( (mode & 1) != 0 )
    goto LABEL_10;
  if ( pG->Rtp_4F2C )
  {
    if ( !rckLineHitCheck(&a3, &to, m_flag_1A, mode) )
    {
      PosToPos(&a3, &to, &a2, 0.33000001);
      Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
      if ( a2.y - 2000.0 < Floor )
      {
        PosToPos(&a3, &to, &a2, 0.66000003);
        v28 = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
        if ( a2.y - 2000.0 < v28 )
          goto LABEL_33;
      }
    }
    m_flag_1A = flag;
    v4 = pTo;
LABEL_10:
    RckStat_3C4 = pMy->RckStat_3C4;
    if ( (RckStat_3C4 & 1) != 0 )
    {
      RckNear_3C7 = pMy->RckNear_3C7;
    }
    else
    {
      pMy->RckStat_3C4 = RckStat_3C4 | 1;
      RckNear_3C7 = getNearPoint(&pMy->pos_94, 0, m_flag_1A);
      m_flag_1A = flag;
      v4 = pTo;
    }
    pMy->RckNear_3C7 = RckNear_3C7;
    pMy->RckMy_3C5 = RckNear_3C7;
    v11 = v4->RckStat_3C4;
    if ( (v11 & 1) != 0 )
    {
      v12 = v4->RckNear_3C7;
    }
    else
    {
      v4->RckStat_3C4 = v11 | 1;
      v12 = getNearPoint(p_pos_94, 0, m_flag_1A);
      v4 = pTo;
    }
    v4->RckNear_3C7 = v12;
    RckMy_3C5 = pMy->RckMy_3C5;
    pMy->RckTo_3C6 = v12;
    if ( RckMy_3C5 != (int8_t)0xFF && v12 != (int8_t)0xFF )
    {
      v14 = pG;
      v15 = *((_BYTE *)&Global.Rtp_4F2C->ID_0
            + (unsigned int)&Global.Rtp_4F2C->pNext_14[RckMy_3C5 * pG->Rtp_4F2C->nPoint_6]
            + v12);
      v30 = v15;
      if ( v15 != (int8_t)0xFF )
      {
        if ( (mode & 1) == 0 || v15 != v12 )
        {
LABEL_26:
          v16 = pMy->RckMy_3C5;
          Rtp_4F2C = v14->Rtp_4F2C;
          v18 = (int)&Rtp_4F2C->pPoint_C[v16];
          v19 = pMy->pos_94.x - *(float *)((char *)&Rtp_4F2C->ID_0 + v18);
          v20 = pMy->pos_94.z - *(float *)((char *)&Rtp_4F2C->nLine_8 + v18);
          if ( v20 * v20 + v19 * v19 >= 62500.0 )
          {
            if ( v15 == v16 )
            {
LABEL_32:
              v21 = v14->Rtp_4F2C;
              v22 = (int)&v21->pPoint_C[pMy->RckMy_3C5];
              v23 = *(float *)((char *)&v21->ID_0 + v22);
              v24 = (float *)((char *)&v21->ID_0 + v22);
              pDest->x = v23;
              pDest->y = v24[1];
              pDest->z = v24[2];
              return 0;
            }
            if ( rckLineHitCheck(
                   &a3,
                   (Vec *)((char *)Rtp_4F2C + (unsigned int)&Rtp_4F2C->pPoint_C[v15]),
                   flag | 0x80,
                   mode) )
            {
LABEL_31:
              v14 = pG;
              goto LABEL_32;
            }
            v15 = v30;
          }
          pMy->RckMy_3C5 = v15;
          goto LABEL_31;
        }
        v26 = a3.y - to.y;
        if ( fabsf(v26) >= 2000.0 )
        {
LABEL_25:
          v15 = v30;
          goto LABEL_26;
        }
        if ( v14->Rtp_4F2C && rckLineHitCheck(&a3, &to, flag, mode) )
        {
          v14 = pG;
          goto LABEL_25;
        }
      }
    }
LABEL_33:
    pDest->x = p_pos_94->x;
    pDest->y = pTo->pos_94.y;
    pDest->z = pTo->pos_94.z;
    return 1;
  }
  pDest->x = p_pos_94->x;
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
void __cdecl RouteCkEscEm(cEm *pMy, cEm *pTo, Vec *pDest)
{
  Vec *p_pos_94; // ebx
  uint8_t RckStat_3C4; // al
  int8_t RckNear_3C7; // al
  RTP *Rtp_4F2C; // edx
  int v7; // edi
  float v8; // eax
  float *v9; // edi
  Vec *v10; // esi
  double v11; // st6
  double v12; // st7
  double v13; // rt2
  double v14; // st6
  double v15; // st7
  float XZAngle; // [esp+14h] [ebp-Ch]
  uint32_t flag; // [esp+18h] [ebp-8h]
  float flaga; // [esp+18h] [ebp-8h]
  unsigned int i; // [esp+1Ch] [ebp-4h]
  Vec *pToa; // [esp+2Ch] [ebp+Ch]
  float pTob; // [esp+2Ch] [ebp+Ch]
  float pToc; // [esp+2Ch] [ebp+Ch]
  float pTod; // [esp+2Ch] [ebp+Ch]
  float pToe; // [esp+2Ch] [ebp+Ch]

  flag = pMy->atari_2B4.m_flag_1A;
  p_pos_94 = &pMy->pos_94;
  pToa = &pTo->pos_94;
  PSVECSubtract(&pMy->pos_94, pToa, pDest);
  PSVECAdd(pDest, &pMy->pos_94, pDest);
  RckStat_3C4 = pMy->RckStat_3C4;
  if ( (RckStat_3C4 & 1) != 0 )
  {
    RckNear_3C7 = pMy->RckNear_3C7;
  }
  else
  {
    pMy->RckStat_3C4 = RckStat_3C4 | 1;
    RckNear_3C7 = getNearPoint(p_pos_94, 0, flag);
  }
  pMy->RckNear_3C7 = RckNear_3C7;
  if ( RckNear_3C7 != (int8_t)0xFF )
  {
    Rtp_4F2C = pG->Rtp_4F2C;
    v7 = (int)&Rtp_4F2C->pPoint_C[RckNear_3C7];
    v8 = *(float *)((char *)&Rtp_4F2C->ID_0 + v7);
    v9 = (float *)((char *)&Rtp_4F2C->ID_0 + v7);
    pDest->x = v8;
    pDest->y = v9[1];
    pDest->z = v9[2];
    if ( *((_WORD *)v9 + 7) )
    {
      XZAngle = GetXZAngle(p_pos_94, pToa);
      flaga = 0.0;
      for ( i = 0; i < *((unsigned __int16 *)v9 + 7); ++i )
      {
        v10 = (Vec *)((char *)pG->Rtp_4F2C
                    + (unsigned int)&pG->Rtp_4F2C->pPoint_C[*(__int16 *)((char *)&pG->Rtp_4F2C->pLine_10[i + *((unsigned __int16 *)v9 + 6)].connect_0
                                                                       + (unsigned int)pG->Rtp_4F2C)]);
        pTob = Muku(p_pos_94, v10, XZAngle, 3.1415927);
        v11 = pTob;
        if ( pTob < 0.0 )
        {
          pToc = -v11;
          v11 = pToc;
        }
        if ( flaga <= v11 )
        {
          pTod = v10->y - pMy->pos_94.y;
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
            *pDest = *v10;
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
//======================================================================
BOOL __cdecl RouteCkToPos(cEm *pMy, Vec *pPos, Vec *pDest, uint32_t mode, float *pMax)
{
  float *v5; // ecx
  bool v6; // zf
  uint32_t m_flag_1A; // edx
  float y; // eax
  double v9; // st7
  double v10; // st7
  float *v11; // esi
  uint8_t RckStat_3C4; // al
  int8_t RckNear_3C7; // al
  int8_t v14; // al
  int8_t RckMy_3C5; // dl
  int8_t v16; // cl
  GLOBAL_WK *v17; // edi
  RTP *Rtp_4F2C; // edx
  int v19; // eax
  double v20; // st6
  double v21; // st5
  RTP *v22; // ecx
  int v23; // eax
  float v24; // edx
  float *v25; // eax
  RTP *v26; // eax
  int nPoint_6; // edi
  char i; // dl
  double v29; // st5
  double v31; // st7
  uint32_t flag; // [esp+20h] [ebp-3Ch]
  float flaga; // [esp+20h] [ebp-3Ch]
  float v34; // [esp+24h] [ebp-38h]
  float v35; // [esp+24h] [ebp-38h]
  float v36; // [esp+24h] [ebp-38h]
  float v37; // [esp+28h] [ebp-34h]
  char *v38; // [esp+28h] [ebp-34h]
  float v39; // [esp+28h] [ebp-34h]
  float v40; // [esp+2Ch] [ebp-30h]
  float v41; // [esp+2Ch] [ebp-30h]
  float Floor; // [esp+2Ch] [ebp-30h]
  float v43; // [esp+2Ch] [ebp-30h]
  float v44; // [esp+2Ch] [ebp-30h]
  float v45; // [esp+2Ch] [ebp-30h]
  float v46; // [esp+2Ch] [ebp-30h]
  int8_t v47; // [esp+32h] [ebp-2Ah]
  int8_t v48; // [esp+33h] [ebp-29h]
  Vec a2; // [esp+34h] [ebp-28h] BYREF
  Vec to; // [esp+40h] [ebp-1Ch] BYREF
  Vec a3; // [esp+4Ch] [ebp-10h] BYREF

  v5 = pMax;
  v6 = pMy->id_100 == 3;
  m_flag_1A = pMy->atari_2B4.m_flag_1A;
  a3 = pMy->pos_94;
  to.x = pPos->x;
  y = pPos->y;
  a3.y = a3.y + 500.0;
  to.y = y;
  flag = m_flag_1A;
  to.z = pPos->z;
  to.y = y + 500.0;
  if ( v6 )
    mode |= 4u;
  if ( (mode & 1) == 0 )
  {
    if ( !pG->Rtp_4F2C )
    {
      *pDest = *pPos;
      if ( pMax )
      {
        v40 = a3.y - to.y;
        *pMax = v40;
        v9 = v40;
        if ( v40 < 0.0 )
          v9 = -v9;
        v41 = v9;
        v10 = v41;
LABEL_51:
        *v5 = v10;
        return 1;
      }
      return 1;
    }
    if ( !rckLineHitCheck(&a3, &to, m_flag_1A, mode) )
    {
      PosToPos(&a3, &to, &a2, 0.33000001);
      Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
      if ( a2.y - 2000.0 < Floor )
      {
        PosToPos(&a3, &to, &a2, 0.66000003);
        v43 = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0);
        if ( a2.y - 2000.0 < v43 )
        {
          v11 = pMax;
          *pDest = *pPos;
          if ( !pMax )
            return 1;
LABEL_13:
          v37 = a3.y - to.y;
          *v11 = fabsf(v37);
          return 1;
        }
      }
    }
    m_flag_1A = flag;
  }
  RckStat_3C4 = pMy->RckStat_3C4;
  if ( (RckStat_3C4 & 1) != 0 )
  {
    RckNear_3C7 = pMy->RckNear_3C7;
  }
  else
  {
    pMy->RckStat_3C4 = RckStat_3C4 | 1;
    RckNear_3C7 = getNearPoint(&pMy->pos_94, 0, m_flag_1A);
    m_flag_1A = flag;
  }
  pMy->RckNear_3C7 = RckNear_3C7;
  pMy->RckMy_3C5 = RckNear_3C7;
  v14 = getNearPoint(&to, 0, m_flag_1A);
  RckMy_3C5 = pMy->RckMy_3C5;
  pMy->RckTo_3C6 = v14;
  if ( RckMy_3C5 == (int8_t)0xFF || v14 == (int8_t)0xFF )
  {
    *pDest = *pPos;
    v5 = pMax;
    if ( pMax )
    {
      v46 = a3.y - to.y;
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
  v38 = (char *)Global.Rtp_4F2C + (unsigned int)Global.Rtp_4F2C->pNext_14;
  v16 = v38[RckMy_3C5 * pG->Rtp_4F2C->nPoint_6 + v14];
  v47 = v16;
  if ( v16 == (int8_t)0xFF )
  {
    v11 = pMax;
    *pDest = *pPos;
    if ( !pMax )
      return 1;
    goto LABEL_13;
  }
  if ( (mode & 1) != 0 && v16 == v14 )
  {
    v34 = a3.y - to.y;
    if ( fabsf(v34) < 2000.0 && (!pG->Rtp_4F2C || !rckLineHitCheck(&a3, &to, flag, mode)) )
    {
      *pDest = *pPos;
      if ( pMax )
      {
        v35 = a3.y - to.y;
        *pMax = fabsf(v35);
      }
      return 1;
    }
    v16 = v47;
  }
  v17 = pG;
  Rtp_4F2C = pG->Rtp_4F2C;
  v48 = pMy->RckMy_3C5;
  v19 = (int)&Rtp_4F2C->pPoint_C[v48];
  v20 = pMy->pos_94.x - *(float *)((char *)&Rtp_4F2C->ID_0 + v19);
  v21 = pMy->pos_94.z - *(float *)((char *)&Rtp_4F2C->nLine_8 + v19);
  if ( v21 * v21 + v20 * v20 < 62500.0 )
    goto LABEL_35;
  if ( v16 != v48 )
  {
    if ( rckLineHitCheck(
           &a3,
           (Vec *)((char *)pG->Rtp_4F2C + (unsigned int)&pG->Rtp_4F2C->pPoint_C[v16]),
           flag | 0x80,
           mode) )
    {
LABEL_36:
      v17 = pG;
      goto LABEL_37;
    }
    v16 = v47;
LABEL_35:
    pMy->RckMy_3C5 = v16;
    goto LABEL_36;
  }
LABEL_37:
  v22 = v17->Rtp_4F2C;
  v23 = (int)&v22->pPoint_C[pMy->RckMy_3C5];
  v24 = *(float *)((char *)&v22->ID_0 + v23);
  v25 = (float *)((char *)&v22->ID_0 + v23);
  pDest->x = v24;
  pDest->y = v25[1];
  pDest->z = v25[2];
  if ( pMax )
  {
    v36 = a3.y - to.y;
    flaga = fabsf(v36);
    v26 = pG->Rtp_4F2C;
    nPoint_6 = v26->nPoint_6;
    for ( i = v38[nPoint_6 * pMy->RckMy_3C5 + pMy->RckTo_3C6]; i != (char)0xFF; i = v38[nPoint_6 * i + pMy->RckTo_3C6] )
    {
      v44 = a3.y - *(float *)((char *)&v26->pPoint_C[i].pos_0.y + (unsigned int)pG->Rtp_4F2C);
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
void __cdecl RouteCkGetNearPos(cEm *pEm, Vec *pDest)
{
  uint8_t RckStat_3C4; // al
  int8_t RckNear_3C7; // al
  char *v4; // esi
  uint8_t v5; // al
  RTP *Rtp_4F2C; // ecx
  __int16 v7; // ax
  uint32_t m_flag_1A; // [esp-4h] [ebp-8h]

  RckStat_3C4 = pEm->RckStat_3C4;
  if ( (RckStat_3C4 & 1) != 0 )
  {
    RckNear_3C7 = pEm->RckNear_3C7;
  }
  else
  {
    m_flag_1A = pEm->atari_2B4.m_flag_1A;
    pEm->RckStat_3C4 = RckStat_3C4 | 1;
    RckNear_3C7 = getNearPoint(&pEm->pos_94, 0, m_flag_1A);
  }
  pEm->RckNear_3C7 = RckNear_3C7;
  if ( RckNear_3C7 == (int8_t)0xFF )
  {
    *pDest = pEm->pos_94;
  }
  else
  {
    v4 = (char *)pG->Rtp_4F2C + (unsigned int)&pG->Rtp_4F2C->pPoint_C[RckNear_3C7];
    v5 = Rnd();
    Rtp_4F2C = pG->Rtp_4F2C;
    v7 = *(int16_t *)((char *)&Rtp_4F2C->pLine_10[v5 % (int)*((unsigned __int16 *)v4 + 7)
                                                + *((unsigned __int16 *)v4 + 6)].connect_0
                    + (unsigned int)Rtp_4F2C);
    if ( v7 != pEm->RckNear_3C7 )
      v4 = (char *)Rtp_4F2C + (unsigned int)&Rtp_4F2C->pPoint_C[v7];
    *pDest = *(Vec *)v4;
  }
}

//======================================================================
// ScShotMemAlloc
// FO: 0x002B1EB0 | RVA: 0x002B2AB0 | VA: 0x006B2AB0 | address: VERIFIED
// 1.1.0 FO: 0x002B2510 | RVA: 0x002B3110 | VA: 0x006B3110 | code: same
// called by: nobody found
//======================================================================
char *__cdecl ScShotMemAlloc(uint32_t size)
{
  return (char *)Debug_alloc(size, 1);
}

//======================================================================
// ScShotMemFree
// FO: 0x002B1ED0 | RVA: 0x002B2AD0 | VA: 0x006B2AD0 | address: VERIFIED
// 1.1.0 FO: 0x002B2530 | RVA: 0x002B3130 | VA: 0x006B3130 | code: same
// called by: nobody found
//======================================================================
void __cdecl ScShotMemFree(void *addr)
{
  Debug_free(addr);
}

//======================================================================
// sub_2B2AE0
// FO: 0x002B1EE0 | RVA: 0x002B2AE0 | VA: 0x006B2AE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2540 | RVA: 0x002B3140 | VA: 0x006B3140 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_2B2AE0(_DWORD *this, int a2)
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
//======================================================================
void __thiscall j_cModel::setY_zeroXZ(cModel *this, float a2)
{
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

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
//======================================================================
void __thiscall sub_2B2B50(_BYTE *this, char a2)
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
void __cdecl Flags_SCENARIO_UnsetBit(SCENARIO_FLAG a1)
{
  pG->Flags_SCENARIO_0_52CC[a1 >> 5] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ITEM_SET_SetBit
// FO: 0x002B1FB0 | RVA: 0x002B2BB0 | VA: 0x006B2BB0 | address: VERIFIED
// 1.1.0 FO: 0x002B2610 | RVA: 0x002B3210 | VA: 0x006B3210 | code: same
// called by: nobody found
//======================================================================
void __cdecl Flags_ITEM_SET_SetBit(ITEM_SET_FLAG a1)
{
  pG->Flags_ITEM_SET_0_528C[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// Flags_ITEM_SET_CheckBit
// FO: 0x002B1FE0 | RVA: 0x002B2BE0 | VA: 0x006B2BE0 | address: VERIFIED
// 1.1.0 FO: 0x002B2640 | RVA: 0x002B3240 | VA: 0x006B3240 | code: same
// called by: R332Main, getGreetMsg, markTreasureExist
//======================================================================
DWORD __cdecl Flags_ITEM_SET_CheckBit(ITEM_SET_FLAG a1)
{
  return pG->Flags_ITEM_SET_0_528C[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ROOM_UnsetBit
// FO: 0x002B2010 | RVA: 0x002B2C10 | VA: 0x006B2C10 | address: VERIFIED
// 1.1.0 FO: 0x002B2670 | RVA: 0x002B3270 | VA: 0x006B3270 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352, playerBridge, r208_funcAshley, r226_playerRunMoveBridge
//======================================================================
void __cdecl Flags_ROOM_UnsetBit(unsigned int a1)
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
//======================================================================
__int16 __thiscall field_set_0x39_2B2C80(_WORD *this, __int16 a2)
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
//======================================================================
void __thiscall wrap_Message_setNumber_2B2CA0(_DWORD *this, DWORD num, uint16_t keta, int a4, uint32_t turn)
{
  Message::setNumber((Message *)(this + 0x40 * a4 + 2), num, keta, turn);
}

//======================================================================
// sub_2B2CD0
// FO: 0x002B20D0 | RVA: 0x002B2CD0 | VA: 0x006B2CD0 | address: VERIFIED
// 1.1.0 FO: 0x002B2730 | RVA: 0x002B3330 | VA: 0x006B3330 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2B2CD0(_DWORD *this, int a2, int a3)
{
  return a2 & this[0x40 * a3 + 6];              // 访问数组[index*0x40+6]，结构体大小0x100
}

//======================================================================
// copy1Fields_2B2CF0
// FO: 0x002B20F0 | RVA: 0x002B2CF0 | VA: 0x006B2CF0 | address: VERIFIED
// 1.1.0 FO: 0x002B2750 | RVA: 0x002B3350 | VA: 0x006B3350 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall copy1Fields_2B2CF0(_WORD *this, __int16 a2, int a3)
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
//======================================================================
int __thiscall sub_2B2D10(_WORD *this, __int16 a2, int a3)
{
  int result; // eax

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
//======================================================================
char __thiscall field_set_0x12_2B2D30(_BYTE *this, char a2)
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
// 8144AC: using guessed type float flt_8144AC;
// 8675A0: using guessed type float flt_8675A0;

