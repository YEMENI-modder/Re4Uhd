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
void Hermite_1Clear(HERMITE_1_PTR *pCurve)
{
  int v1;
  HERMITE_1_POINT *Point;

  v1 = 0;
  if ( pCurve->nPoint_0 <= 0 )
  {
    pCurve->nPoint_0 = 0;
  }
  else
  {
    Point = pCurve->Point_4;
    do
    {
      bzero(Point, 0x10u);
      ++v1;
      ++Point;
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
bool Hermite_1CurveRight(HERMITE_1_PTR *pCurve, float frame)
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
// call: void __usercall Hermite_1Scale(HERMITE_1_PTR *result@<eax>, HERMITE_1_PTR *pScurve, float Hscale, float Vscale)
//======================================================================
void Hermite_1Scale(HERMITE_1_PTR *result, HERMITE_1_PTR *pScurve, float Hscale, float Vscale)
{
  int v5;
  double Hscale2;
  float *dQ;
  double pScurvea2;
  double v9;
  int v10;
  double Vscale2;
  float *dQ2;
  double Q_4;
  double v14;
  float pScurvea;

  v5 = 0;
  pScurvea = pScurve->Point_4[0].T_0;
  if ( pScurve->nPoint_0 > 0 )
  {
    Hscale2 = Hscale;
    dQ = pScurve->Point_4[0].dQ_8;
    pScurvea2 = pScurvea;
    do
    {
      ++v5;
      v9 = dQ[-2] - pScurvea2;
      dQ += 4;
      dQ[-6] = v9 * Hscale2 + pScurvea2;
      dQ[-4] = dQ[-4] / Hscale2;
      dQ[-3] = dQ[-3] / Hscale2;
    }
    while ( v5 < pScurve->nPoint_0 );
  }
  v10 = 0;
  if ( pScurve->nPoint_0 > 0 )
  {
    Vscale2 = Vscale;
    dQ2 = pScurve->Point_4[0].dQ_8;
    Q_4 = pScurve->Point_4[0].Q_4;
    do
    {
      ++v10;
      v14 = dQ2[-1] - Q_4;
      dQ2 += 4;
      dQ2[-5] = v14 * Vscale2 + Q_4;
      dQ2[-4] = Vscale2 * dQ2[-4];
      dQ2[-3] = dQ2[-3] * Vscale2;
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
void Hermite_1Trans(HERMITE_1_PTR *pScurve, float Xoffset, float Yoffset)
{
  HERMITE_1_POINT *Point;
  int v5;
  double v6;
  float *p_Q;
  int v8;
  double v9;
  float pScurvea;
  float pScurveb;

  Point = pScurve->Point_4;
  v5 = 0;
  for ( pScurvea = Xoffset - pScurve->Point_4[0].T_0; v5 < pScurve->nPoint_0; Point[-1].T_0 = v6 )
  {
    ++v5;
    v6 = Point->T_0 + pScurvea;
    ++Point;
  }
  p_Q = &pScurve->Point_4[0].Q_4;
  v8 = 0;
  for ( pScurveb = Yoffset - pScurve->Point_4[0].Q_4; v8 < pScurve->nPoint_0; p_Q[-4] = v9 )
  {
    ++v8;
    v9 = *p_Q + pScurveb;
    p_Q += 4;
  }
}

//======================================================================
// Hermite_1Reverse
// FO: 0x002402F0 | RVA: 0x00240EF0 | VA: 0x00640EF0 | address: VERIFIED
// 1.1.0 FO: 0x00240420 | RVA: 0x00241020 | VA: 0x00641020 | code: same
// called by: nobody found
//======================================================================
void Hermite_1Reverse(HERMITE_1_PTR *pScurve)
{
  int nPoint;
  uint32_t nPoint2;
  char *debugAllocRet;
  char *v5;
  HERMITE_1_POINT *Point;
  int v7;
  double T_0;
  double v9;
  float *v10;
  uint32_t v11;
  float *p_Q;
  double v13;
  int v14;
  float *p_Q2;
  float *v16;
  int nPoint3;
  char *addr;

  nPoint = pScurve->nPoint_0;
  nPoint2 = 0x10 * pScurve->nPoint_0;
  debugAllocRet = (char *)Debug_alloc(nPoint2, 1);
  addr = debugAllocRet;
  if ( nPoint > 0 )
  {
    v5 = debugAllocRet;
    Point = pScurve->Point_4;
    nPoint3 = nPoint;
    do
    {
      *(float *)v5 = Point->T_0;
      *((uint32_t *)v5 + 1) = LODWORD(Point->Q_4);
      *((uint32_t *)v5 + 2) = LODWORD(Point->dQ_8[0]);
      *((uint32_t *)v5 + 3) = LODWORD(Point->dQ_8[1]);
      ++Point;
      v5 += 0x10;
      --nPoint3;
    }
    while ( nPoint3 );
  }
  v7 = 0;
  T_0 = pScurve->Point_4[0].T_0;
  v9 = *(float *)((char *)pScurve + nPoint2 - 0xC);
  if ( nPoint >= 4 )
  {
    v10 = (float *)&addr[nPoint2 - 0xC];
    v11 = ((uint32_t)(nPoint - 4) >> 2) + 1;
    p_Q = &pScurve->Point_4[0].Q_4;
    v7 = 4 * v11;
    do
    {
      p_Q += 0x10;
      v13 = v9 - v10[-1];
      v10 += 0xFFFFFFF0;
      --v11;
      p_Q[-17] = v13 + T_0;
      p_Q[-16] = v10[0x10];
      p_Q[-15] = -v10[0x12];
      p_Q[-14] = -v10[0x11];
      p_Q[-13] = v9 - v10[0xB] + T_0;
      p_Q[-12] = v10[0xC];
      p_Q[-11] = -v10[0xE];
      p_Q[-10] = -v10[0xD];
      p_Q[-9] = v9 - v10[7] + T_0;
      p_Q[-8] = v10[8];
      p_Q[-7] = -v10[0xA];
      p_Q[-6] = -v10[9];
      p_Q[-5] = v9 - v10[3] + T_0;
      p_Q[-4] = v10[4];
      p_Q[-3] = -v10[6];
      p_Q[-2] = -v10[5];
    }
    while ( v11 );
  }
  if ( v7 < nPoint )
  {
    v14 = nPoint - v7;
    p_Q2 = &pScurve->Point_4[v7].Q_4;
    v16 = (float *)&addr[0x10 * v14 - 0xC];
    do
    {
      v16 += 0xFFFFFFFC;
      p_Q2 += 4;
      --v14;
      p_Q2[-5] = v9 - v16[3] + T_0;
      p_Q2[-4] = v16[4];
      p_Q2[-3] = -v16[6];
      p_Q2[-2] = -v16[5];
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
void Hermite_1(HERMITE_1_POINT *pH0, HERMITE_1_POINT *pH1, float t, float *pP)
{
  double pH1a2;
  double pH1b2;
  double pH1c2;
  double pH1d2;
  double v10;
  double pH1e2;
  double v12;
  float pH0a;
  float pH1a;
  float pH1b;
  float pH1c;
  float pH1d;
  float pH1e;
  float pH1f;
  float pH1g;
  float pH1h;
  float ta;

  pH1a = pH1->T_0 - pH0->T_0;
  pH1a2 = pH1a;
  pH1b = (t - pH0->T_0) / pH1a;
  pH1b2 = pH1b;
  pH1c = pH1b * pH1b;
  pH1c2 = pH1c;
  pH1d = pH1c * pH1b2;
  pH1d2 = pH1d;
  pH0a = pH1d - pH1c2;
  pH1e = pH1c2 * 3.0;
  v10 = pH1d2;
  pH1e2 = pH1e;
  pH1f = v10 + v10;
  ta = pH1e2 - pH1f;
  pH1g = pH1b2 + pH0a - pH1c2;
  v12 = pH1a2 * (pH0a * pH1->dQ_8[1] + pH1g * pH0->dQ_8[0]);
  pH1h = 1.0 - ta;
  *pP = v12 + ta * pH1->Q_4 + pH1h * pH0->Q_4;
}

//======================================================================
// Hermite_1_dt
// FO: 0x00240590 | RVA: 0x00241190 | VA: 0x00641190 | address: VERIFIED
// 1.1.0 FO: 0x002406C0 | RVA: 0x002412C0 | VA: 0x006412C0 | code: same
// called by: PathGetMatEm
//======================================================================
void Hermite_1_dt(HERMITE_1_POINT *pH0, HERMITE_1_POINT *pH1, float t, float *pT)
{
  double pH1a2;
  double pH1b2;
  double pH1e2;
  double pH1f2;
  float pH0a;
  float pH1a;
  float pH1b;
  float pH1c;
  float pH1d;
  float pH1e;
  float pH1f;
  float pH1g;

  pH1a = pH1->T_0 - pH0->T_0;
  pH1a2 = pH1a;
  pH1b = (t - pH0->T_0) / pH1a;
  pH1b2 = pH1b;
  pH0a = pH1b2 + pH1b2;
  pH1c = pH1b2 * pH1b2;
  pH1d = pH1c * 3.0;
  pH1e = pH1d - pH0a;
  pH1e2 = pH1e;
  pH1f = pH1e - pH0a + 1.0;
  pH1f2 = pH1f;
  pH1g = pH1f + pH1e2 - 1.0;
  *pT = pH1a2 * (pH1f2 * pH0->dQ_8[0] + pH1e2 * pH1->dQ_8[1]) + pH1->Q_4 * -pH1g + pH1g * pH0->Q_4;
}

//======================================================================
// Hermite_1CurveCalc_0
// FO: 0x00240650 | RVA: 0x00241250 | VA: 0x00641250 | address: VERIFIED
// 1.1.0 FO: 0x00240780 | RVA: 0x00241380 | VA: 0x00641380 | code: same
// GameCube name: Hermite_1CurveCalc
// called by: Hermite_1CurveCalc, UpdateHermiteCurveAlpha, idR330::move, idSysMove00, idSysMove01, idSysMove02, idSysMove03
//======================================================================
float Hermite_1CurveCalc_0(HERMITE_1_PTR *pCurve, float frame)
{
  int v2;
  double frame2;
  float *i;
  double v6;
  double v7;
  double pCurveb2;
  double pCurvec2;
  double pCurved2;
  double v11;
  double pCurvee2;
  double v13;
  float v15;
  float v16;
  float v17;
  float pCurveb;
  float pCurvec;
  float pCurved;
  float pCurvee;
  float pCurvef;
  float pCurveg;
  float pCurveh;

  v2 = 0;
  if ( pCurve->nPoint_0 - 1 <= 0 )
  {
    return 0.0;
  }
  else
  {
    frame2 = frame;
    for ( i = (float *)&pCurve[1].nPoint_0; i[-4] > frame2 || *i < frame2; i += 4 )
    {
      if ( ++v2 >= pCurve->nPoint_0 - 1 )
        return 0.0;
    }
    v17 = *i - i[-4];
    v6 = (frame2 - i[-4]) / v17;
    v7 = v17;
    pCurveb = v6;
    pCurveb2 = pCurveb;
    pCurvec = pCurveb * pCurveb;
    pCurvec2 = pCurvec;
    pCurved = pCurvec * pCurveb2;
    pCurved2 = pCurved;
    v16 = pCurved - pCurvec2;
    pCurvee = pCurvec2 * 3.0;
    v11 = pCurved2;
    pCurvee2 = pCurvee;
    pCurvef = v11 + v11;
    v15 = pCurvee2 - pCurvef;
    pCurveg = pCurveb2 + v16 - pCurvec2;
    v13 = v7 * (v16 * i[3] + pCurveg * i[-2]);
    pCurveh = 1.0 - v15;
    return v13 + v15 * i[1] + pCurveh * i[-3];
  }
}

//======================================================================
// Hermite_1CurveCalc
// FO: 0x00240770 | RVA: 0x00241370 | VA: 0x00641370 | address: VERIFIED
// 1.1.0 FO: 0x002408A0 | RVA: 0x002414A0 | VA: 0x006414A0 | code: same
// called by: Event::FocusMove, Event::FogMove
//======================================================================
bool Hermite_1CurveCalc(HERMITE_1_PTR *pCurve, float frame, float *pS)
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
float tanf(float a1)
{
  return tan(a1);
}

//======================================================================
// zeroInit_241400
// FO: 0x00240800 | RVA: 0x00241400 | VA: 0x00641400 | address: VERIFIED
// 1.1.0 FO: 0x00240930 | RVA: 0x00241530 | VA: 0x00641530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *zeroInit_241400(uint16_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// _WORD *__thiscall FixedFrame16::operator=(_WORD *this, float a2)
// FO: 0x00240810 | RVA: 0x00241410 | VA: 0x00641410 | address: VERIFIED
// 1.1.0 FO: 0x00240940 | RVA: 0x00241540 | VA: 0x00641540 | code: same
// called by: idSysMove00, idSysMove03
// call: __thiscall
//======================================================================
uint16_t *FixedFrame16::operator=(uint16_t *this, float a2)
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
// call: __thiscall
//======================================================================
bool compare_241460(uint16_t *this, int a2)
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

