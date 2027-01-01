// game/path.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00270D00 .. 0x006FD260

#include "bio4.h"

// ---- Globals used only by this file ----
int inter_flag_571 = 1; // weak | EXE VA 0x00C06ACC (1.1.0: 0x00C07ACC) VERIFIED
int dbg_tangent_base_570 = 1; // weak | EXE VA 0x00C06AD0 (1.1.0: 0x00C07AD0) VERIFIED
float flt_807AD8 = 1.5707964; // weak | EXE VA 0x00C06AD8 (1.1.0: 0x00C07AD8) VERIFIED
float flt_8666C8; // weak | EXE VA 0x00C62E48 (1.1.0: 0x00C666C8) VERIFIED

//======================================================================
// PathHasWeight
// FO: 0x00270D00 | RVA: 0x00271900 | VA: 0x00671900 | address: VERIFIED
// 1.1.0 FO: 0x00270F80 | RVA: 0x00271B80 | VA: 0x00671B80 | code: same
// called by: Esp06GetPathPos, espgen02_Update
//======================================================================
BOOL __cdecl PathHasWeight(PATH_HEADER *pPdat)
{
  int nVer_0; // edi
  int v2; // edx
  int weight_num_1F; // ebx
  int v4; // esi
  PATH_UNIT *data_4; // eax
  unsigned int v6; // ecx
  PATH_HEADER *pPdata; // [esp+18h] [ebp+8h]

  nVer_0 = pPdat->nVer_0;
  v2 = 0;
  weight_num_1F = 0;
  v4 = 0;
  data_4 = pPdat->data_4;
  pPdata = 0;
  if ( nVer_0 >= 2 )
  {
    v6 = ((unsigned int)(nVer_0 - 2) >> 1) + 1;
    pPdata = (PATH_HEADER *)(2 * v6);
    do
    {
      v2 += data_4->weight_num_1F;
      v4 += data_4[1].weight_num_1F;
      data_4 += 2;
      --v6;
    }
    while ( v6 );
    weight_num_1F = 0;
  }
  if ( (int)pPdata < nVer_0 )
    weight_num_1F = data_4->weight_num_1F;
  return weight_num_1F + v4 + v2 != 0;
}

//======================================================================
// PathGetLength
// FO: 0x00270D80 | RVA: 0x00271980 | VA: 0x00671980 | address: VERIFIED
// 1.1.0 FO: 0x00271000 | RVA: 0x00271C00 | VA: 0x00671C00 | code: same
// called by: cEsp06::SetFreeWork, cObj03::init, cPl0e::setRail, esp06_CommonMove, espgen02_Update
//======================================================================
float __cdecl PathGetLength(PATH_HEADER *pPdat)
{
  return *((float *)pPdat + 0xA * pPdat->nVer_0 - 3);
}

//======================================================================
// PathGetPos
// FO: 0x00270DA0 | RVA: 0x002719A0 | VA: 0x006719A0 | address: VERIFIED
// 1.1.0 FO: 0x00271020 | RVA: 0x00271C20 | VA: 0x00671C20 | code: same
// called by: Esp06GetPathPos, espgen02_Update
//======================================================================
BOOL __cdecl PathGetPos(PATH_HEADER *pPdat, float dist, uint16_t *pPntNo, Vec *pPos)
{
  double v4; // st7
  PATH_UNIT *v5; // ecx
  int v6; // edi
  int v7; // ebx
  double v8; // st4
  const Vec *p_pos_0; // esi
  float v11; // [esp+14h] [ebp-14h]
  float scale; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  v4 = dist;
  if ( *((float *)pPdat + 0xA * pPdat->nVer_0 - 3) <= (double)dist || v4 < 0.0 )
  {
    pPos->z = 0.0;
    pPos->y = 0.0;
    pPos->x = 0.0;
    return 0;
  }
  else
  {
    v5 = &pPdat->data_4[*pPntNo];
    if ( pPdat->data_4[*pPntNo].Length_18 > v4 )
      v6 = 0xFFFFFFFF;
    else
      v6 = 1;
    v11 = (float)v6;
    v7 = 0x28 * v6;
    do
    {
      *pPntNo += v6;
      v8 = v5[v7 / 0x28u].Length_18 * v11;
      v5 = (PATH_UNIT *)((char *)v5 + v7);
    }
    while ( v8 < v11 * v4 );
    *pPntNo -= v6;
    p_pos_0 = &v5[v7 / 0xFFFFFFD8].pos_0;
    scale = (v4 - v5[v7 / 0xFFFFFFD8].Length_18) / (v5->Length_18 - v5[v7 / 0xFFFFFFD8].Length_18);
    PSVECSubtract(&v5->pos_0, &v5[v7 / 0xFFFFFFD8].pos_0, &b);
    PSVECScale(&b, &b, scale);
    PSVECAdd(p_pos_0, &b, pPos);
    return 1;
  }
}

//======================================================================
// PathGetVtxMat
// FO: 0x00270F00 | RVA: 0x00271B00 | VA: 0x00671B00 | address: VERIFIED
// 1.1.0 FO: 0x00271180 | RVA: 0x00271D80 | VA: 0x00671D80 | code: same
// called by: PathGetMatEm, PathGetPosEm
//======================================================================
void __usercall PathGetVtxMat(Mtx pMat, cModel *pMod, PATH_UNIT *pPunit@<edi>)
{
  int v3; // esi
  uint8_t v4; // al
  float *PartsPtr; // eax
  int weight_num_1F; // ecx
  double v7; // st7
  float v8; // [esp+8h] [ebp-70h]
  float v9; // [esp+10h] [ebp-68h]
  Mtx a; // [esp+14h] [ebp-64h] BYREF
  Mtx b; // [esp+44h] [ebp-34h] BYREF

  bzero(a, 0x30u);
  bzero(b, 0x30u);
  v8 = 0.0;
  v3 = 0;
  if ( pPunit->weight_num_1F )
  {
    while ( 1 )
    {
      v4 = pPunit->weight_id_1C[v3];
      if ( v4 > pMod->nParts_102 )
        break;
      PartsPtr = (float *)cModel::getPartsPtr(pMod, v4);
      weight_num_1F = pPunit->weight_num_1F;
      v9 = (double)pPunit->weight_rate_20[v3] * 0.009999999776482582;
      v7 = v8;
      if ( v3 == weight_num_1F - 1 )
        v9 = 1.0 - v7;
      v8 = v7 + v9;
      a[0][0] = PartsPtr[3] * v9 + a[0][0];
      a[0][1] = PartsPtr[4] * v9 + a[0][1];
      a[0][2] = PartsPtr[5] * v9 + a[0][2];
      a[0][3] = PartsPtr[6] * v9 + a[0][3];
      a[1][0] = PartsPtr[7] * v9 + a[1][0];
      a[1][1] = PartsPtr[8] * v9 + a[1][1];
      a[1][2] = PartsPtr[9] * v9 + a[1][2];
      a[1][3] = PartsPtr[0xA] * v9 + a[1][3];
      a[2][0] = PartsPtr[0xB] * v9 + a[2][0];
      a[2][1] = PartsPtr[0xC] * v9 + a[2][1];
      a[2][2] = PartsPtr[0xD] * v9 + a[2][2];
      a[2][3] = PartsPtr[0xE] * v9 + a[2][3];
      b[0][0] = PartsPtr[0x3E] * v9 + b[0][0];
      b[0][1] = PartsPtr[0x3F] * v9 + b[0][1];
      b[0][2] = PartsPtr[0x40] * v9 + b[0][2];
      b[0][3] = PartsPtr[0x41] * v9 + b[0][3];
      b[1][0] = PartsPtr[0x42] * v9 + b[1][0];
      b[1][1] = PartsPtr[0x43] * v9 + b[1][1];
      b[1][2] = PartsPtr[0x44] * v9 + b[1][2];
      ++v3;
      b[1][3] = PartsPtr[0x45] * v9 + b[1][3];
      b[2][0] = PartsPtr[0x46] * v9 + b[2][0];
      b[2][1] = PartsPtr[0x47] * v9 + b[2][1];
      b[2][2] = PartsPtr[0x48] * v9 + b[2][2];
      b[2][3] = v9 * PartsPtr[0x49] + b[2][3];
      if ( v3 >= weight_num_1F )
        goto LABEL_6;
    }
    PSMTXIdentity(pMat);
    cLog::err_nullsubver(0, 0, "PathGetVtxMat(): Invalid Parts Number %d.\n", pPunit->weight_id_1C[v3]);
  }
  else
  {
LABEL_6:
    PSMTXConcat(a, b, pMat);
  }
}

//======================================================================
// FuncPathParametrize
// FO: 0x002711C0 | RVA: 0x00271DC0 | VA: 0x00671DC0 | address: VERIFIED
// 1.1.0 FO: 0x00271440 | RVA: 0x00272040 | VA: 0x00672040 | code: same
// called by: CardID::move, CardID::up_down, CardID::wait, IDSystem::set, itemFrameMove, sscrn_item_out_init
//======================================================================
bool __cdecl FuncPathParametrize(FUNC_PATH_PTR *pPath, B_SPLINE_3_PTR *pB)
{
  int Order_0; // ecx
  int nPoint_4; // eax
  void *v6; // ebx
  float *v7; // edi
  float *v8; // ebx
  float *v9; // edi
  float *p_y; // eax
  float *v11; // ecx
  int v12; // ebx
  int v13; // eax
  float *v14; // ecx
  double v15; // st7
  int v16; // eax
  float *v17; // ecx
  double v18; // st7
  int v19; // eax
  float *v20; // ecx
  double v21; // st7
  float t; // [esp+0h] [ebp-2Ch]
  float *v_src; // [esp+18h] [ebp-14h]
  float *m_inv; // [esp+1Ch] [ebp-10h]
  float *v25; // [esp+20h] [ebp-Ch]
  int v26; // [esp+24h] [ebp-8h]
  int i; // [esp+24h] [ebp-8h]
  void *pAddr; // [esp+28h] [ebp-4h]
  void *Src; // [esp+38h] [ebp+Ch]

  pB->nPoint_4 = pPath->nPoint_7;
  Order_0 = pPath->Order_0;
  nPoint_4 = pB->nPoint_4;
  pB->Order_0 = Order_0;
  if ( Order_0 > nPoint_4 - 1 )
    pB->Order_0 = nPoint_4 - 1;
  if ( nPoint_4 <= 1 )
    return 1;
  v6 = mem_alloc(4 * nPoint_4 * nPoint_4, 0, 0, 1, 0xDu);
  Src = v6;
  if ( !v6 )
    return 0;
  v7 = (float *)mem_alloc(4 * pB->nPoint_4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  m_inv = v7;
  if ( !v7 )
  {
    Mem_free(v6);
    return 0;
  }
  pAddr = mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  if ( !pAddr )
  {
    Mem_free(v6);
    Mem_free(v7);
    return 0;
  }
  v8 = (float *)mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  v_src = v8;
  if ( !v8 )
  {
    Mem_free(Src);
    Mem_free(v7);
    Mem_free(pAddr);
    return 0;
  }
  v25 = (float *)mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  if ( !v25 )
  {
    Mem_free(Src);
    Mem_free(v7);
    Mem_free(pAddr);
    Mem_free(v8);
    return 0;
  }
  v9 = (float *)mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  if ( !v9 )
  {
    Mem_free(Src);
    Mem_free(m_inv);
    Mem_free(pAddr);
    Mem_free(v8);
    Mem_free(v25);
    return 0;
  }
  v26 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    p_y = &pPath->Point_8[0].y;
    v11 = v8;
    do
    {
      *(float *)((char *)v11 + (_BYTE *)pAddr - (_BYTE *)v8) = p_y[0xFFFFFFFF];
      *v11 = *p_y;
      p_y += 3;
      *(float *)((char *)++v11 + (char *)v25 - (char *)v8 - 4) = p_y[0xFFFFFFFE];
      ++v26;
    }
    while ( v26 < pB->nPoint_4 );
  }
  v12 = 0;
  for ( i = 0; v12 < pB->nPoint_4; i = ++v12 )
  {
    t = (float)i;
    if ( !de_Boor_Cox(pB->nPoint_4, 0, t, pB->Order_0, (float *)Src + v12 * pB->nPoint_4) )
      return 0;
  }
  if ( 0.0 == MtxNNInverse(pB->nPoint_4, (float *)Src, m_inv) )
    return 0;
  MtxNNMultVecSR(pB->nPoint_4, pB->nPoint_4, m_inv, (float *)pAddr, v9);
  v13 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    v14 = pB->alpha_8[0];
    do
    {
      v15 = v9[v13++];
      *v14 = v15;
      v14 += 3;
    }
    while ( v13 < pB->nPoint_4 );
  }
  MtxNNMultVecSR(pB->nPoint_4, pB->nPoint_4, m_inv, v_src, v9);
  v16 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    v17 = &pB->alpha_8[0][1];
    do
    {
      v18 = v9[v16++];
      *v17 = v18;
      v17 += 3;
    }
    while ( v16 < pB->nPoint_4 );
  }
  MtxNNMultVecSR(pB->nPoint_4, pB->nPoint_4, m_inv, v25, v9);
  v19 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    v20 = &pB->alpha_8[0][2];
    do
    {
      v21 = v9[v19++];
      *v20 = v21;
      v20 += 3;
    }
    while ( v19 < pB->nPoint_4 );
  }
  Mem_free(Src);
  Mem_free(m_inv);
  Mem_free(pAddr);
  Mem_free(v_src);
  Mem_free(v25);
  Mem_free(v9);
  return 1;
}

//======================================================================
// FuncPathCalc
// FO: 0x002715A0 | RVA: 0x002721A0 | VA: 0x006721A0 | address: VERIFIED
// 1.1.0 FO: 0x00271820 | RVA: 0x00272420 | VA: 0x00672420 | code: same
// called by: idSysMove00
//======================================================================
bool __cdecl FuncPathCalc(FUNC_PATH_PTR *pPath, B_SPLINE_3_PTR *pB, float t, float *p)
{
  int nPoint_4; // eax
  int v6; // ecx
  float *v7; // eax
  double v8; // st7
  float v10[64]; // [esp+14h] [ebp-104h] BYREF

  nPoint_4 = pB->nPoint_4;
  if ( nPoint_4 >= 0x40 || !de_Boor_Cox(nPoint_4, 0, t, pB->Order_0, v10) )
    return 0;
  v6 = 0;
  p[2] = 0.0;
  p[1] = 0.0;
  *p = 0.0;
  if ( pB->nPoint_4 > 0 )
  {
    v7 = &pB->alpha_8[0][1];
    do
    {
      v8 = v7[0xFFFFFFFF] * v10[v6++];
      v7 += 3;
      *p = v8 + *p;
      p[1] = v7[0xFFFFFFFD] * v10[v6 - 1] + p[1];
      p[2] = v7[0xFFFFFFFE] * v10[v6 - 1] + p[2];
    }
    while ( v6 < pB->nPoint_4 );
  }
  return 1;
}

//======================================================================
// FuncPathClear
// FO: 0x00271690 | RVA: 0x00272290 | VA: 0x00672290 | address: VERIFIED
// 1.1.0 FO: 0x00271910 | RVA: 0x00272510 | VA: 0x00672510 | code: same
// called by: nobody found
//======================================================================
void __cdecl FuncPathClear(FUNC_PATH_PTR *pPath)
{
  int v1; // esi
  Vec *Point_8; // edi

  v1 = 0;
  if ( pPath->nPoint_7 > 0 )
  {
    Point_8 = pPath->Point_8;
    do
    {
      bzero(Point_8, 0xCu);
      ++v1;
      ++Point_8;
    }
    while ( v1 < pPath->nPoint_7 );
  }
  pPath->nPoint_7 = 0;
}

//======================================================================
// PathGetPosEm
// FO: 0x002716E0 | RVA: 0x002722E0 | VA: 0x006722E0 | address: VERIFIED
// 1.1.0 FO: 0x00271960 | RVA: 0x00272560 | VA: 0x00672560 | code: same
// called by: Esp06GetPathPos, espgen02_Update, pl0ePathGetTarget, pl0ePathMove
//======================================================================
BOOL __cdecl PathGetPosEm(PATH_HEADER *pPdat, cModel *pMod, float dist, uint16_t *pPntNo, Vec *pPos)
{
  double v5; // st7
  int v6; // eax
  PATH_UNIT *v7; // esi
  int v8; // ebx
  int v9; // edi
  double v10; // st4
  float v12; // [esp+18h] [ebp-8Ch]
  float scale; // [esp+18h] [ebp-8Ch]
  Vec dst; // [esp+1Ch] [ebp-88h] BYREF
  Vec a; // [esp+28h] [ebp-7Ch] BYREF
  Vec b; // [esp+34h] [ebp-70h] BYREF
  float m[3][4]; // [esp+40h] [ebp-64h] BYREF
  float a2a[3][4]; // [esp+70h] [ebp-34h] BYREF

  v5 = dist;
  if ( *((float *)pPdat + 0xA * pPdat->nVer_0 - 3) <= (double)dist || v5 < 0.0 )
  {
    pPos->z = 0.0;
    pPos->y = 0.0;
    pPos->x = 0.0;
    return 0;
  }
  else
  {
    v6 = *pPntNo;
    v7 = &pPdat->data_4[v6];
    if ( pPdat->data_4[v6].Length_18 > v5 )
      v8 = 0xFFFFFFFF;
    else
      v8 = 1;
    v12 = (float)v8;
    v9 = 0x28 * v8;
    do
    {
      *pPntNo += v8;
      v10 = v7[v9 / 0x28u].Length_18 * v12;
      v7 = (PATH_UNIT *)((char *)v7 + v9);
    }
    while ( v10 < v12 * v5 );
    *pPntNo -= v8;
    scale = (v5 - v7[v9 / 0xFFFFFFD8].Length_18) / (v7->Length_18 - v7[v9 / 0xFFFFFFD8].Length_18);
    PathGetVtxMat(m, pMod, &v7[v9 / 0xFFFFFFD8]);
    PathGetVtxMat(a2a, pMod, v7);
    PSMTXMultVec(m, &v7[v9 / 0xFFFFFFD8].pos_0, &a);
    PSMTXMultVec(a2a, &v7->pos_0, &dst);
    PSVECSubtract(&dst, &a, &b);
    PSVECScale(&b, &b, scale);
    PSVECAdd(&a, &b, pPos);
    return 1;
  }
}

//======================================================================
// PathGetMatEm
// FO: 0x002718D0 | RVA: 0x002724D0 | VA: 0x006724D0 | address: VERIFIED
// 1.1.0 FO: 0x00271B50 | RVA: 0x00272750 | VA: 0x00672750 | code: same
// called by: cObj03::move
//======================================================================
BOOL __cdecl PathGetMatEm(PATH_HEADER *pPdat, cModel *pMod, float dist, uint16_t *pPntNo, Mtx pMat)
{
  double v5; // st7
  PATH_UNIT *v6; // ebx
  int v7; // esi
  int v8; // edi
  double v9; // st4
  float *p_x; // esi
  int v11; // eax
  PATH_UNIT *v12; // ecx
  double v13; // st6
  cModel *v14; // edi
  double v15; // st6
  double v16; // st6
  int v17; // ebx
  int i; // esi
  double v19; // st7
  Vec *p_unit; // edx
  Vec *v21; // eax
  double v22; // st7
  bool v23; // zf
  const Vec *p_pos_0; // [esp+14h] [ebp-13Ch]
  float scale; // [esp+20h] [ebp-130h]
  cModel *a3; // [esp+24h] [ebp-12Ch]
  float v28; // [esp+28h] [ebp-128h]
  const Vec *v29; // [esp+28h] [ebp-128h]
  Vec v30; // [esp+30h] [ebp-120h] BYREF
  Vec dst; // [esp+3Ch] [ebp-114h] BYREF
  Vec a; // [esp+48h] [ebp-108h] BYREF
  Vec v33; // [esp+54h] [ebp-FCh] BYREF
  float v34[3]; // [esp+60h] [ebp-F0h]
  Vec ab; // [esp+6Ch] [ebp-E4h] BYREF
  HERMITE_1_POINT pH1; // [esp+78h] [ebp-D8h] BYREF
  HERMITE_1_POINT pH0; // [esp+88h] [ebp-C8h] BYREF
  Vec v38; // [esp+98h] [ebp-B8h] BYREF
  float v39[3]; // [esp+A4h] [ebp-ACh] BYREF
  Vec src; // [esp+B0h] [ebp-A0h] BYREF
  Vec b; // [esp+BCh] [ebp-94h] BYREF
  Vec unit; // [esp+C8h] [ebp-88h] BYREF
  Vec axb; // [esp+D4h] [ebp-7Ch] BYREF
  Vec v44; // [esp+E0h] [ebp-70h] BYREF
  float a2[3][4]; // [esp+ECh] [ebp-64h] BYREF
  float m[3][4]; // [esp+11Ch] [ebp-34h] BYREF

  v5 = dist;
  if ( *((float *)pPdat + 0xA * pPdat->nVer_0 - 3) <= (double)dist || v5 < 0.0 )
  {
    PSMTXIdentity(pMat);
    return 0;
  }
  v6 = &pPdat->data_4[*pPntNo];
  if ( v6->Length_18 > v5 )
    v7 = 0xFFFFFFFF;
  else
    v7 = 1;
  v28 = (float)v7;
  v8 = 0x28 * v7;
  do
  {
    *pPntNo += v7;
    v9 = v6[v8 / 0x28u].Length_18 * v28;
    v6 = (PATH_UNIT *)((char *)v6 + v8);
  }
  while ( v9 < v28 * v5 );
  *pPntNo -= v7;
  p_x = &v6[v8 / 0xFFFFFFD8].pos_0.x;
  p_pos_0 = &v6->pos_0;
  v29 = &v6[v8 / 0xFFFFFFD8].pos_0;
  scale = (v5 - v6[v8 / 0xFFFFFFD8].Length_18) / (v6->Length_18 - v6[v8 / 0xFFFFFFD8].Length_18);
  PathGetVtxMat(m, pMod, &v6[v8 / 0xFFFFFFD8]);
  PathGetVtxMat(a2, pMod, v6);
  PSMTXMultVec(m, &v6[v8 / 0xFFFFFFD8].pos_0, &a);
  PSMTXMultVec(a2, &v6->pos_0, &dst);
  PSVECSubtract(&dst, &a, &b);
  if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
  {
    unit.z = 0.0;
    unit.y = 0.0;
    unit.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &unit);
  }
  PSVECScale(&b, &b, scale);
  PSVECAdd(&a, &b, &ab);
  a3 = 0;
  while ( 1 )
  {
    if ( a3 )
      p_x = &v6->pos_0.x;
    v11 = ((char *)p_x - (char *)pPdat->data_4) / 0x28;
    v12 = &pPdat->data_4[v11];
    if ( v11 )
      v13 = pPdat->nVer_0 - 1 == v11 ? *p_x - v12[0xFFFFFFFF].pos_0.x : (v12[1].pos_0.x - v12[0xFFFFFFFF].pos_0.x) * 0.5;
    else
      v13 = v12[1].pos_0.x - *p_x;
    v14 = a3;
    if ( a3 )
      v34[0] = v13;
    else
      v39[0] = v13;
    if ( v11 )
    {
      v14 = a3;
      v15 = pPdat->nVer_0 - 1 == v11
          ? p_x[1] - v12[0xFFFFFFFF].pos_0.y
          : (v12[1].pos_0.y - v12[0xFFFFFFFF].pos_0.y) * 0.5;
    }
    else
    {
      v15 = v12[1].pos_0.y - p_x[1];
    }
    if ( v14 )
      v34[1] = v15;
    else
      v39[1] = v15;
    if ( v11 )
      v16 = pPdat->nVer_0 - 1 == v11
          ? p_x[2] - v12[0xFFFFFFFF].pos_0.z
          : (v12[1].pos_0.z - v12[0xFFFFFFFF].pos_0.z) * 0.5;
    else
      v16 = v12[1].pos_0.z - p_x[2];
    if ( v14 )
      v34[2] = v16;
    else
      v39[2] = v16;
    a3 = (cModel *)((char *)&v14->__vftable + 1);
    if ( (int)&v14->__vftable + 1 >= 2 )
      break;
    p_x = &v29->x;
  }
  v17 = (char *)v6 - (char *)v39;
  for ( i = 0; i < 3; ++i )
  {
    pH0.T_0 = 0.0;
    pH0.Q_4 = *(float *)((char *)&v39[i] + (char *)v29 - (char *)v39);
    pH0.dQ_8[1] = v39[i];
    pH0.dQ_8[0] = pH0.dQ_8[1];
    pH1.T_0 = 1.0;
    pH1.Q_4 = *(float *)((char *)&v39[i] + v17);
    pH1.dQ_8[1] = v34[i];
    pH1.dQ_8[0] = pH1.dQ_8[1];
    Hermite_1(&pH0, &pH1, scale, (float *)((char *)&v38.x + i * 4));
    Hermite_1_dt(&pH0, &pH1, scale, (float *)((char *)&src.x + i * 4));
  }
  PSMTXMultVec(m, &v38, &v38);
  PSMTXMultVecSR(m, &src, &src);
  PSMTXMultVecSR(m, v29 + 1, &v33);
  PSMTXMultVecSR(a2, p_pos_0 + 1, &v30);
  PSVECSubtract(&v30, &v33, &b);
  PSVECScale(&b, &b, scale);
  PSVECAdd(&v33, &b, &v44);
  PSVECCrossProduct(&v44, &unit, &axb);
  if ( !dbg_tangent_base_570 )
  {
    PSVECCrossProduct(&axb, &v44, &unit);
    v22 = 0.0;
    if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    {
      axb.z = 0.0;
      axb.y = 0.0;
      axb.x = 0.0;
    }
    else
    {
      PSVECNormalize(&axb, &axb);
      v22 = 0.0;
    }
    if ( v22 == v44.x && v22 == v44.y && v22 == v44.z )
    {
      v44.z = v22;
      v44.y = v22;
      v44.x = v22;
    }
    else
    {
      PSVECNormalize(&v44, &v44);
      v22 = 0.0;
    }
    if ( v22 == unit.x && v22 == unit.y && v22 == unit.z )
    {
      unit.z = v22;
      unit.y = v22;
      unit.x = v22;
      goto LABEL_76;
    }
    p_unit = &unit;
    v21 = &unit;
LABEL_75:
    PSVECNormalize(v21, p_unit);
    goto LABEL_76;
  }
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    unit.z = 0.0;
    unit.y = 0.0;
    unit.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &unit);
  }
  PSVECCrossProduct(&v44, &unit, &axb);
  PSVECCrossProduct(&unit, &axb, &v44);
  v19 = 0.0;
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    axb.z = 0.0;
    axb.y = 0.0;
    axb.x = 0.0;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v19 = 0.0;
  }
  if ( v19 != v44.x || v19 != v44.y || v19 != v44.z )
  {
    p_unit = &v44;
    v21 = &v44;
    goto LABEL_75;
  }
  v44.z = v19;
  v44.y = v19;
  v44.x = v19;
LABEL_76:
  v23 = inter_flag_571 == 0;
  (*pMat)[0] = axb.x;
  (*pMat)[4] = axb.y;
  (*pMat)[8] = axb.z;
  (*pMat)[1] = v44.x;
  (*pMat)[5] = v44.y;
  (*pMat)[9] = v44.z;
  (*pMat)[2] = unit.x;
  (*pMat)[6] = unit.y;
  (*pMat)[0xA] = unit.z;
  if ( v23 )
  {
    (*pMat)[3] = ab.x;
    (*pMat)[7] = ab.y;
    (*pMat)[0xB] = ab.z;
  }
  else
  {
    (*pMat)[3] = v38.x;
    (*pMat)[7] = v38.y;
    (*pMat)[0xB] = v38.z;
  }
  return 1;
}
// 807ACC: using guessed type int inter_flag_571;
// 807AD0: using guessed type int dbg_tangent_base_570;

//======================================================================
// dynInit_flt_8666C8_plusPi_6FDE60
// FO: 0x006FD260 | RVA: 0x006FDE60 | VA: 0x00AFDE60 | address: VERIFIED
// 1.1.0 FO: 0x006FE5B0 | RVA: 0x006FF1B0 | VA: 0x00AFF1B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8666C8_plusPi_6FDE60()
{
  flt_8666C8 = flt_807AD8 + 3.141592741012573;
}
// 807AD8: using guessed type float flt_807AD8;
// 8666C8: using guessed type float flt_8666C8;

