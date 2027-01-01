// game/light06.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 1 | FO 0x00250C90 .. 0x00250C90

#include "bio4.h"

//======================================================================
// Light06_Move
// FO: 0x00250C90 | RVA: 0x00251890 | VA: 0x00651890 | address: VERIFIED
// 1.1.0 FO: 0x00250DC0 | RVA: 0x002519C0 | VA: 0x006519C0 | code: same
// called by: nobody found
//======================================================================
void Light06_Move(cLight *pLi)
{
  double pLia2;
  bool flag;
  double v4;
  bool flag2;
  bool flag3;
  cLight *g;
  int b;
  float pLia;
  cLight *pLib;

  if ( !pLi->Rno0_138 )
  {
    pLi->MoveFree_78.Lit06.m_Fade = pLi->MoveFree_78.Lit06.m_Start;
    pLi->Rno0_138 = 1;
LABEL_5:
    pLia = pG->deltaTime_70 * pLi->MoveFree_78.Lit06.m_Speed + pLi->MoveFree_78.Lit06.m_Fade;
    pLia2 = pLia;
    pLi->MoveFree_78.Lit06.m_Fade = pLia;
    if ( pLi->MoveFree_78.Lit06.m_Speed <= 0.0 )
    {
      flag2 = pLia2 > 0.0;
      flag3 = 0.0 == pLia2;
      v4 = 0.0;
      if ( flag2 || flag3 )
        goto LABEL_9;
    }
    else
    {
      flag = pLia2 > 1.0;
      v4 = 1.0;
      if ( !flag )
      {
LABEL_9:
        g = (cLight *)pLi->Col_20.g;
        pLi->DispCol_13C.r = (int)((double)pLi->Col_20.r * pLi->MoveFree_78.Lit06.m_Fade);
        pLib = g;
        b = pLi->Col_20.b;
        pLi->DispCol_13C.g = (int)((double)(int)pLib * pLi->MoveFree_78.Lit06.m_Fade);
        pLi->DispCol_13C.b = (int)((double)b * pLi->MoveFree_78.Lit06.m_Fade);
        return;
      }
    }
    pLi->MoveFree_78.Lit06.m_Fade = v4;
    goto LABEL_9;
  }
  if ( pLi->Rno0_138 == 1 )
    goto LABEL_5;
}

