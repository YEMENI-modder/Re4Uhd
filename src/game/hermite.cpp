// game/hermite.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00240130 .. 0x006FCD90

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8069A8 = 1.5707964; // weak | EXE VA 0x00C059A8 (1.1.0: 0x00C069A8) VERIFIED
float flt_859778; // weak | EXE VA 0x00C55EF8 (1.1.0: 0x00C59778) VERIFIED

//======================================================================
// Hermite_1Clear
// FO: 0x00240130 | RVA: 0x00240D30 | VA: 0x00640D30 | address: VERIFIED
// 1.1.0 FO: 0x00240260 | RVA: 0x00240E60 | VA: 0x00640E60 | code: same
// called by: nobody found
//======================================================================
void __cdecl Hermite_1Clear(HERMITE_1_PTR *pCurve)
{
  int v1; // esi
  HERMITE_1_POINT *Point_4; // edi

  v1 = 0;
  if ( pCurve->nPoint_0 <= 0 )
  {
    pCurve->nPoint_0 = 0;
  }
  else
  {
    Point_4 = pCurve->Point_4;
    do
    {
      bzero(Point_4, 0x10u);
      ++v1;
      ++Point_4;
    }
    while ( v1 < pCurve->nPoint_0 );
    pCurve->nPoint_0 = 0;
  }
}

//======================================================================
// Hermite_1CurveRight
// FO: 0x00240180 | RVA: 0x00240D80 | VA: 0x00640D80 | address: VERIFIED
// 1.1.0 FO: 0x002402B0 | RVA: 0x00240EB0 | VA: 0x00640EB0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl Hermite_1CurveRight(HERMITE_1_PTR *pCurve, float frame)
{
  return pCurve
      && pCurve->nPoint_0 > 0
      && pCurve->Point_4[0].T_0 <= (double)frame
      && *((float *)pCurve + 4 * pCurve->nPoint_0 - 3) >= (double)frame;
}

//======================================================================
// Hermite_1Scale
// FO: 0x002401D0 | RVA: 0x00240DD0 | VA: 0x00640DD0 | address: VERIFIED
// 1.1.0 FO: 0x00240300 | RVA: 0x00240F00 | VA: 0x00640F00 | code: same
// called by: nobody found
//======================================================================
void __usercall Hermite_1Scale(HERMITE_1_PTR *result@<eax>, HERMITE_1_PTR *pScurve, float Hscale, float Vscale)
{
  int v5; // edx
  double v6; // st7
  float *dQ_8; // eax
  double v8; // st6
  double v9; // st5
  int v10; // edx
  double v11; // st7
  float *v12; // eax
  double Q_4; // st6
  double v14; // st5
  float pScurvea; // [esp+8h] [ebp+8h]

  v5 = 0;
  pScurvea = pScurve->Point_4[0].T_0;
  if ( pScurve->nPoint_0 > 0 )
  {
    v6 = Hscale;
    dQ_8 = pScurve->Point_4[0].dQ_8;
    v8 = pScurvea;
    do
    {
      ++v5;
      v9 = dQ_8[0xFFFFFFFE] - v8;
      dQ_8 += 4;
      dQ_8[0xFFFFFFFA] = v9 * v6 + v8;
      dQ_8[0xFFFFFFFC] = dQ_8[0xFFFFFFFC] / v6;
      dQ_8[0xFFFFFFFD] = dQ_8[0xFFFFFFFD] / v6;
    }
    while ( v5 < pScurve->nPoint_0 );
  }
  v10 = 0;
  if ( pScurve->nPoint_0 > 0 )
  {
    v11 = Vscale;
    v12 = pScurve->Point_4[0].dQ_8;
    Q_4 = pScurve->Point_4[0].Q_4;
    do
    {
      ++v10;
      v14 = v12[0xFFFFFFFF] - Q_4;
      v12 += 4;
      v12[0xFFFFFFFB] = v14 * v11 + Q_4;
      v12[0xFFFFFFFC] = v11 * v12[0xFFFFFFFC];
      v12[0xFFFFFFFD] = v12[0xFFFFFFFD] * v11;
    }
    while ( v10 < pScurve->nPoint_0 );
  }
}

//======================================================================
// Hermite_1Trans
// FO: 0x00240280 | RVA: 0x00240E80 | VA: 0x00640E80 | address: VERIFIED
// 1.1.0 FO: 0x002403B0 | RVA: 0x00240FB0 | VA: 0x00640FB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Hermite_1Trans(HERMITE_1_PTR *pScurve, float Xoffset, float Yoffset)
{
  HERMITE_1_POINT *Point_4; // ecx
  int v5; // edx
  double v6; // st6
  float *p_Q_4; // ecx
  int v8; // edx
  double v9; // st6
  float pScurvea; // [esp+8h] [ebp+8h]
  float pScurveb; // [esp+8h] [ebp+8h]

  Point_4 = pScurve->Point_4;
  v5 = 0;
  for ( pScurvea = Xoffset - pScurve->Point_4[0].T_0; v5 < pScurve->nPoint_0; Point_4[0xFFFFFFFF].T_0 = v6 )
  {
    ++v5;
    v6 = Point_4->T_0 + pScurvea;
    ++Point_4;
  }
  p_Q_4 = &pScurve->Point_4[0].Q_4;
  v8 = 0;
  for ( pScurveb = Yoffset - pScurve->Point_4[0].Q_4; v8 < pScurve->nPoint_0; p_Q_4[0xFFFFFFFC] = v9 )
  {
    ++v8;
    v9 = *p_Q_4 + pScurveb;
    p_Q_4 += 4;
  }
}

//======================================================================
// Hermite_1Reverse
// FO: 0x002402F0 | RVA: 0x00240EF0 | VA: 0x00640EF0 | address: VERIFIED
// 1.1.0 FO: 0x00240420 | RVA: 0x00241020 | VA: 0x00641020 | code: same
// called by: nobody found
//======================================================================
void __cdecl Hermite_1Reverse(HERMITE_1_PTR *pScurve)
{
  int nPoint_0; // edi
  uint32_t v3; // esi
  char *v4; // eax
  char *v5; // edx
  HERMITE_1_POINT *Point_4; // ecx
  int v7; // eax
  double T_0; // st7
  double v9; // st6
  float *v10; // edx
  unsigned int v11; // esi
  float *p_Q_4; // ecx
  double v13; // st5
  int v14; // edi
  float *v15; // edx
  float *v16; // ecx
  int v17; // [esp+10h] [ebp-4h]
  char *addr; // [esp+1Ch] [ebp+8h]

  nPoint_0 = pScurve->nPoint_0;
  v3 = 0x10 * pScurve->nPoint_0;
  v4 = (char *)Debug_alloc(v3, 1);
  addr = v4;
  if ( nPoint_0 > 0 )
  {
    v5 = v4;
    Point_4 = pScurve->Point_4;
    v17 = nPoint_0;
    do
    {
      *(float *)v5 = Point_4->T_0;
      *((_DWORD *)v5 + 1) = LODWORD(Point_4->Q_4);
      *((_DWORD *)v5 + 2) = LODWORD(Point_4->dQ_8[0]);
      *((_DWORD *)v5 + 3) = LODWORD(Point_4->dQ_8[1]);
      ++Point_4;
      v5 += 0x10;
      --v17;
    }
    while ( v17 );
  }
  v7 = 0;
  T_0 = pScurve->Point_4[0].T_0;
  v9 = *(float *)((char *)pScurve + v3 - 0xC);
  if ( nPoint_0 >= 4 )
  {
    v10 = (float *)&addr[v3 - 0xC];
    v11 = ((unsigned int)(nPoint_0 - 4) >> 2) + 1;
    p_Q_4 = &pScurve->Point_4[0].Q_4;
    v7 = 4 * v11;
    do
    {
      p_Q_4 += 0x10;
      v13 = v9 - v10[0xFFFFFFFF];
      v10 += 0xFFFFFFF0;
      --v11;
      p_Q_4[0xFFFFFFEF] = v13 + T_0;
      p_Q_4[0xFFFFFFF0] = v10[0x10];
      p_Q_4[0xFFFFFFF1] = -v10[0x12];
      p_Q_4[0xFFFFFFF2] = -v10[0x11];
      p_Q_4[0xFFFFFFF3] = v9 - v10[0xB] + T_0;
      p_Q_4[0xFFFFFFF4] = v10[0xC];
      p_Q_4[0xFFFFFFF5] = -v10[0xE];
      p_Q_4[0xFFFFFFF6] = -v10[0xD];
      p_Q_4[0xFFFFFFF7] = v9 - v10[7] + T_0;
      p_Q_4[0xFFFFFFF8] = v10[8];
      p_Q_4[0xFFFFFFF9] = -v10[0xA];
      p_Q_4[0xFFFFFFFA] = -v10[9];
      p_Q_4[0xFFFFFFFB] = v9 - v10[3] + T_0;
      p_Q_4[0xFFFFFFFC] = v10[4];
      p_Q_4[0xFFFFFFFD] = -v10[6];
      p_Q_4[0xFFFFFFFE] = -v10[5];
    }
    while ( v11 );
  }
  if ( v7 < nPoint_0 )
  {
    v14 = nPoint_0 - v7;
    v15 = &pScurve->Point_4[v7].Q_4;
    v16 = (float *)&addr[0x10 * v14 - 0xC];
    do
    {
      v16 += 0xFFFFFFFC;
      v15 += 4;
      --v14;
      v15[0xFFFFFFFB] = v9 - v16[3] + T_0;
      v15[0xFFFFFFFC] = v16[4];
      v15[0xFFFFFFFD] = -v16[6];
      v15[0xFFFFFFFE] = -v16[5];
    }
    while ( v14 );
  }
  Debug_free(addr);
}

//======================================================================
// Hermite_1
// FO: 0x002404C0 | RVA: 0x002410C0 | VA: 0x006410C0 | address: VERIFIED
// 1.1.0 FO: 0x002405F0 | RVA: 0x002411F0 | VA: 0x006411F0 | code: same
// called by: PathGetMatEm
//======================================================================
void __cdecl Hermite_1(HERMITE_1_POINT *pH0, HERMITE_1_POINT *pH1, float t, float *pP)
{
  double v6; // st7
  double v7; // st6
  double v8; // st5
  double v9; // st4
  double v10; // st3
  double v11; // st4
  double v12; // st7
  float pH0a; // [esp+8h] [ebp+8h]
  float pH1a; // [esp+Ch] [ebp+Ch]
  float pH1b; // [esp+Ch] [ebp+Ch]
  float pH1c; // [esp+Ch] [ebp+Ch]
  float pH1d; // [esp+Ch] [ebp+Ch]
  float pH1e; // [esp+Ch] [ebp+Ch]
  float pH1f; // [esp+Ch] [ebp+Ch]
  float pH1g; // [esp+Ch] [ebp+Ch]
  float pH1h; // [esp+Ch] [ebp+Ch]
  float ta; // [esp+10h] [ebp+10h]

  pH1a = pH1->T_0 - pH0->T_0;
  v6 = pH1a;
  pH1b = (t - pH0->T_0) / pH1a;
  v7 = pH1b;
  pH1c = pH1b * pH1b;
  v8 = pH1c;
  pH1d = pH1c * v7;
  v9 = pH1d;
  pH0a = pH1d - v8;
  pH1e = v8 * 3.0;
  v10 = v9;
  v11 = pH1e;
  pH1f = v10 + v10;
  ta = v11 - pH1f;
  pH1g = v7 + pH0a - v8;
  v12 = v6 * (pH0a * pH1->dQ_8[1] + pH1g * pH0->dQ_8[0]);
  pH1h = 1.0 - ta;
  *pP = v12 + ta * pH1->Q_4 + pH1h * pH0->Q_4;
}

//======================================================================
// Hermite_1_dt
// FO: 0x00240590 | RVA: 0x00241190 | VA: 0x00641190 | address: VERIFIED
// 1.1.0 FO: 0x002406C0 | RVA: 0x002412C0 | VA: 0x006412C0 | code: same
// called by: PathGetMatEm
//======================================================================
void __cdecl Hermite_1_dt(HERMITE_1_POINT *pH0, HERMITE_1_POINT *pH1, float t, float *pT)
{
  double v6; // st7
  double v7; // st6
  double v8; // st5
  double v9; // st6
  float pH0a; // [esp+8h] [ebp+8h]
  float pH1a; // [esp+Ch] [ebp+Ch]
  float pH1b; // [esp+Ch] [ebp+Ch]
  float pH1c; // [esp+Ch] [ebp+Ch]
  float pH1d; // [esp+Ch] [ebp+Ch]
  float pH1e; // [esp+Ch] [ebp+Ch]
  float pH1f; // [esp+Ch] [ebp+Ch]
  float pH1g; // [esp+Ch] [ebp+Ch]

  pH1a = pH1->T_0 - pH0->T_0;
  v6 = pH1a;
  pH1b = (t - pH0->T_0) / pH1a;
  v7 = pH1b;
  pH0a = v7 + v7;
  pH1c = v7 * v7;
  pH1d = pH1c * 3.0;
  pH1e = pH1d - pH0a;
  v8 = pH1e;
  pH1f = pH1e - pH0a + 1.0;
  v9 = pH1f;
  pH1g = pH1f + v8 - 1.0;
  *pT = v6 * (v9 * pH0->dQ_8[0] + v8 * pH1->dQ_8[1]) + pH1->Q_4 * -pH1g + pH1g * pH0->Q_4;
}

//======================================================================
// Hermite_1CurveCalc_0
// FO: 0x00240650 | RVA: 0x00241250 | VA: 0x00641250 | address: VERIFIED
// 1.1.0 FO: 0x00240780 | RVA: 0x00241380 | VA: 0x00641380 | code: same
// GameCube name: Hermite_1CurveCalc
// called by: Hermite_1CurveCalc, UpdateHermiteCurveAlpha, idR330::move, idSysMove00, idSysMove01, idSysMove02, idSysMove03
//======================================================================
float __cdecl Hermite_1CurveCalc_0(HERMITE_1_PTR *pCurve, float frame)
{
  int v2; // edx
  double v3; // st7
  float *i; // ecx
  double v6; // st6
  double v7; // st7
  double v8; // st6
  double v9; // st5
  double v10; // st4
  double v11; // st3
  double v12; // st4
  double v13; // st7
  float v15; // [esp+4h] [ebp-8h]
  float v16; // [esp+8h] [ebp-4h]
  float v17; // [esp+14h] [ebp+8h]
  float pCurveb; // [esp+14h] [ebp+8h]
  float pCurvec; // [esp+14h] [ebp+8h]
  float pCurved; // [esp+14h] [ebp+8h]
  float pCurvee; // [esp+14h] [ebp+8h]
  float pCurvef; // [esp+14h] [ebp+8h]
  float pCurveg; // [esp+14h] [ebp+8h]
  float pCurveh; // [esp+14h] [ebp+8h]

  v2 = 0;
  if ( pCurve->nPoint_0 - 1 <= 0 )
  {
    return 0.0;
  }
  else
  {
    v3 = frame;
    for ( i = (float *)&pCurve[1].nPoint_0; i[0xFFFFFFFC] > v3 || *i < v3; i += 4 )
    {
      if ( ++v2 >= pCurve->nPoint_0 - 1 )
        return 0.0;
    }
    v17 = *i - i[0xFFFFFFFC];
    v6 = (v3 - i[0xFFFFFFFC]) / v17;
    v7 = v17;
    pCurveb = v6;
    v8 = pCurveb;
    pCurvec = pCurveb * pCurveb;
    v9 = pCurvec;
    pCurved = pCurvec * v8;
    v10 = pCurved;
    v16 = pCurved - v9;
    pCurvee = v9 * 3.0;
    v11 = v10;
    v12 = pCurvee;
    pCurvef = v11 + v11;
    v15 = v12 - pCurvef;
    pCurveg = v8 + v16 - v9;
    v13 = v7 * (v16 * i[3] + pCurveg * i[0xFFFFFFFE]);
    pCurveh = 1.0 - v15;
    return v13 + v15 * i[1] + pCurveh * i[0xFFFFFFFD];
  }
}

//======================================================================
// Hermite_1CurveCalc
// FO: 0x00240770 | RVA: 0x00241370 | VA: 0x00641370 | address: VERIFIED
// 1.1.0 FO: 0x002408A0 | RVA: 0x002414A0 | VA: 0x006414A0 | code: same
// called by: Event::FocusMove, Event::FogMove
//======================================================================
bool __cdecl Hermite_1CurveCalc(HERMITE_1_PTR *pCurve, float frame, float *pS)
{
  if ( !pS
    || !pCurve
    || pCurve->nPoint_0 <= 0
    || pCurve->Point_4[0].T_0 > (double)frame
    || *((float *)pCurve + 4 * pCurve->nPoint_0 - 3) < (double)frame )
  {
    return 0;
  }
  *pS = Hermite_1CurveCalc_0(pCurve, frame);
  return 1;
}

//======================================================================
// tanf
// FO: 0x002407E0 | RVA: 0x002413E0 | VA: 0x006413E0 | address: VERIFIED
// 1.1.0 FO: 0x00240910 | RVA: 0x00241510 | VA: 0x00641510 | code: same
// called by: nobody found
//======================================================================
float __cdecl tanf(float a1)
{
  return tan(a1);
}

//======================================================================
// zeroInit_241400
// FO: 0x00240800 | RVA: 0x00241400 | VA: 0x00641400 | address: VERIFIED
// 1.1.0 FO: 0x00240930 | RVA: 0x00241530 | VA: 0x00641530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall zeroInit_241400(_WORD *this)
{
  *this = 0;
  return this;
}

//======================================================================
// _WORD *__thiscall FixedFrame16::operator=(_WORD *this, float a2)
// FO: 0x00240810 | RVA: 0x00241410 | VA: 0x00641410 | address: VERIFIED
// 1.1.0 FO: 0x00240940 | RVA: 0x00241540 | VA: 0x00641540 | code: same
// called by: idSysMove00, idSysMove03
//======================================================================
_WORD *__thiscall FixedFrame16::operator=(_WORD *this, float a2)
{
  *this = (int)(a2 * 64.0);
  return this;
}

//======================================================================
// compare_241460
// FO: 0x00240860 | RVA: 0x00241460 | VA: 0x00641460 | address: VERIFIED
// 1.1.0 FO: 0x00240990 | RVA: 0x00241590 | VA: 0x00641590 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_241460(unsigned __int16 *this, int a2)
{
  return *this <= a2 << 6;
}

//======================================================================
// QTEactive_Get_maybe
// FO: 0x00240880 | RVA: 0x00241480 | VA: 0x00641480 | address: VERIFIED
// 1.1.0 FO: 0x002409B0 | RVA: 0x002415B0 | VA: 0x006415B0 | code: same
// called by: nobody found
//======================================================================
char QTEactive_Get_maybe()
{
  return QTEactive;
}
// 863A58: using guessed type char QTEactive;

//======================================================================
// iLastUsedController_Get_maybe
// FO: 0x00240890 | RVA: 0x00241490 | VA: 0x00641490 | address: VERIFIED
// 1.1.0 FO: 0x002409C0 | RVA: 0x002415C0 | VA: 0x006415C0 | code: same
// called by: nobody found
//======================================================================
ControllerType iLastUsedController_Get_maybe()
{
  return iLastUsedController;
}

//======================================================================
// lastUsedControllerID_Get_maybe
// FO: 0x002408A0 | RVA: 0x002414A0 | VA: 0x006414A0 | address: VERIFIED
// 1.1.0 FO: 0x002409D0 | RVA: 0x002415D0 | VA: 0x006415D0 | code: same
// called by: nobody found
//======================================================================
int lastUsedControllerID_Get_maybe()
{
  return lastUsedControllerID;
}
// 863A5C: using guessed type int lastUsedControllerID;

//======================================================================
// dynInit_flt_859778_plusPi_6FD990
// FO: 0x006FCD90 | RVA: 0x006FD990 | VA: 0x00AFD990 | address: VERIFIED
// 1.1.0 FO: 0x006FE0E0 | RVA: 0x006FECE0 | VA: 0x00AFECE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859778_plusPi_6FD990()
{
  flt_859778 = flt_8069A8 + 3.141592741012573;
}
// 8069A8: using guessed type float flt_8069A8;
// 859778: using guessed type float flt_859778;

