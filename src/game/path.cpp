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
BOOL PathHasWeight(PATH_HEADER *pPdat)
{
  int nVer;
  int v2;
  int weight_num;
  int v4;
  PATH_UNIT *data2;
  uint32_t v6;
  PATH_HEADER *pPdata;

  nVer = pPdat->nVer_0;
  v2 = 0;
  weight_num = 0;
  v4 = 0;
  data2 = pPdat->data_4;
  pPdata = 0;
  if ( nVer >= 2 )
  {
    v6 = ((uint32_t)(nVer - 2) >> 1) + 1;
    pPdata = (PATH_HEADER *)(2 * v6);
    do
    {
      v2 += data2->weight_num_1F;
      v4 += data2[1].weight_num_1F;
      data2 += 2;
      --v6;
    }
    while ( v6 );
    weight_num = 0;
  }
  if ( (int)pPdata < nVer )
    weight_num = data2->weight_num_1F;
  return weight_num + v4 + v2 != 0;
}

//======================================================================
// PathGetLength
// FO: 0x00270D80 | RVA: 0x00271980 | VA: 0x00671980 | address: VERIFIED
// 1.1.0 FO: 0x00271000 | RVA: 0x00271C00 | VA: 0x00671C00 | code: same
// called by: cEsp06::SetFreeWork, cObj03::init, cPl0e::setRail, esp06_CommonMove, espgen02_Update
//======================================================================
float PathGetLength(PATH_HEADER *pPdat)
{
  return *((float *)pPdat + 0xA * pPdat->nVer_0 - 3);
}

//======================================================================
// PathGetPos
// FO: 0x00270DA0 | RVA: 0x002719A0 | VA: 0x006719A0 | address: VERIFIED
// 1.1.0 FO: 0x00271020 | RVA: 0x00271C20 | VA: 0x00671C20 | code: same
// called by: Esp06GetPathPos, espgen02_Update
//======================================================================
BOOL PathGetPos(PATH_HEADER *pPdat, float dist, uint16_t *pPntNo, Vec *pPos)
{
  double dist2;
  PATH_UNIT *pathUnit;
  int v6;
  int v7;
  double v8;
  const Vec *p_pos;
  float v11;
  float scale;
  Vec b;

  dist2 = dist;
  if ( *((float *)pPdat + 0xA * pPdat->nVer_0 - 3) <= (double)dist || dist2 < 0.0 )
  {
    pPos->z = 0.0;
    pPos->y = 0.0;
    pPos->x = 0.0;
    return 0;
  }
  else
  {
    pathUnit = &pPdat->data_4[*pPntNo];
    if ( pPdat->data_4[*pPntNo].Length_18 > dist2 )
      v6 = 0xFFFFFFFF;
    else
      v6 = 1;
    v11 = (float)v6;
    v7 = 0x28 * v6;
    do
    {
      *pPntNo += v6;
      v8 = pathUnit[v7 / 0x28u].Length_18 * v11;
      pathUnit = (PATH_UNIT *)((char *)pathUnit + v7);
    }
    while ( v8 < v11 * dist2 );
    *pPntNo -= v6;
    p_pos = &pathUnit[v7 / 0xFFFFFFD8].pos_0;
    scale = (dist2 - pathUnit[v7 / 0xFFFFFFD8].Length_18) / (pathUnit->Length_18 - pathUnit[v7 / 0xFFFFFFD8].Length_18);
    PSVECSubtract(&pathUnit->pos_0, &pathUnit[v7 / 0xFFFFFFD8].pos_0, &b);
    PSVECScale(&b, &b, scale);
    PSVECAdd(p_pos, &b, pPos);
    return 1;
  }
}

//======================================================================
// PathGetVtxMat
// FO: 0x00270F00 | RVA: 0x00271B00 | VA: 0x00671B00 | address: VERIFIED
// 1.1.0 FO: 0x00271180 | RVA: 0x00271D80 | VA: 0x00671D80 | code: same
// called by: PathGetMatEm, PathGetPosEm
// call: void __usercall PathGetVtxMat(Mtx pMat, cModel *pMod, PATH_UNIT *pPunit@<edi>)
//======================================================================
void PathGetVtxMat(Mtx pMat, cModel *pMod, PATH_UNIT *pPunit)
{
  int v3;
  uint8_t weight_id;
  float *PartsPtr;
  int weight_num;
  double v7;
  float v8;
  float v9;
  Mtx a;
  Mtx b;

  bzero(a, 0x30u);
  bzero(b, 0x30u);
  v8 = 0.0;
  v3 = 0;
  if ( pPunit->weight_num_1F )
  {
    while ( 1 )
    {
      weight_id = pPunit->weight_id_1C[v3];
      if ( weight_id > pMod->nParts_102 )
        break;
      PartsPtr = (float *)cModel::getPartsPtr(pMod, weight_id);
      weight_num = pPunit->weight_num_1F;
      v9 = (double)pPunit->weight_rate_20[v3] * 0.009999999776482582;
      v7 = v8;
      if ( v3 == weight_num - 1 )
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
      if ( v3 >= weight_num )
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
bool FuncPathParametrize(FUNC_PATH_PTR *pPath, B_SPLINE_3_PTR *pB)
{
  int Order;
  int nPoint;
  void *memAllocRet;
  float *memAllocRet2;
  float *memAllocRet3;
  float *memAllocRet4;
  float *p_y;
  float *v11;
  int v12;
  int v13;
  float *alpha;
  double v15;
  int v16;
  float *v17;
  double v18;
  int v19;
  float *v20;
  double v21;
  float t;
  float *v_src;
  float *m_inv;
  float *memAllocRet5;
  int v26;
  int i;
  void *pAddr;
  void *Src;

  pB->nPoint_4 = pPath->nPoint_7;
  Order = pPath->Order_0;
  nPoint = pB->nPoint_4;
  pB->Order_0 = Order;
  if ( Order > nPoint - 1 )
    pB->Order_0 = nPoint - 1;
  if ( nPoint <= 1 )
    return 1;
  memAllocRet = mem_alloc(4 * nPoint * nPoint, 0, 0, 1, 0xDu);
  Src = memAllocRet;
  if ( !memAllocRet )
    return 0;
  memAllocRet2 = (float *)mem_alloc(4 * pB->nPoint_4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  m_inv = memAllocRet2;
  if ( !memAllocRet2 )
  {
    Mem_free(memAllocRet);
    return 0;
  }
  pAddr = mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  if ( !pAddr )
  {
    Mem_free(memAllocRet);
    Mem_free(memAllocRet2);
    return 0;
  }
  memAllocRet3 = (float *)mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  v_src = memAllocRet3;
  if ( !memAllocRet3 )
  {
    Mem_free(Src);
    Mem_free(memAllocRet2);
    Mem_free(pAddr);
    return 0;
  }
  memAllocRet5 = (float *)mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  if ( !memAllocRet5 )
  {
    Mem_free(Src);
    Mem_free(memAllocRet2);
    Mem_free(pAddr);
    Mem_free(memAllocRet3);
    return 0;
  }
  memAllocRet4 = (float *)mem_alloc(4 * pB->nPoint_4, 0, 0, 1, 0xDu);
  if ( !memAllocRet4 )
  {
    Mem_free(Src);
    Mem_free(m_inv);
    Mem_free(pAddr);
    Mem_free(memAllocRet3);
    Mem_free(memAllocRet5);
    return 0;
  }
  v26 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    p_y = &pPath->Point_8[0].y;
    v11 = memAllocRet3;
    do
    {
      *(float *)((char *)v11 + (uint8_t *)pAddr - (uint8_t *)memAllocRet3) = p_y[-1];
      *v11 = *p_y;
      p_y += 3;
      *(float *)((char *)++v11 + (char *)memAllocRet5 - (char *)memAllocRet3 - 4) = p_y[-2];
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
  MtxNNMultVecSR(pB->nPoint_4, pB->nPoint_4, m_inv, (float *)pAddr, memAllocRet4);
  v13 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    alpha = pB->alpha_8[0];
    do
    {
      v15 = memAllocRet4[v13++];
      *alpha = v15;
      alpha += 3;
    }
    while ( v13 < pB->nPoint_4 );
  }
  MtxNNMultVecSR(pB->nPoint_4, pB->nPoint_4, m_inv, v_src, memAllocRet4);
  v16 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    v17 = &pB->alpha_8[0][1];
    do
    {
      v18 = memAllocRet4[v16++];
      *v17 = v18;
      v17 += 3;
    }
    while ( v16 < pB->nPoint_4 );
  }
  MtxNNMultVecSR(pB->nPoint_4, pB->nPoint_4, m_inv, memAllocRet5, memAllocRet4);
  v19 = 0;
  if ( pB->nPoint_4 > 0 )
  {
    v20 = &pB->alpha_8[0][2];
    do
    {
      v21 = memAllocRet4[v19++];
      *v20 = v21;
      v20 += 3;
    }
    while ( v19 < pB->nPoint_4 );
  }
  Mem_free(Src);
  Mem_free(m_inv);
  Mem_free(pAddr);
  Mem_free(v_src);
  Mem_free(memAllocRet5);
  Mem_free(memAllocRet4);
  return 1;
}

//======================================================================
// FuncPathCalc
// FO: 0x002715A0 | RVA: 0x002721A0 | VA: 0x006721A0 | address: VERIFIED
// 1.1.0 FO: 0x00271820 | RVA: 0x00272420 | VA: 0x00672420 | code: same
// called by: idSysMove00
//======================================================================
bool FuncPathCalc(FUNC_PATH_PTR *pPath, B_SPLINE_3_PTR *pB, float t, float *p)
{
  int nPoint;
  int v6;
  float *v7;
  double v8;
  float v10[64];

  nPoint = pB->nPoint_4;
  if ( nPoint >= 0x40 || !de_Boor_Cox(nPoint, 0, t, pB->Order_0, v10) )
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
      v8 = v7[-1] * v10[v6++];
      v7 += 3;
      *p = v8 + *p;
      p[1] = v7[-3] * v10[v6 - 1] + p[1];
      p[2] = v7[-2] * v10[v6 - 1] + p[2];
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
void FuncPathClear(FUNC_PATH_PTR *pPath)
{
  int v1;
  Vec *Point;

  v1 = 0;
  if ( pPath->nPoint_7 > 0 )
  {
    Point = pPath->Point_8;
    do
    {
      bzero(Point, 0xCu);
      ++v1;
      ++Point;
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
BOOL PathGetPosEm(PATH_HEADER *pPdat, cModel *pMod, float dist, uint16_t *pPntNo, Vec *pPos)
{
  double dist2;
  int v6;
  PATH_UNIT *pPunit;
  int v8;
  int v9;
  double v10;
  float v12;
  float scale;
  Vec dst;
  Vec a;
  Vec b;
  float m[3][4];
  float a2a[3][4];

  dist2 = dist;
  if ( *((float *)pPdat + 0xA * pPdat->nVer_0 - 3) <= (double)dist || dist2 < 0.0 )
  {
    pPos->z = 0.0;
    pPos->y = 0.0;
    pPos->x = 0.0;
    return 0;
  }
  else
  {
    v6 = *pPntNo;
    pPunit = &pPdat->data_4[v6];
    if ( pPdat->data_4[v6].Length_18 > dist2 )
      v8 = 0xFFFFFFFF;
    else
      v8 = 1;
    v12 = (float)v8;
    v9 = 0x28 * v8;
    do
    {
      *pPntNo += v8;
      v10 = pPunit[v9 / 0x28u].Length_18 * v12;
      pPunit = (PATH_UNIT *)((char *)pPunit + v9);
    }
    while ( v10 < v12 * dist2 );
    *pPntNo -= v8;
    scale = (dist2 - pPunit[v9 / 0xFFFFFFD8].Length_18) / (pPunit->Length_18 - pPunit[v9 / 0xFFFFFFD8].Length_18);
    PathGetVtxMat(m, pMod, &pPunit[v9 / 0xFFFFFFD8]);
    PathGetVtxMat(a2a, pMod, pPunit);
    PSMTXMultVec(m, &pPunit[v9 / 0xFFFFFFD8].pos_0, &a);
    PSMTXMultVec(a2a, &pPunit->pos_0, &dst);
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
BOOL PathGetMatEm(PATH_HEADER *pPdat, cModel *pMod, float dist, uint16_t *pPntNo, Mtx pMat)
{
  double dist2;
  PATH_UNIT *pPunit;
  int v7;
  int v8;
  double v9;
  float *p_x;
  int v11;
  PATH_UNIT *p_data;
  double v13;
  cModel *model;
  double v15;
  double v16;
  int v17;
  int i;
  double v19;
  Vec *p_unit;
  Vec *src2;
  double v22;
  bool flag;
  const Vec *p_pos;
  float scale;
  cModel *model2;
  float v28;
  const Vec *vec2;
  Vec vec3;
  Vec dst;
  Vec a;
  Vec vec4;
  float v34[3];
  Vec ab;
  HERMITE_1_POINT pH1;
  HERMITE_1_POINT pH0;
  Vec vec5;
  float v39[3];
  Vec src;
  Vec b;
  Vec unit;
  Vec axb;
  Vec vec6;
  float pMat2[3][4];
  float m[3][4];

  dist2 = dist;
  if ( *((float *)pPdat + 0xA * pPdat->nVer_0 - 3) <= (double)dist || dist2 < 0.0 )
  {
    PSMTXIdentity(pMat);
    return 0;
  }
  pPunit = &pPdat->data_4[*pPntNo];
  if ( pPunit->Length_18 > dist2 )
    v7 = 0xFFFFFFFF;
  else
    v7 = 1;
  v28 = (float)v7;
  v8 = 0x28 * v7;
  do
  {
    *pPntNo += v7;
    v9 = pPunit[v8 / 0x28u].Length_18 * v28;
    pPunit = (PATH_UNIT *)((char *)pPunit + v8);
  }
  while ( v9 < v28 * dist2 );
  *pPntNo -= v7;
  p_x = &pPunit[v8 / 0xFFFFFFD8].pos_0.x;
  p_pos = &pPunit->pos_0;
  vec2 = &pPunit[v8 / 0xFFFFFFD8].pos_0;
  scale = (dist2 - pPunit[v8 / 0xFFFFFFD8].Length_18) / (pPunit->Length_18 - pPunit[v8 / 0xFFFFFFD8].Length_18);
  PathGetVtxMat(m, pMod, &pPunit[v8 / 0xFFFFFFD8]);
  PathGetVtxMat(pMat2, pMod, pPunit);
  PSMTXMultVec(m, &pPunit[v8 / 0xFFFFFFD8].pos_0, &a);
  PSMTXMultVec(pMat2, &pPunit->pos_0, &dst);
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
  model2 = 0;
  while ( 1 )
  {
    if ( model2 )
      p_x = &pPunit->pos_0.x;
    v11 = ((char *)p_x - (char *)pPdat->data_4) / 0x28;
    p_data = &pPdat->data_4[v11];
    if ( v11 )
      v13 = pPdat->nVer_0 - 1 == v11 ? *p_x - p_data[-1].pos_0.x : (p_data[1].pos_0.x - p_data[-1].pos_0.x) * 0.5;
    else
      v13 = p_data[1].pos_0.x - *p_x;
    model = model2;
    if ( model2 )
      v34[0] = v13;
    else
      v39[0] = v13;
    if ( v11 )
    {
      model = model2;
      v15 = pPdat->nVer_0 - 1 == v11
          ? p_x[1] - p_data[-1].pos_0.y
          : (p_data[1].pos_0.y - p_data[-1].pos_0.y) * 0.5;
    }
    else
    {
      v15 = p_data[1].pos_0.y - p_x[1];
    }
    if ( model )
      v34[1] = v15;
    else
      v39[1] = v15;
    if ( v11 )
      v16 = pPdat->nVer_0 - 1 == v11
          ? p_x[2] - p_data[-1].pos_0.z
          : (p_data[1].pos_0.z - p_data[-1].pos_0.z) * 0.5;
    else
      v16 = p_data[1].pos_0.z - p_x[2];
    if ( model )
      v34[2] = v16;
    else
      v39[2] = v16;
    model2 = (cModel *)((char *)&model->__vftable + 1);
    if ( (int)&model->__vftable + 1 >= 2 )
      break;
    p_x = &vec2->x;
  }
  v17 = (char *)pPunit - (char *)v39;
  for ( i = 0; i < 3; ++i )
  {
    pH0.T_0 = 0.0;
    pH0.Q_4 = *(float *)((char *)&v39[i] + (char *)vec2 - (char *)v39);
    pH0.dQ_8[1] = v39[i];
    pH0.dQ_8[0] = pH0.dQ_8[1];
    pH1.T_0 = 1.0;
    pH1.Q_4 = *(float *)((char *)&v39[i] + v17);
    pH1.dQ_8[1] = v34[i];
    pH1.dQ_8[0] = pH1.dQ_8[1];
    Hermite_1(&pH0, &pH1, scale, (float *)((char *)&vec5.x + i * 4));
    Hermite_1_dt(&pH0, &pH1, scale, (float *)((char *)&src.x + i * 4));
  }
  PSMTXMultVec(m, &vec5, &vec5);
  PSMTXMultVecSR(m, &src, &src);
  PSMTXMultVecSR(m, vec2 + 1, &vec4);
  PSMTXMultVecSR(pMat2, p_pos + 1, &vec3);
  PSVECSubtract(&vec3, &vec4, &b);
  PSVECScale(&b, &b, scale);
  PSVECAdd(&vec4, &b, &vec6);
  PSVECCrossProduct(&vec6, &unit, &axb);
  if ( !dbg_tangent_base_570 )
  {
    PSVECCrossProduct(&axb, &vec6, &unit);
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
    if ( v22 == vec6.x && v22 == vec6.y && v22 == vec6.z )
    {
      vec6.z = v22;
      vec6.y = v22;
      vec6.x = v22;
    }
    else
    {
      PSVECNormalize(&vec6, &vec6);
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
    src2 = &unit;
LABEL_75:
    PSVECNormalize(src2, p_unit);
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
  PSVECCrossProduct(&vec6, &unit, &axb);
  PSVECCrossProduct(&unit, &axb, &vec6);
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
  if ( v19 != vec6.x || v19 != vec6.y || v19 != vec6.z )
  {
    p_unit = &vec6;
    src2 = &vec6;
    goto LABEL_75;
  }
  vec6.z = v19;
  vec6.y = v19;
  vec6.x = v19;
LABEL_76:
  flag = inter_flag_571 == 0;
  (*pMat)[0] = axb.x;
  (*pMat)[4] = axb.y;
  (*pMat)[8] = axb.z;
  (*pMat)[1] = vec6.x;
  (*pMat)[5] = vec6.y;
  (*pMat)[9] = vec6.z;
  (*pMat)[2] = unit.x;
  (*pMat)[6] = unit.y;
  (*pMat)[0xA] = unit.z;
  if ( flag )
  {
    (*pMat)[3] = ab.x;
    (*pMat)[7] = ab.y;
    (*pMat)[0xB] = ab.z;
  }
  else
  {
    (*pMat)[3] = vec5.x;
    (*pMat)[7] = vec5.y;
    (*pMat)[0xB] = vec5.z;
  }
  return 1;
}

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

