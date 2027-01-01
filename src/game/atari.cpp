// game/atari.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 84 | FO 0x0018FA40 .. 0x001943B0

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 word_712F74[] = { 0 }; // weak | EXE VA 0x00B10F5C (1.1.0: 0x00B12F74) VERIFIED
__int16 word_712F76[] = { 0 }; // weak | EXE VA 0x00B10F5E (1.1.0: 0x00B12F76) VERIFIED
double dbl_712F78 = 2.200000047683716; // weak | EXE VA 0x00B10F60 (1.1.0: 0x00B12F78) VERIFIED
_UNKNOWN unk_712F88; // weak | EXE VA 0x00B10F70 (1.1.0: 0x00B12F88) WEAK
__int16 word_712F8A[] = { 4 }; // weak | EXE VA 0x00B10F72 (1.1.0: 0x00B12F8A) VERIFIED
_UNKNOWN unk_713048; // weak | EXE VA 0x00B11030 (1.1.0: 0x00B13048) VERIFIED
__int16 word_71308C[] = { 0 }; // weak | EXE VA 0x00B11074 (1.1.0: 0x00B1308C) VERIFIED
__int16 word_71308E[] = { 0 }; // weak | EXE VA 0x00B11076 (1.1.0: 0x00B1308E) VERIFIED
__int16 word_713090[] = { 0 }; // weak | EXE VA 0x00B11078 (1.1.0: 0x00B13090) VERIFIED
_UNKNOWN unk_7130A0; // weak | EXE VA 0x00B11088 (1.1.0: 0x00B130A0) VERIFIED
__int16 word_7130A2[] = { 0 }; // weak | EXE VA 0x00B1108A (1.1.0: 0x00B130A2) VERIFIED
_UNKNOWN unk_7131C0; // weak | EXE VA 0x00B111A8 (1.1.0: 0x00B131C0) VERIFIED
__int16 word_713204[] = { 0 }; // weak | EXE VA 0x00B111EC (1.1.0: 0x00B13204) VERIFIED
__int16 word_713206[] = { 0 }; // weak | EXE VA 0x00B111EE (1.1.0: 0x00B13206) VERIFIED
__int16 word_713208[] = { 0 }; // weak | EXE VA 0x00B111F0 (1.1.0: 0x00B13208) VERIFIED
_UNKNOWN unk_713218; // weak | EXE VA 0x00B11200 (1.1.0: 0x00B13218) VERIFIED
__int16 word_71321A[] = { 0 }; // weak | EXE VA 0x00B11202 (1.1.0: 0x00B1321A) VERIFIED
__int16 word_713244[] = { 0 }; // weak | EXE VA 0x00B1122C (1.1.0: 0x00B13244) VERIFIED
__int16 word_713246[] = { 0 }; // weak | EXE VA 0x00B1122E (1.1.0: 0x00B13246) VERIFIED
int dword_713248[] = { 0 }; // weak | EXE VA 0x00B11230 (1.1.0: 0x00B13248) VERIFIED
__int16 word_713258[] = { 5 }; // weak | EXE VA 0x00B11240 (1.1.0: 0x00B13258) VERIFIED
__int16 word_71325A[] = { 2 }; // weak | EXE VA 0x00B11242 (1.1.0: 0x00B1325A) VERIFIED
__int16 word_71325C[] = { 1 }; // weak | EXE VA 0x00B11244 (1.1.0: 0x00B1325C) VERIFIED
__int16 word_713304[] = { 0 }; // weak | EXE VA 0x00B112EC (1.1.0: 0x00B13304) VERIFIED
__int16 word_713306[] = { 0 }; // weak | EXE VA 0x00B112EE (1.1.0: 0x00B13306) VERIFIED
__int16 word_713308[] = { 0 }; // weak | EXE VA 0x00B112F0 (1.1.0: 0x00B13308) VERIFIED
__int16 word_713318[] = { 4 }; // weak | EXE VA 0x00B11300 (1.1.0: 0x00B13318) VERIFIED
__int16 word_71331A[] = { 6 }; // weak | EXE VA 0x00B11302 (1.1.0: 0x00B1331A) VERIFIED
__int16 word_71331C[] = { 5 }; // weak | EXE VA 0x00B11304 (1.1.0: 0x00B1331C) VERIFIED
__int16 word_713424[] = { 0 }; // weak | EXE VA 0x00B1140C (1.1.0: 0x00B13424) VERIFIED
__int16 word_713426[] = { 0 }; // weak | EXE VA 0x00B1140E (1.1.0: 0x00B13426) VERIFIED
__int16 word_713428[] = { 0 }; // weak | EXE VA 0x00B11410 (1.1.0: 0x00B13428) VERIFIED
_UNKNOWN unk_713438; // weak | EXE VA 0x00B11420 (1.1.0: 0x00B13438) WEAK
__int16 word_71343A[] = { 2 }; // weak | EXE VA 0x00B11422 (1.1.0: 0x00B1343A) VERIFIED
cSat *pBypassAt; // EXE VA 0x00C4CC78 (1.1.0: 0x00C504F8) LIKELY
char polyBit[1024]; // weak | EXE VA 0x00C4CC80 (1.1.0: 0x00C50500) LIKELY

//======================================================================
// cSatMgr::log
// FO: 0x0018FA40 | RVA: 0x00190640 | VA: 0x00590640 | address: VERIFIED
// 1.1.0 FO: 0x0018FB20 | RVA: 0x00190720 | VA: 0x00590720 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __thiscall cSatMgr::log(cSatMgr *this, char *pStr)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF
  char *errId; // [esp+Ch] [ebp+Ch]

  cLog::vwarn_nullsub(0, 0, errId, (va_list)&savedregs);
}
// 190738: positive sp value 10 has been found

//======================================================================
// polyBitSet
// FO: 0x0018FA60 | RVA: 0x00190660 | VA: 0x00590660 | address: VERIFIED
// 1.1.0 FO: 0x0018FB40 | RVA: 0x00190740 | VA: 0x00590740 | code: same
// called by: nobody found
// call: void __usercall polyBitSet(uint16_t pno@<cx>)
//======================================================================
void polyBitSet(uint16_t pno)
{
  polyBit[pno >> 3] |= 1 << (pno & 7);
}

//======================================================================
// polyBitCk
// FO: 0x0018FA90 | RVA: 0x00190690 | VA: 0x00590690 | address: VERIFIED
// 1.1.0 FO: 0x0018FB70 | RVA: 0x00190770 | VA: 0x00590770 | code: same
// called by: nobody found
// call: BOOL __usercall polyBitCk@<eax>(uint16_t pno@<dx>)
//======================================================================
BOOL polyBitCk(uint16_t pno)
{
  return (uint8_t)polyBit[pno >> 3] & (1 << (pno & 7));
}

//======================================================================
// LineIntersectionTest
// FO: 0x0018FAC0 | RVA: 0x001906C0 | VA: 0x005906C0 | address: VERIFIED
// 1.1.0 FO: 0x0018FBA0 | RVA: 0x001907A0 | VA: 0x005907A0 | code: same
// called by: cSatBlock::hitCheckSphere
//======================================================================
BOOL LineIntersectionTest(float *a1, float *a2, float *a3, float *a4)
{
  double deltaX1;
  double deltaZ1;
  double v8;
  double v9;
  double v11;
  double v12;
  double v13;
  double v14;
  bool flag;
  bool flag2;
  double v17;
  bool flag3;
  double v19;
  double v20;
  double v21;
  char v22;
  bool flag4;
  char v24;
  bool flag5;
  char v26;
  double v27;
  bool flag6;
  bool flag7;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;

  deltaX1 = *a2 - *a1;
  deltaZ1 = a2[2] - a1[2];
  v8 = *a4 - *a3;
  v32 = (a4[2] - a3[2]) * deltaX1 - v8 * deltaZ1;
  v9 = v32;
  if ( 0.0 == v32 )
    return 0;
  v30 = a1[2] - a3[2];
  v33 = *a1 - *a3;
  v11 = v8 * v30 - (a4[2] - a3[2]) * v33;
  v12 = v30;
  v31 = v11;
  v13 = v9;
  v14 = v31;
  if ( v31 >= 0.0 )
  {
    if ( v13 < 0.0 )
      return 0;
    flag3 = v13 < v14;
    v17 = v13;
    if ( flag3 )
      return 0;
  }
  else
  {
    if ( v13 >= 0.0 )
      return 0;
    flag = v13 < v14;
    flag2 = v13 == v14;
    v17 = v13;
    if ( !flag && !flag2 )
      return 0;
  }
  v19 = v17;
  v20 = deltaX1 * v12;
  v21 = v19;
  v34 = v20 - deltaZ1 * v33;
  flag4 = v34 < 0.0;
  v24 = 0;
  flag5 = v34 == 0.0;
  v26 = v22;
  v27 = v34;
  flag6 = v19 > 0.0;
  flag7 = 0.0 == v19;
  if ( __SETP__(v26 & 5, 0) )
    return (flag6 || flag7) && v27 <= v21;
  if ( flag6 || flag7 )
    return 0;
  return v27 >= v21;
}
// 190882: variable 'v22' is possibly undefined

//======================================================================
// cSatBlock::lineOverlap
// FO: 0x0018FC30 | RVA: 0x00190830 | VA: 0x00590830 | address: VERIFIED
// 1.1.0 FO: 0x0018FD10 | RVA: 0x00190910 | VA: 0x00590910 | code: same
// called by: blkPolyLineCk, blkPolyLineCk2
// call: __thiscall
//======================================================================
BOOL cSatBlock::lineOverlap(cSatBlock *this, Vec *center, Vec *w, Vec *v)
{
  double v4;
  double v5;
  double v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float centera;
  float centerb;
  float centerc;
  float centerd;

  v4 = this->m_Size_C.x * 0.5;
  v8 = center->x - this->m_Pos_0.x - v4;
  v5 = this->m_Size_C.z * 0.5;
  v9 = center->z - this->m_Pos_0.z - v5;
  if ( v8 >= 0.0 )
    v10 = center->x - this->m_Pos_0.x - v4;
  else
    v10 = -v8;
  if ( v9 >= 0.0 )
    v11 = center->z - this->m_Pos_0.z - v5;
  else
    v11 = -v9;
  centera = v4 + v->x;
  if ( centera < (double)v10 )
    return 0;
  centerb = v5 + v->z;
  if ( centerb < (double)v11 )
    return 0;
  centerc = v8 * w->z - v9 * w->x;
  v7 = centerc;
  if ( centerc < 0.0 )
    v7 = -v7;
  centerd = v7;
  return centerd <= 0.5 * (this->m_Size_C.x * v->z + this->m_Size_C.z * v->x);
}

//======================================================================
// cSatBlock::hitCheckSphere
// FO: 0x0018FD70 | RVA: 0x00190970 | VA: 0x00590970 | address: VERIFIED
// 1.1.0 FO: 0x0018FE50 | RVA: 0x00190A50 | VA: 0x00590A50 | code: same
// called by: blkPolySphereCk
// call: __thiscall
//======================================================================
BOOL cSatBlock::hitCheckSphere(cSatBlock *this, Vec *pos0, Vec *pos1, float radius)
{
  double v6;
  double radius2;
  double v8;
  double v9;
  double v10;
  double v11;
  double x2;
  double Size_x;
  double z2;
  double v16;
  double v17;
  float v18[2];
  float v19;
  float v20;
  double v21;
  float x;
  float z;
  float pos0b;
  float pos0c;
  float pos0d;
  float pos0e;
  float pos0a;
  float pos0f;
  float pos1a;
  float radiusa;

  x = this->m_Pos_0.x;
  z = this->m_Pos_0.z;
  pos1a = (pos0->x + pos1->x) * 0.5;
  *((float *)&v21 + 1) = (pos0->z + pos1->z) * 0.5;
  pos0b = pos0->x - pos1->x;
  v6 = pos0b;
  if ( pos0b < 0.0 )
    v6 = -v6;
  pos0c = v6;
  radius2 = radius;
  radiusa = pos0c * 0.5 + radius;
  pos0d = pos0->z - pos1->z;
  v8 = radius2;
  v9 = pos0d;
  v10 = v8;
  if ( pos0d < 0.0 )
    v9 = -v9;
  pos0e = v9;
  v11 = v10;
  pos0a = 0.5 * pos0e + v10;
  x2 = x;
  Size_x = x + this->m_Size_C.x;
  if ( pos1a - radiusa > Size_x )
    return 0;
  if ( x2 - this->m_Size_C.x > pos1a + radiusa )
    return 0;
  z2 = z;
  v16 = this->m_Size_C.z + z;
  if ( *((float *)&v21 + 1) - pos0a > v16 )
    return 0;
  if ( z2 - this->m_Size_C.z > *((float *)&v21 + 1) + pos0a )
    return 0;
  v17 = x2 - v11;
  v21 = x2 - v11;
  if ( pos0->x >= v21 && v11 + Size_x >= pos0->x )
  {
    if ( z2 - v11 <= pos0->z && v11 + v16 >= pos0->z )
      return 1;
    v17 = v21;
  }
  if ( pos1->x >= v17 && v11 + Size_x >= pos1->x && z2 - v11 <= pos1->z && v11 + v16 >= pos1->z )
    return 1;
  pos0f = Size_x + v11;
  v18[0] = x;
  v18[1] = 0.0;
  v19 = z;
  v20 = pos0f;
  *(float *)&v21 = 0.0;
  *((float *)&v21 + 1) = z;
  if ( LineIntersectionTest(&pos0->x, &pos1->x, v18, &v20) )
    return 1;
  v19 = v11 + v16;
  *((float *)&v21 + 1) = v19;
  if ( LineIntersectionTest(&pos0->x, &pos1->x, v18, &v20) )
    return 1;
  v19 = z;
  v20 = x;
  if ( LineIntersectionTest(&pos0->x, &pos1->x, v18, &v20) )
    return 1;
  v18[0] = Size_x + v11;
  v20 = v18[0];
  return LineIntersectionTest(&pos0->x, &pos1->x, v18, &v20);
}

//======================================================================
// cEatMgr::initEffInfo
// FO: 0x001900A0 | RVA: 0x00190CA0 | VA: 0x00590CA0 | address: VERIFIED
// 1.1.0 FO: 0x00190180 | RVA: 0x00190D80 | VA: 0x00590D80 | code: same
// called by: gameRoomInit
// call: __thiscall
//======================================================================
void cEatMgr::initEffInfo(cEatMgr *this)
{
  int v1;
  uint32_t *p_h_type;

  v1 = 0;
  p_h_type = &this->effInfo_20[0].h_type;
  do
  {
    bzero(p_h_type - 1, 0x44u);
    *p_h_type = 0xD6;
    p_h_type[2] = 0xD6;
    p_h_type[4] = 0xD6;
    p_h_type[6] = 0xD6;
    p_h_type[8] = 0xD6;
    p_h_type[0xA] = 0xD6;
    p_h_type[0xC] = 0xD6;
    p_h_type[0xE] = 0xD6;
    this->effInfoState_240[v1++] = 0;
    p_h_type += 0x11;
  }
  while ( v1 < 8 );
}

//======================================================================
// cEatMgr::registEffInfo
// FO: 0x00190110 | RVA: 0x00190D10 | VA: 0x00590D10 | address: VERIFIED
// 1.1.0 FO: 0x001901F0 | RVA: 0x00190DF0 | VA: 0x00590DF0 | code: same
// called by: R100Init, R101Init, R103Init, R105Init, R106Init, R107Init, R10aInit, R10bInit (+27 more)
// call: __thiscall
//======================================================================
void cEatMgr::registEffInfo(cEatMgr *this, EAT_EFFECT_TYPE type, AtEffInfo *pEi)
{
  int v3;
  uint32_t h_type;
  uint32_t g_type;
  uint32_t f_type;
  uint32_t l_type;
  uint32_t wh_type;
  uint32_t ws_type;
  uint32_t m_type;
  uint32_t r_type;

  this->effInfoState_240[type] = 1;
  v3 = (int)this + 0x44 * type;
  *(uint32_t *)(v3 + 0x20) = pEi->flag;
  h_type = pEi->h_type;
  if ( h_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x24) = h_type;
    *(uint32_t *)(v3 + 0x28) = pEi->h_id;
  }
  g_type = pEi->g_type;
  if ( g_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x2C) = g_type;
    *(uint32_t *)(v3 + 0x30) = pEi->g_id;
  }
  f_type = pEi->f_type;
  if ( f_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x34) = f_type;
    *(uint32_t *)(v3 + 0x38) = pEi->f_id;
  }
  l_type = pEi->l_type;
  if ( l_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x3C) = l_type;
    *(uint32_t *)(v3 + 0x40) = pEi->l_id;
  }
  wh_type = pEi->wh_type;
  if ( wh_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x44) = wh_type;
    *(uint32_t *)(v3 + 0x48) = pEi->wh_id;
  }
  ws_type = pEi->ws_type;
  if ( ws_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x4C) = ws_type;
    *(uint32_t *)(v3 + 0x50) = pEi->ws_id;
  }
  m_type = pEi->m_type;
  if ( m_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x54) = m_type;
    *(uint32_t *)(v3 + 0x58) = pEi->m_id;
  }
  r_type = pEi->r_type;
  if ( r_type != 0xD6 || pEi->h_id == 1 )
  {
    *(uint32_t *)(v3 + 0x5C) = r_type;
    *(uint32_t *)(v3 + 0x60) = pEi->r_id;
  }
}

//======================================================================
// cEatMgr::getEffInfo
// FO: 0x00190240 | RVA: 0x00190E40 | VA: 0x00590E40 | address: VERIFIED
// 1.1.0 FO: 0x00190320 | RVA: 0x00190F20 | VA: 0x00590F20 | code: same
// called by: EspSetEatEffect, cObjRocket::move, cObjWep::drawLaserSight, cPlayer::dontFireCheck, cSubWep::addSpeed, em10FallWaterCk, emMine_R1_Shot, emMine_R1_ShotArrow
// does: Returns the effect settings of a surface type, or 0.
// call: __thiscall
//======================================================================
AtEffInfo *cEatMgr::getEffInfo(cEatMgr *this, EAT_EFFECT_TYPE type)
{
  if ( this->effInfoState_240[type] )
    return &this->effInfo_20[type];
  else
    return 0;
}

//======================================================================
// cEatMgr::log
// FO: 0x00190270 | RVA: 0x00190E70 | VA: 0x00590E70 | address: VERIFIED
// 1.1.0 FO: 0x00190350 | RVA: 0x00190F50 | VA: 0x00590F50 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __thiscall cEatMgr::log(cEatMgr *this, char *pStr)
{
  int savedregs; // [esp+0h] [ebp+0h] BYREF
  char *errId; // [esp+Ch] [ebp+Ch]

  cLog::vwarn_nullsub(0, 0, errId, (va_list)&savedregs);
}
// 190F68: positive sp value 10 has been found

//======================================================================
// wrap___ROL4___190E90
// FO: 0x00190290 | RVA: 0x00190E90 | VA: 0x00590E90 | address: VERIFIED
// 1.1.0 FO: 0x00190370 | RVA: 0x00190F70 | VA: 0x00590F70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap___ROL4___190E90(int a1)
{
  return __ROL4__(a1, 0x10);
}

//======================================================================
// blkPolySphereCkCore
// FO: 0x001902A0 | RVA: 0x00190EA0 | VA: 0x00590EA0 | address: VERIFIED
// 1.1.0 FO: 0x00190380 | RVA: 0x00190F80 | VA: 0x00590F80 | code: same
// called by: blkPolySphereCk
// call: BOOL __usercall blkPolySphereCkCore@<eax>( cSat *pAt@<edi>, cSatBlock *pBlock@<ecx>, Vec *pos0, Vec *pos1, float radius, uint32_t flag, Vec *pNorm, uint32_t mask)
//======================================================================
BOOL blkPolySphereCkCore(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        Vec *pNorm,
        uint32_t mask)
{
  int v8;
  int nSlope;
  int v10;
  int nWall;
  int nFloor;
  int v13;
  uint16_t *v14;
  uint32_t v15;
  uint16_t *polygon;
  bool flag2;
  int v19;
  BOOL v20;
  uint16_t *v21;

  v8 = 0;
  v20 = 0;
  if ( (flag & 0x40) != 0 )
  {
    nSlope = pBlock->m_nSlope_1A;
  }
  else
  {
    v10 = pBlock->m_nSlope_1A;
    nWall = pBlock->m_nWall_1C;
    if ( (flag & 0x80u) != 0 )
    {
      nFloor = pBlock->m_nFloor_18;
      v8 = nFloor + v10;
      nSlope = nFloor + nWall;
      goto LABEL_7;
    }
    nSlope = v10 + nWall;
  }
  v10 = pBlock->m_nFloor_18;
LABEL_7:
  v13 = v10 + nSlope;
  v14 = (uint16_t *)((char *)&pBlock[1] + 2 * v8);
  v21 = v14;
  if ( v8 < v13 )
  {
    v19 = v13 - v8;
    do
    {
      v15 = *v14;
      polygon = pAt->poly_p[v15];
      if ( ((uint8_t)(1 << (*(uint8_t *)v14 & 7)) & (uint8_t)polyBit[v15 >> 3]) == 0 )
      {
        polyBit[v15 >> 3] |= 1 << (v15 & 7);
        if ( At_poly_sphere_ck(pAt, polygon, pos0, pos1, radius, flag, mask) )
        {
          v20 = 1;
          if ( pNorm )
            *pNorm = *(Vec *)&pAt->norm_p[pAt->poly_p[*v21][3]][0];
        }
      }
      v14 = v21 + 1;
      flag2 = v19-- == 1;
      ++v21;
    }
    while ( !flag2 );
  }
  return v20;
}
// 191010: conditional instruction was optimized away because esi.4<10000u

//======================================================================
// blkPolyLineCkCore
// FO: 0x00190400 | RVA: 0x00191000 | VA: 0x00591000 | address: VERIFIED
// 1.1.0 FO: 0x001904E0 | RVA: 0x001910E0 | VA: 0x005910E0 | code: same
// called by: blkPolyLineCk
// call: uint32_t __usercall blkPolyLineCkCore@<eax>( cSat *pAt@<edi>, cSatBlock *pBlock, Vec *pos0@<edx>, Vec *pos1, uint32_t flag, uint32_t mask, Vec *pCross@<ecx>, Vec **ppNorm)
//======================================================================
uint32_t blkPolyLineCkCore(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        Vec *pCross,
        Vec **ppNorm)
{
  int nSlope;
  int nSlope2;
  int nFloor;
  int v11;
  uint16_t *v12;
  uint32_t v13;
  uint16_t *polygon;
  uint32_t v15;
  int v16;
  char v17;
  uint32_t atPolyLineCkRet;
  float y;
  float z;
  float Distance_0;
  uint32_t v24;
  int v26;
  int v27;
  Vec cross;

  v24 = 0;
  if ( (flag & 0x40) != 0 )
  {
    nSlope = pBlock->m_nSlope_1A;
  }
  else
  {
    nSlope2 = pBlock->m_nSlope_1A;
    if ( (flag & 0x80u) != 0 )
    {
      nFloor = pBlock->m_nFloor_18;
      v26 = nFloor + nSlope2;
      v11 = nSlope2 + nFloor + pBlock->m_nWall_1C;
      goto LABEL_7;
    }
    nSlope = nSlope2 + pBlock->m_nWall_1C;
  }
  v26 = 0;
  v11 = pBlock->m_nFloor_18 + nSlope;
LABEL_7:
  Distance_0 = GetDistance_0(pos0, pCross);
  v12 = (uint16_t *)&pBlock->m_pList_20 + v26 + 1;
  v27 = v11 - v26;
  while ( v27 )
  {
    v13 = v12[1];
    --v27;
    ++v12;
    polygon = pAt->poly_p[v13];
    v15 = v13 >> 3;
    v16 = 1 << (v13 & 7);
    v17 = polyBit[v13 >> 3];
    if ( ((uint8_t)v17 & (uint8_t)v16) == 0 )
    {
      polyBit[v15] = v16 | v17;
      atPolyLineCkRet = At_poly_line_ck(pAt, &cross, polygon, pos0, pos1, flag, mask);
      if ( atPolyLineCkRet )
      {
        if ( (double)Distance_0 > GetDistance_0(pos0, &cross) )
        {
          y = cross.y;
          pCross->x = cross.x;
          z = cross.z;
          pCross->y = y;
          pCross->z = z;
          v24 = atPolyLineCkRet;
          Distance_0 = GetDistance_0(pos0, pCross);
          if ( ppNorm )
            *ppNorm = (Vec *)pAt->norm_p[pAt->poly_p[*v12][3]];
        }
      }
    }
  }
  return v24;
}

//======================================================================
// blkPolyLineCkCore2
// FO: 0x001905D0 | RVA: 0x001911D0 | VA: 0x005911D0 | address: VERIFIED
// 1.1.0 FO: 0x001906B0 | RVA: 0x001912B0 | VA: 0x005912B0 | code: same
// called by: blkPolyLineCk2
// call: void __usercall blkPolyLineCkCore2( cSat *pAt@<esi>, cSatBlock *pBlock@<ecx>, Vec *pos0, Vec *pos1@<edx>, uint32_t flag, uint32_t mask, uint32_t *ret)
//======================================================================
void blkPolyLineCkCore2(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        uint32_t *ret)
{
  int nSlope;
  int v8;
  int nWall;
  int nFloor;
  int v11;
  char *v12;
  uint32_t v13;
  uint16_t *polygon;
  uint32_t v15;
  int v16;
  char v17;
  uint32_t atPolyLineCkRet;
  int v20;
  Vec cross;

  if ( (flag & 0x40) != 0 )
  {
    nSlope = pBlock->m_nSlope_1A;
  }
  else
  {
    v8 = pBlock->m_nSlope_1A;
    nWall = pBlock->m_nWall_1C;
    if ( (flag & 0x80u) != 0 )
    {
      nFloor = pBlock->m_nFloor_18;
      v11 = nFloor + v8;
      nSlope = nFloor + nWall;
      goto LABEL_7;
    }
    nSlope = v8 + nWall;
  }
  v8 = pBlock->m_nFloor_18;
  v11 = 0;
LABEL_7:
  v12 = (char *)&pBlock->m_pList_20 + 2 * v11 + 2;
  v20 = v8 + nSlope - v11;
  if ( v20 )
  {
    while ( 1 )
    {
      v13 = *((uint16_t *)v12 + 1);
      --v20;
      v12 += 2;
      polygon = pAt->poly_p[v13];
      v15 = v13 >> 3;
      v16 = 1 << (v13 & 7);
      v17 = polyBit[v13 >> 3];
      if ( ((uint8_t)v17 & (uint8_t)v16) == 0 )
      {
        polyBit[v15] = v16 | v17;
        atPolyLineCkRet = At_poly_line_ck(pAt, &cross, polygon, pos0, pos1, flag, mask);
        if ( atPolyLineCkRet )
          break;
      }
      if ( !v20 )
        return;
    }
    *ret = atPolyLineCkRet;
  }
}

//======================================================================
// cSat::setCoord
// FO: 0x00190700 | RVA: 0x00191300 | VA: 0x00591300 | address: VERIFIED
// 1.1.0 FO: 0x001907E0 | RVA: 0x001913E0 | VA: 0x005913E0 | code: same
// called by: R10cMain, R202Init, R208Init, R208Main, R212Main, R213BridgeAngSet, R222Init, R222Main (+44 more)
// call: __thiscall
//======================================================================
void cSat::setCoord(cSat *this, Vec *pos, Vec *ang)
{
  float *mat;

  mat = this->mat_60[0];
  RotMatrix(this->mat_60, ang);
  TransMatrix((float (*)[4])mat, pos);
  PSMTXInverse((const float (*)[4])mat, this->imat_90);
}

//======================================================================
// cSat::setMatrix
// FO: 0x00190750 | RVA: 0x00191350 | VA: 0x00591350 | address: VERIFIED
// 1.1.0 FO: 0x00190830 | RVA: 0x00191430 | VA: 0x00591430 | code: same
// called by: r227_moveElv, r243_moveElv_mb
// call: __thiscall
//======================================================================
void cSat::setMatrix(cSat *this, Mtx mat0)
{
  qmemcpy(this->mat_60, mat0, sizeof(this->mat_60));
  PSMTXInverse(this->mat_60, this->imat_90);
}

//======================================================================
// cSat::blockInit
// FO: 0x00190790 | RVA: 0x00191390 | VA: 0x00591390 | address: VERIFIED
// 1.1.0 FO: 0x00190870 | RVA: 0x00191470 | VA: 0x00591470 | code: same
// called by: cSat::init
// call: __thiscall
//======================================================================
void cSat::blockInit(cSat *this, cSatBlock *pBlock)
{
  cSatBlock *pList;

  if ( pBlock->m_pList_20 < pBlock )
  {
    do
    {
      if ( (pBlock->m_Flag_1E & 1) != 0 )
        cSat::blockInit(this, pBlock + 1);
      pList = pBlock->m_pList_20;
      if ( pList )
        pBlock->m_pList_20 = (cSatBlock *)((char *)pList + (uint32_t)pBlock);
      pBlock = pBlock->m_pList_20;
    }
    while ( pBlock );
  }
}

//======================================================================
// cSatFile::getVertexPtr
// FO: 0x001907E0 | RVA: 0x001913E0 | VA: 0x005913E0 | address: VERIFIED
// 1.1.0 FO: 0x001908C0 | RVA: 0x001914C0 | VA: 0x005914C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
float *cSatFile::getVertexPtr(cSatFile *this)
{
  return this->data_14;
}

//======================================================================
// cSatFile::getNormalPtr
// FO: 0x001907F0 | RVA: 0x001913F0 | VA: 0x005913F0 | address: VERIFIED
// 1.1.0 FO: 0x001908D0 | RVA: 0x001914D0 | VA: 0x005914D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
float *cSatFile::getNormalPtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatFile::getScalePtr
// FO: 0x00190800 | RVA: 0x00191400 | VA: 0x00591400 | address: VERIFIED
// 1.1.0 FO: 0x001908E0 | RVA: 0x001914E0 | VA: 0x005914E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
float *cSatFile::getScalePtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatFile::getPolygonPtr
// FO: 0x00190810 | RVA: 0x00191410 | VA: 0x00591410 | address: VERIFIED
// 1.1.0 FO: 0x001908F0 | RVA: 0x001914F0 | VA: 0x005914F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *cSatFile::getPolygonPtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatFile::getBlockPtr
// FO: 0x00190820 | RVA: 0x00191420 | VA: 0x00591420 | address: VERIFIED
// 1.1.0 FO: 0x00190900 | RVA: 0x00191500 | VA: 0x00591500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cSatFile::getBlockPtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatHeader::getSat
// FO: 0x00190830 | RVA: 0x00191430 | VA: 0x00591430 | address: VERIFIED
// 1.1.0 FO: 0x00190910 | RVA: 0x00191510 | VA: 0x00591510 | code: same
// called by: mapPositionCheck
// call: __thiscall
//======================================================================
uint32_t cSatHeader::getSat(cSatHeader *this, uint8_t no)
{
  return (uint32_t)this + *((uint32_t *)this + no + 1);
}

//======================================================================
// createSat_0
// FO: 0x00190850 | RVA: 0x00191450 | VA: 0x00591450 | address: VERIFIED
// 1.1.0 FO: 0x00190930 | RVA: 0x00191530 | VA: 0x00591530 | code: same
// GameCube name: createSat
// called by: cSatMgr::create_1
//======================================================================
cSatFile *createSat_0(Vec *pSize, uint32_t attr)
{
  cSatFile *result;
  float *p_data;
  uint32_t i;
  int v5;
  uint32_t *v6;
  int v7;
  double v8;
  uint32_t v9;

  result = (cSatFile *)mem_alloc(0x2B0u, 0, 0, 1, 0xDu);
  result->m_Version_0 = 0xFF;
  *(uint32_t *)&result->m_nVertex_2 = 0x60008;
  *(uint32_t *)&result->m_nPolygon_A = 8;
  *(uint32_t *)&result->m_nSlope_E = 0x80000;
  result->m_nEdge_6 = 0x18;
  result->m_nBlock_12 = 1;
  result->data_14[0] = pSize->x;
  result->data_14[1] = pSize->y * 2.0;
  result->data_14[2] = pSize->z;
  result->data_14[3] = -pSize->x;
  result->data_14[4] = pSize->y * 2.0;
  result->data_14[5] = pSize->z;
  result->data_14[6] = pSize->x;
  result->data_14[7] = pSize->y * 2.0;
  result->data_14[8] = -pSize->z;
  result->data_14[9] = -pSize->x;
  result->data_14[0xA] = 2.0 * pSize->y;
  result->data_14[0xB] = -pSize->z;
  result->data_14[0xC] = pSize->x;
  result->data_14[0xD] = 0.0;
  result->data_14[0xE] = pSize->z;
  result->data_14[0xF] = -pSize->x;
  result->data_14[0x10] = 0.0;
  result->data_14[0x11] = pSize->z;
  result->data_14[0x12] = pSize->x;
  result->data_14[0x13] = 0.0;
  result->data_14[0x14] = -pSize->z;
  result->data_14[0x15] = -pSize->x;
  result->data_14[0x16] = 0.0;
  result->data_14[0x17] = -pSize->z;
  qmemcpy(&result->data_14[0x18], &unk_713048, 0x48u);
  p_data = &result->data_14[0x2A];
  for ( i = 0;
        i < 0x50;
        p_data[-1] = result->data_14[3 * (uint16_t)word_712F74[i] + 2]
                       - result->data_14[3 * *(uint16_t *)((char *)&dbl_712F78 + i * 2) + 2] )
  {
    v5 = 3 * (uint16_t)word_712F8A[i];
    i += 0xA;
    p_data += 9;
    p_data[-9] = result->data_14[v5] - result->data_14[3 * (uint16_t)word_712F74[i]];
    p_data[-8] = result->data_14[3 * (uint16_t)word_712F76[i] + 1]
                   - result->data_14[3 * (uint16_t)word_712F74[i] + 1];
    p_data[-7] = result->data_14[3 * (uint16_t)word_712F76[i] + 2]
                   - result->data_14[3 * (uint16_t)word_712F74[i] + 2];
    p_data[-6] = result->data_14[3 * *(uint16_t *)((char *)&dbl_712F78 + i * 2)]
                   - result->data_14[3 * (uint16_t)word_712F76[i]];
    p_data[-5] = result->data_14[3 * *(uint16_t *)((char *)&dbl_712F78 + i * 2) + 1]
                   - result->data_14[3 * (uint16_t)word_712F76[i] + 1];
    p_data[-4] = result->data_14[3 * *(uint16_t *)((char *)&dbl_712F78 + i * 2) + 2]
                   - result->data_14[3 * (uint16_t)word_712F76[i] + 2];
    p_data[-3] = result->data_14[3 * (uint16_t)word_712F74[i]]
                   - result->data_14[3 * *(uint16_t *)((char *)&dbl_712F78 + i * 2)];
    p_data[-2] = result->data_14[3 * (uint16_t)word_712F74[i] + 1]
                   - result->data_14[3 * *(uint16_t *)((char *)&dbl_712F78 + i * 2) + 1];
  }
  qmemcpy(p_data, &unk_712F88, 0xA0u);
  v6 = (uint32_t *)(p_data + 4);
  v7 = 8;
  do
  {
    *v6 = attr;
    v6 += 5;
    --v7;
  }
  while ( v7 );
  p_data[0x28] = -pSize->x * 1.100000023841858;
  p_data[0x29] = -pSize->y * 0.1000000014901161;
  p_data[0x2A] = 1.100000023841858 * -pSize->z;
  p_data[0x2B] = pSize->x * 2.200000047683716;
  p_data[0x2C] = pSize->y * 2.200000047683716;
  v8 = 2.200000047683716 * pSize->z;
  *((uint16_t *)p_data + 0x5C) = 0;
  *((uint16_t *)p_data + 0x5D) = 0;
  *((uint16_t *)p_data + 0x5E) = 8;
  p_data[0x2D] = v8;
  v9 = 0;
  *((uint16_t *)p_data + 0x5F) = 0;
  p_data[0x30] = 0.0;
  do
  {
    *((uint16_t *)p_data + v9 + 0x62) = v9;
    ++v9;
  }
  while ( v9 < 8 );
  return result;
}

//======================================================================
// createBoxSat_0
// FO: 0x00190BF0 | RVA: 0x001917F0 | VA: 0x005917F0 | address: VERIFIED
// 1.1.0 FO: 0x00190CD0 | RVA: 0x001918D0 | VA: 0x005918D0 | code: same
// GameCube name: createBoxSat
// called by: cSatMgr::create_1
//======================================================================
cSatFile *createBoxSat_0(Vec *pSize, uint32_t attr)
{
  cSatFile *result;
  float *p_data;
  uint32_t i;
  int v5;
  uint32_t *v6;
  int v7;
  double v8;
  uint32_t v9;

  result = (cSatFile *)mem_alloc(0x398u, 0, 0, 1, 0xDu);
  result->m_Version_0 = 0xFF;
  *(uint32_t *)&result->m_nVertex_2 = 0x60008;
  *(uint32_t *)&result->m_nPolygon_A = 0x2000C;
  *(uint32_t *)&result->m_nSlope_E = 0xA0000;
  result->m_nEdge_6 = 0x24;
  result->m_nBlock_12 = 1;
  result->data_14[0] = pSize->x;
  result->data_14[1] = pSize->y * 2.0;
  result->data_14[2] = pSize->z;
  result->data_14[3] = -pSize->x;
  result->data_14[4] = pSize->y * 2.0;
  result->data_14[5] = pSize->z;
  result->data_14[6] = pSize->x;
  result->data_14[7] = pSize->y * 2.0;
  result->data_14[8] = -pSize->z;
  result->data_14[9] = -pSize->x;
  result->data_14[0xA] = 2.0 * pSize->y;
  result->data_14[0xB] = -pSize->z;
  result->data_14[0xC] = pSize->x;
  result->data_14[0xD] = 0.0;
  result->data_14[0xE] = pSize->z;
  result->data_14[0xF] = -pSize->x;
  result->data_14[0x10] = 0.0;
  result->data_14[0x11] = pSize->z;
  result->data_14[0x12] = pSize->x;
  result->data_14[0x13] = 0.0;
  result->data_14[0x14] = -pSize->z;
  result->data_14[0x15] = -pSize->x;
  result->data_14[0x16] = 0.0;
  result->data_14[0x17] = -pSize->z;
  qmemcpy(&result->data_14[0x18], &unk_7131C0, 0x48u);
  p_data = &result->data_14[0x2A];
  for ( i = 0;
        i < 0x78;
        p_data[-1] = result->data_14[3 * (uint16_t)word_71308C[i] + 2]
                       - result->data_14[3 * (uint16_t)word_713090[i] + 2] )
  {
    v5 = 3 * (uint16_t)word_7130A2[i];
    i += 0xA;
    p_data += 9;
    p_data[-9] = result->data_14[v5] - result->data_14[3 * (uint16_t)word_71308C[i]];
    p_data[-8] = result->data_14[3 * (uint16_t)word_71308E[i] + 1]
                   - result->data_14[3 * (uint16_t)word_71308C[i] + 1];
    p_data[-7] = result->data_14[3 * (uint16_t)word_71308E[i] + 2]
                   - result->data_14[3 * (uint16_t)word_71308C[i] + 2];
    p_data[-6] = result->data_14[3 * (uint16_t)word_713090[i]]
                   - result->data_14[3 * (uint16_t)word_71308E[i]];
    p_data[-5] = result->data_14[3 * (uint16_t)word_713090[i] + 1]
                   - result->data_14[3 * (uint16_t)word_71308E[i] + 1];
    p_data[-4] = result->data_14[3 * (uint16_t)word_713090[i] + 2]
                   - result->data_14[3 * (uint16_t)word_71308E[i] + 2];
    p_data[-3] = result->data_14[3 * (uint16_t)word_71308C[i]]
                   - result->data_14[3 * (uint16_t)word_713090[i]];
    p_data[-2] = result->data_14[3 * (uint16_t)word_71308C[i] + 1]
                   - result->data_14[3 * (uint16_t)word_713090[i] + 1];
  }
  qmemcpy(p_data, &unk_7130A0, 0xF0u);
  v6 = (uint32_t *)(p_data + 4);
  v7 = 0xC;
  do
  {
    *v6 = attr;
    v6 += 5;
    --v7;
  }
  while ( v7 );
  p_data[0x3C] = -pSize->x * 1.100000023841858;
  p_data[0x3D] = -pSize->y * 0.1000000014901161;
  p_data[0x3E] = 1.100000023841858 * -pSize->z;
  p_data[0x3F] = pSize->x * 2.200000047683716;
  p_data[0x40] = pSize->y * 2.200000047683716;
  v8 = 2.200000047683716 * pSize->z;
  *((uint16_t *)p_data + 0x84) = 2;
  *((uint16_t *)p_data + 0x85) = 0;
  p_data[0x41] = v8;
  *((uint16_t *)p_data + 0x86) = 0xA;
  v9 = 0;
  *((uint16_t *)p_data + 0x87) = 0;
  p_data[0x44] = 0.0;
  do
  {
    *((uint16_t *)p_data + v9 + 0x8A) = v9;
    ++v9;
  }
  while ( v9 < 0xC );
  return result;
}

//======================================================================
// createFloorSat_0
// FO: 0x00190FA0 | RVA: 0x00191BA0 | VA: 0x00591BA0 | address: VERIFIED
// 1.1.0 FO: 0x00191080 | RVA: 0x00191C80 | VA: 0x00591C80 | code: same
// GameCube name: createFloorSat
// called by: cSatMgr::create_1
//======================================================================
cSatFile *createFloorSat_0(Vec *pSize, uint32_t attr)
{
  cSatFile *result;
  float *p_data;
  uint32_t i;
  int v5;
  uint32_t *v6;
  int v7;
  double v8;
  uint32_t v9;

  result = (cSatFile *)mem_alloc(0xE8u, 0, 0, 1, 0xDu);
  result->m_Version_0 = 0xFF;
  *(uint32_t *)&result->m_nVertex_2 = 0x10004;
  *(uint32_t *)&result->m_nPolygon_A = 0x20002;
  *(uint32_t *)&result->m_nSlope_E = 0;
  result->m_nEdge_6 = 6;
  result->m_nBlock_12 = 1;
  result->data_14[0] = pSize->x;
  result->data_14[1] = 0.0;
  result->data_14[2] = pSize->z;
  result->data_14[3] = -pSize->x;
  result->data_14[4] = 0.0;
  result->data_14[5] = pSize->z;
  result->data_14[6] = pSize->x;
  result->data_14[7] = 0.0;
  result->data_14[8] = -pSize->z;
  result->data_14[9] = -pSize->x;
  result->data_14[0xA] = 0.0;
  result->data_14[0xB] = -pSize->z;
  result->data_14[0xC] = 0.0;
  result->data_14[0xD] = 1.0;
  result->data_14[0xE] = 0.0;
  p_data = &result->data_14[0xF];
  for ( i = 0;
        i < 0x14;
        p_data[-1] = result->data_14[3 * (uint16_t)word_713204[i] + 2]
                       - result->data_14[3 * (uint16_t)word_713208[i] + 2] )
  {
    v5 = 3 * (uint16_t)word_71321A[i];
    i += 0xA;
    p_data += 9;
    p_data[-9] = result->data_14[v5] - result->data_14[3 * (uint16_t)word_713204[i]];
    p_data[-8] = result->data_14[3 * (uint16_t)word_713206[i] + 1]
                   - result->data_14[3 * (uint16_t)word_713204[i] + 1];
    p_data[-7] = result->data_14[3 * (uint16_t)word_713206[i] + 2]
                   - result->data_14[3 * (uint16_t)word_713204[i] + 2];
    p_data[-6] = result->data_14[3 * (uint16_t)word_713208[i]]
                   - result->data_14[3 * (uint16_t)word_713206[i]];
    p_data[-5] = result->data_14[3 * (uint16_t)word_713208[i] + 1]
                   - result->data_14[3 * (uint16_t)word_713206[i] + 1];
    p_data[-4] = result->data_14[3 * (uint16_t)word_713208[i] + 2]
                   - result->data_14[3 * (uint16_t)word_713206[i] + 2];
    p_data[-3] = result->data_14[3 * (uint16_t)word_713204[i]]
                   - result->data_14[3 * (uint16_t)word_713208[i]];
    p_data[-2] = result->data_14[3 * (uint16_t)word_713204[i] + 1]
                   - result->data_14[3 * (uint16_t)word_713208[i] + 1];
  }
  qmemcpy(p_data, &unk_713218, 0x28u);
  v6 = (uint32_t *)(p_data + 4);
  v7 = 2;
  do
  {
    *v6 = attr;
    v6 += 5;
    --v7;
  }
  while ( v7 );
  p_data[0xA] = -pSize->x * 1.100000023841858;
  p_data[0xB] = -pSize->y * 0.1000000014901161;
  p_data[0xC] = 1.100000023841858 * -pSize->z;
  p_data[0xD] = pSize->x * 2.200000047683716;
  p_data[0xE] = pSize->y * 2.200000047683716;
  v8 = 2.200000047683716 * pSize->z;
  *((uint16_t *)p_data + 0x20) = 2;
  v9 = 0;
  *((uint16_t *)p_data + 0x21) = 0;
  p_data[0xF] = v8;
  *((uint16_t *)p_data + 0x22) = 0;
  *((uint16_t *)p_data + 0x23) = 0;
  p_data[0x12] = 0.0;
  do
  {
    *((uint16_t *)p_data + v9 + 0x26) = v9;
    ++v9;
  }
  while ( v9 < 2 );
  return result;
}

//======================================================================
// createSat
// FO: 0x001912B0 | RVA: 0x00191EB0 | VA: 0x00591EB0 | address: VERIFIED
// 1.1.0 FO: 0x00191390 | RVA: 0x00191F90 | VA: 0x00591F90 | code: same
// called by: cSatMgr::create_0
// call: cSatFile *__usercall createSat@<eax>(Vec *pSize@<ecx>, float height, uint32_t attr)
//======================================================================
cSatFile *createSat(Vec *pSize, float height, uint32_t attr)
{
  cSatFile *satFile;
  Vec *p_data;
  uint32_t i;
  float *p_data2;
  uint32_t j;
  int v9;
  uint32_t *v10;
  int v11;
  float *p_data3;
  int v13;
  uint32_t v14;
  double v15;
  double v16;
  Vec a;
  Vec b;

  satFile = (cSatFile *)mem_alloc(0x298u, 0, 0, 1, 0xDu);
  satFile->m_Version_0 = 0xFF;
  *(uint32_t *)&satFile->m_nVertex_2 = 0x40008;
  *(uint32_t *)&satFile->m_nPolygon_A = 8;
  *(uint32_t *)&satFile->m_nSlope_E = 0x80000;
  satFile->m_nEdge_6 = 0x18;
  satFile->m_nBlock_12 = 1;
  satFile->data_14[0] = pSize->x;
  satFile->data_14[1] = pSize->y;
  satFile->data_14[2] = pSize->z;
  *(Vec *)&satFile->data_14[3] = pSize[1];
  *(Vec *)&satFile->data_14[6] = pSize[2];
  *(Vec *)&satFile->data_14[9] = pSize[3];
  *(Vec *)&satFile->data_14[0xC] = *pSize;
  satFile->data_14[0xD] = satFile->data_14[0xD] + height;
  satFile->data_14[0xF] = pSize[1].x;
  satFile->data_14[0x10] = pSize[1].y;
  satFile->data_14[0x11] = pSize[1].z;
  satFile->data_14[0x10] = satFile->data_14[0x10] + height;
  *(Vec *)&satFile->data_14[0x12] = pSize[2];
  satFile->data_14[0x13] = satFile->data_14[0x13] + height;
  *(Vec *)&satFile->data_14[0x15] = pSize[3];
  satFile->data_14[0x16] = height + satFile->data_14[0x16];
  p_data = (Vec *)&satFile->data_14[0x18];
  for ( i = 0; i < 0x50; i += 0x14 )
  {
    PSVECSubtract(
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_71325A[i]],
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_713258[i]],
      &a);
    PSVECSubtract(
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_71325C[i]],
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_713258[i]],
      &b);
    PSVECCrossProduct(&a, &b, p_data);
    if ( 0.0 == p_data->x && 0.0 == p_data->y && 0.0 == p_data->z )
    {
      p_data->z = 0.0;
      p_data->y = 0.0;
      p_data->x = 0.0;
    }
    else
    {
      PSVECNormalize(p_data, p_data);
    }
    ++p_data;
  }
  p_data2 = &satFile->data_14[0x24];
  for ( j = 0;
        j < 0xA0;
        p_data2[-1] = satFile->data_14[3 * (uint16_t)word_713244[j / 2] + 2]
                       - satFile->data_14[3 * LOWORD(dword_713248[j / 4]) + 2] )
  {
    v9 = 3 * (uint16_t)word_71325A[j / 2];
    j += 0x14;
    p_data2 += 9;
    p_data2[-9] = satFile->data_14[v9] - satFile->data_14[3 * (uint16_t)word_713244[j / 2]];
    p_data2[-8] = satFile->data_14[3 * (uint16_t)word_713246[j / 2] + 1]
                   - satFile->data_14[3 * (uint16_t)word_713244[j / 2] + 1];
    p_data2[-7] = satFile->data_14[3 * (uint16_t)word_713246[j / 2] + 2]
                   - satFile->data_14[3 * (uint16_t)word_713244[j / 2] + 2];
    p_data2[-6] = satFile->data_14[3 * LOWORD(dword_713248[j / 4])]
                   - satFile->data_14[3 * (uint16_t)word_713246[j / 2]];
    p_data2[-5] = satFile->data_14[3 * LOWORD(dword_713248[j / 4]) + 1]
                   - satFile->data_14[3 * (uint16_t)word_713246[j / 2] + 1];
    p_data2[-4] = satFile->data_14[3 * LOWORD(dword_713248[j / 4]) + 2]
                   - satFile->data_14[3 * (uint16_t)word_713246[j / 2] + 2];
    p_data2[-3] = satFile->data_14[3 * (uint16_t)word_713244[j / 2]]
                   - satFile->data_14[3 * LOWORD(dword_713248[j / 4])];
    p_data2[-2] = satFile->data_14[3 * (uint16_t)word_713244[j / 2] + 1]
                   - satFile->data_14[3 * LOWORD(dword_713248[j / 4]) + 1];
  }
  qmemcpy(p_data2, word_713258, 0xA0u);
  v10 = (uint32_t *)(p_data2 + 4);
  v11 = 8;
  do
  {
    *v10 = attr;
    v10 += 5;
    --v11;
  }
  while ( v11 );
  p_data2[0x28] = satFile->data_14[0];
  p_data2[0x29] = satFile->data_14[1];
  p_data2[0x2A] = satFile->data_14[2];
  p_data2[0x2B] = satFile->data_14[0];
  p_data2[0x2C] = satFile->data_14[1];
  p_data2[0x2D] = satFile->data_14[2];
  p_data3 = &satFile->data_14[3];
  v13 = 3;
  do
  {
    if ( p_data2[0x28] > (double)*p_data3 )
      p_data2[0x28] = *p_data3 - 10.0;
    if ( p_data2[0x2A] > (double)p_data3[2] )
      p_data2[0x2A] = p_data3[2] - 10.0;
    if ( p_data2[0x2B] < (double)*p_data3 )
      p_data2[0x2B] = *p_data3 + 10.0;
    if ( p_data2[0x2D] < (double)p_data3[2] )
      p_data2[0x2D] = p_data3[2] + 10.0;
    p_data3 += 3;
    --v13;
  }
  while ( v13 );
  v14 = 0;
  v15 = p_data2[0x2B];
  p_data2[0x2E] = 0.0;
  v16 = v15 - p_data2[0x28];
  *((uint32_t *)p_data2 + 0x2F) = 8;
  p_data2[0x30] = 0.0;
  p_data2[0x2B] = v16;
  p_data2[0x2D] = p_data2[0x2D] - p_data2[0x2A];
  do
  {
    *((uint16_t *)p_data2 + v14 + 0x62) = v14;
    ++v14;
  }
  while ( v14 < 8 );
  return satFile;
}

//======================================================================
// createBoxSat
// FO: 0x00191800 | RVA: 0x00192400 | VA: 0x00592400 | address: VERIFIED
// 1.1.0 FO: 0x001918E0 | RVA: 0x001924E0 | VA: 0x005924E0 | code: same
// called by: cSatMgr::create_0
// call: cSatFile *__usercall createBoxSat@<eax>(Vec *pSize@<ecx>, float height, uint32_t attr)
//======================================================================
cSatFile *createBoxSat(Vec *pSize, float height, uint32_t attr)
{
  cSatFile *satFile;
  Vec *p_data;
  uint32_t i;
  float *p_data2;
  uint32_t j;
  int v9;
  uint32_t *v10;
  int v11;
  float *p_data3;
  int v13;
  uint32_t v14;
  double v15;
  double v16;
  Vec a;
  Vec b;

  satFile = (cSatFile *)mem_alloc(0x398u, 0, 0, 1, 0xDu);
  satFile->m_Version_0 = 0xFF;
  *(uint32_t *)&satFile->m_nVertex_2 = 0x60008;
  *(uint32_t *)&satFile->m_nPolygon_A = 0xC;
  *(uint32_t *)&satFile->m_nSlope_E = 0x80004;
  satFile->m_nEdge_6 = 0x24;
  satFile->m_nBlock_12 = 1;
  satFile->data_14[0] = pSize->x;
  satFile->data_14[1] = pSize->y;
  satFile->data_14[2] = pSize->z;
  *(Vec *)&satFile->data_14[3] = pSize[1];
  *(Vec *)&satFile->data_14[6] = pSize[2];
  *(Vec *)&satFile->data_14[9] = pSize[3];
  *(Vec *)&satFile->data_14[0xC] = *pSize;
  satFile->data_14[0xD] = satFile->data_14[0xD] + height;
  satFile->data_14[0xF] = pSize[1].x;
  satFile->data_14[0x10] = pSize[1].y;
  satFile->data_14[0x11] = pSize[1].z;
  satFile->data_14[0x10] = satFile->data_14[0x10] + height;
  *(Vec *)&satFile->data_14[0x12] = pSize[2];
  satFile->data_14[0x13] = satFile->data_14[0x13] + height;
  *(Vec *)&satFile->data_14[0x15] = pSize[3];
  satFile->data_14[0x16] = height + satFile->data_14[0x16];
  p_data = (Vec *)&satFile->data_14[0x18];
  for ( i = 0; i < 0x78; i += 0x14 )
  {
    PSVECSubtract(
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_71331A[i]],
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_713318[i]],
      &a);
    PSVECSubtract(
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_71331C[i]],
      (const Vec *)&satFile->data_14[3 * (uint16_t)word_713318[i]],
      &b);
    PSVECCrossProduct(&a, &b, p_data);
    if ( 0.0 == p_data->x && 0.0 == p_data->y && 0.0 == p_data->z )
    {
      p_data->z = 0.0;
      p_data->y = 0.0;
      p_data->x = 0.0;
    }
    else
    {
      PSVECNormalize(p_data, p_data);
    }
    ++p_data;
  }
  p_data2 = &satFile->data_14[0x2A];
  for ( j = 0;
        j < 0x78;
        p_data2[-1] = satFile->data_14[3 * (uint16_t)word_713304[j] + 2]
                       - satFile->data_14[3 * (uint16_t)word_713308[j] + 2] )
  {
    v9 = 3 * (uint16_t)word_71331A[j];
    j += 0xA;
    p_data2 += 9;
    p_data2[-9] = satFile->data_14[v9] - satFile->data_14[3 * (uint16_t)word_713304[j]];
    p_data2[-8] = satFile->data_14[3 * (uint16_t)word_713306[j] + 1]
                   - satFile->data_14[3 * (uint16_t)word_713304[j] + 1];
    p_data2[-7] = satFile->data_14[3 * (uint16_t)word_713306[j] + 2]
                   - satFile->data_14[3 * (uint16_t)word_713304[j] + 2];
    p_data2[-6] = satFile->data_14[3 * (uint16_t)word_713308[j]]
                   - satFile->data_14[3 * (uint16_t)word_713306[j]];
    p_data2[-5] = satFile->data_14[3 * (uint16_t)word_713308[j] + 1]
                   - satFile->data_14[3 * (uint16_t)word_713306[j] + 1];
    p_data2[-4] = satFile->data_14[3 * (uint16_t)word_713308[j] + 2]
                   - satFile->data_14[3 * (uint16_t)word_713306[j] + 2];
    p_data2[-3] = satFile->data_14[3 * (uint16_t)word_713304[j]]
                   - satFile->data_14[3 * (uint16_t)word_713308[j]];
    p_data2[-2] = satFile->data_14[3 * (uint16_t)word_713304[j] + 1]
                   - satFile->data_14[3 * (uint16_t)word_713308[j] + 1];
  }
  qmemcpy(p_data2, word_713318, 0xF0u);
  v10 = (uint32_t *)(p_data2 + 4);
  v11 = 0xC;
  do
  {
    *v10 = attr;
    v10 += 5;
    --v11;
  }
  while ( v11 );
  p_data2[0x3C] = satFile->data_14[0];
  p_data2[0x3D] = satFile->data_14[1];
  p_data2[0x3E] = satFile->data_14[2];
  p_data2[0x3F] = satFile->data_14[0];
  p_data2[0x40] = satFile->data_14[1];
  p_data2[0x41] = satFile->data_14[2];
  p_data3 = &satFile->data_14[3];
  v13 = 3;
  do
  {
    if ( p_data2[0x3C] > (double)*p_data3 )
      p_data2[0x3C] = *p_data3 - 10.0;
    if ( p_data2[0x3E] > (double)p_data3[2] )
      p_data2[0x3E] = p_data3[2] - 10.0;
    if ( p_data2[0x3F] < (double)*p_data3 )
      p_data2[0x3F] = *p_data3 + 10.0;
    if ( p_data2[0x41] < (double)p_data3[2] )
      p_data2[0x41] = p_data3[2] + 10.0;
    p_data3 += 3;
    --v13;
  }
  while ( v13 );
  v14 = 0;
  v15 = p_data2[0x3F];
  *((uint32_t *)p_data2 + 0x42) = 0x40000;
  v16 = v15 - p_data2[0x3C];
  *((uint32_t *)p_data2 + 0x43) = 8;
  p_data2[0x44] = 0.0;
  p_data2[0x3F] = v16;
  p_data2[0x41] = p_data2[0x41] - p_data2[0x3E];
  do
  {
    *((uint16_t *)p_data2 + v14 + 0x8A) = v14;
    ++v14;
  }
  while ( v14 < 0xC );
  return satFile;
}

//======================================================================
// createFloorSat
// FO: 0x00191D60 | RVA: 0x00192960 | VA: 0x00592960 | address: VERIFIED
// 1.1.0 FO: 0x00191E40 | RVA: 0x00192A40 | VA: 0x00592A40 | code: same
// called by: cSatMgr::create_0
// call: cSatFile *__usercall createFloorSat@<eax>(Vec *pSize@<ecx>, uint32_t attr)
//======================================================================
cSatFile *createFloorSat(Vec *pSize, uint32_t attr)
{
  cSatFile *satFile;
  float *data2;
  const Vec *p_data;
  uint32_t *v6;
  uint32_t i;
  int v8;
  uint32_t *v9;
  int v10;
  float *p_x;
  int v12;
  uint32_t v13;
  double v14;
  cSatFile *satFile2;
  Vec b;
  Vec a;

  satFile = (cSatFile *)mem_alloc(0xE8u, 0, 0, 1, 0xDu);
  satFile->m_Version_0 = 0xFF;
  *(uint32_t *)&satFile->m_nVertex_2 = 0x10004;
  *(uint32_t *)&satFile->m_nPolygon_A = 0x20002;
  *(uint32_t *)&satFile->m_nSlope_E = 0;
  data2 = satFile->data_14;
  satFile2 = satFile;
  satFile->m_nEdge_6 = 6;
  satFile->m_nBlock_12 = 1;
  satFile->data_14[0] = pSize->x;
  satFile->data_14[1] = pSize->y;
  satFile->data_14[2] = pSize->z;
  *(Vec *)&satFile->data_14[3] = pSize[1];
  p_data = (const Vec *)&satFile->data_14[3];
  satFile->data_14[6] = pSize[2].x;
  satFile = (cSatFile *)((char *)satFile + 0x2C);
  *(float *)&satFile->m_nNormal_4 = pSize[2].y;
  *(float *)&satFile->m_nDummy02_8 = pSize[2].z;
  *((Vec *)data2 + 3) = pSize[3];
  PSVECSubtract((const Vec *)satFile, (const Vec *)data2, &a);
  PSVECSubtract(p_data, (const Vec *)data2, &b);
  PSVECCrossProduct(&a, &b, (Vec *)data2 + 4);
  if ( 0.0 == data2[0xC] && 0.0 == data2[0xD] && 0.0 == data2[0xE] )
  {
    data2[0xE] = 0.0;
    data2[0xD] = 0.0;
    data2[0xC] = 0.0;
  }
  else
  {
    PSVECNormalize((const Vec *)data2 + 4, (Vec *)data2 + 4);
  }
  v6 = data2 + 0xF;
  for ( i = 0;
        i < 0x14;
        *((float *)v6 + 0xFFFFFFFF) = data2[3 * (uint16_t)word_713424[i] + 2]
                                    - data2[3 * (uint16_t)word_713428[i] + 2] )
  {
    v8 = 3 * (uint16_t)word_71343A[i];
    i += 0xA;
    v6 += 9;
    *((float *)v6 + 0xFFFFFFF7) = data2[v8] - data2[3 * (uint16_t)word_713424[i]];
    *((float *)v6 + 0xFFFFFFF8) = data2[3 * (uint16_t)word_713426[i] + 1]
                                - data2[3 * (uint16_t)word_713424[i] + 1];
    *((float *)v6 + 0xFFFFFFF9) = data2[3 * (uint16_t)word_713426[i] + 2]
                                - data2[3 * (uint16_t)word_713424[i] + 2];
    *((float *)v6 + 0xFFFFFFFA) = data2[3 * (uint16_t)word_713428[i]]
                                - data2[3 * (uint16_t)word_713426[i]];
    *((float *)v6 + 0xFFFFFFFB) = data2[3 * (uint16_t)word_713428[i] + 1]
                                - data2[3 * (uint16_t)word_713426[i] + 1];
    *((float *)v6 + 0xFFFFFFFC) = data2[3 * (uint16_t)word_713428[i] + 2]
                                - data2[3 * (uint16_t)word_713426[i] + 2];
    *((float *)v6 + 0xFFFFFFFD) = data2[3 * (uint16_t)word_713424[i]]
                                - data2[3 * (uint16_t)word_713428[i]];
    *((float *)v6 + 0xFFFFFFFE) = data2[3 * (uint16_t)word_713424[i] + 1]
                                - data2[3 * (uint16_t)word_713428[i] + 1];
  }
  qmemcpy(v6, &unk_713438, 0x28u);
  v9 = v6 + 4;
  v10 = 2;
  do
  {
    *v9 = attr;
    v9 += 5;
    --v10;
  }
  while ( v10 );
  v6[0xA] = *(uint32_t *)data2;
  v6[0xB] = *((uint32_t *)data2 + 1);
  v6[0xC] = *((uint32_t *)data2 + 2);
  v6[0xD] = *(uint32_t *)data2;
  v6[0xE] = *((uint32_t *)data2 + 1);
  v6[0xF] = *((uint32_t *)data2 + 2);
  p_x = &p_data->x;
  v12 = 3;
  do
  {
    if ( *((float *)v6 + 0xA) > (double)*p_x )
      *((float *)v6 + 0xA) = *p_x - 10.0;
    if ( *((float *)v6 + 0xC) > (double)p_x[2] )
      *((float *)v6 + 0xC) = p_x[2] - 10.0;
    if ( *((float *)v6 + 0xD) < (double)*p_x )
      *((float *)v6 + 0xD) = *p_x + 10.0;
    if ( *((float *)v6 + 0xF) < (double)p_x[2] )
      *((float *)v6 + 0xF) = p_x[2] + 10.0;
    p_x += 3;
    --v12;
  }
  while ( v12 );
  v13 = 0;
  v14 = *((float *)v6 + 0xD) - *((float *)v6 + 0xA);
  v6[0x10] = 2;
  v6[0x11] = 0;
  *((float *)v6 + 0xD) = v14;
  v6[0x12] = 0;
  *((float *)v6 + 0xF) = *((float *)v6 + 0xF) - *((float *)v6 + 0xC);
  do
  {
    *((uint16_t *)v6 + v13 + 0x26) = v13;
    ++v13;
  }
  while ( v13 < 2 );
  return satFile2;
}

//======================================================================
// at_pos_calc
// FO: 0x00192160 | RVA: 0x00192D60 | VA: 0x00592D60 | address: VERIFIED
// 1.1.0 FO: 0x00192240 | RVA: 0x00192E40 | VA: 0x00592E40 | code: same
// called by: cSatMgr::checkAir, cSatMgr::scrAtCheckSphere, cSatMgr::scrAtCheckSphereAir
//======================================================================
void at_pos_calc(cModel *pMod, Vec *vec)
{
  cParts *childParts;
  float y;
  float z;

  childParts = pMod->childParts_F4;
  if ( 0.0 != PSVECMag(vec) )
  {
    PSVECAdd(&pMod->pos_94, vec, &pMod->pos_94);
    for ( ; childParts; childParts = childParts->nextParts_F4 )
    {
      PSVECAdd(&childParts->world_70, vec, &childParts->world_70);
      childParts->mat_C[0][3] = childParts->mat_C[0][3] + vec->x;
      childParts->mat_C[1][3] = childParts->mat_C[1][3] + vec->y;
      childParts->mat_C[2][3] = childParts->mat_C[2][3] + vec->z;
    }
    y = pMod->pos_94.y;
    z = pMod->pos_94.z;
    pMod->Motion_1D8.Ang_dist_6C.x = pMod->pos_94.x;
    pMod->Motion_1D8.Ang_dist_6C.y = y;
    pMod->Motion_1D8.Ang_dist_6C.z = z;
  }
  pMod->mat_C[0][3] = pMod->pos_94.x;
  pMod->mat_C[1][3] = pMod->pos_94.y;
  pMod->mat_C[2][3] = pMod->pos_94.z;
}

//======================================================================
// cManager_cSat_::cManager_dtor_0
// FO: 0x00192250 | RVA: 0x00192E50 | VA: 0x00592E50 | address: VERIFIED
// 1.1.0 FO: 0x00192330 | RVA: 0x00192F30 | VA: 0x00592F30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cManager_cSat_::cManager_dtor_0(uint32_t *this)
{
  *this = &cManager<cSat>::`vftable';
}

//======================================================================
// get_dword_this_14_192F40
// FO: 0x00192260 | RVA: 0x00192E60 | VA: 0x00592E60 | address: VERIFIED
// 1.1.0 FO: 0x00192340 | RVA: 0x00192F40 | VA: 0x00592F40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_192F40(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// field_get_8_192E70
// FO: 0x00192270 | RVA: 0x00192E70 | VA: 0x00592E70 | address: VERIFIED
// 1.1.0 FO: 0x00192350 | RVA: 0x00192F50 | VA: 0x00592F50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int field_get_8_192E70(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

//======================================================================
// cManager_cSat_::cManager_dtor
// FO: 0x00192280 | RVA: 0x00192E80 | VA: 0x00592E80 | address: VERIFIED
// 1.1.0 FO: 0x00192360 | RVA: 0x00192F60 | VA: 0x00592F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cSat_ *cManager_cSat_::cManager_dtor(cManager_cSat_ *this, char a2)
{
  this->__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// zeroInit_192EB0
// FO: 0x001922B0 | RVA: 0x00192EB0 | VA: 0x00592EB0 | address: VERIFIED
// 1.1.0 FO: 0x00192390 | RVA: 0x00192F90 | VA: 0x00592F90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void zeroInit_192EB0(uint8_t *this)
{
  *this = 0;
}

//======================================================================
// bitset_set_192EC0
// FO: 0x001922C0 | RVA: 0x00192EC0 | VA: 0x00592EC0 | address: VERIFIED
// 1.1.0 FO: 0x001923A0 | RVA: 0x00192FA0 | VA: 0x00592FA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_set_192EC0(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_test_192EF0
// FO: 0x001922F0 | RVA: 0x00192EF0 | VA: 0x00592EF0 | address: VERIFIED
// 1.1.0 FO: 0x001923D0 | RVA: 0x00192FD0 | VA: 0x00592FD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int bitset_test_192EF0(uint8_t *this, uint32_t a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// cManager_cSat_::cManager
// FO: 0x00192320 | RVA: 0x00192F20 | VA: 0x00592F20 | address: VERIFIED
// 1.1.0 FO: 0x00192400 | RVA: 0x00193000 | VA: 0x00593000 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager *cManager_cSat_::cManager(cManager *this, int a2, char a3)
{
  *((uint32_t *)this + 3) = a2;
  *(uint32_t *)this = &cManager<cSat>::`vftable';
  *((uint32_t *)this + 1) = 0;
  *((uint32_t *)this + 2) = 0;
  *((uint8_t *)this + 0x10) = a3;
  *((uint32_t *)this + 5) = 0;
  return this;
}

//======================================================================
// cManager_cSat_::at
// FO: 0x00192360 | RVA: 0x00192F60 | VA: 0x00592F60 | address: VERIFIED
// 1.1.0 FO: 0x00192440 | RVA: 0x00193040 | VA: 0x00593040 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cManager_cSat_::at(cManager_cSat_ *this, int a2)
{
  return (int)this->itemPtr_4 + a2 * this->itemSize_C;
}

//======================================================================
// zeroInit_192F80
// FO: 0x00192380 | RVA: 0x00192F80 | VA: 0x00592F80 | address: VERIFIED
// 1.1.0 FO: 0x00192460 | RVA: 0x00193060 | VA: 0x00593060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *zeroInit_192F80(uint8_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cManager_cSat_::getNext
// FO: 0x00192390 | RVA: 0x00192F90 | VA: 0x00592F90 | address: VERIFIED
// 1.1.0 FO: 0x00192470 | RVA: 0x00193070 | VA: 0x00593070 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSat *cManager_cSat_::getNext(cManager_cSat_ *this, cSat *sat)
{
  cSat *result;

  result = this->satPtr_14;
  if ( result )
  {
    while ( result != sat )
    {
      result = (cSat *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    sat->pNext_8 = this->satPtr_14;
    this->satPtr_14 = sat;
  }
  return result;
}

//======================================================================
// sub_192FC0
// FO: 0x001923C0 | RVA: 0x00192FC0 | VA: 0x00592FC0 | address: VERIFIED
// 1.1.0 FO: 0x001924A0 | RVA: 0x001930A0 | VA: 0x005930A0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_192FC0(int this)
{
  int result;

  result = *(uint32_t *)(this + 4) & 0x201;
  if ( result != 1 || (*(uint8_t *)(this + 0x2A) & 4) == 0 )
    return 0;
  return result;
}

//======================================================================
// cSatMgr::cSatMgr_dtor_0
// FO: 0x001923E0 | RVA: 0x00192FE0 | VA: 0x00592FE0 | address: VERIFIED
// 1.1.0 FO: 0x001924C0 | RVA: 0x001930C0 | VA: 0x005930C0 | code: same
// GameCube name: cSatMgr::~cSatMgr
// called by: nobody found
// call: __thiscall
//======================================================================
void cSatMgr::cSatMgr_dtor_0(uint32_t *this)
{
  *this = &cManager<cSat>::`vftable';
}

//======================================================================
// cEatMgr::cEatMgr_dtor_0
// FO: 0x001923F0 | RVA: 0x00192FF0 | VA: 0x00592FF0 | address: VERIFIED
// 1.1.0 FO: 0x001924D0 | RVA: 0x001930D0 | VA: 0x005930D0 | code: same
// GameCube name: cEatMgr::~cEatMgr
// called by: nobody found
// call: __thiscall
//======================================================================
void cEatMgr::cEatMgr_dtor_0(uint32_t *this)
{
  *this = &cManager<cSat>::`vftable';
}

//======================================================================
// cSatMgr::cSatMgr
// FO: 0x00192400 | RVA: 0x00193000 | VA: 0x00593000 | address: VERIFIED
// 1.1.0 FO: 0x001924E0 | RVA: 0x001930E0 | VA: 0x005930E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSatMgr *cSatMgr::cSatMgr(cSatMgr *this)
{
  this->itemPtr_4 = 0;
  this->numItems_8 = 0;
  this->itemSize_C = 0xC0;
  this->field_10 = 2;
  this->satPtr_14 = 0;
  this->__vftable = (cManager_cSat__vtbl *)&cSatMgr::`vftable';
  return this;
}

//======================================================================
// cSatMgr::memAlloc
// FO: 0x00192430 | RVA: 0x00193030 | VA: 0x00593030 | address: VERIFIED
// 1.1.0 FO: 0x00192510 | RVA: 0x00193110 | VA: 0x00593110 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cSatMgr::memAlloc(cSatMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cSatMgr::memFree
// FO: 0x00192460 | RVA: 0x00193060 | VA: 0x00593060 | address: VERIFIED
// 1.1.0 FO: 0x00192540 | RVA: 0x00193140 | VA: 0x00593140 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSatMgr::memFree(cSatMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cSatMgr::memClear
// FO: 0x00192480 | RVA: 0x00193080 | VA: 0x00593080 | address: VERIFIED
// 1.1.0 FO: 0x00192560 | RVA: 0x00193160 | VA: 0x00593160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSatMgr::memClear(cSatMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cSatMgr::cSatMgr_dtor
// FO: 0x001924A0 | RVA: 0x001930A0 | VA: 0x005930A0 | address: VERIFIED
// 1.1.0 FO: 0x00192580 | RVA: 0x00193180 | VA: 0x00593180 | code: same
// GameCube name: cSatMgr::~cSatMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cSatMgr *cSatMgr::cSatMgr_dtor(cSatMgr *this, char a2)
{
  this->__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEatMgr::cEatMgr
// FO: 0x001924D0 | RVA: 0x001930D0 | VA: 0x005930D0 | address: VERIFIED
// 1.1.0 FO: 0x001925B0 | RVA: 0x001931B0 | VA: 0x005931B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEatMgr *cEatMgr::cEatMgr(cEatMgr *this)
{
  this->itemPtr_4 = 0;
  this->numItems_8 = 0;
  this->itemSize_C = 0xC0;
  this->field_10 = 2;
  this->satPtr_14 = 0;
  this->__vftable = (cManager_cSat__vtbl *)&cEatMgr::`vftable';
  return this;
}

//======================================================================
// cEatMgr::cEatMgr_dtor
// FO: 0x00192500 | RVA: 0x00193100 | VA: 0x00593100 | address: VERIFIED
// 1.1.0 FO: 0x001925E0 | RVA: 0x001931E0 | VA: 0x005931E0 | code: same
// GameCube name: cEatMgr::~cEatMgr
// called by: nobody found
// call: __thiscall
//======================================================================
cEatMgr *cEatMgr::cEatMgr_dtor(cEatMgr *this, char a2)
{
  this->__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// blkPolySphereCk
// FO: 0x00192530 | RVA: 0x00193130 | VA: 0x00593130 | address: VERIFIED
// 1.1.0 FO: 0x00192610 | RVA: 0x00193210 | VA: 0x00593210 | code: same
// called by: cSatMgr::polySphereCk
//======================================================================
BOOL blkPolySphereCk(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        Vec *pNorm,
        uint32_t mask)
{
  cSatBlock *pBlock2;
  BOOL result;
  BOOL v10;
  BOOL v11;

  pBlock2 = pBlock;
  result = 0;
  v11 = 0;
  if ( pBlock )
  {
    do
    {
      if ( cSatBlock::hitCheckSphere(pBlock2, pos0, pos1, radius) )
      {
        if ( (pBlock2->m_Flag_1E & 1) != 0 )
          v10 = blkPolySphereCk(pAt, pBlock2 + 1, pos0, pos1, radius, flag, pNorm, mask);
        else
          v10 = blkPolySphereCkCore(pAt, pBlock2, pos0, pos1, radius, flag, pNorm, mask);
        if ( v10 )
          v11 = 1;
      }
      pBlock2 = pBlock2->m_pList_20;
    }
    while ( pBlock2 );
    return v11;
  }
  return result;
}

//======================================================================
// blkPolyLineCk
// FO: 0x001925F0 | RVA: 0x001931F0 | VA: 0x005931F0 | address: VERIFIED
// 1.1.0 FO: 0x001926D0 | RVA: 0x001932D0 | VA: 0x005932D0 | code: same
// called by: cSatMgr::hitCheck2
//======================================================================
uint32_t blkPolyLineCk(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        Vec *pCross,
        Vec **ppNorm)
{
  cSatBlock *pBlock_;
  Vec *pos1__;
  double x;
  double z;
  uint32_t v12;
  Vec v;
  Vec *pCross_;
  Vec **ppNorm_;
  Vec *pos1_;
  cSat *pAt_;
  uint32_t v19;
  Vec a_b;
  Vec ab;

  pBlock_ = pBlock;
  pos1__ = pos1;
  pAt_ = pAt;
  pos1_ = pos1;
  pCross_ = pCross;
  ppNorm_ = ppNorm;
  v19 = 0;
  PSVECAdd(pos0, pos1, &ab);
  PSVECScale(&ab, &ab, 0.5);
  PSVECSubtract(pos0, &ab, &a_b);
  x = a_b.x;
  if ( a_b.x < 0.0 )
    x = -x;
  v.x = x;
  z = a_b.z;
  if ( a_b.z < 0.0 )
    z = -z;
  v.z = z;
  v.y = 0.0;
  a_b.y = 0.0;
  ab.y = 0.0;
  if ( pBlock )
  {
    do
    {
      if ( cSatBlock::lineOverlap(pBlock_, &ab, &a_b, &v) )
      {
        if ( (pBlock_->m_Flag_1E & 1) != 0 )
        {
          v12 = blkPolyLineCk(pAt_, pBlock_ + 1, pos0, pos1__, flag, mask, pCross_, ppNorm_);
        }
        else
        {
          v12 = blkPolyLineCkCore(pAt_, pBlock_, pos0, pos1__, flag, mask, pCross_, ppNorm_);
          pos1__ = pos1_;
        }
        if ( v12 )
          v19 = v12;
      }
      pBlock_ = pBlock_->m_pList_20;
    }
    while ( pBlock_ );
  }
  return v19;
}

//======================================================================
// blkPolyLineCk2
// FO: 0x00192760 | RVA: 0x00193360 | VA: 0x00593360 | address: VERIFIED
// 1.1.0 FO: 0x00192840 | RVA: 0x00193440 | VA: 0x00593440 | code: same
// called by: cSatMgr::hitCheck3
//======================================================================
void blkPolyLineCk2(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        uint32_t *ret)
{
  Vec *pos0__;
  cSatBlock *pBlock_;
  double x;
  double z;
  Vec v;
  Vec *pos0_;
  Vec *pos1_;
  cSat *pAt_;
  Vec a_b;
  Vec ab;

  pos0__ = pos0;
  pBlock_ = pBlock;
  pAt_ = pAt;
  pos0_ = pos0;
  pos1_ = pos1;
  PSVECAdd(pos0, pos1, &ab);
  PSVECScale(&ab, &ab, 0.5);
  PSVECSubtract(pos0, &ab, &a_b);
  x = a_b.x;
  if ( a_b.x < 0.0 )
    x = -x;
  v.x = x;
  z = a_b.z;
  if ( a_b.z < 0.0 )
    z = -z;
  v.z = z;
  v.y = 0.0;
  a_b.y = 0.0;
  ab.y = 0.0;
  if ( pBlock )
  {
    do
    {
      if ( cSatBlock::lineOverlap(pBlock_, &ab, &a_b, &v) )
      {
        if ( (pBlock_->m_Flag_1E & 1) != 0 )
        {
          if ( !*ret )
            blkPolyLineCk2(pAt_, pBlock_ + 1, pos0__, pos1_, flag, mask, ret);
        }
        else if ( !*ret )
        {
          blkPolyLineCkCore2(pAt_, pBlock_, pos0__, pos1_, flag, mask, ret);
          pos0__ = pos0_;
        }
      }
      pBlock_ = pBlock_->m_pList_20;
    }
    while ( pBlock_ );
  }
}

//======================================================================
// cSatMgr::destroy_0
// FO: 0x001928B0 | RVA: 0x001934B0 | VA: 0x005934B0 | address: VERIFIED
// 1.1.0 FO: 0x00192990 | RVA: 0x00193590 | VA: 0x00593590 | code: same
// GameCube name: cSatMgr::destroy
// called by: nobody found
// call: __thiscall
//======================================================================
void cSatMgr::destroy_0(cManager_cSat_ *this, cSatFile *addr)
{
  cSat *pAt;

  for ( pAt = this->satPtr_14; pAt; pAt = (cSat *)pAt->pNext_8 )
  {
    if ( pAt->pSat_58 == addr )
      this->destroy(this, pAt);
  }
}

//======================================================================
// cSat::__as
// FO: 0x001928F0 | RVA: 0x001934F0 | VA: 0x005934F0 | address: VERIFIED
// 1.1.0 FO: 0x001929D0 | RVA: 0x001935D0 | VA: 0x005935D0 | code: same
// called by: cSat::init
// call: __thiscall
//======================================================================
cSat *cSat::__as(cSat *this, cSatFile *sf)
{
  int vertex_num;
  float *p_data;
  int normal_num;
  float *v6;
  int edge_num;
  uint16_t *v8;
  int polygon_num;

  this->vertex_num_1C = sf->m_nVertex_2;
  this->polygon_num_1E = sf->m_nPolygon_A;
  this->normal_num_28 = sf->m_nNormal_4;
  this->edge_num_2C = sf->m_nEdge_6;
  this->floor_num_20 = sf->m_nFloor_C;
  this->slope_num_22 = sf->m_nSlope_E;
  vertex_num = this->vertex_num_1C;
  this->wall_num_24 = sf->m_nWall_10;
  this->bb_num_26 = sf->m_nBlock_12;
  this->vert_p = (float (*)[3])sf->data_14;
  p_data = &sf->data_14[3 * vertex_num];
  normal_num = 3 * this->normal_num_28;
  this->norm_p = (float (*)[3])p_data;
  v6 = &p_data[normal_num];
  edge_num = 3 * this->edge_num_2C;
  this->edge_p = (float (*)[3])v6;
  v8 = (uint16_t *)&v6[edge_num];
  polygon_num = 5 * this->polygon_num_1E;
  this->poly_p = (uint16_t (*)[10])v8;
  this->block_p_30 = (cSatBlock *)&v8[2 * polygon_num];
  this->pSat_58 = sf;
  this->pList_5C = 0;
  return this;
}

//======================================================================
// bitset_set_1935B0
// FO: 0x001929B0 | RVA: 0x001935B0 | VA: 0x005935B0 | address: VERIFIED
// 1.1.0 FO: 0x00192A90 | RVA: 0x00193690 | VA: 0x00593690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_set_1935B0(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// cSat::cSat
// FO: 0x001929E0 | RVA: 0x001935E0 | VA: 0x005935E0 | address: VERIFIED
// 1.1.0 FO: 0x00192AC0 | RVA: 0x001936C0 | VA: 0x005936C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSat *cSat::cSat(cSat *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cSat::`vftable';
  this->m_Flag_2A = 0;
  return this;
}

//======================================================================
// cSat::cSat_dtor_0
// FO: 0x00192A00 | RVA: 0x00193600 | VA: 0x00593600 | address: VERIFIED
// 1.1.0 FO: 0x00192AE0 | RVA: 0x001936E0 | VA: 0x005936E0 | code: same
// GameCube name: cSat::~cSat
// called by: nobody found
// call: __thiscall
//======================================================================
void cSat::cSat_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cSat::cSat_dtor
// FO: 0x00192A20 | RVA: 0x00193620 | VA: 0x00593620 | address: VERIFIED
// 1.1.0 FO: 0x00192B00 | RVA: 0x00193700 | VA: 0x00593700 | code: same
// GameCube name: cSat::~cSat
// called by: nobody found
// call: __thiscall
//======================================================================
cSat *cSat::cSat_dtor(cSat *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cManager_cSat_::create
// FO: 0x00192A40 | RVA: 0x00193640 | VA: 0x00593640 | address: VERIFIED
// 1.1.0 FO: 0x00192B20 | RVA: 0x00193720 | VA: 0x00593720 | code: same
// called by: cManager_cSat_::create_0, cSatMgr::create, cSatMgr::create_0, cSatMgr::create_1
// call: __thiscall
//======================================================================
cSat *cManager_cSat_::create(cManager_cSat_ *this, int a2)
{
  uint32_t v3;
  uint32_t itemSize;
  cSat *itemPtr;
  cSat *satPtr;

  v3 = 0;
  if ( !this->numItems_8 )
    return 0;
  itemSize = this->itemSize_C;
  itemPtr = this->itemPtr_4;
  while ( (itemPtr->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    itemPtr = (cSat *)((char *)itemPtr + itemSize);
    if ( v3 >= this->numItems_8 )
      return 0;
  }
  this->memClear(this, itemPtr, this->itemSize_C);
  if ( !this->construct(this, itemPtr, a2) )
    return 0;
  satPtr = this->satPtr_14;
  if ( satPtr )
  {
    while ( satPtr != itemPtr )
    {
      satPtr = (cSat *)satPtr->pNext_8;
      if ( !satPtr )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    itemPtr->pNext_8 = this->satPtr_14;
    this->satPtr_14 = itemPtr;
  }
  return itemPtr;
}

//======================================================================
// cManager_cSat_::deleteList
// FO: 0x00192AE0 | RVA: 0x001936E0 | VA: 0x005936E0 | address: VERIFIED
// 1.1.0 FO: 0x00192BC0 | RVA: 0x001937C0 | VA: 0x005937C0 | code: same
// called by: cManager_cSat_::destroy
// call: __thiscall
//======================================================================
void cManager_cSat_::deleteList(cManager_cSat_ *this, cSat *sat)
{
  cSat *satPtr;
  cSat *pNext;

  if ( (sat->be_flag_4 & 0x201) == 1 && (sat->m_Flag_2A & 4) != 0 )
  {
    satPtr = this->satPtr_14;
    if ( satPtr == sat )
    {
      this->satPtr_14 = (cSat *)sat->pNext_8;
      sat->pNext_8 = 0;
    }
    else if ( satPtr->pNext_8 )
    {
      while ( 1 )
      {
        pNext = (cSat *)satPtr->pNext_8;
        if ( pNext == sat )
          break;
        satPtr = (cSat *)satPtr->pNext_8;
        if ( !pNext->pNext_8 )
          return;
      }
      satPtr->pNext_8 = sat->pNext_8;
      sat->pNext_8 = 0;
    }
  }
}

//======================================================================
// cSatMgr::polySphereCk
// FO: 0x00192B60 | RVA: 0x00193760 | VA: 0x00593760 | address: VERIFIED
// 1.1.0 FO: 0x00192C40 | RVA: 0x00193840 | VA: 0x00593840 | code: same
// called by: cLight::hitAdjust, cSatMgr::adjust, cSatMgr::wallAdjust
// call: __thiscall
//======================================================================
BOOL cSatMgr::polySphereCk(
        cSatMgr *this,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        Vec *pNorm,
        uint32_t mask)
{
  uint32_t v8;
  cSat *pAt;
  cSatBlock *block_p;
  float *mat;
  cSatMgr *satMgr;
  BOOL v14;
  uint32_t v15;
  Vec dst;
  Vec vec2;

  v8 = 0;
  satMgr = this;
  v14 = 0;
  v15 = 0;
  if ( !this->numItems_8 )
    return 0;
  do
  {
    pAt = (cSat *)((char *)this->itemPtr_4 + v8 * this->itemSize_C);
    if ( (pAt->be_flag_4 & 0x201) == 1 && (pAt->m_Flag_2A & 4) != 0 )
    {
      block_p = pAt->block_p_30;
      bzero(polyBit, (pAt->polygon_num_1E + 7) / 8);
      PSMTXMultVec(pAt->imat_90, pos0, &dst);
      PSMTXMultVec(pAt->imat_90, pos1, &vec2);
      if ( blkPolySphereCk(pAt, block_p, &dst, &vec2, radius, flag, pNorm, mask) )
      {
        mat = pAt->mat_60[0];
        PSMTXMultVec((const float (*)[4])mat, &vec2, pos1);
        if ( pNorm )
          PSMTXMultVecSR((const float (*)[4])mat, pNorm, pNorm);
        v14 = 1;
      }
      this = satMgr;
    }
    v8 = v15 + 1;
    v15 = v8;
  }
  while ( v8 < this->numItems_8 );
  return v14;
}

//======================================================================
// cSatMgr::hitCheck2
// FO: 0x00192CF0 | RVA: 0x001938F0 | VA: 0x005938F0 | address: VERIFIED
// 1.1.0 FO: 0x00192DD0 | RVA: 0x001939D0 | VA: 0x005939D0 | code: same
// called by: actWallCheck, atck, cPlayer::dontFireCheck, cSatMgr::getFloor, cSatMgr::hitCheck, cSatMgr::scrAtCheckSphere, cSubChar::checkArriveHide, cSubChar::checkSatAttr (+14 more)
// call: __thiscall
//======================================================================
uint32_t cSatMgr::hitCheck2(
        cSatMgr *this,
        Vec *pos0,
        Vec *pos1,
        Vec *pCross,
        Vec **ppNorm,
        uint32_t flag,
        uint32_t mask)
{
  Vec *vec2;
  cSatMgr *satMgr;
  uint32_t v9;
  Vec **ppNorm2;
  uint32_t v11;
  cSat *pAt;
  float y;
  float z;
  uint32_t result;
  size_t Size;
  double Distance_0;
  Vec *vec3;
  Vec *vec4;
  cSatBlock *satBlock;
  uint32_t v21;
  cSatMgr *satMgr2;
  cSatBlock *pBlock;
  Vec vec5;
  Vec vec6;
  Vec dst;
  Vec vec7;
  Vec vec8;

  vec2 = pCross;
  satMgr = this;
  SEck = this->type_1C;
  vec8 = *pos1;
  v9 = 0;
  ppNorm2 = ppNorm;
  v11 = 0;
  satMgr2 = satMgr;
  vec4 = pCross;
  satBlock = 0;
  v21 = 0;
  if ( satMgr->numItems_8 )
  {
    do
    {
      pAt = (cSat *)((char *)satMgr->itemPtr_4 + v9 * satMgr->itemSize_C);
      if ( (pAt->be_flag_4 & 0x201) == 1 && (pAt->m_Flag_2A & 4) != 0 )
      {
        Size = (pAt->polygon_num_1E >> 3) + 1;
        pBlock = pAt->block_p_30;
        bzero(polyBit, Size);
        PSMTXMultVec(pAt->imat_90, pos0, &dst);
        PSMTXMultVec(pAt->imat_90, pos1, &vec6);
        PSMTXMultVec(pAt->imat_90, &vec8, &vec7);
        pBlock = (cSatBlock *)blkPolyLineCk(pAt, pBlock, &dst, &vec6, flag, mask, &vec7, &vec3);
        if ( pBlock )
        {
          PSMTXMultVec(pAt->imat_90, &vec8, &vec5);
          Distance_0 = GetDistance_0(&dst, &vec7);
          if ( GetDistance_0(&dst, &vec5) > Distance_0 )
          {
            satBlock = pBlock;
            PSMTXMultVec(pAt->mat_60, &vec6, pos1);
            PSMTXMultVec(pAt->mat_60, &vec7, &vec8);
            pBypassAt = pAt;
          }
        }
        satMgr = satMgr2;
      }
      v9 = v21 + 1;
      v21 = v9;
    }
    while ( v9 < satMgr->numItems_8 );
    ppNorm2 = ppNorm;
    v11 = (uint32_t)satBlock;
    vec2 = vec4;
  }
  if ( vec2 )
  {
    y = vec8.y;
    vec2->x = vec8.x;
    z = vec8.z;
    vec2->y = y;
    vec2->z = z;
  }
  result = v11;
  if ( v11 )
  {
    if ( ppNorm2 )
      *ppNorm2 = vec3;
  }
  return result;
}

//======================================================================
// cSatMgr::hitCheck3
// FO: 0x00192F10 | RVA: 0x00193B10 | VA: 0x00593B10 | address: VERIFIED
// 1.1.0 FO: 0x00192FF0 | RVA: 0x00193BF0 | VA: 0x00593BF0 | code: same
// called by: cSatMgr::hitCheck
// call: __thiscall
//======================================================================
uint32_t cSatMgr::hitCheck3(cSatMgr *this, Vec *pos0, Vec *pos1, uint32_t flag, uint32_t mask)
{
  uint32_t result;
  uint32_t i2;
  cSat *pAt;
  cSatBlock *block_p;
  cSatMgr *satMgr;
  uint32_t ret;
  uint32_t i;
  Vec dst;
  Vec vec2;

  result = 0;
  SEck = this->type_1C;
  i2 = 0;
  satMgr = this;
  ret = 0;
  for ( i = 0; i2 < this->numItems_8; i = i2 )
  {
    pAt = (cSat *)((char *)this->itemPtr_4 + i2 * this->itemSize_C);
    if ( (pAt->be_flag_4 & 0x201) == 1 && (pAt->m_Flag_2A & 4) != 0 )
    {
      block_p = pAt->block_p_30;
      bzero(polyBit, (pAt->polygon_num_1E >> 3) + 1);
      PSMTXMultVec(pAt->imat_90, pos0, &dst);
      PSMTXMultVec(pAt->imat_90, pos1, &vec2);
      blkPolyLineCk2(pAt, block_p, &dst, &vec2, flag, mask, &ret);
      result = ret;
      if ( ret )
        return result;
      i2 = i;
      this = satMgr;
    }
    ++i2;
  }
  return result;
}

//======================================================================
// cSat::init
// FO: 0x00193030 | RVA: 0x00193C30 | VA: 0x00593C30 | address: VERIFIED
// 1.1.0 FO: 0x00193110 | RVA: 0x00193D10 | VA: 0x00593D10 | code: same
// called by: cSatMgr::create, cSatMgr::create_0, cSatMgr::create_1, mapPositionCheck
// call: __thiscall
//======================================================================
void cSat::init(cSat *this, cSatFile *pSf, Vec *pos, Vec *ang)
{
  cSatBlock *block_p;
  cSatBlock *pList;

  this->m_Flag_2A = 0;
  this->m_Flag_2A |= 4u;
  cSat::__as(this, pSf);
  RotMatrix(this->mat_60, ang);
  TransMatrix(this->mat_60, pos);
  PSMTXInverse(this->mat_60, this->imat_90);
  block_p = this->block_p_30;
  if ( block_p->m_pList_20 < block_p )
  {
    do
    {
      if ( (block_p->m_Flag_1E & 1) != 0 )
        cSat::blockInit(this, block_p + 1);
      pList = block_p->m_pList_20;
      if ( pList )
        block_p->m_pList_20 = (cSatBlock *)((char *)pList + (uint32_t)block_p);
      block_p = block_p->m_pList_20;
    }
    while ( block_p );
  }
}

//======================================================================
// cManager_cSat_::create_0
// FO: 0x001930C0 | RVA: 0x00193CC0 | VA: 0x00593CC0 | address: VERIFIED
// 1.1.0 FO: 0x001931A0 | RVA: 0x00193DA0 | VA: 0x00593DA0 | code: same
// GameCube name: cManager_cSat_::create
// called by: nobody found
// call: __thiscall
//======================================================================
cSat *cManager_cSat_::create_0(cManager_cSat_ *this)
{
  return cManager_cSat_::create(this, 0);
}

//======================================================================
// cManager_cSat_::destroy
// FO: 0x001930D0 | RVA: 0x00193CD0 | VA: 0x00593CD0 | address: VERIFIED
// 1.1.0 FO: 0x001931B0 | RVA: 0x00193DB0 | VA: 0x00593DB0 | code: same
// called by: cSatMgr::destroy
// call: __thiscall
//======================================================================
void cManager_cSat_::destroy(cManager_cSat_ *this, cSat *sat)
{
  if ( sat )
  {
    cManager_cSat_::deleteList(this, sat);
    if ( this->field_10 )
    {
      if ( this->field_10 == 1 )
      {
        sat->be_flag_4 |= 0x600u;
      }
      else if ( this->field_10 == 2 )
      {
        sat->be_flag_4 |= 0x200u;
      }
    }
    else if ( (sat->be_flag_4 & 0x201) == 1 && (sat->m_Flag_2A & 4) != 0 )
    {
      sat->cUnit_dtor(sat, sat->be_flag_4 & 0x201);
      sat->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cSat::cSat_0
// FO: 0x00193150 | RVA: 0x00193D50 | VA: 0x00593D50 | address: VERIFIED
// 1.1.0 FO: 0x00193230 | RVA: 0x00193E30 | VA: 0x00593E30 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
int cSat::cSat_0(int a1)
{
  int result;

  result = a1;
  if ( !a1 )
    return 0;
  *(uint32_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = &cSat::`vftable';
  *(uint8_t *)(a1 + 0x2A) = 0;
  return result;
}

//======================================================================
// cSatMgr::getFloor
// FO: 0x00193180 | RVA: 0x00193D80 | VA: 0x00593D80 | address: VERIFIED
// 1.1.0 FO: 0x00193260 | RVA: 0x00193E60 | VA: 0x00593E60 | code: same
// called by: CameraControl::r0_RailBehind, DrawFootShadow, Esp07_HitGnd, Esp07_HitGndLight, EspFootCall, EventMgr::GetZeroPartsWorldPos, InverseKinematics, Obj41SeparateCtrl (+143 more)
// call: __thiscall
//======================================================================
float cSatMgr::getFloor(
        cSatMgr *this,
        Vec *pos,
        Vec **ppNorm,
        float above_limit,
        float below_limit,
        uint32_t mask)
{
  Vec pCross;
  Vec pos0;
  Vec pos1;

  pos0.x = pos->x;
  pos0.y = pos->y + above_limit;
  pos0.z = pos->z;
  pos1.x = pos->x;
  pos1.y = pos->y - below_limit;
  pos1.z = pos->z;
  if ( cSatMgr::hitCheck2(this, &pos0, &pos1, &pCross, ppNorm, 0x40u, mask) )
    return pCross.y;
  else
    return -100000.0;
}

//======================================================================
// cSatMgr::create
// FO: 0x00193220 | RVA: 0x00193E20 | VA: 0x00593E20 | address: VERIFIED
// 1.1.0 FO: 0x00193300 | RVA: 0x00193F00 | VA: 0x00593F00 | code: same
// called by: AreaSet, GetCtrlDragon, R109Init, R10cInit, R119Init, R11eInit, R131Init, R132Init (+72 more)
// call: __thiscall
//======================================================================
cSat *cSatMgr::create(cSatMgr *this, cSatFile *pData, uint32_t flag, Vec *pPos, Vec *pAng, uint8_t blkNo)
{
  cSat *sat;
  cSat *sat2;
  cSatFile *pSf;
  Vec *pos3;
  Vec *ang2;

  sat = cManager_cSat_::create(this, 0);
  sat2 = sat;
  if ( !sat )
    return 0;
  pSf = pData;
  sat->pList_5C = 0;
  if ( (char)pData->m_Version_0 < (char)0xFFFFFFFF )
    pSf = (cSatFile *)((char *)pData + *((uint32_t *)&pData->m_nNormal_4 + blkNo));
  pos3 = pPos;
  if ( !pPos )
    pos3 = &vecZero;
  ang2 = pAng;
  if ( !pAng )
    ang2 = &vecZero;
  cSat::init(sat2, pSf, pos3, ang2);
  return sat2;
}

//======================================================================
// cSatMgr::create_1
// FO: 0x001932A0 | RVA: 0x00193EA0 | VA: 0x00593EA0 | address: VERIFIED
// 1.1.0 FO: 0x00193380 | RVA: 0x00193F80 | VA: 0x00593F80 | code: same
// GameCube name: cSatMgr::create
// called by: nobody found
// call: __thiscall
//======================================================================
cSat *cSatMgr::create_1(cSatMgr *this, Vec *pPos, Vec *pAng, Vec *pSize, uint32_t attr, uint32_t flag)
{
  cSat *result;
  cSat *sat;
  cSatFile *pSf;
  cSat *sat2;
  cSat *sat3;
  Vec *pos3;
  Vec *ang2;

  if ( (flag & 0x200) != 0 )
  {
    result = (cSat *)createFloorSat_0(pSize, attr);
  }
  else if ( (flag & 0x100) != 0 )
  {
    result = (cSat *)createBoxSat_0(pSize, attr);
  }
  else
  {
    result = (cSat *)createSat_0(pSize, attr);
  }
  sat = result;
  if ( result )
  {
    pSf = (cSatFile *)result;
    sat2 = cManager_cSat_::create(this, 0);
    sat3 = sat2;
    if ( sat2 )
    {
      sat2->pList_5C = 0;
      if ( SLOBYTE(sat->__vftable) < (char)0xFFFFFFFF )
        pSf = (cSatFile *)((char *)sat + sat->be_flag_4);
      pos3 = pPos;
      if ( !pPos )
        pos3 = &vecZero;
      ang2 = pAng;
      if ( !pAng )
        ang2 = &vecZero;
      cSat::init(sat3, pSf, pos3, ang2);
      sat3->m_Flag_2A |= 2u;
      return sat3;
    }
    else
    {
      Mem_free(sat);
      return 0;
    }
  }
  return result;
}

//======================================================================
// cSatMgr::create_0
// FO: 0x00193390 | RVA: 0x00193F90 | VA: 0x00593F90 | address: VERIFIED
// 1.1.0 FO: 0x00193470 | RVA: 0x00194070 | VA: 0x00594070 | code: same
// GameCube name: cSatMgr::create
// called by: R318AutoDoorInit, R31bDoorSatSub, R31bKoushiSatSub1, R402InitDoor02, cEmObj::setEatMain, cEmObj::setSatMain, cFence::init, emBarredEatSet (+6 more)
// call: __thiscall
//======================================================================
cSat *cSatMgr::create_0(
        cSatMgr *this,
        Vec *pPos,
        Vec *pAng,
        Vec *pVec,
        float height,
        uint32_t attr,
        uint32_t flag)
{
  cSat *result;
  cSatFile *satFile;
  cSatFile *pSf;
  cSat *sat;
  cSat *sat2;
  Vec *pos3;
  Vec *ang2;
  uint32_t __rol4__Ret;

  __rol4__Ret = __ROL4__(attr, 0x10);
  if ( (flag & 0x200) != 0 )
  {
    result = (cSat *)createFloorSat(pVec, __rol4__Ret);
  }
  else if ( (flag & 0x100) != 0 )
  {
    result = (cSat *)createBoxSat(pVec, height, __rol4__Ret);
  }
  else
  {
    result = (cSat *)createSat(pVec, height, __rol4__Ret);
  }
  satFile = (cSatFile *)result;
  if ( result )
  {
    pSf = (cSatFile *)result;
    sat = cManager_cSat_::create(this, 0);
    sat2 = sat;
    if ( sat )
    {
      sat->pList_5C = 0;
      if ( (char)satFile->m_Version_0 < (char)0xFFFFFFFF )
        pSf = (cSatFile *)((char *)satFile + *(uint32_t *)&satFile->m_nNormal_4);
      pos3 = pPos;
      if ( !pPos )
        pos3 = &vecZero;
      ang2 = pAng;
      if ( !pAng )
        ang2 = &vecZero;
      cSat::init(sat2, pSf, pos3, ang2);
      sat2->m_Flag_2A |= 2u;
      return sat2;
    }
    else
    {
      Mem_free(satFile);
      return 0;
    }
  }
  return result;
}

//======================================================================
// cSatMgr::hitCheck
// FO: 0x00193480 | RVA: 0x00194080 | VA: 0x00594080 | address: VERIFIED
// 1.1.0 FO: 0x00193560 | RVA: 0x00194160 | VA: 0x00594160 | code: same
// called by: CameraControl::r0_RailBehind, DrawLaserLine, Em22RouteCk, Em2dGetCeiling, EmAtkHitCk2, EmAtkHitSubCk2, EmAtkLineHitCk, EmAtkLineHitCkSub (+256 more)
// does: Tells whether the line between two points hits the collision mesh; can return the hit point and the surface direction.
// call: __thiscall
//======================================================================
uint32_t cSatMgr::hitCheck(
        cSatMgr *this,
        Vec *pos0,
        Vec *pos1,
        Vec *pCross,
        Vec *pNorm,
        SAT_TYPE flag,
        uint32_t mask)
{
  uint32_t hitCheck2Ret;
  uint32_t v9;

  if ( !pCross && !pNorm )
    return cSatMgr::hitCheck3(this, pos0, pos1, flag, mask);
  hitCheck2Ret = cSatMgr::hitCheck2(this, pos0, pos1, pCross, (Vec **)&mask, flag, mask);
  v9 = hitCheck2Ret;
  if ( pNorm )
  {
    if ( hitCheck2Ret )
      PSMTXMultVecSR(pBypassAt->mat_60, (const Vec *)mask, pNorm);
  }
  return v9;
}

//======================================================================
// cSatMgr::destroy
// FO: 0x00193510 | RVA: 0x00194110 | VA: 0x00594110 | address: VERIFIED
// 1.1.0 FO: 0x001935F0 | RVA: 0x001941F0 | VA: 0x005941F0 | code: same
// called by: AreaSet, R11eInit, R209Init, R214_rebuildCollision_46A050, R232Init, R239InitA_mb, R239InitB_mb, R239_rebuildCollision_5BB120 (+51 more)
// call: __thiscall
//======================================================================
void cSatMgr::destroy(cSatMgr *this, cSat *pAt)
{
  if ( pAt )
  {
    if ( (pAt->m_Flag_2A & 2) != 0 )
      Mem_free(pAt->pSat_58);
    cManager_cSat_::destroy(this, pAt);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cSatMgr::destroy() PTR ERR 0x%08x", 0);
  }
}

//======================================================================
// cSatMgr::construct
// FO: 0x00193570 | RVA: 0x00194170 | VA: 0x00594170 | address: VERIFIED
// 1.1.0 FO: 0x00193650 | RVA: 0x00194250 | VA: 0x00594250 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cSatMgr::construct(cSatMgr *this, cSat *pSat, uint32_t id)
{
  if ( pSat )
  {
    pSat->be_flag_4 = UNIT_BE_FLAG_ALIVE;
    pSat->__vftable = &cSat::`vftable';
    pSat->m_Flag_2A = 0;
  }
  return 1;
}

//======================================================================
// atck
// FO: 0x001935A0 | RVA: 0x001941A0 | VA: 0x005941A0 | address: VERIFIED
// 1.1.0 FO: 0x00193680 | RVA: 0x00194280 | VA: 0x00594280 | code: same
// called by: cSatMgr::checkRect
// call: int __usercall atck@<eax>(Vec *vec0, Vec *vec1, const Vec *offset@<ecx>, cModel *pMod@<edi>, uint32_t flag)
//======================================================================
int atck(Vec *vec0, Vec *vec1, const Vec *offset, cModel *pMod, uint32_t flag)
{
  Vec *p_pos;
  double v7;
  double v8;
  float x;
  float z;
  Vec *src;
  Vec dst;
  Vec vec2;
  Vec ab;
  Vec b;

  PSVECAdd(vec0, offset, &ab);
  PSVECAdd(vec1, offset, &b);
  RotVector(&ab, &pMod->ang_A0, &ab);
  RotVector(&b, &pMod->ang_A0, &b);
  p_pos = &pMod->pos_94;
  PSVECAdd(&ab, &pMod->pos_94, &ab);
  PSVECAdd(&b, &pMod->pos_94, &b);
  b.y = pMod->pos_94.y + 300.0;
  ab.y = b.y;
  if ( !cSatMgr::hitCheck2(&SatMgr, &ab, &b, &vec2, &src, flag, 0) )
    return 0;
  PSMTXMultVecSR(pBypassAt->mat_60, src, &dst);
  x = p_pos->x;
  z = pMod->pos_94.z;
  PSVECSubtract(&vec2, &b, &b);
  PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
  PSVECAdd(&pMod->pos_94, &dst, &pMod->pos_94);
  *(float *)&src = p_pos->x - x;
  v7 = *(float *)&src;
  if ( *(float *)&src < 0.0 )
    v7 = -v7;
  *(float *)&src = v7;
  if ( *(float *)&src >= 1.0 )
    return 1;
  *(float *)&src = pMod->pos_94.z - z;
  v8 = *(float *)&src;
  if ( *(float *)&src < 0.0 )
    v8 = -v8;
  *(float *)&src = v8;
  return *(float *)&src >= 1.0;
}

//======================================================================
// cSatMgr::wallAdjust
// FO: 0x00193780 | RVA: 0x00194380 | VA: 0x00594380 | address: VERIFIED
// 1.1.0 FO: 0x00193860 | RVA: 0x00194460 | VA: 0x00594460 | code: same
// called by: cSatMgr::checkAir, cSatMgr::scrAtCheckSphere, cSatMgr::scrAtCheckSphereAir
// call: __thiscall
//======================================================================
void cSatMgr::wallAdjust(
        cSatMgr *this,
        Vec *pNorm,
        Vec *pos_old,
        Vec *pos_new,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  float y;
  float z;
  float v10;
  float v11;
  float v12;
  float v13;
  Vec a_b;
  Vec a;
  Vec b;
  Vec pos0;
  Vec src;

  if ( (flag & SAT_TOP_WK) != 0 )
  {
    if ( cSatMgr::hitCheck(this, pos_old, pos_new, &a, &src, (SAT_TYPE)flag, mask) )
    {
      PSVECScale(&src, &b, radius);
      PSVECAdd(&a, &b, pos_new);
      if ( pNorm )
      {
        y = src.y;
        pNorm->x = src.x;
        z = src.z;
        pNorm->y = y;
        pNorm->z = z;
      }
    }
  }
  PSVECSubtract_0(pos_new, pos_old, &a_b);
  v10 = pos_old->y;
  v11 = pos_old->z;
  pos0.x = pos_old->x;
  pos0.y = v10;
  pos0.z = v11;
  PSVECAdd_0(pos_old, &a_b, pos_new);
  cSatMgr::polySphereCk(this, &pos0, pos_new, radius, flag | SAT_EDGE_CANCEL|SAT_CK_WALL, pNorm, mask);
  cSatMgr::polySphereCk(this, &pos0, pos_new, radius, flag | SAT_CK_WALL, pNorm, mask);
  if ( (flag & SAT_TOP_WK) != 0 && cSatMgr::hitCheck(this, pos_old, pos_new, &a, &src, (SAT_TYPE)flag, mask) )
  {
    PSVECScale(&src, &b, radius);
    PSVECAdd(&a, &b, pos_new);
    if ( pNorm )
    {
      v12 = src.y;
      pNorm->x = src.x;
      v13 = src.z;
      pNorm->y = v12;
      pNorm->z = v13;
    }
  }
}

//======================================================================
// cSatMgr::adjust
// FO: 0x00193950 | RVA: 0x00194550 | VA: 0x00594550 | address: VERIFIED
// 1.1.0 FO: 0x00193A30 | RVA: 0x00194630 | VA: 0x00594630 | code: same
// called by: cSubWep::addSpeed, em10_R1_Dm_Showtay, emRock_R1_Fall, emRock_R1_Throw, emRock_R1_Throw2, emWep_R1_BombThrow, emWep_R1_FlashThrow, emWep_R1_GrenadeThrow (+5 more)
// call: __thiscall
//======================================================================
void cSatMgr::adjust(
        cSatMgr *this,
        Vec *pNorm,
        Vec *pos_old,
        Vec *pos_new,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  float y;
  float z;
  float v10;
  float v11;
  float v12;
  float v13;
  Vec a_b;
  Vec a;
  Vec b;
  Vec pos0;
  Vec src;

  if ( (flag & 1) != 0 )
  {
    if ( cSatMgr::hitCheck(this, pos_old, pos_new, &a, &src, (SAT_TYPE)flag, mask) )
    {
      PSVECScale(&src, &b, radius);
      PSVECAdd(&a, &b, pos_new);
      if ( pNorm )
      {
        y = src.y;
        pNorm->x = src.x;
        z = src.z;
        pNorm->y = y;
        pNorm->z = z;
      }
    }
  }
  PSVECSubtract_0(pos_new, pos_old, &a_b);
  v10 = pos_old->y;
  v11 = pos_old->z;
  pos0.x = pos_old->x;
  pos0.y = v10;
  pos0.z = v11;
  PSVECAdd_0(pos_old, &a_b, pos_new);
  cSatMgr::polySphereCk(this, &pos0, pos_new, radius, flag, pNorm, mask);
  if ( (flag & 1) != 0 && cSatMgr::hitCheck(this, pos_old, pos_new, &a, &src, (SAT_TYPE)flag, mask) )
  {
    PSVECScale(&src, &b, radius);
    PSVECAdd(&a, &b, pos_new);
    if ( pNorm )
    {
      v12 = src.y;
      pNorm->x = src.x;
      v13 = src.z;
      pNorm->y = v12;
      pNorm->z = v13;
    }
  }
}

//======================================================================
// cSatMgr::checkRect
// FO: 0x00193AF0 | RVA: 0x001946F0 | VA: 0x005946F0 | address: VERIFIED
// 1.1.0 FO: 0x00193BD0 | RVA: 0x001947D0 | VA: 0x005947D0 | code: same
// called by: cSatMgr::check
// call: __thiscall
//======================================================================
BOOL cSatMgr::checkRect(cSatMgr *this, cModel *pMod)
{
  int atckRet;
  int v4;
  int atckRet2;
  int v6;
  int atckRet3;
  int v8;
  int atckRet4;
  int v10;
  int atckRet5;
  int v12;
  int v13;
  int atckRet6;
  int v15;
  int atckRet7;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  Vec vec0;
  Vec vec1;

  vec0.x = 0.0;
  vec0.y = 0.0;
  v18 = pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v18;
  vec1.x = pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v18;
  atckRet = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v4 = atckRet;
  vec0.z = 0.0;
  vec1.x = pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = 0.0;
  atckRet2 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v19 = -pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v19;
  vec1.x = pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v19;
  v6 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | atckRet2 | v4;
  vec0.x = 0.0;
  vec0.y = 0.0;
  v20 = pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v20;
  vec1.x = -pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v20;
  atckRet3 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  vec0.z = 0.0;
  v8 = atckRet3 | v6;
  vec1.x = -pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = 0.0;
  atckRet4 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v21 = -pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v21;
  vec1.x = -pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v21;
  v10 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | atckRet4 | v8;
  v22 = pMod->atari_2B4.m_radius_C * 0.8999999761581421;
  vec0.x = v22;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.y = 0.0;
  vec1.x = v22;
  vec1.z = pMod->atari_2B4.m_radius2_10;
  atckRet5 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.x = 0.0;
  vec1.y = 0.0;
  vec1.z = pMod->atari_2B4.m_radius2_10;
  v12 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | atckRet5 | v10;
  v23 = -pMod->atari_2B4.m_radius_C * 0.8999999761581421;
  vec0.x = v23;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.y = 0.0;
  vec1.x = v23;
  vec1.z = pMod->atari_2B4.m_radius2_10;
  v13 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | v12;
  v24 = pMod->atari_2B4.m_radius_C * 0.8999999761581421;
  vec0.x = v24;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.y = 0.0;
  vec1.x = v24;
  vec1.z = -pMod->atari_2B4.m_radius2_10;
  atckRet6 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v15 = atckRet6 | v13;
  vec0.z = 0.0;
  vec1.x = 0.0;
  vec1.y = 0.0;
  vec1.z = -pMod->atari_2B4.m_radius2_10;
  atckRet7 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  v25 = -pMod->atari_2B4.m_radius_C * 0.8999999761581421;
  vec0.x = v25;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.y = 0.0;
  vec1.x = v25;
  vec1.z = -pMod->atari_2B4.m_radius2_10;
  return atckRet7 | v15 | atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
}

//======================================================================
// cSatMgr::scrAtCheckSphere
// FO: 0x00193EE0 | RVA: 0x00194AE0 | VA: 0x00594AE0 | address: VERIFIED
// 1.1.0 FO: 0x00193FC0 | RVA: 0x00194BC0 | VA: 0x00594BC0 | code: same
// called by: cSatMgr::check
// call: __thiscall
//======================================================================
float cSatMgr::scrAtCheckSphere(cSatMgr *this, cModel *pMod, cAtariInfo *pAt, uint32_t mask)
{
  float y;
  float x;
  float z;
  double radius;
  uint32_t flag;
  double v10;
  double Floor2;
  double v12;
  cModel *pMod2;
  double Floor3;
  double v15;
  float radius2;
  Vec pCross;
  float pSVECMagRet;
  float Floor;
  Vec pos_old;
  Vec vec2;
  Vec vec3;
  Vec a;
  Vec v;

  cAtariInfo::getSpeedVector(pAt, pMod, &pos_old, &v);
  y = v.y;
  pMod->Wall_norm_11C.x = 0.0;
  x = v.x;
  pMod->Wall_norm_11C.y = 0.0;
  z = v.z;
  pMod->Wall_norm_11C.z = 0.0;
  radius = pAt->m_radius_C;
  a.y = y;
  a.z = z;
  flag = pAt->m_flag_1A;
  a.x = x;
  radius2 = radius;
  cSatMgr::wallAdjust(this, &pMod->Wall_norm_11C, &pos_old, &a, radius2, flag, mask);
  PSVECSubtract(&a, &v, &v);
  pSVECMagRet = PSVECMag(&v);
  at_pos_calc(pMod, &v);
  vec2.x = pMod->pos_94.x;
  vec2.y = pMod->pos_94.y + 600.0;
  vec2.z = pMod->pos_94.z;
  vec3.x = pMod->pos_94.x;
  vec3.y = pMod->pos_94.y - 100000.0;
  vec3.z = pMod->pos_94.z;
  if ( cSatMgr::hitCheck2(this, &vec2, &vec3, &pCross, &pMod->pFloor_norm_128, 0x40u, mask) )
    v10 = pCross.y;
  else
    v10 = -100000.0;
  Floor = v10;
  Floor2 = Floor;
  Floor = Floor - pMod->pos_94.y;
  v12 = Floor;
  if ( Floor < 0.0 )
    v12 = -v12;
  Floor = v12;
  if ( Floor < 1000.0 )
    pMod->pos_94.y = Floor2;
  pMod2 = pAt->m_pMod_28;
  if ( pMod2 )
  {
    at_pos_calc(pMod2, &v);
    Floor = cSatMgr::getFloor(this, &pMod2->pos_94, &pMod2->pFloor_norm_128, 600.0, 100000.0, mask);
    Floor3 = Floor;
    Floor = Floor - pMod2->pos_94.y;
    v15 = Floor;
    if ( Floor < 0.0 )
      v15 = -v15;
    Floor = v15;
    if ( Floor < 1000.0 )
      pMod2->pos_94.y = Floor3;
  }
  return pSVECMagRet;
}

//======================================================================
// cSatMgr::scrAtCheckSphereAir
// FO: 0x00194150 | RVA: 0x00194D50 | VA: 0x00594D50 | address: VERIFIED
// 1.1.0 FO: 0x00194230 | RVA: 0x00194E30 | VA: 0x00594E30 | code: same
// called by: cSatMgr::checkAir
// call: __thiscall
//======================================================================
float cSatMgr::scrAtCheckSphereAir(cSatMgr *this, cModel *pMod, cAtariInfo *atariInfo, uint32_t mask)
{
  float y;
  float z;
  float v7;
  float v8;
  float x;
  double radius;
  uint32_t flag;
  cModel *pMod2;
  float scale;
  float pSVECMagRet;
  float pos_y;
  Vec vec2;
  Vec a;
  Vec a_b;
  Vec b;

  if ( (atariInfo->m_flag_1A & SAT_SCA_ENABLE) != 0 )
  {
    y = pMod->pos_94.y;
    z = pMod->pos_94.z;
    a_b.x = pMod->pos_94.x;
    a_b.y = y;
    a_b.z = z;
    cAtariInfo::getSpeedVector(atariInfo, pMod, &vec2, &b);
    v7 = b.y;
    pMod->Wall_norm_11C.x = 0.0;
    v8 = b.z;
    pMod->Wall_norm_11C.y = 0.0;
    x = b.x;
    pMod->Wall_norm_11C.z = 0.0;
    radius = atariInfo->m_radius_C;
    a.y = v7;
    a.z = v8;
    flag = pMod->atari_2B4.m_flag_1A;
    a.x = x;
    scale = radius;
    cSatMgr::wallAdjust(this, &pMod->Wall_norm_11C, &vec2, &a, scale, flag, mask);
    PSVECSubtract(&a, &b, &b);
    pSVECMagRet = PSVECMag(&b);
    at_pos_calc(pMod, &b);
    pos_y = pMod->pos_94.y;
    PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
    pMod->pos_94.y = pos_y;
    pMod2 = atariInfo->m_pMod_28;
    if ( pMod2 )
    {
      PSVECSubtract(&pMod->pos_94, &a_b, &a_b);
      PSVECAdd(&pMod2->pos_94, &a_b, &pMod2->pos_94);
    }
    return pSVECMagRet;
  }
  else
  {
    return 0.0;
  }
}

//======================================================================
// cSatMgr::check
// FO: 0x001942E0 | RVA: 0x00194EE0 | VA: 0x00594EE0 | address: VERIFIED
// 1.1.0 FO: 0x001943C0 | RVA: 0x00194FC0 | VA: 0x00594FC0 | code: same
// called by: cEm09::move, cEm10::move, cEm18::move, cEm21::move, cEm22::move, cEm25::move, cEm26::move, cEm28::move (+26 more)
// does: Keeps a character outside the walls of the collision mesh.
// call: __thiscall
//======================================================================
BOOL cSatMgr::check(cSatMgr *this, cModel *pMod, uint32_t mask)
{
  SAT_TYPE flag;
  cAtariInfo *pAt;
  BOOL ret;

  flag = pMod->atari_2B4.m_flag_1A;
  ret = 0;
  if ( (flag & SAT_SCA_ENABLE) == 0 )
    return 0;
  if ( (flag & SAT_SHAPE_RECTANGLE) != 0 )
    return cSatMgr::checkRect(this, pMod);
  for ( pAt = pMod->atari_2B4.m_pList_48; pAt; pAt = pAt->m_pList_48 )
  {
    if ( 0.0 != cSatMgr::scrAtCheckSphere(this, pMod, pAt, mask) )
      ret = 1;
  }
  if ( 0.0 != cSatMgr::scrAtCheckSphere(this, pMod, &pMod->atari_2B4, mask) )
    return 1;
  return ret;
}

//======================================================================
// cSatMgr::checkAir
// FO: 0x001943B0 | RVA: 0x00194FB0 | VA: 0x00594FB0 | address: VERIFIED
// 1.1.0 FO: 0x00194490 | RVA: 0x00195090 | VA: 0x00595090 | code: same
// called by: cEm10::move, cEm22::move, cEm23::move, cEm24::move, cEm27::move, cEm28::move, cEm29::move, cEm2c::move (+4 more)
// call: __thiscall
//======================================================================
BOOL cSatMgr::checkAir(cSatMgr *this, cModel *pMod, uint32_t mask)
{
  BOOL v3;
  cAtariInfo *pAt;
  float y;
  float z;
  float x;
  float v8;
  float v9;
  double radius;
  uint32_t flag;
  double scrAtCheckSphereAirRet;
  BOOL result;
  float scale;
  float pSVECMagRet;
  int v17;
  float pos_y;
  cModel *pMod2;
  Vec vec2;
  Vec a;
  Vec a_b;
  Vec b;

  v3 = 0;
  v17 = 0;
  if ( (pMod->atari_2B4.m_flag_1A & SAT_SCA_ENABLE) == 0 )
    return v3;
  pAt = pMod->atari_2B4.m_pList_48;
  if ( pAt )
  {
    do
    {
      if ( (pAt->m_flag_1A & SAT_SCA_ENABLE) != 0 )
      {
        y = pMod->pos_94.y;
        z = pMod->pos_94.z;
        a_b.x = pMod->pos_94.x;
        a_b.y = y;
        a_b.z = z;
        cAtariInfo::getSpeedVector(pAt, pMod, &vec2, &b);
        x = b.x;
        pMod->Wall_norm_11C.x = 0.0;
        v8 = b.y;
        pMod->Wall_norm_11C.y = 0.0;
        v9 = b.z;
        pMod->Wall_norm_11C.z = 0.0;
        radius = pAt->m_radius_C;
        a.x = x;
        a.y = v8;
        flag = pMod->atari_2B4.m_flag_1A;
        a.z = v9;
        scale = radius;
        cSatMgr::wallAdjust(this, &pMod->Wall_norm_11C, &vec2, &a, scale, flag, mask);
        PSVECSubtract(&a, &b, &b);
        pSVECMagRet = PSVECMag(&b);
        at_pos_calc(pMod, &b);
        pos_y = pMod->pos_94.y;
        PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
        pMod->pos_94.y = pos_y;
        pMod2 = pAt->m_pMod_28;
        if ( pMod2 )
        {
          PSVECSubtract(&pMod->pos_94, &a_b, &a_b);
          PSVECAdd(&pMod2->pos_94, &a_b, &pMod2->pos_94);
        }
        if ( 0.0 != pSVECMagRet )
          v17 = 1;
      }
      pAt = pAt->m_pList_48;
    }
    while ( pAt );
    v3 = v17;
  }
  scrAtCheckSphereAirRet = cSatMgr::scrAtCheckSphereAir(this, pMod, &pMod->atari_2B4, mask);
  result = 1;
  if ( 0.0 == scrAtCheckSphereAirRet )
    return v3;
  return result;
}

