// game/Espgen43.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0020E3E0 .. 0x006FC9B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Espgen43MoveTbl_828[1])(cEspgen *pGen) = { &Espgen43_Move00 }; // EXE VA 0x00C027CC (1.1.0: 0x00C037CC) LIKELY
float flt_8037D4 = 1.5707964; // weak | EXE VA 0x00C027D4 (1.1.0: 0x00C037D4) VERIFIED
float Add_power_0; // weak | EXE VA 0x00C54C48 (1.1.0: 0x00C584C8) VERIFIED
float flt_8584CC; // weak | EXE VA 0x00C54C4C (1.1.0: 0x00C584CC) VERIFIED
Vec Chk_pos_0; // EXE VA 0x00C54C54 (1.1.0: 0x00C584D4) LIKELY
int Height_find_0; // weak | EXE VA 0x00C54C5C (1.1.0: 0x00C584DC) VERIFIED
float flt_8584E0; // weak | EXE VA 0x00C54C60 (1.1.0: 0x00C584E0) VERIFIED

//======================================================================
// AddSandPowerSub
// FO: 0x0020E3E0 | RVA: 0x0020EFE0 | VA: 0x0060EFE0 | address: VERIFIED
// 1.1.0 FO: 0x0020E510 | RVA: 0x0020F110 | VA: 0x0060F110 | code: same
// address taken by: AddSandPower
//======================================================================
void __cdecl AddSandPowerSub(cEspgen *pGen)
{
  double x; // st7
  double z; // st6
  int v3; // ebx
  int v4; // ecx
  float *p_y; // eax
  double v6; // st7
  int v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  float *v20; // eax
  int v21; // edi
  float *v22; // eax
  int v23; // eax
  float *v24; // eax
  int v25; // eax
  float *v26; // eax
  float *v27; // eax
  int v28; // eax
  float *v29; // eax
  int v30; // eax
  float *v31; // eax
  int v32; // eax
  float *v33; // eax
  int v34; // eax
  float *v35; // eax
  int v36; // ebx
  int v37; // eax
  int v38; // edi
  int v39; // ebx
  Vec *pHeightBuf_70; // eax
  Vec *v41; // ebx
  double v42; // st4
  double y; // st3
  int v44; // eax
  int v45; // edi
  int v46; // ebx
  Vec *v47; // eax
  Vec *v48; // ebx
  double v49; // st4
  double v50; // st3
  int v51; // edi
  int v52; // eax
  int v53; // eax
  int v54; // ebx
  Vec *v55; // edi
  Vec *v56; // ebx
  double v57; // st4
  double v58; // st3
  int v59; // eax
  int v60; // eax
  Vec *v61; // edi
  Vec *v62; // ebx
  double v63; // st4
  double v64; // st3
  int v65; // edi
  int v66; // eax
  int v67; // ebx
  Vec *v68; // edi
  Vec *v69; // ebx
  double v70; // st4
  double v71; // st3
  int v72; // eax
  int v73; // edi
  int v74; // ebx
  Vec *v75; // eax
  Vec *v76; // ebx
  double v77; // st4
  double v78; // st3
  unsigned int v79; // [esp+Ch] [ebp-20h]
  float *v80; // [esp+10h] [ebp-1Ch]
  float *v81; // [esp+10h] [ebp-1Ch]
  float *v82; // [esp+10h] [ebp-1Ch]
  float *v83; // [esp+10h] [ebp-1Ch]
  float *v84; // [esp+10h] [ebp-1Ch]
  float *v85; // [esp+10h] [ebp-1Ch]
  int v86; // [esp+14h] [ebp-18h]
  int v87; // [esp+18h] [ebp-14h]
  int v88; // [esp+18h] [ebp-14h]
  int v89; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  if ( pGen->Id_11 == 0x43 )
  {
    src = Chk_pos_0;
    PSMTXMultVec((const float (*)[4])&pGen->Free_18.e00.Mat_1C[1][1], &src, &src);
    x = src.x;
    if ( (double)-(pGen->Free_18.e43.Width_60 >> 1) <= src.x )
    {
      z = src.z;
      if ( (double)-(pGen->Free_18.e43.Height_62 >> 1) <= src.z
        && (double)(pGen->Free_18.e43.Width_60 >> 1) >= x
        && (double)(pGen->Free_18.e43.Height_62 >> 1) >= z )
      {
        v3 = 0xFFFFFFFD;
        v4 = (__int64)(x + (double)(pGen->Free_18.e43.Width_60 >> 1))
           + (pGen->Free_18.e43.Width_60 + 1) * (__int64)(z + (double)(pGen->Free_18.e43.Height_62 >> 1));
        p_y = &pGen->Free_18.e43.pHeightBuf_70[v4].y;
        v6 = Add_power_0;
        *p_y = *p_y + Add_power_0;
        v86 = pGen->Free_18.e43.Width_60 + 1;
        v7 = v86 * (pGen->Free_18.e43.Height_62 + 1);
        v87 = 4 * (3 * v4 - 9);
        do
        {
          v8 = v4 + v3 - (3 * pGen->Free_18.e43.Width_60 + 3);
          if ( v8 <= v7 && v8 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v8].y = pGen->Free_18.e43.pHeightBuf_70[v8].y - v6 * 0.01999999955296516;
          v9 = v4 + v3 - (2 * pGen->Free_18.e43.Width_60 + 2);
          if ( v9 <= v7 && v9 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v9].y = pGen->Free_18.e43.pHeightBuf_70[v9].y - v6 * 0.01999999955296516;
          v10 = v3 - pGen->Free_18.e43.Width_60 + v4 - 1;
          if ( v10 <= v7 && v10 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v10].y = pGen->Free_18.e43.pHeightBuf_70[v10].y - v6 * 0.01999999955296516;
          if ( v3 + v4 <= v7 && v3 + v4 >= v86 )
            *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y + v87) = *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y
                                                                                     + v87)
                                                                          - v6 * 0.01999999955296516;
          v11 = v3 + pGen->Free_18.e43.Width_60 + v4 + 1;
          if ( v11 <= v7 && v11 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v11].y = pGen->Free_18.e43.pHeightBuf_70[v11].y - v6 * 0.01999999955296516;
          v12 = v4 + v3 + 2 * pGen->Free_18.e43.Width_60 + 2;
          if ( v12 <= v7 && v12 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v12].y = pGen->Free_18.e43.pHeightBuf_70[v12].y - v6 * 0.01999999955296516;
          v13 = v4 + pGen->Free_18.e43.Width_60 + 1 + v3 + 2 * (pGen->Free_18.e43.Width_60 + 1);
          if ( v13 <= v7 && v13 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v13].y = pGen->Free_18.e43.pHeightBuf_70[v13].y - v6 * 0.01999999955296516;
          v87 += 0xC;
          ++v3;
        }
        while ( v3 < 4 );
        v14 = 0xFFFFFFFE;
        v88 = 4 * (3 * v4 - 6);
        do
        {
          v15 = v4 + v14 - (2 * pGen->Free_18.e43.Width_60 + 2);
          if ( v15 <= v7 && v15 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v15].y = pGen->Free_18.e43.pHeightBuf_70[v15].y - v6 * 0.1000000014901161;
          v16 = v14 - pGen->Free_18.e43.Width_60 + v4 - 1;
          if ( v16 <= v7 && v16 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v16].y = pGen->Free_18.e43.pHeightBuf_70[v16].y - v6 * 0.1000000014901161;
          if ( v14 + v4 <= v7 && v14 + v4 >= v86 )
            *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y + v88) = *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y
                                                                                     + v88)
                                                                          - v6 * 0.1000000014901161;
          v17 = v14 + pGen->Free_18.e43.Width_60 + v4 + 1;
          if ( v17 <= v7 && v17 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v17].y = pGen->Free_18.e43.pHeightBuf_70[v17].y - v6 * 0.1000000014901161;
          v18 = v4 + v14 + 2 * pGen->Free_18.e43.Width_60 + 2;
          if ( v18 <= v7 && v18 >= v86 )
            pGen->Free_18.e43.pHeightBuf_70[v18].y = pGen->Free_18.e43.pHeightBuf_70[v18].y - v6 * 0.1000000014901161;
          v88 += 0xC;
          ++v14;
        }
        while ( v14 < 3 );
        v19 = v4 - pGen->Free_18.e43.Width_60 - 2;
        if ( v19 <= v7 && v19 >= 0 )
        {
          v20 = &pGen->Free_18.e43.pHeightBuf_70[v19].y;
          *v20 = v6 * 0.3499999940395355 + *v20;
        }
        v21 = v4 - 1;
        if ( v4 - 1 <= v7 && v21 >= 0 )
        {
          v22 = &pGen->Free_18.e43.pHeightBuf_70[v21].y;
          *v22 = v6 * 0.3499999940395355 + *v22;
        }
        v23 = v4 + pGen->Free_18.e43.Width_60;
        if ( v23 <= v7 && v23 >= 0 )
        {
          v24 = &pGen->Free_18.e43.pHeightBuf_70[v23].y;
          *v24 = v6 * 0.3499999940395355 + *v24;
        }
        v25 = v4 - pGen->Free_18.e43.Width_60 - 1;
        if ( v25 <= v7 && v25 >= 0 )
        {
          v26 = &pGen->Free_18.e43.pHeightBuf_70[v25].y;
          *v26 = v6 * 0.3499999940395355 + *v26;
        }
        if ( v4 <= v7 && v4 >= 0 )
        {
          v27 = &pGen->Free_18.e43.pHeightBuf_70[v4].y;
          *v27 = v6 * 0.3499999940395355 + *v27;
        }
        v28 = pGen->Free_18.e43.Width_60 + v4 + 1;
        if ( v28 <= v7 && v28 >= 0 )
        {
          v29 = &pGen->Free_18.e43.pHeightBuf_70[v28].y;
          *v29 = v6 * 0.3499999940395355 + *v29;
        }
        v30 = v4 - pGen->Free_18.e43.Width_60;
        if ( v30 <= v7 && v30 >= 0 )
        {
          v31 = &pGen->Free_18.e43.pHeightBuf_70[v30].y;
          *v31 = v6 * 0.3499999940395355 + *v31;
        }
        v32 = v21 + 2;
        if ( v21 + 2 <= v7 && v32 >= 0 )
        {
          v33 = &pGen->Free_18.e43.pHeightBuf_70[v32].y;
          *v33 = v6 * 0.3499999940395355 + *v33;
        }
        v34 = pGen->Free_18.e43.Width_60 + v4 + 2;
        if ( v34 <= v7 && v34 >= 0 )
        {
          v35 = &pGen->Free_18.e43.pHeightBuf_70[v34].y;
          *v35 = v6 * 0.3499999940395355 + *v35;
        }
        v36 = 0xFFFFFFFD;
        v79 = 0xFFFFFFFD;
        v89 = 4 * (3 * v4 - 9);
        do
        {
          v37 = v4 + v36 - (3 * pGen->Free_18.e43.Width_60 + 3);
          if ( v37 <= v7 && v37 >= v86 )
          {
            v38 = v37;
            v80 = &pGen->Free_18.e43.pHeightBuf_70[v37].y;
            v39 = v37 + pGen->Free_18.e43.Height_62;
            pHeightBuf_70 = pGen->Free_18.e43.pHeightBuf_70;
            v41 = &pHeightBuf_70[v39];
            v42 = pHeightBuf_70[v38 + 1].y * 0.5 + *v80 * 2.5 + v41[1].y * 0.5;
            y = v41[2].y;
            v36 = v79;
            *v80 = v42 + y * 0.5;
            pGen->Free_18.e43.pHeightBuf_70[v38].y = pGen->Free_18.e43.pHeightBuf_70[v38].y * 0.25;
          }
          v44 = v4 + v36 - (2 * pGen->Free_18.e43.Width_60 + 2);
          if ( v44 <= v7 && v44 >= v86 )
          {
            v45 = v44;
            v81 = &pGen->Free_18.e43.pHeightBuf_70[v44].y;
            v46 = v44 + pGen->Free_18.e43.Height_62;
            v47 = pGen->Free_18.e43.pHeightBuf_70;
            v48 = &v47[v46];
            v49 = v47[v45 + 1].y * 0.5 + *v81 * 2.5 + v48[1].y * 0.5;
            v50 = v48[2].y;
            v36 = v79;
            *v81 = v49 + v50 * 0.5;
            pGen->Free_18.e43.pHeightBuf_70[v45].y = pGen->Free_18.e43.pHeightBuf_70[v45].y * 0.25;
          }
          v51 = v36 - pGen->Free_18.e43.Width_60;
          v52 = v51 + v4 - 1;
          if ( v52 <= v7 && v52 >= v86 )
          {
            v53 = v52;
            v82 = &pGen->Free_18.e43.pHeightBuf_70[v53].y;
            v54 = v51 + v4 - 1 + pGen->Free_18.e43.Height_62;
            v55 = pGen->Free_18.e43.pHeightBuf_70;
            v56 = &v55[v54];
            v57 = v55[v53 + 1].y * 0.5 + *v82 * 2.5 + v56[1].y * 0.5;
            v58 = v56[2].y;
            v36 = v79;
            *v82 = v57 + v58 * 0.5;
            pGen->Free_18.e43.pHeightBuf_70[v53].y = pGen->Free_18.e43.pHeightBuf_70[v53].y * 0.25;
          }
          if ( v36 + v4 <= v7 && v36 + v4 >= v86 )
          {
            *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y + v89) = *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70[1].y
                                                                                     + v89)
                                                                          * 0.5
                                                                          + *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y
                                                                                     + v89)
                                                                          * 2.5
                                                                          + pGen->Free_18.e43.pHeightBuf_70[v36 + 1 + v4 + pGen->Free_18.e43.Height_62].y
                                                                          * 0.5
                                                                          + pGen->Free_18.e43.pHeightBuf_70[v36 + 2 + v4 + pGen->Free_18.e43.Height_62].y
                                                                          * 0.5;
            *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y + v89) = *(float *)((char *)&pGen->Free_18.e43.pHeightBuf_70->y
                                                                                     + v89)
                                                                          * 0.25;
          }
          v59 = v36 + pGen->Free_18.e43.Width_60 + v4 + 1;
          if ( v59 <= v7 && v59 >= v86 )
          {
            v60 = v59;
            v83 = &pGen->Free_18.e43.pHeightBuf_70[v60].y;
            v61 = pGen->Free_18.e43.pHeightBuf_70;
            v62 = &v61[v36 + 1 + pGen->Free_18.e43.Width_60 + v4 + pGen->Free_18.e43.Height_62];
            v63 = v61[v60 + 1].y * 0.5 + *v83 * 2.5 + v62[1].y * 0.5;
            v64 = v62[2].y;
            v36 = v79;
            *v83 = v63 + v64 * 0.5;
            pGen->Free_18.e43.pHeightBuf_70[v60].y = pGen->Free_18.e43.pHeightBuf_70[v60].y * 0.25;
          }
          v65 = v4 + v36 + 2 * pGen->Free_18.e43.Width_60 + 2;
          if ( v65 <= v7 && v65 >= v86 )
          {
            v66 = v65;
            v84 = &pGen->Free_18.e43.pHeightBuf_70[v65].y;
            v67 = v65 + pGen->Free_18.e43.Height_62;
            v68 = pGen->Free_18.e43.pHeightBuf_70;
            v69 = &v68[v67];
            v70 = v68[v66 + 1].y * 0.5 + *v84 * 2.5 + v69[1].y * 0.5;
            v71 = v69[2].y;
            v36 = v79;
            *v84 = v70 + v71 * 0.5;
            pGen->Free_18.e43.pHeightBuf_70[v66].y = pGen->Free_18.e43.pHeightBuf_70[v66].y * 0.25;
          }
          v72 = v4 + pGen->Free_18.e43.Width_60 + 1 + v36 + 2 * (pGen->Free_18.e43.Width_60 + 1);
          if ( v72 <= v7 && v72 >= v86 )
          {
            v73 = v72;
            v85 = &pGen->Free_18.e43.pHeightBuf_70[v72].y;
            v74 = v72 + pGen->Free_18.e43.Height_62;
            v75 = pGen->Free_18.e43.pHeightBuf_70;
            v76 = &v75[v74];
            v77 = v75[v73 + 1].y * 0.5 + *v85 * 2.5 + v76[1].y * 0.5;
            v78 = v76[2].y;
            v36 = v79;
            *v85 = v77 + v78 * 0.5;
            pGen->Free_18.e43.pHeightBuf_70[v73].y = pGen->Free_18.e43.pHeightBuf_70[v73].y * 0.25;
          }
          v89 += 0xC;
          v79 = ++v36;
        }
        while ( v36 < 4 );
      }
    }
  }
}
// 8584C8: using guessed type float Add_power_0;

//======================================================================
// AddSandPower
// FO: 0x0020EE50 | RVA: 0x0020FA50 | VA: 0x0060FA50 | address: VERIFIED
// 1.1.0 FO: 0x0020EF80 | RVA: 0x0020FB80 | VA: 0x0060FB80 | code: same
// called by: cObj09::move, cPlayer::seqSeCtrl
//======================================================================
void __cdecl AddSandPower(Vec *pos, float pow)
{
  float x; // ecx
  float y; // edx
  float z; // eax

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SAND_ALIVE) != 0 )
  {
    x = pos->x;
    Add_power_0 = pow;
    y = pos->y;
    z = pos->z;
    Height_find_0 = 0;
    Chk_pos_0.x = x;
    Chk_pos_0.y = y;
    Chk_pos_0.z = z;
    EspgenApplyFunc(AddSandPowerSub);
  }
}
// 8584C8: using guessed type float Add_power_0;
// 8584DC: using guessed type int Height_find_0;

//======================================================================
// GetSandHeightSub
// FO: 0x0020EEC0 | RVA: 0x0020FAC0 | VA: 0x0060FAC0 | address: VERIFIED
// 1.1.0 FO: 0x0020EFF0 | RVA: 0x0020FBF0 | VA: 0x0060FBF0 | code: same
// address taken by: GetSandHeight
//======================================================================
void __cdecl GetSandHeightSub(cEspgen *pGen)
{
  Vec src; // [esp+4h] [ebp-10h] BYREF

  if ( pGen->Id_11 == 0x43 )
  {
    src = Chk_pos_0;
    PSMTXMultVec((const float (*)[4])&pGen->Free_18.e00.Mat_1C[1][1], &src, &src);
    if ( (double)-(pGen->Free_18.e43.Width_60 >> 1) <= src.x
      && (double)-(pGen->Free_18.e43.Height_62 >> 1) <= src.z
      && (double)(pGen->Free_18.e43.Width_60 >> 1) >= src.x
      && (double)(pGen->Free_18.e43.Height_62 >> 1) >= src.z )
    {
      src.y = 0.0;
      PSMTXMultVec((const float (*)[4])&pGen->Free_18, &src, &src);
      if ( flt_8584CC < (double)src.y )
        flt_8584CC = src.y;
      Height_find_0 = 1;
    }
  }
}
// 8584CC: using guessed type float flt_8584CC;
// 8584DC: using guessed type int Height_find_0;

//======================================================================
// GetSandHeight
// FO: 0x0020F040 | RVA: 0x0020FC40 | VA: 0x0060FC40 | address: VERIFIED
// 1.1.0 FO: 0x0020F170 | RVA: 0x0020FD70 | VA: 0x0060FD70 | code: same
// called by: cObj09::move
//======================================================================
BOOL __cdecl GetSandHeight(Vec *pos, float *Ret)
{
  BOOL result; // eax
  float x; // ecx
  float y; // edx
  float z; // eax

  if ( (pG->Flags_STATUS_0_501C[0] & STA_SAND_ALIVE) == 0 )
    return 0;
  x = pos->x;
  flt_8584CC = -100000000.0;
  y = pos->y;
  z = pos->z;
  Height_find_0 = 0;
  Chk_pos_0.x = x;
  Chk_pos_0.y = y;
  Chk_pos_0.z = z;
  EspgenApplyFunc(GetSandHeightSub);
  result = Height_find_0;
  *Ret = flt_8584CC;
  return result;
}
// 8584CC: using guessed type float flt_8584CC;
// 8584DC: using guessed type int Height_find_0;

//======================================================================
// Espgen43_Move00
// FO: 0x0020F0C0 | RVA: 0x0020FCC0 | VA: 0x0060FCC0 | address: VERIFIED
// 1.1.0 FO: 0x0020F1F0 | RVA: 0x0020FDF0 | VA: 0x0060FDF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen43_Move00(cEspgen *pGen)
{
  int v1; // ecx
  int Width_60; // eax
  int v3; // ebx
  int v4; // edi
  Vec *pHeightBuf_70; // eax
  Vec *pNorBuf_6C; // edx
  int v7; // ecx
  int v8; // edi
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+Ch] [ebp-18h]
  int v11; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  pG->Flags_STATUS_0_501C[0] |= STA_SAND_ALIVE;
  v1 = 1;
  v10 = 1;
  if ( pGen->Free_18.e43.Height_62 > 1u )
  {
    Width_60 = pGen->Free_18.e43.Width_60;
    do
    {
      v3 = v1 * (Width_60 + 1);
      v11 = v3;
      v9 = 1;
      if ( Width_60 > 1 )
      {
        v4 = v3;
        do
        {
          pHeightBuf_70 = pGen->Free_18.e43.pHeightBuf_70;
          pNorBuf_6C = pGen->Free_18.e43.pNorBuf_6C;
          v7 = v3 - pGen->Free_18.e43.Width_60;
          src.x = pHeightBuf_70[v4 - 1].y - pHeightBuf_70[v4 + 1].y;
          src.y = 2.0;
          src.z = pHeightBuf_70[v7].y - pHeightBuf_70[v11 + pGen->Free_18.e43.Width_60].y;
          PSVECNormalize(&src, &pNorBuf_6C[v4]);
          Width_60 = pGen->Free_18.e43.Width_60;
          v3 = v11 + 1;
          ++v4;
          ++v9;
          ++v11;
        }
        while ( v9 < Width_60 );
        v1 = v10;
      }
      v10 = ++v1;
    }
    while ( v1 < pGen->Free_18.e43.Height_62 );
  }
  v8 = 0xC * (pGen->Free_18.e43.Height_62 + 1) * (pGen->Free_18.e43.Width_60 + 1);
  DCStoreRange_nullsub(pGen->Free_18.e43.pHeightBuf_70, v8);
  DCStoreRange_nullsub(pGen->Free_18.e43.pNorBuf_6C, v8);
}
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);

//======================================================================
// Espgen43_Move
// FO: 0x0020F230 | RVA: 0x0020FE30 | VA: 0x0060FE30 | address: VERIFIED
// 1.1.0 FO: 0x0020F360 | RVA: 0x0020FF60 | VA: 0x0060FF60 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen43_Move(cEspgen *pGen)
{
  Espgen43MoveTbl_828[pGen->Rno0_14](pGen);
}

//======================================================================
// SetSandWork
// FO: 0x0020F250 | RVA: 0x0020FE50 | VA: 0x0060FE50 | address: VERIFIED
// 1.1.0 FO: 0x0020F380 | RVA: 0x0020FF80 | VA: 0x0060FF80 | code: same
// called by: Espgen43_SetFreeWork, GetSandWork
//======================================================================
cEspgen *__cdecl SetSandWork(
        cEspgen *pGen,
        Vec *pos,
        Vec *ang,
        uint32_t width,
        uint32_t height,
        float size,
        float y_scale)
{
  ESPGEN_FREE *p_Free_18; // esi
  uint32_t v8; // ebx
  Vec *v9; // eax
  Vec *v11; // eax
  uint8_t *v12; // eax
  uint8_t *pDisplayList_74; // ebx
  int v14; // eax
  uint8_t *v15; // edx
  int v16; // ecx
  double v17; // st6
  double v18; // st4
  int v19; // edi
  double v20; // st3
  double v21; // st2
  double v22; // st1
  double v23; // st1
  double v24; // st2
  double v25; // st2
  int v26; // eax
  double v27; // st6
  double v28; // st4
  double v29; // st2
  int v30; // edi
  double v31; // st1
  double v32; // st1
  int v33; // edi
  double v34; // st2
  double v35; // st2
  int v36; // eax
  double v37; // st7
  int v38; // edx
  double v39; // st6
  double v40; // rt1
  double v41; // rt2
  double v42; // st6
  double v43; // st7
  int v44; // ecx
  int v45; // ebx
  int v46; // edi
  int v47; // edi
  uint32_t v48; // [esp-10h] [ebp-7Ch]
  int v49; // [esp+1Ch] [ebp-50h]
  int v50; // [esp+1Ch] [ebp-50h]
  int v51; // [esp+20h] [ebp-4Ch]
  int Width_60; // [esp+20h] [ebp-4Ch]
  float v53; // [esp+24h] [ebp-48h]
  float Div_num_85; // [esp+24h] [ebp-48h]
  int v55; // [esp+24h] [ebp-48h]
  int v56; // [esp+28h] [ebp-44h]
  float v57; // [esp+28h] [ebp-44h]
  float v58; // [esp+28h] [ebp-44h]
  float v59; // [esp+28h] [ebp-44h]
  int v60; // [esp+2Ch] [ebp-40h]
  int v61; // [esp+2Ch] [ebp-40h]
  float v62; // [esp+2Ch] [ebp-40h]
  int v63; // [esp+30h] [ebp-3Ch]
  float v64; // [esp+30h] [ebp-3Ch]
  float v65; // [esp+30h] [ebp-3Ch]
  float v66; // [esp+30h] [ebp-3Ch]
  float v67; // [esp+34h] [ebp-38h]
  float v68; // [esp+34h] [ebp-38h]
  float v69; // [esp+34h] [ebp-38h]
  float v70; // [esp+34h] [ebp-38h]
  float v71; // [esp+34h] [ebp-38h]
  float v72; // [esp+34h] [ebp-38h]
  float v73; // [esp+34h] [ebp-38h]
  float v74; // [esp+34h] [ebp-38h]
  float v75; // [esp+34h] [ebp-38h]
  float v76; // [esp+34h] [ebp-38h]
  float v77; // [esp+34h] [ebp-38h]
  float v78; // [esp+34h] [ebp-38h]
  float v79; // [esp+34h] [ebp-38h]
  float v80; // [esp+34h] [ebp-38h]
  float v81; // [esp+34h] [ebp-38h]
  float v82; // [esp+34h] [ebp-38h]
  float v83; // [esp+34h] [ebp-38h]
  float v84; // [esp+34h] [ebp-38h]
  float v85; // [esp+34h] [ebp-38h]
  float v86; // [esp+34h] [ebp-38h]
  float v87; // [esp+34h] [ebp-38h]
  float v88; // [esp+34h] [ebp-38h]
  float v89; // [esp+34h] [ebp-38h]
  float v90; // [esp+34h] [ebp-38h]
  float v91; // [esp+34h] [ebp-38h]
  float v92; // [esp+34h] [ebp-38h]
  float v93; // [esp+34h] [ebp-38h]
  float v94; // [esp+34h] [ebp-38h]
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  p_Free_18 = &pGen->Free_18;
  pGen->Id_11 = 0x43;
  pGen->Free_18.e43.Size_68 = size;
  pGen->Free_18.e43.Width_60 = width;
  pGen->Free_18.e43.Height_62 = height;
  RotMatrix((float (*)[4])&pGen->Free_18, ang);
  v53 = pGen->Free_18.e43.Size_68 * y_scale;
  PSMTXScale(m, pGen->Free_18.e43.Size_68, v53, pGen->Free_18.e43.Size_68);
  PSMTXConcat((const float (*)[4])p_Free_18, m, (float (*)[4])p_Free_18);
  PSMTXTransApply((const float (*)[4])p_Free_18, (float (*)[4])p_Free_18, pos->x, pos->y, pos->z);
  PSMTXInverse((const float (*)[4])&pGen->Free_18, (float (*)[4])&pGen->Free_18.e00.Mat_1C[1][1]);
  v8 = 0xC * (pGen->Free_18.e43.Height_62 + 1) * (pGen->Free_18.e43.Width_60 + 1);
  v9 = (Vec *)mem_alloc(v8, 0, 0, 1, 0xDu);
  pGen->Free_18.e43.pHeightBuf_70 = v9;
  if ( !v9 )
    goto LABEL_2;
  bzero(v9, v8);
  v11 = (Vec *)mem_alloc(v8, 0, 0, 1, 0xDu);
  pGen->Free_18.e43.pNorBuf_6C = v11;
  if ( !v11 )
    goto LABEL_2;
  bzero(v11, v8);
  v48 = (0x18 * pGen->Free_18.e43.Height_62 * (pGen->Free_18.e43.Width_60 + 1) + 0x61) & 0xFFFFFFE0;
  pGen->Free_18.e43.Dpl_size_78 = v48;
  v12 = (uint8_t *)mem_alloc(v48, 0, 0, 1, 0xDu);
  pGen->Free_18.e43.pDisplayList_74 = v12;
  if ( v12 )
  {
    bzero(v12, pGen->Free_18.e43.Dpl_size_78);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    pDisplayList_74 = pGen->Free_18.e43.pDisplayList_74;
    v14 = 0;
    v15 = &pDisplayList_74[0x10 * pGen->Free_18.e43.Height_62 * (pGen->Free_18.e43.Width_60 + 1)];
    v16 = 0;
    Div_num_85 = (float)pGen->Free_18.e43.Div_num_85;
    v49 = 0;
    if ( pGen->Free_18.e43.Height_62 )
    {
      v17 = Div_num_85;
      v60 = 1;
      v18 = 2.0;
      do
      {
        v56 = pGen->Free_18.e43.Width_60 + 1;
        v19 = v14 * v56;
        v51 = 0;
        if ( v56 > 0 )
        {
          v67 = (float)v49;
          v20 = v67;
          while ( 1 )
          {
            *(_DWORD *)&v15[4 * v16] = v19;
            v68 = (float)v51;
            v21 = v68;
            v69 = v68 / (double)pGen->Free_18.e43.Width_60 * v17;
            v22 = v69;
            if ( v69 > 2.0 )
            {
              do
              {
                v70 = v22 - v18;
                v22 = v70;
              }
              while ( v70 > 2.0 );
            }
            if ( v22 > 1.0 )
            {
              do
              {
                v71 = v18 - v22;
                v22 = v71;
              }
              while ( v71 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * v19] = v22;
            v72 = v20 / (double)pGen->Free_18.e43.Height_62 * v17;
            v23 = v72;
            if ( v72 > 2.0 )
            {
              do
              {
                v73 = v23 - v18;
                v23 = v73;
              }
              while ( v73 > 2.0 );
            }
            if ( v23 > 1.0 )
            {
              do
              {
                v74 = v18 - v23;
                v23 = v74;
              }
              while ( v74 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * *(_DWORD *)&v15[4 * v16] + 4] = v23;
            v63 = pGen->Free_18.e43.Width_60 + v19 + 1;
            *(_DWORD *)&v15[4 * v16 + 4] = v63;
            v75 = v21 / (double)pGen->Free_18.e43.Width_60 * v17;
            v24 = v75;
            if ( v75 > 2.0 )
            {
              do
              {
                v76 = v24 - v18;
                v24 = v76;
              }
              while ( v76 > 2.0 );
            }
            if ( v24 > 1.0 )
            {
              do
              {
                v77 = v18 - v24;
                v24 = v77;
              }
              while ( v77 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * v63] = v24;
            v57 = (float)v60;
            v78 = v57 / (double)(pGen->Free_18.e43.Height_62 + 1);
            v25 = v78;
            if ( v78 > 2.0 )
            {
              do
              {
                v79 = v25 - v18;
                v25 = v79;
              }
              while ( v79 > 2.0 );
            }
            if ( v25 > 1.0 )
            {
              do
              {
                v80 = v18 - v25;
                v25 = v80;
              }
              while ( v80 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * *(_DWORD *)&v15[4 * v16 + 4] + 4] = v25;
            v16 += 2;
            if ( ++v51 >= pGen->Free_18.e43.Width_60 + 1 )
              break;
            ++v19;
          }
          v14 = v49;
        }
        v61 = v60 + 1;
        v26 = v14 + 1;
        v50 = v26;
        if ( v26 < pGen->Free_18.e43.Height_62 )
        {
          Width_60 = pGen->Free_18.e43.Width_60;
          v27 = v18;
          v81 = (float)v26;
          v28 = v81;
          do
          {
            v82 = (float)Width_60;
            v29 = v82;
            v30 = Width_60 + v50 * (pGen->Free_18.e43.Width_60 + 1);
            *(_DWORD *)&v15[4 * v16] = v30;
            v83 = v82 / (double)(pGen->Free_18.e43.Width_60 + 1);
            v31 = v83;
            if ( v83 > 2.0 )
            {
              do
              {
                v84 = v31 - v27;
                v31 = v84;
              }
              while ( v84 > 2.0 );
            }
            if ( v31 > 1.0 )
            {
              do
              {
                v85 = v27 - v31;
                v31 = v85;
              }
              while ( v85 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * v30] = v31;
            v86 = v28 / (double)(pGen->Free_18.e43.Height_62 + 1);
            v32 = v86;
            if ( v86 > 2.0 )
            {
              do
              {
                v87 = v32 - v27;
                v32 = v87;
              }
              while ( v87 > 2.0 );
            }
            if ( v32 > 1.0 )
            {
              do
              {
                v88 = v27 - v32;
                v32 = v88;
              }
              while ( v88 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * *(_DWORD *)&v15[4 * v16] + 4] = v32;
            v33 = pGen->Free_18.e43.Width_60 + v30 + 1;
            *(_DWORD *)&v15[4 * v16 + 4] = v33;
            v89 = v29 / (double)(pGen->Free_18.e43.Width_60 + 1);
            v34 = v89;
            if ( v89 > 2.0 )
            {
              do
              {
                v90 = v34 - v27;
                v34 = v90;
              }
              while ( v90 > 2.0 );
            }
            if ( v34 > 1.0 )
            {
              do
              {
                v91 = v27 - v34;
                v34 = v91;
              }
              while ( v91 > 1.0 );
            }
            *(float *)&pDisplayList_74[8 * v33] = v34;
            v58 = (float)v61;
            v92 = v58 / (double)(pGen->Free_18.e43.Height_62 + 1);
            v35 = v92;
            if ( v92 > 2.0 )
            {
              do
              {
                v93 = v35 - v27;
                v35 = v93;
              }
              while ( v93 > 2.0 );
            }
            if ( v35 > 1.0 )
            {
              do
              {
                v94 = v27 - v35;
                v35 = v94;
              }
              while ( v94 > 1.0 );
            }
            v36 = *(_DWORD *)&v15[4 * v16 + 4];
            v16 += 2;
            *(float *)&pDisplayList_74[8 * v36 + 4] = v35;
            --Width_60;
          }
          while ( Width_60 >= 0 );
          v26 = v50;
          v18 = v27;
          v17 = Div_num_85;
        }
        v60 = v61 + 1;
        v14 = v26 + 1;
        v49 = v14;
      }
      while ( v14 < pGen->Free_18.e43.Height_62 );
    }
    v37 = 0.0;
    v38 = 0;
    v62 = 0.0;
    v55 = 0;
    if ( pGen->Free_18.e43.Height_62 + 1 > 0 )
    {
      v39 = 1.0;
      while ( 1 )
      {
        v41 = v39;
        v42 = v37;
        v43 = v41;
        v44 = pGen->Free_18.e43.Width_60 + 1;
        v59 = v42;
        v45 = 0;
        if ( v44 > 0 )
        {
          v46 = v38 * v44;
          do
          {
            v64 = v59 - (double)(pGen->Free_18.e43.Width_60 >> 1);
            pGen->Free_18.e43.pHeightBuf_70[v46].x = v64;
            ++v45;
            ++v46;
            v65 = fRand1_1() * 0.1500000059604645;
            pGen->Free_18.e43.pHeightBuf_70[v46 - 1].y = v65;
            v66 = v62 - (double)(pGen->Free_18.e43.Height_62 >> 1);
            pGen->Free_18.e43.pHeightBuf_70[v46 - 1].z = v66;
            pGen->Free_18.e43.pNorBuf_6C[v46 - 1].x = 0.0;
            pGen->Free_18.e43.pNorBuf_6C[v46 - 1].y = 1.0;
            pGen->Free_18.e43.pNorBuf_6C[v46 - 1].z = 0.0;
            v59 = v59 + 1.0;
          }
          while ( v45 < pGen->Free_18.e43.Width_60 + 1 );
          v38 = v55;
          v42 = 0.0;
          v43 = 1.0;
        }
        v55 = ++v38;
        v62 = v62 + v43;
        if ( v38 >= pGen->Free_18.e43.Height_62 + 1 )
          break;
        v40 = v42;
        v39 = v43;
        v37 = v40;
      }
    }
    v47 = 0xC * (pGen->Free_18.e43.Height_62 + 1) * (pGen->Free_18.e43.Width_60 + 1);
    DCStoreRange_nullsub(pGen->Free_18.e43.pHeightBuf_70, v47);
    DCStoreRange_nullsub(pGen->Free_18.e43.pNorBuf_6C, v47);
    DCStoreRange_nullsub(pGen->Free_18.e43.pDisplayList_74, pGen->Free_18.e43.Dpl_size_78);
    return pGen;
  }
  else
  {
LABEL_2:
    cLog::err_nullsubver(0, 0, "Espgen43 : not enough memory");
    PushEspgen(pGen);
    return 0;
  }
}
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);

//======================================================================
// Espgen43_Destruct
// FO: 0x0020FAA0 | RVA: 0x002106A0 | VA: 0x006106A0 | address: VERIFIED
// 1.1.0 FO: 0x0020FBD0 | RVA: 0x002107D0 | VA: 0x006107D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen43_Destruct(cEspgen *pGen)
{
  if ( pGen->Free_18.e43.pHeightBuf_70 )
  {
    Mem_free(pGen->Free_18.e43.pHeightBuf_70);
    pGen->Free_18.e43.pHeightBuf_70 = 0;
  }
  if ( pGen->Free_18.e43.pNorBuf_6C )
  {
    Mem_free(pGen->Free_18.e43.pNorBuf_6C);
    pGen->Free_18.e43.pNorBuf_6C = 0;
  }
  if ( pGen->Free_18.e43.pDisplayList_74 )
  {
    Mem_free(pGen->Free_18.e43.pDisplayList_74);
    pGen->Free_18.e43.pDisplayList_74 = 0;
  }
}

//======================================================================
// Espgen43_SetFreeWork
// FO: 0x0020FB20 | RVA: 0x00210720 | VA: 0x00610720 | address: VERIFIED
// 1.1.0 FO: 0x0020FC50 | RVA: 0x00210850 | VA: 0x00610850 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl Espgen43_SetFreeWork(
        cEspgen *pGen,
        cEspSeqTbl *pSeq,
        cEspSeqHead *pSeqHed,
        cModel *pMod,
        uint32_t Null_parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        ESPSEQ_CONTROL *pSct)
{
  unsigned int v9; // eax
  uint32_t v10; // ebx
  unsigned int v11; // eax
  int width; // [esp+14h] [ebp-1Ch]
  float v14; // [esp+18h] [ebp-18h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v9 = pSeq->Work32[0];
  v10 = 0x40;
  width = 0x40;
  if ( v9 )
  {
    width = pSeq->Work32[0];
    if ( v9 > 0x100 )
      width = 0x100;
  }
  v11 = pSeq->Work32[1];
  if ( v11 )
  {
    v10 = pSeq->Work32[1];
    if ( v11 > 0x100 )
      v10 = 0x100;
  }
  pGen->Free_18.e43.Color_7C = *(GXColor *)&pSeq->Col_start_r_9C;
  pGen->Free_18.e43.Amb_80.r = (int)(pSeq->Col_d_r_A0 * 255.0);
  pGen->Free_18.e43.Amb_80.g = (int)(pSeq->Col_d_g_A4 * 255.0);
  pGen->Free_18.e43.Amb_80.b = (int)(pSeq->Col_d_b_A8 * 255.0);
  pGen->Free_18.e43.Amb_80.a = (int)(255.0 * pSeq->Col_d_a_AC);
  pGen->Free_18.e43.TexNo_84 = pSeq->Tex_id_2;
  pGen->Free_18.e43.Div_num_85 = 1 << pSeq->Work8[0];
  PSVECScale(&pSeq->Ang_58, &dst, 0.017444445);
  v14 = pSeq->Size_plus_94 + 1.0;
  if ( !SetSandWork(pGen, &pSeq->Pos_C, &dst, width, v10, pSeq->Size_base_x_88, v14) )
    return 0;
  Espgen43MoveTbl_828[pGen->Rno0_14](pGen);
  return 1;
}

//======================================================================
// Espgen43_TransSub
// FO: 0x0020FD80 | RVA: 0x00210980 | VA: 0x00610980 | address: VERIFIED
// 1.1.0 FO: 0x0020FEB0 | RVA: 0x00210AB0 | VA: 0x00610AB0 | code: same
// address taken by: Espgen43_Trans
//======================================================================
void __cdecl Espgen43_TransSub(cEspgen *pGen)
{
  uint8_t Be_flg_10; // al
  GLOBAL_WK *v2; // esi
  double x; // st7
  GXTexObj *TexObj; // eax
  GXTlutObj *TlutObj; // eax
  u8 tev_stage_0; // dl
  uint8_t *pDisplayList_74; // edi
  int v8; // esi
  float size; // [esp+10h] [ebp-3A4h]
  struct cModel pMod; // [esp+14h] [ebp-3A0h] BYREF
  Vec a5; // [esp+338h] [ebp-7Ch] BYREF
  Vec a4; // [esp+344h] [ebp-70h] BYREF
  float ab[3][4]; // [esp+350h] [ebp-64h] BYREF
  float src[3][4]; // [esp+380h] [ebp-34h] BYREF

  Be_flg_10 = pGen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
  {
    v2 = pG;
    pG->Trans_184.tev_stage_0 = 0;
    v2->Trans_184.texmap_4 = 0;
    v2->Trans_184.tex_coord_8 = 0;
    CameraCurrentProjection();
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(1, (GXCompare)3, 1);
    cModel::cModel(&pMod);
    PSMTXIdentity(pMod.mat_C);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &a4, &a5, 0x10u);
    pMod.pos_94.x = pGen->Free_18.e43.Wld_mat_0[0][3];
    pMod.pos_94.y = pGen->Free_18.e43.Wld_mat_0[1][3];
    pMod.pos_94.z = pGen->Free_18.e43.Wld_mat_0[2][3];
    cLightMgr::setCloth(&LightMgr, &pMod, 5u);
    x = pMod.LightInfo_164.Size_64.x;
    if ( pMod.LightInfo_164.Size_64.y >= (double)pMod.LightInfo_164.Size_64.x )
      x = pMod.LightInfo_164.Size_64.y;
    size = x;
    commonClothLightSet(pMod.LightInfo_164.pLight_30, 5, pMod.pos_94, size);
    GXSetChanMatColor((GXChannelID)4, pGen->Free_18.e43.Color_7C);
    PSMTXConcat(pG->Camera_74.v_mat_30, (const float (*)[4])&pGen->Free_18, ab);
    PSMTXInverse(ab, src);
    PSMTXTranspose(src, src);
    GXLoadNrmMtxImm(src, 0);
    GXLoadPosMtxImm(ab, 0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    TexObj = EspGetTexObj(pGen->Free_18.e43.TexNo_84, 0);
    if ( !TexObj )
      TexObj = Specular;
    GXLoadTexObj(TexObj, v2->Trans_184.texmap_4);
    GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    TlutObj = EspGetTlutObj(pGen->Free_18.e43.TexNo_84);
    if ( TlutObj )
      GXLoadTlut_nullsub(TlutObj, 0);
    GXSetTevOrder(v2->Trans_184.tev_stage_0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      v2->Trans_184.tev_stage_0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xA,
      (GXTevColorArg)8,
      (GXTevColorArg)0xF);
    GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub(
      v2->Trans_184.tev_stage_0,
      (GXTevAlphaArg)7,
      (GXTevAlphaArg)7,
      (GXTevAlphaArg)7,
      (GXTevAlphaArg)5);
    GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    ++v2->Trans_184.tev_stage_0;
    tev_stage_0 = v2->Trans_184.tev_stage_0;
    ++v2->Trans_184.texmap_4;
    ++v2->Trans_184.tex_coord_8;
    GXSetNumTevStages(tev_stage_0);
    GXSetNumTexGens(v2->Trans_184.tex_coord_8);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetArray(GX_VA_POS, pGen->Free_18.e43.pHeightBuf_70, 0xCu);
    GXSetArray(GX_VA_NRM, pGen->Free_18.e43.pNorBuf_6C, 0xCu);
    pDisplayList_74 = pGen->Free_18.e43.pDisplayList_74;
    v8 = 2 * pGen->Free_18.e43.Height_62 * (pGen->Free_18.e43.Width_60 + 1);
    GXSetArray(GX_VA_TEX0, pDisplayList_74, 8u);
    GXEnqueueCommand2((int)&pDisplayList_74[8 * v8]);
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, v8);
    GXEnd(0x37);
    GXEnqueueCommand2(0);
  }
}

//======================================================================
// GetSandWork
// FO: 0x002101A0 | RVA: 0x00210DA0 | VA: 0x00610DA0 | address: VERIFIED
// 1.1.0 FO: 0x002102D0 | RVA: 0x00210ED0 | VA: 0x00610ED0 | code: same
// called by: nobody found
//======================================================================
cEspgen *__cdecl GetSandWork(Vec *pos, Vec *ang, uint32_t width, uint32_t height, float size)
{
  cEspgen *v5; // ecx
  cEspgen *v7; // eax
  cEspgen *pGen; // [esp+8h] [ebp-4h] BYREF

  pGen = v5;
  if ( !PullEspgen(&pGen) )
  {
    cLog::err_nullsubver(0, 0, "Espgen43 : work pull failed");
    return 0;
  }
  if ( !SetSandWork(pGen, pos, ang, width, height, size, 1.0) )
    return 0;
  v7 = pGen;
  pGen->Free_18.e43.Color_7C = (GXColor)0xFF808080;
  v7->Free_18.e43.Amb_80 = (GXColor)0xFF303030;
  return pGen;
}
// 210ED3: variable 'v5' is possibly undefined

//======================================================================
// Espgen43_Trans
// FO: 0x00210240 | RVA: 0x00210E40 | VA: 0x00610E40 | address: VERIFIED
// 1.1.0 FO: 0x00210370 | RVA: 0x00210F70 | VA: 0x00610F70 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen43_Trans(cEspgen *pGen)
{
  uint8_t Be_flg_10; // al

  Be_flg_10 = pGen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
    AddOtDirect(OT_TYPE_EFFECT, pGen, (OT_FUNC *)Espgen43_TransSub, 1u, 0x80u, 0.0, 0);
}

//======================================================================
// dynInit_flt_8584E0_plusPi_6FD5B0
// FO: 0x006FC9B0 | RVA: 0x006FD5B0 | VA: 0x00AFD5B0 | address: VERIFIED
// 1.1.0 FO: 0x006FDD00 | RVA: 0x006FE900 | VA: 0x00AFE900 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8584E0_plusPi_6FD5B0()
{
  flt_8584E0 = flt_8037D4 + 3.141592741012573;
}
// 8037D4: using guessed type float flt_8037D4;
// 8584E0: using guessed type float flt_8584E0;

