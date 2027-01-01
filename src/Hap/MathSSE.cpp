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
char __cdecl Key_injectButtons_2A5530(__int64 a1)
{
  *(_QWORD *)&Key.btn_trg_20 |= a1;
  *(_QWORD *)&Key.btn_rep2_38 |= a1;
  *(_QWORD *)&Key.btn_rep_30 |= a1;
  return 1;
}

//======================================================================
// copy1Fields_2A5570
// FO: 0x002A4970 | RVA: 0x002A5570 | VA: 0x006A5570 | address: VERIFIED
// 1.1.0 FO: 0x002A4C90 | RVA: 0x002A5890 | VA: 0x006A5890 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_OWORD *__thiscall copy1Fields_2A5570(_OWORD *this, _OWORD *a2)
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
//======================================================================
_OWORD *__thiscall copy1Fields_2A5590(_OWORD *this, _OWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// THIS_PTR_ADDR_2A58D0
// FO: 0x002A49B0 | RVA: 0x002A55B0 | VA: 0x006A55B0 | address: VERIFIED
// 1.1.0 FO: 0x002A4CD0 | RVA: 0x002A58D0 | VA: 0x006A58D0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2A58D0(void *this)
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
__m128 __cdecl wrap__mm_unpacklo_ps_2A55C0(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  return _mm_unpacklo_ps(_mm_unpacklo_ps((__m128)a1, (__m128)a3), _mm_unpacklo_ps((__m128)a2, (__m128)a4));
}

//======================================================================
// identity_2A55F0
// FO: 0x002A49F0 | RVA: 0x002A55F0 | VA: 0x006A55F0 | address: VERIFIED
// 1.1.0 FO: 0x002A4D10 | RVA: 0x002A5910 | VA: 0x006A5910 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __usercall identity_2A55F0@<st0>(float a1@<xmm0>)
{
  return a1;
}

//======================================================================
// xmm_getY_2A5610
// FO: 0x002A4A10 | RVA: 0x002A5610 | VA: 0x006A5610 | address: VERIFIED
// 1.1.0 FO: 0x002A4D30 | RVA: 0x002A5930 | VA: 0x006A5930 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __usercall xmm_getY_2A5610@<st0>(__m128 a1@<xmm0>)
{
  return _mm_shuffle_ps(a1, a1, 0x55).m128_f32[0];
}

//======================================================================
// wrap__mm_add_ps_2A5630
// FO: 0x002A4A30 | RVA: 0x002A5630 | VA: 0x006A5630 | address: VERIFIED
// 1.1.0 FO: 0x002A4D50 | RVA: 0x002A5950 | VA: 0x006A5950 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__m128 __usercall wrap__mm_add_ps_2A5630@<xmm0>(__m128 a1@<xmm0>, __m128 *a2)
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
//======================================================================
__m128 __usercall sub_2A5660@<xmm0>(__m128 a1@<xmm0>, __m128 a2@<xmm1>)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm0

  v2 = _mm_mul_ps(a1, a2);
  v3 = _mm_add_ps(_mm_shuffle_ps(a2, v2, 0x40), v2);
  v4 = _mm_add_ps(_mm_shuffle_ps(v2, v3, 0x30), v3);
  return _mm_shuffle_ps(v4, v4, 0xAA);
}

//======================================================================
// wrap__mm_add_ps_2A5680
// FO: 0x002A4A80 | RVA: 0x002A5680 | VA: 0x006A5680 | address: VERIFIED
// 1.1.0 FO: 0x002A4DA0 | RVA: 0x002A59A0 | VA: 0x006A59A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__m128 __usercall wrap__mm_add_ps_2A5680@<xmm0>(__m128 a1@<xmm0>, __m128 *a2)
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
__m128 *__cdecl sub_2A56D0(__m128 *a1, __m128 *a2, __m128 *a3)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  __m128 v6; // xmm3
  __m128 v7; // xmm4
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  __m128 v12; // xmm5
  __m128 v13; // xmm6
  __m128 v14; // xmm0
  __m128 v15; // xmm5
  __m128 v16; // xmm6
  __m128 v17; // xmm0

  v3 = *a2;
  v4 = a3[3];
  v5 = a3[1];
  v6 = a3[2];
  v7 = *a3;
  v9 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(*a2, *a2, 0x55), v5));
  v10 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*a2, *a2, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0), *a3));
  v11 = a2[1];
  *a1 = _mm_add_ps(v9, v10);
  v12 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0x55), v5));
  v13 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0), v7));
  v14 = a2[2];
  a1[1] = _mm_add_ps(v12, v13);
  v15 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), v4), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v5));
  v16 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), v6), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v7));
  v17 = a2[3];
  a1[2] = _mm_add_ps(v15, v16);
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
__m128 *__cdecl sub_2A5800(__m128 *a1, __m128 *a2)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm4
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm3

  v2 = a2[1];
  v3 = a2[3];
  v4 = _mm_shuffle_ps(*a2, v2, 0x44);
  v5 = _mm_shuffle_ps(*a2, v2, 0xEE);
  v7 = a2[2];
  v8 = _mm_shuffle_ps(v7, v3, 0xEE);
  v9 = _mm_shuffle_ps(v7, v3, 0x44);
  a1[1] = _mm_shuffle_ps(v4, v9, 0xDD);
  *a1 = _mm_shuffle_ps(v4, v9, 0x88);
  a1[2] = _mm_shuffle_ps(v5, v8, 0x88);
  a1[3] = _mm_shuffle_ps(v5, v8, 0xDD);
  return a1;
}

//======================================================================
// transformReverse
// FO: 0x002A4C70 | RVA: 0x002A5870 | VA: 0x006A5870 | address: VERIFIED
// 1.1.0 FO: 0x002A4F90 | RVA: 0x002A5B90 | VA: 0x006A5B90 | code: same
// called by: GXSetViewport_Impl, Menu_ProcessInput, R100_DifficultySelect, cQlocMouse::a_6A6440, cQlocMouse::renderMouseCursor, cQlocMouse::transformMouseTo3D
//======================================================================
__m128 *__cdecl transformReverse(__m128 *a1, __m128 *a2, __m128 *a3)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  __m128 v5; // xmm6
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  __m128 v17; // xmm6
  __m128 v18; // xmm7
  __m128 v19; // xmm7
  __m128 v20; // xmm5
  __m128 v21; // xmm6
  __m128 v22; // xmm5
  __m128 v23; // xmm3
  __m128 v24; // xmm2
  __m128 v25; // xmm1
  __m128 v26; // xmm4
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  __m128 v29; // xmm6
  __m128 v30; // xmm2
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __m128 v34; // xmm1
  __m128 v36; // xmm0
  __m128 v37; // xmm5
  __m128 v38; // [esp-C0h] [ebp-CCh]
  __m128 v39; // [esp-90h] [ebp-9Ch]
  __m128 v40; // [esp-60h] [ebp-6Ch]
  __m128 v41; // [esp-60h] [ebp-6Ch]
  __m128 v42; // [esp-50h] [ebp-5Ch]
  __m128 v43; // [esp-50h] [ebp-5Ch]
  __m128 v44; // [esp-40h] [ebp-4Ch]
  __m128 v45; // [esp-30h] [ebp-3Ch]
  __m128 v46; // [esp-30h] [ebp-3Ch]
  __m128 v47; // [esp-20h] [ebp-2Ch]
  __m128 v48; // [esp-20h] [ebp-2Ch]
  __m128 v49; // [esp-10h] [ebp-1Ch]
  __m128 v50; // [esp-10h] [ebp-1Ch]
  __m128 v51; // [esp-10h] [ebp-1Ch]

  v3 = a3[1];
  v4 = a3[3];
  v5 = _mm_shuffle_ps(*a3, v3, 0x44);
  v6 = _mm_shuffle_ps(*a3, v3, 0xEE);
  v7 = _mm_shuffle_ps(a3[2], v4, 0x44);
  v8 = _mm_shuffle_ps(a3[2], v4, 0xEE);
  v9 = v5;
  v10 = _mm_shuffle_ps(v5, v7, 0xDD);
  v11 = _mm_shuffle_ps(v9, v7, 0x88);
  v12 = _mm_shuffle_ps(v6, v8, 0x88);
  v13 = _mm_shuffle_ps(v6, v8, 0xDD);
  v38 = v10;
  v14 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0xEE), _mm_shuffle_ps(v12, v12, 0x50)),
          _mm_mul_ps(_mm_shuffle_ps(v12, v12, 0xEE), _mm_shuffle_ps(v13, v13, 0x50)));
  v15 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v10, v10, 0xEE), _mm_shuffle_ps(v11, v11, 0x50)),
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xEE), _mm_shuffle_ps(v10, v10, 0x50)));
  v16 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v13, v10, 0xDD), _mm_shuffle_ps(v12, v11, 0x88)),
          _mm_mul_ps(_mm_shuffle_ps(v12, v11, 0xDD), _mm_shuffle_ps(v13, v10, 0x88)));
  v45 = _mm_shuffle_ps(v14, v16, 0x5D);
  v49 = _mm_shuffle_ps(v15, v16, 0xFD);
  v40 = _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0x49), _mm_shuffle_ps(v49, v15, 0x32));
  v39 = v16;
  v42 = _mm_mul_ps(_mm_shuffle_ps(v49, v15, 0x99), _mm_shuffle_ps(v12, v12, 0x12));
  v17 = _mm_shuffle_ps(v14, v16, 4);
  v18 = _mm_shuffle_ps(v15, v16, 0xA4);
  v47 = _mm_shuffle_ps(v15, v18, 0x93);
  v44 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0x49), _mm_shuffle_ps(v45, v14, 0x32)),
          _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0x9E), _mm_shuffle_ps(v14, v17, 0x93)));
  v50 = v18;
  v19 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(v45, v14, 0x99), _mm_shuffle_ps(v11, v11, 0x12)),
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0x7B), _mm_shuffle_ps(v14, v17, 0x26)));
  v41 = _mm_sub_ps(v40, _mm_mul_ps(_mm_shuffle_ps(v13, v13, 0x9E), v47));
  v43 = _mm_sub_ps(v42, _mm_mul_ps(_mm_shuffle_ps(v15, v50, 0x26), _mm_shuffle_ps(v12, v12, 0x7B)));
  v46 = _mm_shuffle_ps(v14, v16, 0x4C);
  v20 = _mm_shuffle_ps(v14, v16, 0x4A);
  v48 = _mm_shuffle_ps(v15, v39, 0xEA);
  v51 = _mm_shuffle_ps(v15, v39, 0xEC);
  v21 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 0x33), _mm_shuffle_ps(v20, v20, 0x2C));
  v22 = _mm_mul_ps(_mm_shuffle_ps(v48, v48, 0x2C), _mm_shuffle_ps(v13, v13, 0x33));
  v23 = _mm_mul_ps(_mm_shuffle_ps(v46, v46, 0x93), _mm_shuffle_ps(v11, v11, 0x8D));
  v24 = _mm_mul_ps(_mm_shuffle_ps(v51, v51, 0x93), _mm_shuffle_ps(v12, v12, 0x8D));
  v25 = _mm_shuffle_ps(_mm_add_ps(v44, v21), _mm_sub_ps(v44, v21), 0xD8);
  v26 = _mm_shuffle_ps(_mm_sub_ps(v19, v23), _mm_add_ps(v19, v23), 0xD8);
  v27 = _mm_shuffle_ps(_mm_add_ps(v41, v22), _mm_sub_ps(v41, v22), 0xD8);
  v28 = _mm_sub_ps(v43, v24);
  v29 = _mm_add_ps(v43, v24);
  v30 = _mm_shuffle_ps(v25, v25, 0xD8);
  v31 = _mm_mul_ps(v30, v11);
  v32 = _mm_add_ps(_mm_shuffle_ps(v11, v31, 0x40), v31);
  v33 = _mm_add_ps(_mm_shuffle_ps(v31, v32, 0x30), v32);
  v34 = _mm_shuffle_ps(v33, v33, 0xAA);
  *a2 = v34;
  v36 = _mm_div_ps((__m128)xmmword_70E410, v34);
  v37 = _mm_shuffle_ps(v28, v29, 0xD8);
  *a1 = _mm_mul_ps(v36, v30);
  a1[1] = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 0xD8), v36);
  a1[2] = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 0xD8), v36);
  a1[3] = _mm_mul_ps(_mm_shuffle_ps(v37, v37, 0xD8), v36);
  return a1;
}
// 2A5B90: could not find valid save-restore pair for ebp
// 70E410: using guessed type __int128 xmmword_70E410;

//======================================================================
// sub_2A5C20
// FO: 0x002A5020 | RVA: 0x002A5C20 | VA: 0x006A5C20 | address: VERIFIED
// 1.1.0 FO: 0x002A5340 | RVA: 0x002A5F40 | VA: 0x006A5F40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_OWORD *__cdecl sub_2A5C20(_OWORD *a1)
{
  *a1 = xmmword_70E230;
  a1[1] = xmmword_70E250;
  a1[2] = xmmword_70E270;
  a1[3] = xmmword_70E290;
  return a1;
}
// 70E230: using guessed type __int128 xmmword_70E230;
// 70E250: using guessed type __int128 xmmword_70E250;
// 70E270: using guessed type __int128 xmmword_70E270;
// 70E290: using guessed type __int128 xmmword_70E290;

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
//======================================================================
__m128 *__thiscall sub_2A5CA0(__m128 *this, __m128 *a2, __m128 *a3)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm3
  __m128 v5; // xmm4
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  __m128 v9; // xmm5
  __m128 v10; // xmm6
  __m128 v11; // xmm0
  __m128 v12; // xmm5
  __m128 v13; // xmm6
  __m128 v14; // xmm0
  __m128 v15; // xmm5
  __m128 v16; // xmm6
  __m128 v17; // xmm0

  v3 = *this;
  v4 = a3[2];
  v5 = *a3;
  v6 = a3[3];
  v7 = a3[1];
  v9 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v3, v3, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(*this, *this, 0), *a3));
  v10 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*this, *this, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v3, v3, 0x55), v7));
  v11 = *(this + 1);
  *a2 = _mm_add_ps(v9, v10);
  v12 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0), v5));
  v13 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0x55), v7));
  v14 = *(this + 2);
  a2[1] = _mm_add_ps(v12, v13);
  v15 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xAA), v4), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v5));
  v16 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 0xFF), v6), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0x55), v7));
  v17 = *(this + 3);
  a2[2] = _mm_add_ps(v15, v16);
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
float *__cdecl sinCos_2A5DD0(float *a1, float *a2, float a3)
{
  float v4; // [esp+0h] [ebp-4h]
  float v5; // [esp+14h] [ebp+10h]

  v4 = sin(a3);
  *a1 = v4;
  v5 = cos(a3);
  *a2 = v5;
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

