// Hap/MathSSE.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x002A4930 .. 0x002A5210

#include "bio4.h"

// ---- Globals used only by this file ----
__int128 xmmword_70E410 = 0x3F8000003F8000003F8000003F800000LL; // weak | EXE VA 0x00B0C410 (1.1.0: 0x00B0E410) VERIFIED

//======================================================================
// Key_injectButtons_2A5530
// FO: 0x002A4930 | RVA: 0x002A5530 | VA: 0x006A5530 | address: VERIFIED
// 1.1.0 FO: 0x002A4C50 | RVA: 0x002A5850 | VA: 0x006A5850 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Menu_ProcessInput, MessageDisplay::move, OptionScreen_HandleInput, cCard::dataSelect
//======================================================================
char Key_injectButtons_2A5530(int64_t a1)
{
  *(uint64_t *)&Key.btn_trg_20 |= a1;
  *(uint64_t *)&Key.btn_rep2_38 |= a1;
  *(uint64_t *)&Key.btn_rep_30 |= a1;
  return 1;
}

//======================================================================
// copy1Fields_2A5570
// FO: 0x002A4970 | RVA: 0x002A5570 | VA: 0x006A5570 | address: VERIFIED
// 1.1.0 FO: 0x002A4C90 | RVA: 0x002A5890 | VA: 0x006A5890 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
_OWORD *copy1Fields_2A5570(_OWORD *this, _OWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// copy1Fields_2A5590
// FO: 0x002A4990 | RVA: 0x002A5590 | VA: 0x006A5590 | address: VERIFIED
// 1.1.0 FO: 0x002A4CB0 | RVA: 0x002A58B0 | VA: 0x006A58B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
_OWORD *copy1Fields_2A5590(_OWORD *this, _OWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// THIS_PTR_ADDR_2A58D0
// FO: 0x002A49B0 | RVA: 0x002A55B0 | VA: 0x006A55B0 | address: VERIFIED
// 1.1.0 FO: 0x002A4CD0 | RVA: 0x002A58D0 | VA: 0x006A58D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2A58D0(void *this)
{
  return this;
}

//======================================================================
// wrap__mm_unpacklo_ps_2A55C0
// FO: 0x002A49C0 | RVA: 0x002A55C0 | VA: 0x006A55C0 | address: VERIFIED
// 1.1.0 FO: 0x002A4CE0 | RVA: 0x002A58E0 | VA: 0x006A58E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__m128 wrap__mm_unpacklo_ps_2A55C0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
  return _mm_unpacklo_ps(_mm_unpacklo_ps((__m128)a1, (__m128)a3), _mm_unpacklo_ps((__m128)a2, (__m128)a4));
}

//======================================================================
// identity_2A55F0
// FO: 0x002A49F0 | RVA: 0x002A55F0 | VA: 0x006A55F0 | address: VERIFIED
// 1.1.0 FO: 0x002A4D10 | RVA: 0x002A5910 | VA: 0x006A5910 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: double __usercall identity_2A55F0@<st0>(float a1@<xmm0>)
//======================================================================
double identity_2A55F0(float a1)
{
  return a1;
}

//======================================================================
// xmm_getY_2A5610
// FO: 0x002A4A10 | RVA: 0x002A5610 | VA: 0x006A5610 | address: VERIFIED
// 1.1.0 FO: 0x002A4D30 | RVA: 0x002A5930 | VA: 0x006A5930 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: double __usercall xmm_getY_2A5610@<st0>(__m128 a1@<xmm0>)
//======================================================================
double xmm_getY_2A5610(__m128 a1)
{
  return _mm_shuffle_ps(a1, a1, 0x55).m128_f32[0];
}

//======================================================================
// wrap__mm_add_ps_2A5630
// FO: 0x002A4A30 | RVA: 0x002A5630 | VA: 0x006A5630 | address: VERIFIED
// 1.1.0 FO: 0x002A4D50 | RVA: 0x002A5950 | VA: 0x006A5950 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __m128 __usercall wrap__mm_add_ps_2A5630@<xmm0>(__m128 a1@<xmm0>, __m128 *a2)
//======================================================================
__m128 wrap__mm_add_ps_2A5630(__m128 a1, __m128 *a2)
{
  return _mm_add_ps(
           _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a1, a1, 0x55), a2[1]), _mm_mul_ps(_mm_shuffle_ps(a1, a1, 0), *a2)),
           a2[3]);
}

//======================================================================
// sub_2A5660
// FO: 0x002A4A60 | RVA: 0x002A5660 | VA: 0x006A5660 | address: VERIFIED
// 1.1.0 FO: 0x002A4D80 | RVA: 0x002A5980 | VA: 0x006A5980 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __m128 __usercall sub_2A5660@<xmm0>(__m128 a1@<xmm0>, __m128 a2@<xmm1>)
//======================================================================
__m128 sub_2A5660(__m128 a1, __m128 a2)
{
  __m128 mmMulPsRet;
  __m128 mmAddPsRet;
  __m128 mmAddPsRet2;

  mmMulPsRet = _mm_mul_ps(a1, a2);
  mmAddPsRet = _mm_add_ps(_mm_shuffle_ps(a2, mmMulPsRet, 0x40), mmMulPsRet);
  mmAddPsRet2 = _mm_add_ps(_mm_shuffle_ps(mmMulPsRet, mmAddPsRet, 0x30), mmAddPsRet);
  return _mm_shuffle_ps(mmAddPsRet2, mmAddPsRet2, 0xAA);
}

//======================================================================
// wrap__mm_add_ps_2A5680
// FO: 0x002A4A80 | RVA: 0x002A5680 | VA: 0x006A5680 | address: VERIFIED
// 1.1.0 FO: 0x002A4DA0 | RVA: 0x002A59A0 | VA: 0x006A59A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __m128 __usercall wrap__mm_add_ps_2A5680@<xmm0>(__m128 a1@<xmm0>, __m128 *a2)
//======================================================================
__m128 wrap__mm_add_ps_2A5680(__m128 a1, __m128 *a2)
{
  return _mm_add_ps(
           _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a1, a1, 0xFF), a2[3]), _mm_mul_ps(_mm_shuffle_ps(a1, a1, 0xAA), a2[2])),
           _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a1, a1, 0x55), a2[1]), _mm_mul_ps(_mm_shuffle_ps(a1, a1, 0), *a2)));
}

//======================================================================
// sub_2A56D0
// FO: 0x002A4AD0 | RVA: 0x002A56D0 | VA: 0x006A56D0 | address: VERIFIED
// 1.1.0 FO: 0x002A4DF0 | RVA: 0x002A59F0 | VA: 0x006A59F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__m128 *sub_2A56D0(__m128 *a1, __m128 *a2, __m128 *a3)
{
  __m128 v3;
  __m128 v4;
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 mmAddPsRet;
  __m128 mmAddPsRet2;
  __m128 v11;
  __m128 mmAddPsRet3;
  __m128 mmAddPsRet4;
  __m128 v14;
  __m128 mmAddPsRet5;
  __m128 mmAddPsRet6;
  __m128 v17;

  v3 = *a2;
  v4 = a3[3];
  v5 = a3[1];
  v6 = a3[2];
  v7 = *a3;
  mmAddPsRet = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(*a2, *a2, 0x55), v5));
  mmAddPsRet2 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*a2, *a2, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0), *a3));
  v11 = a2[1];
  *a1 = _mm_add_ps(mmAddPsRet, mmAddPsRet2);
  mmAddPsRet3 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0x55), v5));
  mmAddPsRet4 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0), v7));
  v14 = a2[2];
  a1[1] = _mm_add_ps(mmAddPsRet3, mmAddPsRet4);
  mmAddPsRet5 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v5));
  mmAddPsRet6 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v7));
  v17 = a2[3];
  a1[2] = _mm_add_ps(mmAddPsRet5, mmAddPsRet6);
  a1[3] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0x55), v5)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0), v7)));
  return a1;
}

//======================================================================
// sub_2A5800
// FO: 0x002A4C00 | RVA: 0x002A5800 | VA: 0x006A5800 | address: VERIFIED
// 1.1.0 FO: 0x002A4F20 | RVA: 0x002A5B20 | VA: 0x006A5B20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
__m128 *sub_2A5800(__m128 *a1, __m128 *a2)
{
  __m128 v2;
  __m128 v3;
  __m128 mmShufflePsRet;
  __m128 mmShufflePsRet2;
  __m128 v7;
  __m128 mmShufflePsRet3;
  __m128 mmShufflePsRet4;

  v2 = a2[1];
  v3 = a2[3];
  mmShufflePsRet = _mm_shuffle_ps(*a2, v2, 0x44);
  mmShufflePsRet2 = _mm_shuffle_ps(*a2, v2, 0xEE);
  v7 = a2[2];
  mmShufflePsRet3 = _mm_shuffle_ps(v7, v3, 0xEE);
  mmShufflePsRet4 = _mm_shuffle_ps(v7, v3, 0x44);
  a1[1] = _mm_shuffle_ps(mmShufflePsRet, mmShufflePsRet4, 0xDD);
  *a1 = _mm_shuffle_ps(mmShufflePsRet, mmShufflePsRet4, 0x88);
  a1[2] = _mm_shuffle_ps(mmShufflePsRet2, mmShufflePsRet3, 0x88);
  a1[3] = _mm_shuffle_ps(mmShufflePsRet2, mmShufflePsRet3, 0xDD);
  return a1;
}

//======================================================================
// transformReverse
// FO: 0x002A4C70 | RVA: 0x002A5870 | VA: 0x006A5870 | address: VERIFIED
// 1.1.0 FO: 0x002A4F90 | RVA: 0x002A5B90 | VA: 0x006A5B90 | code: same
// called by: GXSetViewport_Impl, Menu_ProcessInput, R100_DifficultySelect, cQlocMouse::a_6A6440, cQlocMouse::renderMouseCursor, cQlocMouse::transformMouseTo3D
//======================================================================
__m128 *transformReverse(__m128 *a1, __m128 *a2, __m128 *a3)
{
  __m128 v3;
  __m128 v4;
  __m128 mmShufflePsRet;
  __m128 mmShufflePsRet2;
  __m128 mmShufflePsRet3;
  __m128 mmShufflePsRet4;
  __m128 v9;
  __m128 mmShufflePsRet5;
  __m128 mmShufflePsRet6;
  __m128 mmShufflePsRet7;
  __m128 mmShufflePsRet8;
  __m128 mmSubPsRet;
  __m128 mmSubPsRet2;
  __m128 mmSubPsRet3;
  __m128 mmShufflePsRet9;
  __m128 mmShufflePsRet10;
  __m128 mmSubPsRet4;
  __m128 mmShufflePsRet11;
  __m128 mmMulPsRet;
  __m128 mmMulPsRet2;
  __m128 mmMulPsRet3;
  __m128 mmMulPsRet4;
  __m128 mmShufflePsRet12;
  __m128 mmShufflePsRet13;
  __m128 mmShufflePsRet14;
  __m128 mmSubPsRet5;
  __m128 mmAddPsRet;
  __m128 mmShufflePsRet15;
  __m128 mmMulPsRet5;
  __m128 mmAddPsRet2;
  __m128 mmAddPsRet3;
  __m128 mmShufflePsRet16;
  __m128 mmDivPsRet;
  __m128 mmShufflePsRet17;
  __m128 v38;
  __m128 v39;
  __m128 mmMulPsRet6;
  __m128 mmSubPsRet6;
  __m128 mmMulPsRet7;
  __m128 mmSubPsRet7;
  __m128 mmSubPsRet8;
  __m128 mmShufflePsRet18;
  __m128 mmShufflePsRet19;
  __m128 mmShufflePsRet20;
  __m128 mmShufflePsRet21;
  __m128 mmShufflePsRet22;
  __m128 v50;
  __m128 mmShufflePsRet23;

  v3 = a3[1];
  v4 = a3[3];
  mmShufflePsRet = _mm_shuffle_ps(*a3, v3, 0x44);
  mmShufflePsRet2 = _mm_shuffle_ps(*a3, v3, 0xEE);
  mmShufflePsRet3 = _mm_shuffle_ps(a3[2], v4, 0x44);
  mmShufflePsRet4 = _mm_shuffle_ps(a3[2], v4, 0xEE);
  v9 = mmShufflePsRet;
  mmShufflePsRet5 = _mm_shuffle_ps(mmShufflePsRet, mmShufflePsRet3, 0xDD);
  mmShufflePsRet6 = _mm_shuffle_ps(v9, mmShufflePsRet3, 0x88);
  mmShufflePsRet7 = _mm_shuffle_ps(mmShufflePsRet2, mmShufflePsRet4, 0x88);
  mmShufflePsRet8 = _mm_shuffle_ps(mmShufflePsRet2, mmShufflePsRet4, 0xDD);
  v38 = mmShufflePsRet5;
  mmSubPsRet = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet8, 0xEE), _mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet7, 0x50)),
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet7, 0xEE), _mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet8, 0x50)));
  mmSubPsRet2 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet5, mmShufflePsRet5, 0xEE), _mm_shuffle_ps(mmShufflePsRet6, mmShufflePsRet6, 0x50)),
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet6, mmShufflePsRet6, 0xEE), _mm_shuffle_ps(mmShufflePsRet5, mmShufflePsRet5, 0x50)));
  mmSubPsRet3 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet5, 0xDD), _mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet6, 0x88)),
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet6, 0xDD), _mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet5, 0x88)));
  mmShufflePsRet18 = _mm_shuffle_ps(mmSubPsRet, mmSubPsRet3, 0x5D);
  mmShufflePsRet22 = _mm_shuffle_ps(mmSubPsRet2, mmSubPsRet3, 0xFD);
  mmMulPsRet6 = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet8, 0x49), _mm_shuffle_ps(mmShufflePsRet22, mmSubPsRet2, 0x32));
  v39 = mmSubPsRet3;
  mmMulPsRet7 = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet22, mmSubPsRet2, 0x99), _mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet7, 0x12));
  mmShufflePsRet9 = _mm_shuffle_ps(mmSubPsRet, mmSubPsRet3, 4);
  mmShufflePsRet10 = _mm_shuffle_ps(mmSubPsRet2, mmSubPsRet3, 0xA4);
  mmShufflePsRet20 = _mm_shuffle_ps(mmSubPsRet2, mmShufflePsRet10, 0x93);
  mmSubPsRet8 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0x49), _mm_shuffle_ps(mmShufflePsRet18, mmSubPsRet, 0x32)),
          _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0x9E), _mm_shuffle_ps(mmSubPsRet, mmShufflePsRet9, 0x93)));
  v50 = mmShufflePsRet10;
  mmSubPsRet4 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet18, mmSubPsRet, 0x99), _mm_shuffle_ps(mmShufflePsRet6, mmShufflePsRet6, 0x12)),
          _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet6, mmShufflePsRet6, 0x7B), _mm_shuffle_ps(mmSubPsRet, mmShufflePsRet9, 0x26)));
  mmSubPsRet6 = _mm_sub_ps(mmMulPsRet6, _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet8, 0x9E), mmShufflePsRet20));
  mmSubPsRet7 = _mm_sub_ps(mmMulPsRet7, _mm_mul_ps(_mm_shuffle_ps(mmSubPsRet2, v50, 0x26), _mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet7, 0x7B)));
  mmShufflePsRet19 = _mm_shuffle_ps(mmSubPsRet, mmSubPsRet3, 0x4C);
  mmShufflePsRet11 = _mm_shuffle_ps(mmSubPsRet, mmSubPsRet3, 0x4A);
  mmShufflePsRet21 = _mm_shuffle_ps(mmSubPsRet2, v39, 0xEA);
  mmShufflePsRet23 = _mm_shuffle_ps(mmSubPsRet2, v39, 0xEC);
  mmMulPsRet = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0x33), _mm_shuffle_ps(mmShufflePsRet11, mmShufflePsRet11, 0x2C));
  mmMulPsRet2 = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet21, mmShufflePsRet21, 0x2C), _mm_shuffle_ps(mmShufflePsRet8, mmShufflePsRet8, 0x33));
  mmMulPsRet3 = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet19, mmShufflePsRet19, 0x93), _mm_shuffle_ps(mmShufflePsRet6, mmShufflePsRet6, 0x8D));
  mmMulPsRet4 = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet23, mmShufflePsRet23, 0x93), _mm_shuffle_ps(mmShufflePsRet7, mmShufflePsRet7, 0x8D));
  mmShufflePsRet12 = _mm_shuffle_ps(_mm_add_ps(mmSubPsRet8, mmMulPsRet), _mm_sub_ps(mmSubPsRet8, mmMulPsRet), 0xD8);
  mmShufflePsRet13 = _mm_shuffle_ps(_mm_sub_ps(mmSubPsRet4, mmMulPsRet3), _mm_add_ps(mmSubPsRet4, mmMulPsRet3), 0xD8);
  mmShufflePsRet14 = _mm_shuffle_ps(_mm_add_ps(mmSubPsRet6, mmMulPsRet2), _mm_sub_ps(mmSubPsRet6, mmMulPsRet2), 0xD8);
  mmSubPsRet5 = _mm_sub_ps(mmSubPsRet7, mmMulPsRet4);
  mmAddPsRet = _mm_add_ps(mmSubPsRet7, mmMulPsRet4);
  mmShufflePsRet15 = _mm_shuffle_ps(mmShufflePsRet12, mmShufflePsRet12, 0xD8);
  mmMulPsRet5 = _mm_mul_ps(mmShufflePsRet15, mmShufflePsRet6);
  mmAddPsRet2 = _mm_add_ps(_mm_shuffle_ps(mmShufflePsRet6, mmMulPsRet5, 0x40), mmMulPsRet5);
  mmAddPsRet3 = _mm_add_ps(_mm_shuffle_ps(mmMulPsRet5, mmAddPsRet2, 0x30), mmAddPsRet2);
  mmShufflePsRet16 = _mm_shuffle_ps(mmAddPsRet3, mmAddPsRet3, 0xAA);
  *a2 = mmShufflePsRet16;
  mmDivPsRet = _mm_div_ps((__m128)xmmword_70E410, mmShufflePsRet16);
  mmShufflePsRet17 = _mm_shuffle_ps(mmSubPsRet5, mmAddPsRet, 0xD8);
  *a1 = _mm_mul_ps(mmDivPsRet, mmShufflePsRet15);
  a1[1] = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet13, mmShufflePsRet13, 0xD8), mmDivPsRet);
  a1[2] = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet14, mmShufflePsRet14, 0xD8), mmDivPsRet);
  a1[3] = _mm_mul_ps(_mm_shuffle_ps(mmShufflePsRet17, mmShufflePsRet17, 0xD8), mmDivPsRet);
  return a1;
}
// 2A5B90: could not find valid save-restore pair for ebp

//======================================================================
// sub_2A5C20
// FO: 0x002A5020 | RVA: 0x002A5C20 | VA: 0x006A5C20 | address: VERIFIED
// 1.1.0 FO: 0x002A5340 | RVA: 0x002A5F40 | VA: 0x006A5F40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_OWORD *sub_2A5C20(_OWORD *a1)
{
  *a1 = xmmword_70E230;
  a1[1] = xmmword_70E250;
  a1[2] = xmmword_70E270;
  a1[3] = xmmword_70E290;
  return a1;
}

//======================================================================
// copy_4x16_bytes
// FO: 0x002A5060 | RVA: 0x002A5C60 | VA: 0x006A5C60 | address: VERIFIED
// 1.1.0 FO: 0x002A5380 | RVA: 0x002A5F80 | VA: 0x006A5F80 | code: same
// called by: nobody found
//======================================================================
// Copy 4 x 16-byte OWORD structures (64 bytes total)
_OWORD *__thiscall copy_4x16_bytes(_OWORD *dest_ptr, _OWORD *src_ptr)
{
  _OWORD *result; // eax

  result = dest_ptr;
  *dest_ptr = *src_ptr;
  dest_ptr[1] = src_ptr[1];
  dest_ptr[2] = src_ptr[2];
  dest_ptr[3] = src_ptr[3];
  return result;
}

//======================================================================
// sub_2A5CA0
// FO: 0x002A50A0 | RVA: 0x002A5CA0 | VA: 0x006A5CA0 | address: VERIFIED
// 1.1.0 FO: 0x002A53C0 | RVA: 0x002A5FC0 | VA: 0x006A5FC0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
__m128 *sub_2A5CA0(__m128 *this, __m128 *a2, __m128 *a3)
{
  __m128 v3;
  __m128 v4;
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 mmAddPsRet;
  __m128 mmAddPsRet2;
  __m128 v11;
  __m128 mmAddPsRet3;
  __m128 mmAddPsRet4;
  __m128 v14;
  __m128 mmAddPsRet5;
  __m128 mmAddPsRet6;
  __m128 v17;

  v3 = *this;
  v4 = a3[2];
  v5 = *a3;
  v6 = a3[3];
  v7 = a3[1];
  mmAddPsRet = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(*this, *this, 0), *a3));
  mmAddPsRet2 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*this, *this, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0x55), v7));
  v11 = *(this + 1);
  *a2 = _mm_add_ps(mmAddPsRet, mmAddPsRet2);
  mmAddPsRet3 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0), v5));
  mmAddPsRet4 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0x55), v7));
  v14 = *(this + 2);
  a2[1] = _mm_add_ps(mmAddPsRet3, mmAddPsRet4);
  mmAddPsRet5 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v5));
  mmAddPsRet6 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v7));
  v17 = *(this + 3);
  a2[2] = _mm_add_ps(mmAddPsRet5, mmAddPsRet6);
  a2[3] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0), v5)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 0x55), v7)));
  return a2;
}

//======================================================================
// sinCos_2A5DD0
// FO: 0x002A51D0 | RVA: 0x002A5DD0 | VA: 0x006A5DD0 | address: VERIFIED
// 1.1.0 FO: 0x002A54F0 | RVA: 0x002A60F0 | VA: 0x006A60F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *sinCos_2A5DD0(float *a1, float *a2, float a3)
{
  float sinRet;
  float cosRet;

  sinRet = sin(a3);
  *a1 = sinRet;
  cosRet = cos(a3);
  *a2 = cosRet;
  return a1;
}

//======================================================================
// wrap_malloc_2A5E10
// FO: 0x002A5210 | RVA: 0x002A5E10 | VA: 0x006A5E10 | address: VERIFIED
// 1.1.0 FO: 0x002A5530 | RVA: 0x002A6130 | VA: 0x006A6130 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *wrap_malloc_2A5E10()
{
  return malloc(0x1B0u);
}

