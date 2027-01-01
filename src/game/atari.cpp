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
//======================================================================
void __usercall polyBitSet(uint16_t pno@<cx>)
{
  polyBit[pno >> 3] |= 1 << (pno & 7);
}

//======================================================================
// polyBitCk
// FO: 0x0018FA90 | RVA: 0x00190690 | VA: 0x00590690 | address: VERIFIED
// 1.1.0 FO: 0x0018FB70 | RVA: 0x00190770 | VA: 0x00590770 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall polyBitCk@<eax>(uint16_t pno@<dx>)
{
  return (unsigned __int8)polyBit[pno >> 3] & (1 << (pno & 7));
}

//======================================================================
// LineIntersectionTest
// FO: 0x0018FAC0 | RVA: 0x001906C0 | VA: 0x005906C0 | address: VERIFIED
// 1.1.0 FO: 0x0018FBA0 | RVA: 0x001907A0 | VA: 0x005907A0 | code: same
// called by: cSatBlock::hitCheckSphere
//======================================================================
BOOL __cdecl LineIntersectionTest(float *a1, float *a2, float *a3, float *a4)
{
  double deltaX1; // st7
  double deltaZ1; // st6
  double v8; // st5
  double v9; // st4
  double v11; // st2
  double v12; // st5
  double v13; // st2
  double v14; // st4
  bool v15; // c0
  bool v16; // c3
  double v17; // st4
  bool v18; // c0
  double v19; // rtt
  double v20; // st4
  double v21; // st7
  char v22; // fps^1
  bool v23; // c0
  char v24; // c2
  bool v25; // c3
  char v26; // ah
  double v27; // st6
  bool v28; // c0
  bool v29; // c3
  float v30; // [esp+14h] [ebp+10h]
  float v31; // [esp+14h] [ebp+10h]
  float v32; // [esp+18h] [ebp+14h]
  float v33; // [esp+18h] [ebp+14h]
  float v34; // [esp+18h] [ebp+14h]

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
    v18 = v13 < v14;
    v17 = v13;
    if ( v18 )
      return 0;
  }
  else
  {
    if ( v13 >= 0.0 )
      return 0;
    v15 = v13 < v14;
    v16 = v13 == v14;
    v17 = v13;
    if ( !v15 && !v16 )
      return 0;
  }
  v19 = v17;
  v20 = deltaX1 * v12;
  v21 = v19;
  v34 = v20 - deltaZ1 * v33;
  v23 = v34 < 0.0;
  v24 = 0;
  v25 = v34 == 0.0;
  v26 = v22;
  v27 = v34;
  v28 = v19 > 0.0;
  v29 = 0.0 == v19;
  if ( __SETP__(v26 & 5, 0) )
    return (v28 || v29) && v27 <= v21;
  if ( v28 || v29 )
    return 0;
  return v27 >= v21;
}
// 190882: variable 'v22' is possibly undefined

//======================================================================
// cSatBlock::lineOverlap
// FO: 0x0018FC30 | RVA: 0x00190830 | VA: 0x00590830 | address: VERIFIED
// 1.1.0 FO: 0x0018FD10 | RVA: 0x00190910 | VA: 0x00590910 | code: same
// called by: blkPolyLineCk, blkPolyLineCk2
//======================================================================
BOOL __thiscall cSatBlock::lineOverlap(cSatBlock *this, Vec *center, Vec *w, Vec *v)
{
  double v4; // st7
  double v5; // st5
  double v7; // st6
  float v8; // [esp+0h] [ebp-18h]
  float v9; // [esp+8h] [ebp-10h]
  float v10; // [esp+Ch] [ebp-Ch]
  float v11; // [esp+14h] [ebp-4h]
  float centera; // [esp+20h] [ebp+8h]
  float centerb; // [esp+20h] [ebp+8h]
  float centerc; // [esp+20h] [ebp+8h]
  float centerd; // [esp+20h] [ebp+8h]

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
//======================================================================
BOOL __thiscall cSatBlock::hitCheckSphere(cSatBlock *this, Vec *pos0, Vec *pos1, float radius)
{
  double v6; // st5
  double v7; // st5
  double v8; // rt2
  double v9; // st5
  double v10; // st6
  double v11; // st7
  double v12; // st6
  double v13; // st5
  double v15; // st3
  double v16; // st4
  double v17; // st2
  float v18[2]; // [esp+4h] [ebp-20h] BYREF
  float v19; // [esp+Ch] [ebp-18h]
  float v20; // [esp+10h] [ebp-14h] BYREF
  double v21; // [esp+14h] [ebp-10h]
  float x; // [esp+1Ch] [ebp-8h]
  float z; // [esp+20h] [ebp-4h]
  float pos0b; // [esp+2Ch] [ebp+8h]
  float pos0c; // [esp+2Ch] [ebp+8h]
  float pos0d; // [esp+2Ch] [ebp+8h]
  float pos0e; // [esp+2Ch] [ebp+8h]
  float pos0a; // [esp+2Ch] [ebp+8h]
  float pos0f; // [esp+2Ch] [ebp+8h]
  float pos1a; // [esp+30h] [ebp+Ch]
  float radiusa; // [esp+34h] [ebp+10h]

  x = this->m_Pos_0.x;
  z = this->m_Pos_0.z;
  pos1a = (pos0->x + pos1->x) * 0.5;
  *((float *)&v21 + 1) = (pos0->z + pos1->z) * 0.5;
  pos0b = pos0->x - pos1->x;
  v6 = pos0b;
  if ( pos0b < 0.0 )
    v6 = -v6;
  pos0c = v6;
  v7 = radius;
  radiusa = pos0c * 0.5 + radius;
  pos0d = pos0->z - pos1->z;
  v8 = v7;
  v9 = pos0d;
  v10 = v8;
  if ( pos0d < 0.0 )
    v9 = -v9;
  pos0e = v9;
  v11 = v10;
  pos0a = 0.5 * pos0e + v10;
  v12 = x;
  v13 = x + this->m_Size_C.x;
  if ( pos1a - radiusa > v13 )
    return 0;
  if ( v12 - this->m_Size_C.x > pos1a + radiusa )
    return 0;
  v15 = z;
  v16 = this->m_Size_C.z + z;
  if ( *((float *)&v21 + 1) - pos0a > v16 )
    return 0;
  if ( v15 - this->m_Size_C.z > *((float *)&v21 + 1) + pos0a )
    return 0;
  v17 = v12 - v11;
  v21 = v12 - v11;
  if ( pos0->x >= v21 && v11 + v13 >= pos0->x )
  {
    if ( v15 - v11 <= pos0->z && v11 + v16 >= pos0->z )
      return 1;
    v17 = v21;
  }
  if ( pos1->x >= v17 && v11 + v13 >= pos1->x && v15 - v11 <= pos1->z && v11 + v16 >= pos1->z )
    return 1;
  pos0f = v13 + v11;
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
  v18[0] = v13 + v11;
  v20 = v18[0];
  return LineIntersectionTest(&pos0->x, &pos1->x, v18, &v20);
}

//======================================================================
// cEatMgr::initEffInfo
// FO: 0x001900A0 | RVA: 0x00190CA0 | VA: 0x00590CA0 | address: VERIFIED
// 1.1.0 FO: 0x00190180 | RVA: 0x00190D80 | VA: 0x00590D80 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall cEatMgr::initEffInfo(cEatMgr *this)
{
  int v1; // ebx
  uint32_t *p_h_type; // esi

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
//======================================================================
void __thiscall cEatMgr::registEffInfo(cEatMgr *this, EAT_EFFECT_TYPE type, AtEffInfo *pEi)
{
  int v3; // ecx
  uint32_t h_type; // edx
  uint32_t g_type; // edx
  uint32_t f_type; // edx
  uint32_t l_type; // edx
  uint32_t wh_type; // edx
  uint32_t ws_type; // edx
  uint32_t m_type; // edx
  uint32_t r_type; // edx

  this->effInfoState_240[type] = 1;
  v3 = (int)this + 0x44 * type;
  *(_DWORD *)(v3 + 0x20) = pEi->flag;
  h_type = pEi->h_type;
  if ( h_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x24) = h_type;
    *(_DWORD *)(v3 + 0x28) = pEi->h_id;
  }
  g_type = pEi->g_type;
  if ( g_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x2C) = g_type;
    *(_DWORD *)(v3 + 0x30) = pEi->g_id;
  }
  f_type = pEi->f_type;
  if ( f_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x34) = f_type;
    *(_DWORD *)(v3 + 0x38) = pEi->f_id;
  }
  l_type = pEi->l_type;
  if ( l_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x3C) = l_type;
    *(_DWORD *)(v3 + 0x40) = pEi->l_id;
  }
  wh_type = pEi->wh_type;
  if ( wh_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x44) = wh_type;
    *(_DWORD *)(v3 + 0x48) = pEi->wh_id;
  }
  ws_type = pEi->ws_type;
  if ( ws_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x4C) = ws_type;
    *(_DWORD *)(v3 + 0x50) = pEi->ws_id;
  }
  m_type = pEi->m_type;
  if ( m_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x54) = m_type;
    *(_DWORD *)(v3 + 0x58) = pEi->m_id;
  }
  r_type = pEi->r_type;
  if ( r_type != 0xD6 || pEi->h_id == 1 )
  {
    *(_DWORD *)(v3 + 0x5C) = r_type;
    *(_DWORD *)(v3 + 0x60) = pEi->r_id;
  }
}

//======================================================================
// cEatMgr::getEffInfo
// FO: 0x00190240 | RVA: 0x00190E40 | VA: 0x00590E40 | address: VERIFIED
// 1.1.0 FO: 0x00190320 | RVA: 0x00190F20 | VA: 0x00590F20 | code: same
// called by: EspSetEatEffect, cObjRocket::move, cObjWep::drawLaserSight, cPlayer::dontFireCheck, cSubWep::addSpeed, em10FallWaterCk, emMine_R1_Shot, emMine_R1_ShotArrow
//======================================================================
AtEffInfo *__thiscall cEatMgr::getEffInfo(cEatMgr *this, EAT_EFFECT_TYPE type)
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
int __cdecl wrap___ROL4___190E90(int a1)
{
  return __ROL4__(a1, 0x10);
}

//======================================================================
// blkPolySphereCkCore
// FO: 0x001902A0 | RVA: 0x00190EA0 | VA: 0x00590EA0 | address: VERIFIED
// 1.1.0 FO: 0x00190380 | RVA: 0x00190F80 | VA: 0x00590F80 | code: same
// called by: blkPolySphereCk
//======================================================================
BOOL __usercall blkPolySphereCkCore@<eax>(
        cSat *pAt@<edi>,
        cSatBlock *pBlock@<ecx>,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        Vec *pNorm,
        uint32_t mask)
{
  int v8; // edx
  int m_nSlope_1A; // eax
  int v10; // esi
  int m_nWall_1C; // eax
  int m_nFloor_18; // ebx
  int v13; // eax
  unsigned __int16 *v14; // ecx
  unsigned int v15; // esi
  uint16_t *v16; // edx
  bool v17; // zf
  int v19; // [esp+14h] [ebp-Ch]
  BOOL v20; // [esp+18h] [ebp-8h]
  unsigned __int16 *v21; // [esp+1Ch] [ebp-4h]

  v8 = 0;
  v20 = 0;
  if ( (flag & 0x40) != 0 )
  {
    m_nSlope_1A = pBlock->m_nSlope_1A;
  }
  else
  {
    v10 = pBlock->m_nSlope_1A;
    m_nWall_1C = pBlock->m_nWall_1C;
    if ( (flag & 0x80u) != 0 )
    {
      m_nFloor_18 = pBlock->m_nFloor_18;
      v8 = m_nFloor_18 + v10;
      m_nSlope_1A = m_nFloor_18 + m_nWall_1C;
      goto LABEL_7;
    }
    m_nSlope_1A = v10 + m_nWall_1C;
  }
  v10 = pBlock->m_nFloor_18;
LABEL_7:
  v13 = v10 + m_nSlope_1A;
  v14 = (unsigned __int16 *)((char *)&pBlock[1] + 2 * v8);
  v21 = v14;
  if ( v8 < v13 )
  {
    v19 = v13 - v8;
    do
    {
      v15 = *v14;
      v16 = pAt->poly_p[v15];
      if ( ((unsigned __int8)(1 << (*(_BYTE *)v14 & 7)) & (unsigned __int8)polyBit[v15 >> 3]) == 0 )
      {
        polyBit[v15 >> 3] |= 1 << (v15 & 7);
        if ( At_poly_sphere_ck(pAt, v16, pos0, pos1, radius, flag, mask) )
        {
          v20 = 1;
          if ( pNorm )
            *pNorm = *(Vec *)&pAt->norm_p[pAt->poly_p[*v21][3]][0];
        }
      }
      v14 = v21 + 1;
      v17 = v19-- == 1;
      ++v21;
    }
    while ( !v17 );
  }
  return v20;
}
// 191010: conditional instruction was optimized away because esi.4<10000u

//======================================================================
// blkPolyLineCkCore
// FO: 0x00190400 | RVA: 0x00191000 | VA: 0x00591000 | address: VERIFIED
// 1.1.0 FO: 0x001904E0 | RVA: 0x001910E0 | VA: 0x005910E0 | code: same
// called by: blkPolyLineCk
//======================================================================
uint32_t __usercall blkPolyLineCkCore@<eax>(
        cSat *pAt@<edi>,
        cSatBlock *pBlock,
        Vec *pos0@<edx>,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        Vec *pCross@<ecx>,
        Vec **ppNorm)
{
  int m_nSlope_1A; // esi
  int v9; // eax
  int m_nFloor_18; // ecx
  int v11; // esi
  unsigned __int16 *v12; // ebx
  unsigned int v13; // ecx
  uint16_t *v14; // esi
  unsigned int v15; // eax
  int v16; // edx
  char v17; // cl
  uint32_t v18; // esi
  float y; // ecx
  float z; // edx
  float Distance_0; // [esp+10h] [ebp-24h]
  uint32_t v24; // [esp+18h] [ebp-1Ch]
  int v26; // [esp+20h] [ebp-14h]
  int v27; // [esp+20h] [ebp-14h]
  Vec cross; // [esp+24h] [ebp-10h] BYREF

  v24 = 0;
  if ( (flag & 0x40) != 0 )
  {
    m_nSlope_1A = pBlock->m_nSlope_1A;
  }
  else
  {
    v9 = pBlock->m_nSlope_1A;
    if ( (flag & 0x80u) != 0 )
    {
      m_nFloor_18 = pBlock->m_nFloor_18;
      v26 = m_nFloor_18 + v9;
      v11 = v9 + m_nFloor_18 + pBlock->m_nWall_1C;
      goto LABEL_7;
    }
    m_nSlope_1A = v9 + pBlock->m_nWall_1C;
  }
  v26 = 0;
  v11 = pBlock->m_nFloor_18 + m_nSlope_1A;
LABEL_7:
  Distance_0 = GetDistance_0(pos0, pCross);
  v12 = (unsigned __int16 *)&pBlock->m_pList_20 + v26 + 1;
  v27 = v11 - v26;
  while ( v27 )
  {
    v13 = v12[1];
    --v27;
    ++v12;
    v14 = pAt->poly_p[v13];
    v15 = v13 >> 3;
    v16 = 1 << (v13 & 7);
    v17 = polyBit[v13 >> 3];
    if ( ((unsigned __int8)v17 & (unsigned __int8)v16) == 0 )
    {
      polyBit[v15] = v16 | v17;
      v18 = At_poly_line_ck(pAt, &cross, v14, pos0, pos1, flag, mask);
      if ( v18 )
      {
        if ( (double)Distance_0 > GetDistance_0(pos0, &cross) )
        {
          y = cross.y;
          pCross->x = cross.x;
          z = cross.z;
          pCross->y = y;
          pCross->z = z;
          v24 = v18;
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
//======================================================================
void __usercall blkPolyLineCkCore2(
        cSat *pAt@<esi>,
        cSatBlock *pBlock@<ecx>,
        Vec *pos0,
        Vec *pos1@<edx>,
        uint32_t flag,
        uint32_t mask,
        uint32_t *ret)
{
  int m_nSlope_1A; // eax
  int v8; // edi
  int m_nWall_1C; // eax
  int m_nFloor_18; // ebx
  int v11; // edx
  char *v12; // ebx
  unsigned int v13; // ecx
  uint16_t *v14; // edi
  unsigned int v15; // eax
  int v16; // edx
  char v17; // cl
  uint32_t v18; // eax
  int v20; // [esp+14h] [ebp-14h]
  Vec cross; // [esp+18h] [ebp-10h] BYREF

  if ( (flag & 0x40) != 0 )
  {
    m_nSlope_1A = pBlock->m_nSlope_1A;
  }
  else
  {
    v8 = pBlock->m_nSlope_1A;
    m_nWall_1C = pBlock->m_nWall_1C;
    if ( (flag & 0x80u) != 0 )
    {
      m_nFloor_18 = pBlock->m_nFloor_18;
      v11 = m_nFloor_18 + v8;
      m_nSlope_1A = m_nFloor_18 + m_nWall_1C;
      goto LABEL_7;
    }
    m_nSlope_1A = v8 + m_nWall_1C;
  }
  v8 = pBlock->m_nFloor_18;
  v11 = 0;
LABEL_7:
  v12 = (char *)&pBlock->m_pList_20 + 2 * v11 + 2;
  v20 = v8 + m_nSlope_1A - v11;
  if ( v20 )
  {
    while ( 1 )
    {
      v13 = *((unsigned __int16 *)v12 + 1);
      --v20;
      v12 += 2;
      v14 = pAt->poly_p[v13];
      v15 = v13 >> 3;
      v16 = 1 << (v13 & 7);
      v17 = polyBit[v13 >> 3];
      if ( ((unsigned __int8)v17 & (unsigned __int8)v16) == 0 )
      {
        polyBit[v15] = v16 | v17;
        v18 = At_poly_line_ck(pAt, &cross, v14, pos0, pos1, flag, mask);
        if ( v18 )
          break;
      }
      if ( !v20 )
        return;
    }
    *ret = v18;
  }
}

//======================================================================
// cSat::setCoord
// FO: 0x00190700 | RVA: 0x00191300 | VA: 0x00591300 | address: VERIFIED
// 1.1.0 FO: 0x001907E0 | RVA: 0x001913E0 | VA: 0x005913E0 | code: same
// called by: R10cMain, R202Init, R208Init, R208Main, R212Main, R213BridgeAngSet, R222Init, R222Main (+44 more)
//======================================================================
void __thiscall cSat::setCoord(cSat *this, Vec *pos, Vec *ang)
{
  float *v4; // esi

  v4 = this->mat_60[0];
  RotMatrix(this->mat_60, ang);
  TransMatrix((float (*)[4])v4, pos);
  PSMTXInverse((const float (*)[4])v4, this->imat_90);
}

//======================================================================
// cSat::setMatrix
// FO: 0x00190750 | RVA: 0x00191350 | VA: 0x00591350 | address: VERIFIED
// 1.1.0 FO: 0x00190830 | RVA: 0x00191430 | VA: 0x00591430 | code: same
// called by: r227_moveElv, r243_moveElv_mb
//======================================================================
void __thiscall cSat::setMatrix(cSat *this, Mtx mat0)
{
  qmemcpy(this->mat_60, mat0, sizeof(this->mat_60));
  PSMTXInverse(this->mat_60, this->imat_90);
}

//======================================================================
// cSat::blockInit
// FO: 0x00190790 | RVA: 0x00191390 | VA: 0x00591390 | address: VERIFIED
// 1.1.0 FO: 0x00190870 | RVA: 0x00191470 | VA: 0x00591470 | code: same
// called by: cSat::init
//======================================================================
void __thiscall __spoils<eax,ecx> cSat::blockInit(cSat *this, cSatBlock *pBlock)
{
  cSatBlock *m_pList_20; // eax

  if ( pBlock->m_pList_20 < pBlock )
  {
    do
    {
      if ( (pBlock->m_Flag_1E & 1) != 0 )
        cSat::blockInit(this, pBlock + 1);
      m_pList_20 = pBlock->m_pList_20;
      if ( m_pList_20 )
        pBlock->m_pList_20 = (cSatBlock *)((char *)m_pList_20 + (_DWORD)pBlock);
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
//======================================================================
float *__thiscall cSatFile::getVertexPtr(cSatFile *this)
{
  return this->data_14;
}

//======================================================================
// cSatFile::getNormalPtr
// FO: 0x001907F0 | RVA: 0x001913F0 | VA: 0x005913F0 | address: VERIFIED
// 1.1.0 FO: 0x001908D0 | RVA: 0x001914D0 | VA: 0x005914D0 | code: same
// called by: nobody found
//======================================================================
float *__thiscall cSatFile::getNormalPtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatFile::getScalePtr
// FO: 0x00190800 | RVA: 0x00191400 | VA: 0x00591400 | address: VERIFIED
// 1.1.0 FO: 0x001908E0 | RVA: 0x001914E0 | VA: 0x005914E0 | code: same
// called by: nobody found
//======================================================================
float *__thiscall cSatFile::getScalePtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatFile::getPolygonPtr
// FO: 0x00190810 | RVA: 0x00191410 | VA: 0x00591410 | address: VERIFIED
// 1.1.0 FO: 0x001908F0 | RVA: 0x001914F0 | VA: 0x005914F0 | code: same
// called by: nobody found
//======================================================================
uint16_t *__thiscall cSatFile::getPolygonPtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatFile::getBlockPtr
// FO: 0x00190820 | RVA: 0x00191420 | VA: 0x00591420 | address: VERIFIED
// 1.1.0 FO: 0x00190900 | RVA: 0x00191500 | VA: 0x00591500 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cSatFile::getBlockPtr(cSatFile *this)
{
  return 0;
}

//======================================================================
// cSatHeader::getSat
// FO: 0x00190830 | RVA: 0x00191430 | VA: 0x00591430 | address: VERIFIED
// 1.1.0 FO: 0x00190910 | RVA: 0x00191510 | VA: 0x00591510 | code: same
// called by: mapPositionCheck
//======================================================================
uint32_t __thiscall cSatHeader::getSat(cSatHeader *this, uint8_t no)
{
  return (uint32_t)this + *((_DWORD *)this + no + 1);
}

//======================================================================
// createSat_0
// FO: 0x00190850 | RVA: 0x00191450 | VA: 0x00591450 | address: VERIFIED
// 1.1.0 FO: 0x00190930 | RVA: 0x00191530 | VA: 0x00591530 | code: same
// GameCube name: createSat
// called by: cSatMgr::create_1
//======================================================================
cSatFile *__cdecl createSat_0(Vec *pSize, uint32_t attr)
{
  cSatFile *result; // eax
  float *v3; // edx
  unsigned int i; // ecx
  int v5; // esi
  uint32_t *v6; // ecx
  int v7; // esi
  double v8; // st7
  unsigned int v9; // ecx

  result = (cSatFile *)mem_alloc(0x2B0u, 0, 0, 1, 0xDu);
  result->m_Version_0 = 0xFF;
  *(_DWORD *)&result->m_nVertex_2 = 0x60008;
  *(_DWORD *)&result->m_nPolygon_A = 8;
  *(_DWORD *)&result->m_nSlope_E = 0x80000;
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
  v3 = &result->data_14[0x2A];
  for ( i = 0;
        i < 0x50;
        v3[0xFFFFFFFF] = result->data_14[3 * (unsigned __int16)word_712F74[i] + 2]
                       - result->data_14[3 * *(unsigned __int16 *)((char *)&dbl_712F78 + i * 2) + 2] )
  {
    v5 = 3 * (unsigned __int16)word_712F8A[i];
    i += 0xA;
    v3 += 9;
    v3[0xFFFFFFF7] = result->data_14[v5] - result->data_14[3 * (unsigned __int16)word_712F74[i]];
    v3[0xFFFFFFF8] = result->data_14[3 * (unsigned __int16)word_712F76[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_712F74[i] + 1];
    v3[0xFFFFFFF9] = result->data_14[3 * (unsigned __int16)word_712F76[i] + 2]
                   - result->data_14[3 * (unsigned __int16)word_712F74[i] + 2];
    v3[0xFFFFFFFA] = result->data_14[3 * *(unsigned __int16 *)((char *)&dbl_712F78 + i * 2)]
                   - result->data_14[3 * (unsigned __int16)word_712F76[i]];
    v3[0xFFFFFFFB] = result->data_14[3 * *(unsigned __int16 *)((char *)&dbl_712F78 + i * 2) + 1]
                   - result->data_14[3 * (unsigned __int16)word_712F76[i] + 1];
    v3[0xFFFFFFFC] = result->data_14[3 * *(unsigned __int16 *)((char *)&dbl_712F78 + i * 2) + 2]
                   - result->data_14[3 * (unsigned __int16)word_712F76[i] + 2];
    v3[0xFFFFFFFD] = result->data_14[3 * (unsigned __int16)word_712F74[i]]
                   - result->data_14[3 * *(unsigned __int16 *)((char *)&dbl_712F78 + i * 2)];
    v3[0xFFFFFFFE] = result->data_14[3 * (unsigned __int16)word_712F74[i] + 1]
                   - result->data_14[3 * *(unsigned __int16 *)((char *)&dbl_712F78 + i * 2) + 1];
  }
  qmemcpy(v3, &unk_712F88, 0xA0u);
  v6 = (uint32_t *)(v3 + 4);
  v7 = 8;
  do
  {
    *v6 = attr;
    v6 += 5;
    --v7;
  }
  while ( v7 );
  v3[0x28] = -pSize->x * 1.100000023841858;
  v3[0x29] = -pSize->y * 0.1000000014901161;
  v3[0x2A] = 1.100000023841858 * -pSize->z;
  v3[0x2B] = pSize->x * 2.200000047683716;
  v3[0x2C] = pSize->y * 2.200000047683716;
  v8 = 2.200000047683716 * pSize->z;
  *((_WORD *)v3 + 0x5C) = 0;
  *((_WORD *)v3 + 0x5D) = 0;
  *((_WORD *)v3 + 0x5E) = 8;
  v3[0x2D] = v8;
  v9 = 0;
  *((_WORD *)v3 + 0x5F) = 0;
  v3[0x30] = 0.0;
  do
  {
    *((_WORD *)v3 + v9 + 0x62) = v9;
    ++v9;
  }
  while ( v9 < 8 );
  return result;
}
// 712F74: using guessed type __int16 word_712F74[];
// 712F76: using guessed type __int16 word_712F76[];
// 712F78: using guessed type double dbl_712F78;
// 712F8A: using guessed type __int16 word_712F8A[];

//======================================================================
// createBoxSat_0
// FO: 0x00190BF0 | RVA: 0x001917F0 | VA: 0x005917F0 | address: VERIFIED
// 1.1.0 FO: 0x00190CD0 | RVA: 0x001918D0 | VA: 0x005918D0 | code: same
// GameCube name: createBoxSat
// called by: cSatMgr::create_1
//======================================================================
cSatFile *__cdecl createBoxSat_0(Vec *pSize, uint32_t attr)
{
  cSatFile *result; // eax
  float *v3; // edx
  unsigned int i; // ecx
  int v5; // esi
  uint32_t *v6; // ecx
  int v7; // esi
  double v8; // st7
  unsigned int v9; // ecx

  result = (cSatFile *)mem_alloc(0x398u, 0, 0, 1, 0xDu);
  result->m_Version_0 = 0xFF;
  *(_DWORD *)&result->m_nVertex_2 = 0x60008;
  *(_DWORD *)&result->m_nPolygon_A = 0x2000C;
  *(_DWORD *)&result->m_nSlope_E = 0xA0000;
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
  v3 = &result->data_14[0x2A];
  for ( i = 0;
        i < 0x78;
        v3[0xFFFFFFFF] = result->data_14[3 * (unsigned __int16)word_71308C[i] + 2]
                       - result->data_14[3 * (unsigned __int16)word_713090[i] + 2] )
  {
    v5 = 3 * (unsigned __int16)word_7130A2[i];
    i += 0xA;
    v3 += 9;
    v3[0xFFFFFFF7] = result->data_14[v5] - result->data_14[3 * (unsigned __int16)word_71308C[i]];
    v3[0xFFFFFFF8] = result->data_14[3 * (unsigned __int16)word_71308E[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_71308C[i] + 1];
    v3[0xFFFFFFF9] = result->data_14[3 * (unsigned __int16)word_71308E[i] + 2]
                   - result->data_14[3 * (unsigned __int16)word_71308C[i] + 2];
    v3[0xFFFFFFFA] = result->data_14[3 * (unsigned __int16)word_713090[i]]
                   - result->data_14[3 * (unsigned __int16)word_71308E[i]];
    v3[0xFFFFFFFB] = result->data_14[3 * (unsigned __int16)word_713090[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_71308E[i] + 1];
    v3[0xFFFFFFFC] = result->data_14[3 * (unsigned __int16)word_713090[i] + 2]
                   - result->data_14[3 * (unsigned __int16)word_71308E[i] + 2];
    v3[0xFFFFFFFD] = result->data_14[3 * (unsigned __int16)word_71308C[i]]
                   - result->data_14[3 * (unsigned __int16)word_713090[i]];
    v3[0xFFFFFFFE] = result->data_14[3 * (unsigned __int16)word_71308C[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_713090[i] + 1];
  }
  qmemcpy(v3, &unk_7130A0, 0xF0u);
  v6 = (uint32_t *)(v3 + 4);
  v7 = 0xC;
  do
  {
    *v6 = attr;
    v6 += 5;
    --v7;
  }
  while ( v7 );
  v3[0x3C] = -pSize->x * 1.100000023841858;
  v3[0x3D] = -pSize->y * 0.1000000014901161;
  v3[0x3E] = 1.100000023841858 * -pSize->z;
  v3[0x3F] = pSize->x * 2.200000047683716;
  v3[0x40] = pSize->y * 2.200000047683716;
  v8 = 2.200000047683716 * pSize->z;
  *((_WORD *)v3 + 0x84) = 2;
  *((_WORD *)v3 + 0x85) = 0;
  v3[0x41] = v8;
  *((_WORD *)v3 + 0x86) = 0xA;
  v9 = 0;
  *((_WORD *)v3 + 0x87) = 0;
  v3[0x44] = 0.0;
  do
  {
    *((_WORD *)v3 + v9 + 0x8A) = v9;
    ++v9;
  }
  while ( v9 < 0xC );
  return result;
}
// 712F78: using guessed type double dbl_712F78;
// 71308C: using guessed type __int16 word_71308C[];
// 71308E: using guessed type __int16 word_71308E[];
// 713090: using guessed type __int16 word_713090[];
// 7130A2: using guessed type __int16 word_7130A2[];

//======================================================================
// createFloorSat_0
// FO: 0x00190FA0 | RVA: 0x00191BA0 | VA: 0x00591BA0 | address: VERIFIED
// 1.1.0 FO: 0x00191080 | RVA: 0x00191C80 | VA: 0x00591C80 | code: same
// GameCube name: createFloorSat
// called by: cSatMgr::create_1
//======================================================================
cSatFile *__cdecl createFloorSat_0(Vec *pSize, uint32_t attr)
{
  cSatFile *result; // eax
  float *v3; // edx
  unsigned int i; // ecx
  int v5; // esi
  uint32_t *v6; // ecx
  int v7; // esi
  double v8; // st7
  unsigned int v9; // ecx

  result = (cSatFile *)mem_alloc(0xE8u, 0, 0, 1, 0xDu);
  result->m_Version_0 = 0xFF;
  *(_DWORD *)&result->m_nVertex_2 = 0x10004;
  *(_DWORD *)&result->m_nPolygon_A = 0x20002;
  *(_DWORD *)&result->m_nSlope_E = 0;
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
  v3 = &result->data_14[0xF];
  for ( i = 0;
        i < 0x14;
        v3[0xFFFFFFFF] = result->data_14[3 * (unsigned __int16)word_713204[i] + 2]
                       - result->data_14[3 * (unsigned __int16)word_713208[i] + 2] )
  {
    v5 = 3 * (unsigned __int16)word_71321A[i];
    i += 0xA;
    v3 += 9;
    v3[0xFFFFFFF7] = result->data_14[v5] - result->data_14[3 * (unsigned __int16)word_713204[i]];
    v3[0xFFFFFFF8] = result->data_14[3 * (unsigned __int16)word_713206[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_713204[i] + 1];
    v3[0xFFFFFFF9] = result->data_14[3 * (unsigned __int16)word_713206[i] + 2]
                   - result->data_14[3 * (unsigned __int16)word_713204[i] + 2];
    v3[0xFFFFFFFA] = result->data_14[3 * (unsigned __int16)word_713208[i]]
                   - result->data_14[3 * (unsigned __int16)word_713206[i]];
    v3[0xFFFFFFFB] = result->data_14[3 * (unsigned __int16)word_713208[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_713206[i] + 1];
    v3[0xFFFFFFFC] = result->data_14[3 * (unsigned __int16)word_713208[i] + 2]
                   - result->data_14[3 * (unsigned __int16)word_713206[i] + 2];
    v3[0xFFFFFFFD] = result->data_14[3 * (unsigned __int16)word_713204[i]]
                   - result->data_14[3 * (unsigned __int16)word_713208[i]];
    v3[0xFFFFFFFE] = result->data_14[3 * (unsigned __int16)word_713204[i] + 1]
                   - result->data_14[3 * (unsigned __int16)word_713208[i] + 1];
  }
  qmemcpy(v3, &unk_713218, 0x28u);
  v6 = (uint32_t *)(v3 + 4);
  v7 = 2;
  do
  {
    *v6 = attr;
    v6 += 5;
    --v7;
  }
  while ( v7 );
  v3[0xA] = -pSize->x * 1.100000023841858;
  v3[0xB] = -pSize->y * 0.1000000014901161;
  v3[0xC] = 1.100000023841858 * -pSize->z;
  v3[0xD] = pSize->x * 2.200000047683716;
  v3[0xE] = pSize->y * 2.200000047683716;
  v8 = 2.200000047683716 * pSize->z;
  *((_WORD *)v3 + 0x20) = 2;
  v9 = 0;
  *((_WORD *)v3 + 0x21) = 0;
  v3[0xF] = v8;
  *((_WORD *)v3 + 0x22) = 0;
  *((_WORD *)v3 + 0x23) = 0;
  v3[0x12] = 0.0;
  do
  {
    *((_WORD *)v3 + v9 + 0x26) = v9;
    ++v9;
  }
  while ( v9 < 2 );
  return result;
}
// 712F78: using guessed type double dbl_712F78;
// 713204: using guessed type __int16 word_713204[];
// 713206: using guessed type __int16 word_713206[];
// 713208: using guessed type __int16 word_713208[];
// 71321A: using guessed type __int16 word_71321A[];
// 713248: using guessed type int dword_713248[];

//======================================================================
// createSat
// FO: 0x001912B0 | RVA: 0x00191EB0 | VA: 0x00591EB0 | address: VERIFIED
// 1.1.0 FO: 0x00191390 | RVA: 0x00191F90 | VA: 0x00591F90 | code: same
// called by: cSatMgr::create_0
//======================================================================
cSatFile *__usercall createSat@<eax>(Vec *pSize@<ecx>, float height, uint32_t attr)
{
  cSatFile *v4; // ebx
  Vec *v5; // edi
  unsigned int i; // esi
  float *v7; // edx
  unsigned int j; // eax
  int v9; // ecx
  uint32_t *v10; // eax
  int v11; // ecx
  float *v12; // ecx
  int v13; // esi
  unsigned int v14; // eax
  double v15; // st7
  double v16; // st7
  Vec a; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

  v4 = (cSatFile *)mem_alloc(0x298u, 0, 0, 1, 0xDu);
  v4->m_Version_0 = 0xFF;
  *(_DWORD *)&v4->m_nVertex_2 = 0x40008;
  *(_DWORD *)&v4->m_nPolygon_A = 8;
  *(_DWORD *)&v4->m_nSlope_E = 0x80000;
  v4->m_nEdge_6 = 0x18;
  v4->m_nBlock_12 = 1;
  v4->data_14[0] = pSize->x;
  v4->data_14[1] = pSize->y;
  v4->data_14[2] = pSize->z;
  *(Vec *)&v4->data_14[3] = pSize[1];
  *(Vec *)&v4->data_14[6] = pSize[2];
  *(Vec *)&v4->data_14[9] = pSize[3];
  *(Vec *)&v4->data_14[0xC] = *pSize;
  v4->data_14[0xD] = v4->data_14[0xD] + height;
  v4->data_14[0xF] = pSize[1].x;
  v4->data_14[0x10] = pSize[1].y;
  v4->data_14[0x11] = pSize[1].z;
  v4->data_14[0x10] = v4->data_14[0x10] + height;
  *(Vec *)&v4->data_14[0x12] = pSize[2];
  v4->data_14[0x13] = v4->data_14[0x13] + height;
  *(Vec *)&v4->data_14[0x15] = pSize[3];
  v4->data_14[0x16] = height + v4->data_14[0x16];
  v5 = (Vec *)&v4->data_14[0x18];
  for ( i = 0; i < 0x50; i += 0x14 )
  {
    PSVECSubtract(
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_71325A[i]],
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_713258[i]],
      &a);
    PSVECSubtract(
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_71325C[i]],
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_713258[i]],
      &b);
    PSVECCrossProduct(&a, &b, v5);
    if ( 0.0 == v5->x && 0.0 == v5->y && 0.0 == v5->z )
    {
      v5->z = 0.0;
      v5->y = 0.0;
      v5->x = 0.0;
    }
    else
    {
      PSVECNormalize(v5, v5);
    }
    ++v5;
  }
  v7 = &v4->data_14[0x24];
  for ( j = 0;
        j < 0xA0;
        v7[0xFFFFFFFF] = v4->data_14[3 * (unsigned __int16)word_713244[j / 2] + 2]
                       - v4->data_14[3 * LOWORD(dword_713248[j / 4]) + 2] )
  {
    v9 = 3 * (unsigned __int16)word_71325A[j / 2];
    j += 0x14;
    v7 += 9;
    v7[0xFFFFFFF7] = v4->data_14[v9] - v4->data_14[3 * (unsigned __int16)word_713244[j / 2]];
    v7[0xFFFFFFF8] = v4->data_14[3 * (unsigned __int16)word_713246[j / 2] + 1]
                   - v4->data_14[3 * (unsigned __int16)word_713244[j / 2] + 1];
    v7[0xFFFFFFF9] = v4->data_14[3 * (unsigned __int16)word_713246[j / 2] + 2]
                   - v4->data_14[3 * (unsigned __int16)word_713244[j / 2] + 2];
    v7[0xFFFFFFFA] = v4->data_14[3 * LOWORD(dword_713248[j / 4])]
                   - v4->data_14[3 * (unsigned __int16)word_713246[j / 2]];
    v7[0xFFFFFFFB] = v4->data_14[3 * LOWORD(dword_713248[j / 4]) + 1]
                   - v4->data_14[3 * (unsigned __int16)word_713246[j / 2] + 1];
    v7[0xFFFFFFFC] = v4->data_14[3 * LOWORD(dword_713248[j / 4]) + 2]
                   - v4->data_14[3 * (unsigned __int16)word_713246[j / 2] + 2];
    v7[0xFFFFFFFD] = v4->data_14[3 * (unsigned __int16)word_713244[j / 2]]
                   - v4->data_14[3 * LOWORD(dword_713248[j / 4])];
    v7[0xFFFFFFFE] = v4->data_14[3 * (unsigned __int16)word_713244[j / 2] + 1]
                   - v4->data_14[3 * LOWORD(dword_713248[j / 4]) + 1];
  }
  qmemcpy(v7, word_713258, 0xA0u);
  v10 = (uint32_t *)(v7 + 4);
  v11 = 8;
  do
  {
    *v10 = attr;
    v10 += 5;
    --v11;
  }
  while ( v11 );
  v7[0x28] = v4->data_14[0];
  v7[0x29] = v4->data_14[1];
  v7[0x2A] = v4->data_14[2];
  v7[0x2B] = v4->data_14[0];
  v7[0x2C] = v4->data_14[1];
  v7[0x2D] = v4->data_14[2];
  v12 = &v4->data_14[3];
  v13 = 3;
  do
  {
    if ( v7[0x28] > (double)*v12 )
      v7[0x28] = *v12 - 10.0;
    if ( v7[0x2A] > (double)v12[2] )
      v7[0x2A] = v12[2] - 10.0;
    if ( v7[0x2B] < (double)*v12 )
      v7[0x2B] = *v12 + 10.0;
    if ( v7[0x2D] < (double)v12[2] )
      v7[0x2D] = v12[2] + 10.0;
    v12 += 3;
    --v13;
  }
  while ( v13 );
  v14 = 0;
  v15 = v7[0x2B];
  v7[0x2E] = 0.0;
  v16 = v15 - v7[0x28];
  *((_DWORD *)v7 + 0x2F) = 8;
  v7[0x30] = 0.0;
  v7[0x2B] = v16;
  v7[0x2D] = v7[0x2D] - v7[0x2A];
  do
  {
    *((_WORD *)v7 + v14 + 0x62) = v14;
    ++v14;
  }
  while ( v14 < 8 );
  return v4;
}
// 713244: using guessed type __int16 word_713244[];
// 713246: using guessed type __int16 word_713246[];
// 713248: using guessed type int dword_713248[];
// 713258: using guessed type __int16 word_713258[];
// 71325A: using guessed type __int16 word_71325A[];
// 71325C: using guessed type __int16 word_71325C[];

//======================================================================
// createBoxSat
// FO: 0x00191800 | RVA: 0x00192400 | VA: 0x00592400 | address: VERIFIED
// 1.1.0 FO: 0x001918E0 | RVA: 0x001924E0 | VA: 0x005924E0 | code: same
// called by: cSatMgr::create_0
//======================================================================
cSatFile *__usercall createBoxSat@<eax>(Vec *pSize@<ecx>, float height, uint32_t attr)
{
  cSatFile *v4; // ebx
  Vec *v5; // edi
  unsigned int i; // esi
  float *v7; // edx
  unsigned int j; // eax
  int v9; // ecx
  uint32_t *v10; // eax
  int v11; // ecx
  float *v12; // ecx
  int v13; // esi
  unsigned int v14; // eax
  double v15; // st7
  double v16; // st7
  Vec a; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

  v4 = (cSatFile *)mem_alloc(0x398u, 0, 0, 1, 0xDu);
  v4->m_Version_0 = 0xFF;
  *(_DWORD *)&v4->m_nVertex_2 = 0x60008;
  *(_DWORD *)&v4->m_nPolygon_A = 0xC;
  *(_DWORD *)&v4->m_nSlope_E = 0x80004;
  v4->m_nEdge_6 = 0x24;
  v4->m_nBlock_12 = 1;
  v4->data_14[0] = pSize->x;
  v4->data_14[1] = pSize->y;
  v4->data_14[2] = pSize->z;
  *(Vec *)&v4->data_14[3] = pSize[1];
  *(Vec *)&v4->data_14[6] = pSize[2];
  *(Vec *)&v4->data_14[9] = pSize[3];
  *(Vec *)&v4->data_14[0xC] = *pSize;
  v4->data_14[0xD] = v4->data_14[0xD] + height;
  v4->data_14[0xF] = pSize[1].x;
  v4->data_14[0x10] = pSize[1].y;
  v4->data_14[0x11] = pSize[1].z;
  v4->data_14[0x10] = v4->data_14[0x10] + height;
  *(Vec *)&v4->data_14[0x12] = pSize[2];
  v4->data_14[0x13] = v4->data_14[0x13] + height;
  *(Vec *)&v4->data_14[0x15] = pSize[3];
  v4->data_14[0x16] = height + v4->data_14[0x16];
  v5 = (Vec *)&v4->data_14[0x18];
  for ( i = 0; i < 0x78; i += 0x14 )
  {
    PSVECSubtract(
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_71331A[i]],
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_713318[i]],
      &a);
    PSVECSubtract(
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_71331C[i]],
      (const Vec *)&v4->data_14[3 * (unsigned __int16)word_713318[i]],
      &b);
    PSVECCrossProduct(&a, &b, v5);
    if ( 0.0 == v5->x && 0.0 == v5->y && 0.0 == v5->z )
    {
      v5->z = 0.0;
      v5->y = 0.0;
      v5->x = 0.0;
    }
    else
    {
      PSVECNormalize(v5, v5);
    }
    ++v5;
  }
  v7 = &v4->data_14[0x2A];
  for ( j = 0;
        j < 0x78;
        v7[0xFFFFFFFF] = v4->data_14[3 * (unsigned __int16)word_713304[j] + 2]
                       - v4->data_14[3 * (unsigned __int16)word_713308[j] + 2] )
  {
    v9 = 3 * (unsigned __int16)word_71331A[j];
    j += 0xA;
    v7 += 9;
    v7[0xFFFFFFF7] = v4->data_14[v9] - v4->data_14[3 * (unsigned __int16)word_713304[j]];
    v7[0xFFFFFFF8] = v4->data_14[3 * (unsigned __int16)word_713306[j] + 1]
                   - v4->data_14[3 * (unsigned __int16)word_713304[j] + 1];
    v7[0xFFFFFFF9] = v4->data_14[3 * (unsigned __int16)word_713306[j] + 2]
                   - v4->data_14[3 * (unsigned __int16)word_713304[j] + 2];
    v7[0xFFFFFFFA] = v4->data_14[3 * (unsigned __int16)word_713308[j]]
                   - v4->data_14[3 * (unsigned __int16)word_713306[j]];
    v7[0xFFFFFFFB] = v4->data_14[3 * (unsigned __int16)word_713308[j] + 1]
                   - v4->data_14[3 * (unsigned __int16)word_713306[j] + 1];
    v7[0xFFFFFFFC] = v4->data_14[3 * (unsigned __int16)word_713308[j] + 2]
                   - v4->data_14[3 * (unsigned __int16)word_713306[j] + 2];
    v7[0xFFFFFFFD] = v4->data_14[3 * (unsigned __int16)word_713304[j]]
                   - v4->data_14[3 * (unsigned __int16)word_713308[j]];
    v7[0xFFFFFFFE] = v4->data_14[3 * (unsigned __int16)word_713304[j] + 1]
                   - v4->data_14[3 * (unsigned __int16)word_713308[j] + 1];
  }
  qmemcpy(v7, word_713318, 0xF0u);
  v10 = (uint32_t *)(v7 + 4);
  v11 = 0xC;
  do
  {
    *v10 = attr;
    v10 += 5;
    --v11;
  }
  while ( v11 );
  v7[0x3C] = v4->data_14[0];
  v7[0x3D] = v4->data_14[1];
  v7[0x3E] = v4->data_14[2];
  v7[0x3F] = v4->data_14[0];
  v7[0x40] = v4->data_14[1];
  v7[0x41] = v4->data_14[2];
  v12 = &v4->data_14[3];
  v13 = 3;
  do
  {
    if ( v7[0x3C] > (double)*v12 )
      v7[0x3C] = *v12 - 10.0;
    if ( v7[0x3E] > (double)v12[2] )
      v7[0x3E] = v12[2] - 10.0;
    if ( v7[0x3F] < (double)*v12 )
      v7[0x3F] = *v12 + 10.0;
    if ( v7[0x41] < (double)v12[2] )
      v7[0x41] = v12[2] + 10.0;
    v12 += 3;
    --v13;
  }
  while ( v13 );
  v14 = 0;
  v15 = v7[0x3F];
  *((_DWORD *)v7 + 0x42) = 0x40000;
  v16 = v15 - v7[0x3C];
  *((_DWORD *)v7 + 0x43) = 8;
  v7[0x44] = 0.0;
  v7[0x3F] = v16;
  v7[0x41] = v7[0x41] - v7[0x3E];
  do
  {
    *((_WORD *)v7 + v14 + 0x8A) = v14;
    ++v14;
  }
  while ( v14 < 0xC );
  return v4;
}
// 713304: using guessed type __int16 word_713304[];
// 713306: using guessed type __int16 word_713306[];
// 713308: using guessed type __int16 word_713308[];
// 713318: using guessed type __int16 word_713318[];
// 71331A: using guessed type __int16 word_71331A[];
// 71331C: using guessed type __int16 word_71331C[];

//======================================================================
// createFloorSat
// FO: 0x00191D60 | RVA: 0x00192960 | VA: 0x00592960 | address: VERIFIED
// 1.1.0 FO: 0x00191E40 | RVA: 0x00192A40 | VA: 0x00592A40 | code: same
// called by: cSatMgr::create_0
//======================================================================
cSatFile *__usercall createFloorSat@<eax>(Vec *pSize@<ecx>, uint32_t attr)
{
  cSatFile *v3; // eax
  float *data_14; // ebx
  const Vec *v5; // edi
  _DWORD *v6; // edx
  unsigned int i; // eax
  int v8; // ecx
  uint32_t *v9; // eax
  int v10; // ecx
  float *p_x; // ecx
  int v12; // esi
  unsigned int v13; // eax
  double v14; // st7
  cSatFile *v16; // [esp+10h] [ebp-20h]
  Vec b; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

  v3 = (cSatFile *)mem_alloc(0xE8u, 0, 0, 1, 0xDu);
  v3->m_Version_0 = 0xFF;
  *(_DWORD *)&v3->m_nVertex_2 = 0x10004;
  *(_DWORD *)&v3->m_nPolygon_A = 0x20002;
  *(_DWORD *)&v3->m_nSlope_E = 0;
  data_14 = v3->data_14;
  v16 = v3;
  v3->m_nEdge_6 = 6;
  v3->m_nBlock_12 = 1;
  v3->data_14[0] = pSize->x;
  v3->data_14[1] = pSize->y;
  v3->data_14[2] = pSize->z;
  *(Vec *)&v3->data_14[3] = pSize[1];
  v5 = (const Vec *)&v3->data_14[3];
  v3->data_14[6] = pSize[2].x;
  v3 = (cSatFile *)((char *)v3 + 0x2C);
  *(float *)&v3->m_nNormal_4 = pSize[2].y;
  *(float *)&v3->m_nDummy02_8 = pSize[2].z;
  *((Vec *)data_14 + 3) = pSize[3];
  PSVECSubtract((const Vec *)v3, (const Vec *)data_14, &a);
  PSVECSubtract(v5, (const Vec *)data_14, &b);
  PSVECCrossProduct(&a, &b, (Vec *)data_14 + 4);
  if ( 0.0 == data_14[0xC] && 0.0 == data_14[0xD] && 0.0 == data_14[0xE] )
  {
    data_14[0xE] = 0.0;
    data_14[0xD] = 0.0;
    data_14[0xC] = 0.0;
  }
  else
  {
    PSVECNormalize((const Vec *)data_14 + 4, (Vec *)data_14 + 4);
  }
  v6 = data_14 + 0xF;
  for ( i = 0;
        i < 0x14;
        *((float *)v6 + 0xFFFFFFFF) = data_14[3 * (unsigned __int16)word_713424[i] + 2]
                                    - data_14[3 * (unsigned __int16)word_713428[i] + 2] )
  {
    v8 = 3 * (unsigned __int16)word_71343A[i];
    i += 0xA;
    v6 += 9;
    *((float *)v6 + 0xFFFFFFF7) = data_14[v8] - data_14[3 * (unsigned __int16)word_713424[i]];
    *((float *)v6 + 0xFFFFFFF8) = data_14[3 * (unsigned __int16)word_713426[i] + 1]
                                - data_14[3 * (unsigned __int16)word_713424[i] + 1];
    *((float *)v6 + 0xFFFFFFF9) = data_14[3 * (unsigned __int16)word_713426[i] + 2]
                                - data_14[3 * (unsigned __int16)word_713424[i] + 2];
    *((float *)v6 + 0xFFFFFFFA) = data_14[3 * (unsigned __int16)word_713428[i]]
                                - data_14[3 * (unsigned __int16)word_713426[i]];
    *((float *)v6 + 0xFFFFFFFB) = data_14[3 * (unsigned __int16)word_713428[i] + 1]
                                - data_14[3 * (unsigned __int16)word_713426[i] + 1];
    *((float *)v6 + 0xFFFFFFFC) = data_14[3 * (unsigned __int16)word_713428[i] + 2]
                                - data_14[3 * (unsigned __int16)word_713426[i] + 2];
    *((float *)v6 + 0xFFFFFFFD) = data_14[3 * (unsigned __int16)word_713424[i]]
                                - data_14[3 * (unsigned __int16)word_713428[i]];
    *((float *)v6 + 0xFFFFFFFE) = data_14[3 * (unsigned __int16)word_713424[i] + 1]
                                - data_14[3 * (unsigned __int16)word_713428[i] + 1];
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
  v6[0xA] = *(_DWORD *)data_14;
  v6[0xB] = *((_DWORD *)data_14 + 1);
  v6[0xC] = *((_DWORD *)data_14 + 2);
  v6[0xD] = *(_DWORD *)data_14;
  v6[0xE] = *((_DWORD *)data_14 + 1);
  v6[0xF] = *((_DWORD *)data_14 + 2);
  p_x = &v5->x;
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
    *((_WORD *)v6 + v13 + 0x26) = v13;
    ++v13;
  }
  while ( v13 < 2 );
  return v16;
}
// 713424: using guessed type __int16 word_713424[];
// 713426: using guessed type __int16 word_713426[];
// 713428: using guessed type __int16 word_713428[];
// 71343A: using guessed type __int16 word_71343A[];

//======================================================================
// at_pos_calc
// FO: 0x00192160 | RVA: 0x00192D60 | VA: 0x00592D60 | address: VERIFIED
// 1.1.0 FO: 0x00192240 | RVA: 0x00192E40 | VA: 0x00592E40 | code: same
// called by: cSatMgr::checkAir, cSatMgr::scrAtCheckSphere, cSatMgr::scrAtCheckSphereAir
//======================================================================
void __cdecl at_pos_calc(cModel *pMod, Vec *vec)
{
  cParts *childParts_F4; // esi
  float y; // ecx
  float z; // edx

  childParts_F4 = pMod->childParts_F4;
  if ( 0.0 != PSVECMag(vec) )
  {
    PSVECAdd(&pMod->pos_94, vec, &pMod->pos_94);
    for ( ; childParts_F4; childParts_F4 = childParts_F4->nextParts_F4 )
    {
      PSVECAdd(&childParts_F4->world_70, vec, &childParts_F4->world_70);
      childParts_F4->mat_C[0][3] = childParts_F4->mat_C[0][3] + vec->x;
      childParts_F4->mat_C[1][3] = childParts_F4->mat_C[1][3] + vec->y;
      childParts_F4->mat_C[2][3] = childParts_F4->mat_C[2][3] + vec->z;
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
//======================================================================
void __thiscall cManager_cSat_::cManager_dtor_0(_DWORD *this)
{
  *this = &cManager<cSat>::`vftable';
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// get_dword_this_14_192F40
// FO: 0x00192260 | RVA: 0x00192E60 | VA: 0x00592E60 | address: VERIFIED
// 1.1.0 FO: 0x00192340 | RVA: 0x00192F40 | VA: 0x00592F40 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_192F40(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// field_get_8_192E70
// FO: 0x00192270 | RVA: 0x00192E70 | VA: 0x00592E70 | address: VERIFIED
// 1.1.0 FO: 0x00192350 | RVA: 0x00192F50 | VA: 0x00592F50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __stdcall field_get_8_192E70(int a1)
{
  return *(_DWORD *)(a1 + 8);
}

//======================================================================
// cManager_cSat_::cManager_dtor
// FO: 0x00192280 | RVA: 0x00192E80 | VA: 0x00592E80 | address: VERIFIED
// 1.1.0 FO: 0x00192360 | RVA: 0x00192F60 | VA: 0x00592F60 | code: same
// called by: nobody found
//======================================================================
cManager_cSat_ *__thiscall cManager_cSat_::cManager_dtor(cManager_cSat_ *this, char a2)
{
  this->__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// zeroInit_192EB0
// FO: 0x001922B0 | RVA: 0x00192EB0 | VA: 0x00592EB0 | address: VERIFIED
// 1.1.0 FO: 0x00192390 | RVA: 0x00192F90 | VA: 0x00592F90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall zeroInit_192EB0(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// bitset_set_192EC0
// FO: 0x001922C0 | RVA: 0x00192EC0 | VA: 0x00592EC0 | address: VERIFIED
// 1.1.0 FO: 0x001923A0 | RVA: 0x00192FA0 | VA: 0x00592FA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_set_192EC0(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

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
//======================================================================
int __thiscall bitset_test_192EF0(unsigned __int8 *this, unsigned int a2)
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
//======================================================================
cManager *__thiscall cManager_cSat_::cManager(cManager *this, int a2, char a3)
{
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &cManager<cSat>::`vftable';
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 0x10) = a3;
  *((_DWORD *)this + 5) = 0;
  return this;
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// cManager_cSat_::at
// FO: 0x00192360 | RVA: 0x00192F60 | VA: 0x00592F60 | address: VERIFIED
// 1.1.0 FO: 0x00192440 | RVA: 0x00193040 | VA: 0x00593040 | code: same
// called by: nobody found
//======================================================================
int __thiscall cManager_cSat_::at(cManager_cSat_ *this, int a2)
{
  return (int)this->itemPtr_4 + a2 * this->itemSize_C;
}

//======================================================================
// zeroInit_192F80
// FO: 0x00192380 | RVA: 0x00192F80 | VA: 0x00592F80 | address: VERIFIED
// 1.1.0 FO: 0x00192460 | RVA: 0x00193060 | VA: 0x00593060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall zeroInit_192F80(_BYTE *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cManager_cSat_::getNext
// FO: 0x00192390 | RVA: 0x00192F90 | VA: 0x00592F90 | address: VERIFIED
// 1.1.0 FO: 0x00192470 | RVA: 0x00193070 | VA: 0x00593070 | code: same
// called by: nobody found
//======================================================================
cSat *__thiscall cManager_cSat_::getNext(cManager_cSat_ *this, cSat *a2)
{
  cSat *result; // eax

  result = this->satPtr_14;
  if ( result )
  {
    while ( result != a2 )
    {
      result = (cSat *)result->pNext_8;
      if ( !result )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    a2->pNext_8 = this->satPtr_14;
    this->satPtr_14 = a2;
  }
  return result;
}

//======================================================================
// sub_192FC0
// FO: 0x001923C0 | RVA: 0x00192FC0 | VA: 0x00592FC0 | address: VERIFIED
// 1.1.0 FO: 0x001924A0 | RVA: 0x001930A0 | VA: 0x005930A0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_192FC0(int this)
{
  int result; // eax

  result = *(_DWORD *)(this + 4) & 0x201;
  if ( result != 1 || (*(_BYTE *)(this + 0x2A) & 4) == 0 )
    return 0;
  return result;
}

//======================================================================
// cSatMgr::cSatMgr_dtor_0
// FO: 0x001923E0 | RVA: 0x00192FE0 | VA: 0x00592FE0 | address: VERIFIED
// 1.1.0 FO: 0x001924C0 | RVA: 0x001930C0 | VA: 0x005930C0 | code: same
// GameCube name: cSatMgr::~cSatMgr
// called by: nobody found
//======================================================================
void __thiscall cSatMgr::cSatMgr_dtor_0(_DWORD *this)
{
  *this = &cManager<cSat>::`vftable';
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// cEatMgr::cEatMgr_dtor_0
// FO: 0x001923F0 | RVA: 0x00192FF0 | VA: 0x00592FF0 | address: VERIFIED
// 1.1.0 FO: 0x001924D0 | RVA: 0x001930D0 | VA: 0x005930D0 | code: same
// GameCube name: cEatMgr::~cEatMgr
// called by: nobody found
//======================================================================
void __thiscall cEatMgr::cEatMgr_dtor_0(_DWORD *this)
{
  *this = &cManager<cSat>::`vftable';
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// cSatMgr::cSatMgr
// FO: 0x00192400 | RVA: 0x00193000 | VA: 0x00593000 | address: VERIFIED
// 1.1.0 FO: 0x001924E0 | RVA: 0x001930E0 | VA: 0x005930E0 | code: same
// called by: nobody found
//======================================================================
cSatMgr *__thiscall cSatMgr::cSatMgr(cSatMgr *this)
{
  this->itemPtr_4 = 0;
  this->numItems_8 = 0;
  this->itemSize_C = 0xC0;
  this->field_10 = 2;
  this->satPtr_14 = 0;
  this->__vftable = (cManager_cSat__vtbl *)&cSatMgr::`vftable';
  return this;
}
// 713494: using guessed type void *cSatMgr::`vftable';

//======================================================================
// cSatMgr::memAlloc
// FO: 0x00192430 | RVA: 0x00193030 | VA: 0x00593030 | address: VERIFIED
// 1.1.0 FO: 0x00192510 | RVA: 0x00193110 | VA: 0x00593110 | code: same
// called by: nobody found
//======================================================================
void *__thiscall cSatMgr::memAlloc(cSatMgr *this, uint32_t size)
{
  return mem_alloc(size, 0, 0, 1, 0xDu);
}

//======================================================================
// cSatMgr::memFree
// FO: 0x00192460 | RVA: 0x00193060 | VA: 0x00593060 | address: VERIFIED
// 1.1.0 FO: 0x00192540 | RVA: 0x00193140 | VA: 0x00593140 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSatMgr::memFree(cSatMgr *this, void *ptr)
{
  Mem_free(ptr);
}

//======================================================================
// cSatMgr::memClear
// FO: 0x00192480 | RVA: 0x00193080 | VA: 0x00593080 | address: VERIFIED
// 1.1.0 FO: 0x00192560 | RVA: 0x00193160 | VA: 0x00593160 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSatMgr::memClear(cSatMgr *this, void *ptr, uint32_t size)
{
  bzero(ptr, size);
}

//======================================================================
// cSatMgr::cSatMgr_dtor
// FO: 0x001924A0 | RVA: 0x001930A0 | VA: 0x005930A0 | address: VERIFIED
// 1.1.0 FO: 0x00192580 | RVA: 0x00193180 | VA: 0x00593180 | code: same
// GameCube name: cSatMgr::~cSatMgr
// called by: nobody found
//======================================================================
cSatMgr *__thiscall cSatMgr::cSatMgr_dtor(cSatMgr *this, char a2)
{
  this->__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// cEatMgr::cEatMgr
// FO: 0x001924D0 | RVA: 0x001930D0 | VA: 0x005930D0 | address: VERIFIED
// 1.1.0 FO: 0x001925B0 | RVA: 0x001931B0 | VA: 0x005931B0 | code: same
// called by: nobody found
//======================================================================
cEatMgr *__thiscall cEatMgr::cEatMgr(cEatMgr *this)
{
  this->itemPtr_4 = 0;
  this->numItems_8 = 0;
  this->itemSize_C = 0xC0;
  this->field_10 = 2;
  this->satPtr_14 = 0;
  this->__vftable = (cManager_cSat__vtbl *)&cEatMgr::`vftable';
  return this;
}
// 7134BC: using guessed type void *cEatMgr::`vftable';

//======================================================================
// cEatMgr::cEatMgr_dtor
// FO: 0x00192500 | RVA: 0x00193100 | VA: 0x00593100 | address: VERIFIED
// 1.1.0 FO: 0x001925E0 | RVA: 0x001931E0 | VA: 0x005931E0 | code: same
// GameCube name: cEatMgr::~cEatMgr
// called by: nobody found
//======================================================================
cEatMgr *__thiscall cEatMgr::cEatMgr_dtor(cEatMgr *this, char a2)
{
  this->__vftable = (cManager_cSat__vtbl *)&cManager<cSat>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 71346C: using guessed type void *cManager<cSat>::`vftable';

//======================================================================
// blkPolySphereCk
// FO: 0x00192530 | RVA: 0x00193130 | VA: 0x00593130 | address: VERIFIED
// 1.1.0 FO: 0x00192610 | RVA: 0x00193210 | VA: 0x00593210 | code: same
// called by: cSatMgr::polySphereCk
//======================================================================
BOOL __cdecl blkPolySphereCk(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        Vec *pNorm,
        uint32_t mask)
{
  cSatBlock *v8; // esi
  BOOL result; // eax
  BOOL v10; // eax
  BOOL v11; // [esp+1Ch] [ebp-4h]

  v8 = pBlock;
  result = 0;
  v11 = 0;
  if ( pBlock )
  {
    do
    {
      if ( cSatBlock::hitCheckSphere(v8, pos0, pos1, radius) )
      {
        if ( (v8->m_Flag_1E & 1) != 0 )
          v10 = blkPolySphereCk(pAt, v8 + 1, pos0, pos1, radius, flag, pNorm, mask);
        else
          v10 = blkPolySphereCkCore(pAt, v8, pos0, pos1, radius, flag, pNorm, mask);
        if ( v10 )
          v11 = 1;
      }
      v8 = v8->m_pList_20;
    }
    while ( v8 );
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
uint32_t __cdecl blkPolyLineCk(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        Vec *pCross,
        Vec **ppNorm)
{
  cSatBlock *pBlock_; // esi
  Vec *pos1__; // edi
  double x; // st6
  double z; // st6
  uint32_t v12; // eax
  Vec v; // [esp+10h] [ebp-3Ch] BYREF
  Vec *pCross_; // [esp+1Ch] [ebp-30h]
  Vec **ppNorm_; // [esp+20h] [ebp-2Ch]
  Vec *pos1_; // [esp+24h] [ebp-28h]
  cSat *pAt_; // [esp+28h] [ebp-24h]
  uint32_t v19; // [esp+2Ch] [ebp-20h]
  Vec a_b; // [esp+30h] [ebp-1Ch] BYREF
  Vec ab; // [esp+3Ch] [ebp-10h] BYREF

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
void __cdecl blkPolyLineCk2(
        cSat *pAt,
        cSatBlock *pBlock,
        Vec *pos0,
        Vec *pos1,
        uint32_t flag,
        uint32_t mask,
        uint32_t *ret)
{
  Vec *pos0__; // esi
  cSatBlock *pBlock_; // edi
  double x; // st6
  double z; // st6
  Vec v; // [esp+10h] [ebp-34h] BYREF
  Vec *pos0_; // [esp+1Ch] [ebp-28h]
  Vec *pos1_; // [esp+20h] [ebp-24h]
  cSat *pAt_; // [esp+24h] [ebp-20h]
  Vec a_b; // [esp+28h] [ebp-1Ch] BYREF
  Vec ab; // [esp+34h] [ebp-10h] BYREF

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
//======================================================================
void __thiscall cSatMgr::destroy_0(cManager_cSat_ *this, cSatFile *addr)
{
  cSat *pAt; // esi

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
//======================================================================
cSat *__thiscall cSat::__as(cSat *this, cSatFile *sf)
{
  int vertex_num_1C; // esi
  float *v4; // edx
  int v5; // esi
  float *v6; // edx
  int v7; // esi
  uint16_t *v8; // edx
  int v9; // esi

  this->vertex_num_1C = sf->m_nVertex_2;
  this->polygon_num_1E = sf->m_nPolygon_A;
  this->normal_num_28 = sf->m_nNormal_4;
  this->edge_num_2C = sf->m_nEdge_6;
  this->floor_num_20 = sf->m_nFloor_C;
  this->slope_num_22 = sf->m_nSlope_E;
  vertex_num_1C = this->vertex_num_1C;
  this->wall_num_24 = sf->m_nWall_10;
  this->bb_num_26 = sf->m_nBlock_12;
  this->vert_p = (float (*)[3])sf->data_14;
  v4 = &sf->data_14[3 * vertex_num_1C];
  v5 = 3 * this->normal_num_28;
  this->norm_p = (float (*)[3])v4;
  v6 = &v4[v5];
  v7 = 3 * this->edge_num_2C;
  this->edge_p = (float (*)[3])v6;
  v8 = (uint16_t *)&v6[v7];
  v9 = 5 * this->polygon_num_1E;
  this->poly_p = (uint16_t (*)[10])v8;
  this->block_p_30 = (cSatBlock *)&v8[2 * v9];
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
//======================================================================
_BYTE *__thiscall bitset_set_1935B0(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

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
//======================================================================
cSat *__thiscall cSat::cSat(cSat *this)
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
//======================================================================
void __thiscall cSat::cSat_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cSat::cSat_dtor
// FO: 0x00192A20 | RVA: 0x00193620 | VA: 0x00593620 | address: VERIFIED
// 1.1.0 FO: 0x00192B00 | RVA: 0x00193700 | VA: 0x00593700 | code: same
// GameCube name: cSat::~cSat
// called by: nobody found
//======================================================================
cSat *__thiscall cSat::cSat_dtor(cSat *this, int a2)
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
//======================================================================
cSat *__thiscall cManager_cSat_::create(cManager_cSat_ *this, int a2)
{
  uint32_t v3; // eax
  uint32_t itemSize_C; // ecx
  cSat *itemPtr_4; // edi
  cSat *satPtr_14; // eax

  v3 = 0;
  if ( !this->numItems_8 )
    return 0;
  itemSize_C = this->itemSize_C;
  itemPtr_4 = this->itemPtr_4;
  while ( (itemPtr_4->be_flag_4 & 0x601) != 0 )
  {
    ++v3;
    itemPtr_4 = (cSat *)((char *)itemPtr_4 + itemSize_C);
    if ( v3 >= this->numItems_8 )
      return 0;
  }
  this->memClear(this, itemPtr_4, this->itemSize_C);
  if ( !this->construct(this, itemPtr_4, a2) )
    return 0;
  satPtr_14 = this->satPtr_14;
  if ( satPtr_14 )
  {
    while ( satPtr_14 != itemPtr_4 )
    {
      satPtr_14 = (cSat *)satPtr_14->pNext_8;
      if ( !satPtr_14 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    itemPtr_4->pNext_8 = this->satPtr_14;
    this->satPtr_14 = itemPtr_4;
  }
  return itemPtr_4;
}

//======================================================================
// cManager_cSat_::deleteList
// FO: 0x00192AE0 | RVA: 0x001936E0 | VA: 0x005936E0 | address: VERIFIED
// 1.1.0 FO: 0x00192BC0 | RVA: 0x001937C0 | VA: 0x005937C0 | code: same
// called by: cManager_cSat_::destroy
//======================================================================
void __thiscall cManager_cSat_::deleteList(cManager_cSat_ *this, cSat *a2)
{
  cSat *satPtr_14; // eax
  cSat *pNext_8; // ecx

  if ( (a2->be_flag_4 & 0x201) == 1 && (a2->m_Flag_2A & 4) != 0 )
  {
    satPtr_14 = this->satPtr_14;
    if ( satPtr_14 == a2 )
    {
      this->satPtr_14 = (cSat *)a2->pNext_8;
      a2->pNext_8 = 0;
    }
    else if ( satPtr_14->pNext_8 )
    {
      while ( 1 )
      {
        pNext_8 = (cSat *)satPtr_14->pNext_8;
        if ( pNext_8 == a2 )
          break;
        satPtr_14 = (cSat *)satPtr_14->pNext_8;
        if ( !pNext_8->pNext_8 )
          return;
      }
      satPtr_14->pNext_8 = a2->pNext_8;
      a2->pNext_8 = 0;
    }
  }
}

//======================================================================
// cSatMgr::polySphereCk
// FO: 0x00192B60 | RVA: 0x00193760 | VA: 0x00593760 | address: VERIFIED
// 1.1.0 FO: 0x00192C40 | RVA: 0x00193840 | VA: 0x00593840 | code: same
// called by: cLight::hitAdjust, cSatMgr::adjust, cSatMgr::wallAdjust
//======================================================================
BOOL __thiscall cSatMgr::polySphereCk(
        cSatMgr *this,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        Vec *pNorm,
        uint32_t mask)
{
  uint32_t v8; // ecx
  cSat *v9; // esi
  cSatBlock *block_p_30; // ebx
  float *v11; // esi
  cSatMgr *v13; // [esp+24h] [ebp-2Ch]
  BOOL v14; // [esp+2Ch] [ebp-24h]
  uint32_t v15; // [esp+30h] [ebp-20h]
  Vec dst; // [esp+34h] [ebp-1Ch] BYREF
  Vec v17; // [esp+40h] [ebp-10h] BYREF

  v8 = 0;
  v13 = this;
  v14 = 0;
  v15 = 0;
  if ( !this->numItems_8 )
    return 0;
  do
  {
    v9 = (cSat *)((char *)this->itemPtr_4 + v8 * this->itemSize_C);
    if ( (v9->be_flag_4 & 0x201) == 1 && (v9->m_Flag_2A & 4) != 0 )
    {
      block_p_30 = v9->block_p_30;
      bzero(polyBit, (v9->polygon_num_1E + 7) / 8);
      PSMTXMultVec(v9->imat_90, pos0, &dst);
      PSMTXMultVec(v9->imat_90, pos1, &v17);
      if ( blkPolySphereCk(v9, block_p_30, &dst, &v17, radius, flag, pNorm, mask) )
      {
        v11 = v9->mat_60[0];
        PSMTXMultVec((const float (*)[4])v11, &v17, pos1);
        if ( pNorm )
          PSMTXMultVecSR((const float (*)[4])v11, pNorm, pNorm);
        v14 = 1;
      }
      this = v13;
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
//======================================================================
uint32_t __thiscall cSatMgr::hitCheck2(
        cSatMgr *this,
        Vec *pos0,
        Vec *pos1,
        Vec *pCross,
        Vec **ppNorm,
        uint32_t flag,
        uint32_t mask)
{
  Vec *v7; // edx
  cSatMgr *v8; // eax
  uint32_t v9; // ecx
  Vec **v10; // edi
  uint32_t v11; // esi
  cSat *v12; // esi
  float y; // ecx
  float z; // eax
  uint32_t result; // eax
  size_t v16; // [esp-4h] [ebp-78h]
  double Distance_0; // [esp+Ch] [ebp-68h]
  Vec *v18; // [esp+1Ch] [ebp-58h] BYREF
  Vec *v19; // [esp+20h] [ebp-54h]
  cSatBlock *v20; // [esp+24h] [ebp-50h]
  uint32_t v21; // [esp+28h] [ebp-4Ch]
  cSatMgr *v22; // [esp+2Ch] [ebp-48h]
  cSatBlock *pBlock; // [esp+30h] [ebp-44h]
  Vec v24; // [esp+34h] [ebp-40h] BYREF
  Vec v25; // [esp+40h] [ebp-34h] BYREF
  Vec dst; // [esp+4Ch] [ebp-28h] BYREF
  Vec v1; // [esp+58h] [ebp-1Ch] BYREF
  Vec v28; // [esp+64h] [ebp-10h] BYREF

  v7 = pCross;
  v8 = this;
  SEck = this->type_1C;
  v28 = *pos1;
  v9 = 0;
  v10 = ppNorm;
  v11 = 0;
  v22 = v8;
  v19 = pCross;
  v20 = 0;
  v21 = 0;
  if ( v8->numItems_8 )
  {
    do
    {
      v12 = (cSat *)((char *)v8->itemPtr_4 + v9 * v8->itemSize_C);
      if ( (v12->be_flag_4 & 0x201) == 1 && (v12->m_Flag_2A & 4) != 0 )
      {
        v16 = (v12->polygon_num_1E >> 3) + 1;
        pBlock = v12->block_p_30;
        bzero(polyBit, v16);
        PSMTXMultVec(v12->imat_90, pos0, &dst);
        PSMTXMultVec(v12->imat_90, pos1, &v25);
        PSMTXMultVec(v12->imat_90, &v28, &v1);
        pBlock = (cSatBlock *)blkPolyLineCk(v12, pBlock, &dst, &v25, flag, mask, &v1, &v18);
        if ( pBlock )
        {
          PSMTXMultVec(v12->imat_90, &v28, &v24);
          Distance_0 = GetDistance_0(&dst, &v1);
          if ( GetDistance_0(&dst, &v24) > Distance_0 )
          {
            v20 = pBlock;
            PSMTXMultVec(v12->mat_60, &v25, pos1);
            PSMTXMultVec(v12->mat_60, &v1, &v28);
            pBypassAt = v12;
          }
        }
        v8 = v22;
      }
      v9 = v21 + 1;
      v21 = v9;
    }
    while ( v9 < v8->numItems_8 );
    v10 = ppNorm;
    v11 = (uint32_t)v20;
    v7 = v19;
  }
  if ( v7 )
  {
    y = v28.y;
    v7->x = v28.x;
    z = v28.z;
    v7->y = y;
    v7->z = z;
  }
  result = v11;
  if ( v11 )
  {
    if ( v10 )
      *v10 = v18;
  }
  return result;
}

//======================================================================
// cSatMgr::hitCheck3
// FO: 0x00192F10 | RVA: 0x00193B10 | VA: 0x00593B10 | address: VERIFIED
// 1.1.0 FO: 0x00192FF0 | RVA: 0x00193BF0 | VA: 0x00593BF0 | code: same
// called by: cSatMgr::hitCheck
//======================================================================
uint32_t __thiscall cSatMgr::hitCheck3(cSatMgr *this, Vec *pos0, Vec *pos1, uint32_t flag, uint32_t mask)
{
  uint32_t result; // eax
  uint32_t v6; // edx
  cSat *v7; // esi
  cSatBlock *block_p_30; // ebx
  cSatMgr *v9; // [esp+0h] [ebp-30h]
  uint32_t ret; // [esp+Ch] [ebp-24h] BYREF
  uint32_t i; // [esp+10h] [ebp-20h]
  Vec dst; // [esp+14h] [ebp-1Ch] BYREF
  Vec v13; // [esp+20h] [ebp-10h] BYREF

  result = 0;
  SEck = this->type_1C;
  v6 = 0;
  v9 = this;
  ret = 0;
  for ( i = 0; v6 < this->numItems_8; i = v6 )
  {
    v7 = (cSat *)((char *)this->itemPtr_4 + v6 * this->itemSize_C);
    if ( (v7->be_flag_4 & 0x201) == 1 && (v7->m_Flag_2A & 4) != 0 )
    {
      block_p_30 = v7->block_p_30;
      bzero(polyBit, (v7->polygon_num_1E >> 3) + 1);
      PSMTXMultVec(v7->imat_90, pos0, &dst);
      PSMTXMultVec(v7->imat_90, pos1, &v13);
      blkPolyLineCk2(v7, block_p_30, &dst, &v13, flag, mask, &ret);
      result = ret;
      if ( ret )
        return result;
      v6 = i;
      this = v9;
    }
    ++v6;
  }
  return result;
}

//======================================================================
// cSat::init
// FO: 0x00193030 | RVA: 0x00193C30 | VA: 0x00593C30 | address: VERIFIED
// 1.1.0 FO: 0x00193110 | RVA: 0x00193D10 | VA: 0x00593D10 | code: same
// called by: cSatMgr::create, cSatMgr::create_0, cSatMgr::create_1, mapPositionCheck
//======================================================================
void __thiscall cSat::init(cSat *this, cSatFile *pSf, Vec *pos, Vec *ang)
{
  cSatBlock *block_p_30; // edx
  cSatBlock *m_pList_20; // eax

  this->m_Flag_2A = 0;
  this->m_Flag_2A |= 4u;
  cSat::__as(this, pSf);
  RotMatrix(this->mat_60, ang);
  TransMatrix(this->mat_60, pos);
  PSMTXInverse(this->mat_60, this->imat_90);
  block_p_30 = this->block_p_30;
  if ( block_p_30->m_pList_20 < block_p_30 )
  {
    do
    {
      if ( (block_p_30->m_Flag_1E & 1) != 0 )
        cSat::blockInit(this, block_p_30 + 1);
      m_pList_20 = block_p_30->m_pList_20;
      if ( m_pList_20 )
        block_p_30->m_pList_20 = (cSatBlock *)((char *)m_pList_20 + (_DWORD)block_p_30);
      block_p_30 = block_p_30->m_pList_20;
    }
    while ( block_p_30 );
  }
}

//======================================================================
// cManager_cSat_::create_0
// FO: 0x001930C0 | RVA: 0x00193CC0 | VA: 0x00593CC0 | address: VERIFIED
// 1.1.0 FO: 0x001931A0 | RVA: 0x00193DA0 | VA: 0x00593DA0 | code: same
// GameCube name: cManager_cSat_::create
// called by: nobody found
//======================================================================
cSat *__thiscall cManager_cSat_::create_0(cManager_cSat_ *this)
{
  return cManager_cSat_::create(this, 0);
}

//======================================================================
// cManager_cSat_::destroy
// FO: 0x001930D0 | RVA: 0x00193CD0 | VA: 0x00593CD0 | address: VERIFIED
// 1.1.0 FO: 0x001931B0 | RVA: 0x00193DB0 | VA: 0x00593DB0 | code: same
// called by: cSatMgr::destroy
//======================================================================
void __thiscall cManager_cSat_::destroy(cManager_cSat_ *this, cSat *a2)
{
  if ( a2 )
  {
    cManager_cSat_::deleteList(this, a2);
    if ( this->field_10 )
    {
      if ( this->field_10 == 1 )
      {
        a2->be_flag_4 |= 0x600u;
      }
      else if ( this->field_10 == 2 )
      {
        a2->be_flag_4 |= 0x200u;
      }
    }
    else if ( (a2->be_flag_4 & 0x201) == 1 && (a2->m_Flag_2A & 4) != 0 )
    {
      a2->cUnit_dtor(a2, a2->be_flag_4 & 0x201);
      a2->be_flag_4 = 0;
    }
  }
}

//======================================================================
// cSat::cSat_0
// FO: 0x00193150 | RVA: 0x00193D50 | VA: 0x00593D50 | address: VERIFIED
// 1.1.0 FO: 0x00193230 | RVA: 0x00193E30 | VA: 0x00593E30 | code: same
// called by: nobody found
//======================================================================
int __stdcall cSat::cSat_0(int a1)
{
  int result; // eax

  result = a1;
  if ( !a1 )
    return 0;
  *(_DWORD *)(a1 + 4) = 1;
  *(_DWORD *)a1 = &cSat::`vftable';
  *(_BYTE *)(a1 + 0x2A) = 0;
  return result;
}

//======================================================================
// cSatMgr::getFloor
// FO: 0x00193180 | RVA: 0x00193D80 | VA: 0x00593D80 | address: VERIFIED
// 1.1.0 FO: 0x00193260 | RVA: 0x00193E60 | VA: 0x00593E60 | code: same
// called by: CameraControl::r0_RailBehind, DrawFootShadow, Esp07_HitGnd, Esp07_HitGndLight, EspFootCall, EventMgr::GetZeroPartsWorldPos, InverseKinematics, Obj41SeparateCtrl (+143 more)
//======================================================================
float __thiscall cSatMgr::getFloor(
        cSatMgr *this,
        Vec *pos,
        Vec **ppNorm,
        float above_limit,
        float below_limit,
        uint32_t mask)
{
  Vec pCross; // [esp+0h] [ebp-2Ch] BYREF
  Vec pos0; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+1Ch] [ebp-10h] BYREF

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
//======================================================================
cSat *__thiscall cSatMgr::create(cSatMgr *this, cSatFile *pData, uint32_t flag, Vec *pPos, Vec *pAng, uint8_t blkNo)
{
  cSat *v6; // eax
  cSat *v7; // esi
  cSatFile *v8; // edx
  Vec *v9; // ecx
  Vec *v10; // eax

  v6 = cManager_cSat_::create(this, 0);
  v7 = v6;
  if ( !v6 )
    return 0;
  v8 = pData;
  v6->pList_5C = 0;
  if ( (char)pData->m_Version_0 < (char)0xFFFFFFFF )
    v8 = (cSatFile *)((char *)pData + *((_DWORD *)&pData->m_nNormal_4 + blkNo));
  v9 = pPos;
  if ( !pPos )
    v9 = &vecZero;
  v10 = pAng;
  if ( !pAng )
    v10 = &vecZero;
  cSat::init(v7, v8, v9, v10);
  return v7;
}

//======================================================================
// cSatMgr::create_1
// FO: 0x001932A0 | RVA: 0x00193EA0 | VA: 0x00593EA0 | address: VERIFIED
// 1.1.0 FO: 0x00193380 | RVA: 0x00193F80 | VA: 0x00593F80 | code: same
// GameCube name: cSatMgr::create
// called by: nobody found
//======================================================================
cSat *__thiscall cSatMgr::create_1(cSatMgr *this, Vec *pPos, Vec *pAng, Vec *pSize, uint32_t attr, uint32_t flag)
{
  cSat *result; // eax
  cSat *v8; // edi
  cSatFile *v9; // ebx
  cSat *v10; // eax
  cSat *v11; // esi
  Vec *v12; // ecx
  Vec *v13; // eax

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
  v8 = result;
  if ( result )
  {
    v9 = (cSatFile *)result;
    v10 = cManager_cSat_::create(this, 0);
    v11 = v10;
    if ( v10 )
    {
      v10->pList_5C = 0;
      if ( SLOBYTE(v8->__vftable) < (char)0xFFFFFFFF )
        v9 = (cSatFile *)((char *)v8 + v8->be_flag_4);
      v12 = pPos;
      if ( !pPos )
        v12 = &vecZero;
      v13 = pAng;
      if ( !pAng )
        v13 = &vecZero;
      cSat::init(v11, v9, v12, v13);
      v11->m_Flag_2A |= 2u;
      return v11;
    }
    else
    {
      Mem_free(v8);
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
//======================================================================
cSat *__thiscall cSatMgr::create_0(
        cSatMgr *this,
        Vec *pPos,
        Vec *pAng,
        Vec *pVec,
        float height,
        uint32_t attr,
        uint32_t flag)
{
  cSat *result; // eax
  cSatFile *v9; // esi
  cSatFile *v10; // ebx
  cSat *v11; // eax
  cSat *v12; // edi
  Vec *v13; // ecx
  Vec *v14; // eax
  uint32_t v15; // [esp+4h] [ebp-Ch]

  v15 = __ROL4__(attr, 0x10);
  if ( (flag & 0x200) != 0 )
  {
    result = (cSat *)createFloorSat(pVec, v15);
  }
  else if ( (flag & 0x100) != 0 )
  {
    result = (cSat *)createBoxSat(pVec, height, v15);
  }
  else
  {
    result = (cSat *)createSat(pVec, height, v15);
  }
  v9 = (cSatFile *)result;
  if ( result )
  {
    v10 = (cSatFile *)result;
    v11 = cManager_cSat_::create(this, 0);
    v12 = v11;
    if ( v11 )
    {
      v11->pList_5C = 0;
      if ( (char)v9->m_Version_0 < (char)0xFFFFFFFF )
        v10 = (cSatFile *)((char *)v9 + *(_DWORD *)&v9->m_nNormal_4);
      v13 = pPos;
      if ( !pPos )
        v13 = &vecZero;
      v14 = pAng;
      if ( !pAng )
        v14 = &vecZero;
      cSat::init(v12, v10, v13, v14);
      v12->m_Flag_2A |= 2u;
      return v12;
    }
    else
    {
      Mem_free(v9);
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
//======================================================================
uint32_t __thiscall cSatMgr::hitCheck(
        cSatMgr *this,
        Vec *pos0,
        Vec *pos1,
        Vec *pCross,
        Vec *pNorm,
        SAT_TYPE flag,
        uint32_t mask)
{
  uint32_t v8; // eax
  uint32_t v9; // edi

  if ( !pCross && !pNorm )
    return cSatMgr::hitCheck3(this, pos0, pos1, flag, mask);
  v8 = cSatMgr::hitCheck2(this, pos0, pos1, pCross, (Vec **)&mask, flag, mask);
  v9 = v8;
  if ( pNorm )
  {
    if ( v8 )
      PSMTXMultVecSR(pBypassAt->mat_60, (const Vec *)mask, pNorm);
  }
  return v9;
}

//======================================================================
// cSatMgr::destroy
// FO: 0x00193510 | RVA: 0x00194110 | VA: 0x00594110 | address: VERIFIED
// 1.1.0 FO: 0x001935F0 | RVA: 0x001941F0 | VA: 0x005941F0 | code: same
// called by: AreaSet, R11eInit, R209Init, R214_rebuildCollision_46A050, R232Init, R239InitA_mb, R239InitB_mb, R239_rebuildCollision_5BB120 (+51 more)
//======================================================================
void __thiscall cSatMgr::destroy(cSatMgr *this, cSat *pAt)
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
//======================================================================
BOOL __thiscall cSatMgr::construct(cSatMgr *this, cSat *pSat, uint32_t id)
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
//======================================================================
int __usercall atck@<eax>(Vec *vec0, Vec *vec1, const Vec *offset@<ecx>, cModel *pMod@<edi>, uint32_t flag)
{
  Vec *p_pos_94; // esi
  double v7; // st6
  double v8; // st6
  float x; // [esp+8h] [ebp-44h]
  float z; // [esp+10h] [ebp-3Ch]
  Vec *src; // [esp+14h] [ebp-38h] BYREF
  Vec dst; // [esp+18h] [ebp-34h] BYREF
  Vec a4; // [esp+24h] [ebp-28h] BYREF
  Vec ab; // [esp+30h] [ebp-1Ch] BYREF
  Vec b; // [esp+3Ch] [ebp-10h] BYREF

  PSVECAdd(vec0, offset, &ab);
  PSVECAdd(vec1, offset, &b);
  RotVector(&ab, &pMod->ang_A0, &ab);
  RotVector(&b, &pMod->ang_A0, &b);
  p_pos_94 = &pMod->pos_94;
  PSVECAdd(&ab, &pMod->pos_94, &ab);
  PSVECAdd(&b, &pMod->pos_94, &b);
  b.y = pMod->pos_94.y + 300.0;
  ab.y = b.y;
  if ( !cSatMgr::hitCheck2(&SatMgr, &ab, &b, &a4, &src, flag, 0) )
    return 0;
  PSMTXMultVecSR(pBypassAt->mat_60, src, &dst);
  x = p_pos_94->x;
  z = pMod->pos_94.z;
  PSVECSubtract(&a4, &b, &b);
  PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
  PSVECAdd(&pMod->pos_94, &dst, &pMod->pos_94);
  *(float *)&src = p_pos_94->x - x;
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
//======================================================================
void __thiscall cSatMgr::wallAdjust(
        cSatMgr *this,
        Vec *pNorm,
        Vec *pos_old,
        Vec *pos_new,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  float y; // edx
  float z; // ecx
  float v10; // ecx
  float v11; // edx
  float v12; // ecx
  float v13; // edx
  Vec a_b; // [esp+24h] [ebp-40h] BYREF
  Vec a; // [esp+30h] [ebp-34h] BYREF
  Vec b; // [esp+3Ch] [ebp-28h] BYREF
  Vec pos0; // [esp+48h] [ebp-1Ch] BYREF
  Vec src; // [esp+54h] [ebp-10h] BYREF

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
//======================================================================
void __thiscall cSatMgr::adjust(
        cSatMgr *this,
        Vec *pNorm,
        Vec *pos_old,
        Vec *pos_new,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  float y; // edx
  float z; // ecx
  float v10; // ecx
  float v11; // edx
  float v12; // edx
  float v13; // ecx
  Vec a_b; // [esp+24h] [ebp-40h] BYREF
  Vec a; // [esp+30h] [ebp-34h] BYREF
  Vec b; // [esp+3Ch] [ebp-28h] BYREF
  Vec pos0; // [esp+48h] [ebp-1Ch] BYREF
  Vec src; // [esp+54h] [ebp-10h] BYREF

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
//======================================================================
BOOL __thiscall cSatMgr::checkRect(cSatMgr *this, cModel *pMod)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  float v18; // [esp+4h] [ebp-20h]
  float v19; // [esp+4h] [ebp-20h]
  float v20; // [esp+4h] [ebp-20h]
  float v21; // [esp+4h] [ebp-20h]
  float v22; // [esp+4h] [ebp-20h]
  float v23; // [esp+4h] [ebp-20h]
  float v24; // [esp+4h] [ebp-20h]
  float v25; // [esp+4h] [ebp-20h]
  Vec vec0; // [esp+8h] [ebp-1Ch] BYREF
  Vec vec1; // [esp+14h] [ebp-10h] BYREF

  vec0.x = 0.0;
  vec0.y = 0.0;
  v18 = pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v18;
  vec1.x = pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v18;
  v3 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v4 = v3;
  vec0.z = 0.0;
  vec1.x = pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = 0.0;
  v5 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v19 = -pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v19;
  vec1.x = pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v19;
  v6 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | v5 | v4;
  vec0.x = 0.0;
  vec0.y = 0.0;
  v20 = pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v20;
  vec1.x = -pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v20;
  v7 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  vec0.z = 0.0;
  v8 = v7 | v6;
  vec1.x = -pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = 0.0;
  v9 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v21 = -pMod->atari_2B4.m_radius2_10 * 0.8999999761581421;
  vec0.z = v21;
  vec1.x = -pMod->atari_2B4.m_radius_C;
  vec1.y = 0.0;
  vec1.z = v21;
  v10 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | v9 | v8;
  v22 = pMod->atari_2B4.m_radius_C * 0.8999999761581421;
  vec0.x = v22;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.y = 0.0;
  vec1.x = v22;
  vec1.z = pMod->atari_2B4.m_radius2_10;
  v11 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.x = 0.0;
  vec1.y = 0.0;
  vec1.z = pMod->atari_2B4.m_radius2_10;
  v12 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0) | v11 | v10;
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
  v14 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  vec0.x = 0.0;
  vec0.y = 0.0;
  v15 = v14 | v13;
  vec0.z = 0.0;
  vec1.x = 0.0;
  vec1.y = 0.0;
  vec1.z = -pMod->atari_2B4.m_radius2_10;
  v16 = atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
  v25 = -pMod->atari_2B4.m_radius_C * 0.8999999761581421;
  vec0.x = v25;
  vec0.y = 0.0;
  vec0.z = 0.0;
  vec1.y = 0.0;
  vec1.x = v25;
  vec1.z = -pMod->atari_2B4.m_radius2_10;
  return v16 | v15 | atck(&vec0, &vec1, &pMod->atari_2B4.m_offset_0, pMod, 0);
}

//======================================================================
// cSatMgr::scrAtCheckSphere
// FO: 0x00193EE0 | RVA: 0x00194AE0 | VA: 0x00594AE0 | address: VERIFIED
// 1.1.0 FO: 0x00193FC0 | RVA: 0x00194BC0 | VA: 0x00594BC0 | code: same
// called by: cSatMgr::check
//======================================================================
float __thiscall cSatMgr::scrAtCheckSphere(cSatMgr *this, cModel *pMod, cAtariInfo *pAt, uint32_t mask)
{
  float y; // eax
  float x; // edx
  float z; // ecx
  double m_radius_C; // st7
  uint32_t m_flag_1A; // ecx
  double v10; // st7
  double v11; // st7
  double v12; // st6
  cModel *m_pMod_28; // edi
  double v14; // st7
  double v15; // st6
  float a4; // [esp+0h] [ebp-6Ch]
  Vec pCross; // [esp+18h] [ebp-54h] BYREF
  float v20; // [esp+24h] [ebp-48h]
  float Floor; // [esp+28h] [ebp-44h]
  Vec pos_old; // [esp+2Ch] [ebp-40h] BYREF
  Vec a2; // [esp+38h] [ebp-34h] BYREF
  Vec a3; // [esp+44h] [ebp-28h] BYREF
  Vec a; // [esp+50h] [ebp-1Ch] BYREF
  Vec v; // [esp+5Ch] [ebp-10h] BYREF

  cAtariInfo::getSpeedVector(pAt, pMod, &pos_old, &v);
  y = v.y;
  pMod->Wall_norm_11C.x = 0.0;
  x = v.x;
  pMod->Wall_norm_11C.y = 0.0;
  z = v.z;
  pMod->Wall_norm_11C.z = 0.0;
  m_radius_C = pAt->m_radius_C;
  a.y = y;
  a.z = z;
  m_flag_1A = pAt->m_flag_1A;
  a.x = x;
  a4 = m_radius_C;
  cSatMgr::wallAdjust(this, &pMod->Wall_norm_11C, &pos_old, &a, a4, m_flag_1A, mask);
  PSVECSubtract(&a, &v, &v);
  v20 = PSVECMag(&v);
  at_pos_calc(pMod, &v);
  a2.x = pMod->pos_94.x;
  a2.y = pMod->pos_94.y + 600.0;
  a2.z = pMod->pos_94.z;
  a3.x = pMod->pos_94.x;
  a3.y = pMod->pos_94.y - 100000.0;
  a3.z = pMod->pos_94.z;
  if ( cSatMgr::hitCheck2(this, &a2, &a3, &pCross, &pMod->pFloor_norm_128, 0x40u, mask) )
    v10 = pCross.y;
  else
    v10 = -100000.0;
  Floor = v10;
  v11 = Floor;
  Floor = Floor - pMod->pos_94.y;
  v12 = Floor;
  if ( Floor < 0.0 )
    v12 = -v12;
  Floor = v12;
  if ( Floor < 1000.0 )
    pMod->pos_94.y = v11;
  m_pMod_28 = pAt->m_pMod_28;
  if ( m_pMod_28 )
  {
    at_pos_calc(m_pMod_28, &v);
    Floor = cSatMgr::getFloor(this, &m_pMod_28->pos_94, &m_pMod_28->pFloor_norm_128, 600.0, 100000.0, mask);
    v14 = Floor;
    Floor = Floor - m_pMod_28->pos_94.y;
    v15 = Floor;
    if ( Floor < 0.0 )
      v15 = -v15;
    Floor = v15;
    if ( Floor < 1000.0 )
      m_pMod_28->pos_94.y = v14;
  }
  return v20;
}

//======================================================================
// cSatMgr::scrAtCheckSphereAir
// FO: 0x00194150 | RVA: 0x00194D50 | VA: 0x00594D50 | address: VERIFIED
// 1.1.0 FO: 0x00194230 | RVA: 0x00194E30 | VA: 0x00594E30 | code: same
// called by: cSatMgr::checkAir
//======================================================================
float __thiscall cSatMgr::scrAtCheckSphereAir(cSatMgr *this, cModel *pMod, cAtariInfo *atariInfo, uint32_t mask)
{
  float y; // edx
  float z; // eax
  float v7; // ecx
  float v8; // edx
  float x; // eax
  double m_radius_C; // st7
  uint32_t m_flag_1A; // edx
  cModel *m_pMod_28; // ebx
  float scale; // [esp+0h] [ebp-54h]
  float v15; // [esp+18h] [ebp-3Ch]
  float v17; // [esp+1Ch] [ebp-38h]
  Vec a3; // [esp+20h] [ebp-34h] BYREF
  Vec a; // [esp+2Ch] [ebp-28h] BYREF
  Vec a_b; // [esp+38h] [ebp-1Ch] BYREF
  Vec b; // [esp+44h] [ebp-10h] BYREF

  if ( (atariInfo->m_flag_1A & SAT_SCA_ENABLE) != 0 )
  {
    y = pMod->pos_94.y;
    z = pMod->pos_94.z;
    a_b.x = pMod->pos_94.x;
    a_b.y = y;
    a_b.z = z;
    cAtariInfo::getSpeedVector(atariInfo, pMod, &a3, &b);
    v7 = b.y;
    pMod->Wall_norm_11C.x = 0.0;
    v8 = b.z;
    pMod->Wall_norm_11C.y = 0.0;
    x = b.x;
    pMod->Wall_norm_11C.z = 0.0;
    m_radius_C = atariInfo->m_radius_C;
    a.y = v7;
    a.z = v8;
    m_flag_1A = pMod->atari_2B4.m_flag_1A;
    a.x = x;
    scale = m_radius_C;
    cSatMgr::wallAdjust(this, &pMod->Wall_norm_11C, &a3, &a, scale, m_flag_1A, mask);
    PSVECSubtract(&a, &b, &b);
    v15 = PSVECMag(&b);
    at_pos_calc(pMod, &b);
    v17 = pMod->pos_94.y;
    PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
    pMod->pos_94.y = v17;
    m_pMod_28 = atariInfo->m_pMod_28;
    if ( m_pMod_28 )
    {
      PSVECSubtract(&pMod->pos_94, &a_b, &a_b);
      PSVECAdd(&m_pMod_28->pos_94, &a_b, &m_pMod_28->pos_94);
    }
    return v15;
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
//======================================================================
BOOL __thiscall cSatMgr::check(cSatMgr *this, cModel *pMod, uint32_t mask)
{
  SAT_TYPE m_flag_1A; // ax
  cAtariInfo *pAt; // esi
  BOOL ret; // [esp+8h] [ebp-4h]

  m_flag_1A = pMod->atari_2B4.m_flag_1A;
  ret = 0;
  if ( (m_flag_1A & SAT_SCA_ENABLE) == 0 )
    return 0;
  if ( (m_flag_1A & SAT_SHAPE_RECTANGLE) != 0 )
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
//======================================================================
BOOL __thiscall cSatMgr::checkAir(cSatMgr *this, cModel *pMod, uint32_t mask)
{
  BOOL v3; // edi
  cAtariInfo *pAt; // ebx
  float y; // eax
  float z; // ecx
  float x; // ecx
  float v8; // edx
  float v9; // eax
  double m_radius_C; // st7
  uint32_t m_flag_1A; // edx
  double v12; // st7
  BOOL result; // eax
  float scale; // [esp+0h] [ebp-5Ch]
  float v15; // [esp+18h] [ebp-44h]
  int v17; // [esp+20h] [ebp-3Ch]
  float v18; // [esp+24h] [ebp-38h]
  cModel *m_pMod_28; // [esp+24h] [ebp-38h]
  Vec a3; // [esp+28h] [ebp-34h] BYREF
  Vec a; // [esp+34h] [ebp-28h] BYREF
  Vec a_b; // [esp+40h] [ebp-1Ch] BYREF
  Vec b; // [esp+4Ch] [ebp-10h] BYREF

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
        cAtariInfo::getSpeedVector(pAt, pMod, &a3, &b);
        x = b.x;
        pMod->Wall_norm_11C.x = 0.0;
        v8 = b.y;
        pMod->Wall_norm_11C.y = 0.0;
        v9 = b.z;
        pMod->Wall_norm_11C.z = 0.0;
        m_radius_C = pAt->m_radius_C;
        a.x = x;
        a.y = v8;
        m_flag_1A = pMod->atari_2B4.m_flag_1A;
        a.z = v9;
        scale = m_radius_C;
        cSatMgr::wallAdjust(this, &pMod->Wall_norm_11C, &a3, &a, scale, m_flag_1A, mask);
        PSVECSubtract(&a, &b, &b);
        v15 = PSVECMag(&b);
        at_pos_calc(pMod, &b);
        v18 = pMod->pos_94.y;
        PSVECAdd(&pMod->pos_94, &b, &pMod->pos_94);
        pMod->pos_94.y = v18;
        m_pMod_28 = pAt->m_pMod_28;
        if ( m_pMod_28 )
        {
          PSVECSubtract(&pMod->pos_94, &a_b, &a_b);
          PSVECAdd(&m_pMod_28->pos_94, &a_b, &m_pMod_28->pos_94);
        }
        if ( 0.0 != v15 )
          v17 = 1;
      }
      pAt = pAt->m_pList_48;
    }
    while ( pAt );
    v3 = v17;
  }
  v12 = cSatMgr::scrAtCheckSphereAir(this, pMod, &pMod->atari_2B4, mask);
  result = 1;
  if ( 0.0 == v12 )
    return v3;
  return result;
}

