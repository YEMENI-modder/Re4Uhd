// game/pl_event.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00350EA0 .. 0x006FE130

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *funcTbl_723[3])(cPlayer *pEm) = { &pl_R1_Event_Normal, &pl_R1_Event_ToWalk, &pl_R1_Event_Smooth }; // EXE VA 0x00C18198 (1.1.0: 0x00C1B9B0) LIKELY
float flt_81B9C4 = 1.5707964; // weak | EXE VA 0x00C181AC (1.1.0: 0x00C1B9C4) VERIFIED
float flt_87A71C; // weak | EXE VA 0x00C76E9C (1.1.0: 0x00C7A71C) VERIFIED

//======================================================================
// pl_R1_Event_Normal
// FO: 0x00350EA0 | RVA: 0x00351AA0 | VA: 0x00751AA0 | address: VERIFIED
// 1.1.0 FO: 0x00351DD0 | RVA: 0x003529D0 | VA: 0x007529D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Event_Normal(cPlayer *pEm)
{
  uint32_t m_Flag_464; // eax

  if ( !pEm->r_no_2_FE )
    pEm->r_no_2_FE = 1;
  if ( cModel::motionMove(pEm) )
  {
    m_Flag_464 = pEm->m_Flag_464;
    if ( (m_Flag_464 & 0x100) != 0 )
    {
      pEm->m_Flag_464 = m_Flag_464 & 0xFFFFFEFF;
      pEm->r_no_0_FC = 0;
      pEm->r_no_1_FD = 0;
      pEm->r_no_2_FE = 0;
      pEm->r_no_3_FF = 0;
    }
  }
}

//======================================================================
// pl_R1_Event_ToWalk
// FO: 0x00350F10 | RVA: 0x00351B10 | VA: 0x00751B10 | address: VERIFIED
// 1.1.0 FO: 0x00351E40 | RVA: 0x00352A40 | VA: 0x00752A40 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Event_ToWalk(cPlayer *pEm)
{
  double v2; // st7
  double v3; // st7
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      if ( pEm->r_no_2_FE == 2 )
      {
        pEm->ang_A0.y = Muku(&pEm->pos_94, &pEm->m_VecWork0_44C, pEm->ang_A0.y, pEm->m_Fwork0_448) + pEm->ang_A0.y;
        if ( GetDistance_0(&pEm->pos_94, &pEm->m_VecWork0_44C) < 10000.0 )
        {
          cModel::motionSet(pEm, *(uint16_t **)pEm->m_MotTbl_46C, 5u, 0, (MOTION_FLAGS_mb)1u, 0);
          pEm->m_Work0_428 = 1;
          pEm->r_no_2_FE = 3;
          cModel::motionMove(pEm);
          return;
        }
      }
      goto LABEL_10;
    }
    a1a = Muku(&pEm->pos_94, &pEm->m_VecWork0_44C, pEm->ang_A0.y, pEm->m_Fwork0_448);
    v2 = a1a;
    pEm->ang_A0.y = pEm->ang_A0.y + a1a;
    if ( a1a < 0.0 )
      v2 = -v2;
    a1b = v2;
    if ( pEm->m_Fwork0_448 * 0.5 <= a1b )
    {
LABEL_10:
      cModel::motionMove(pEm);
      return;
    }
LABEL_9:
    cModel::motionSet(pEm, *((uint16_t **)pEm->m_MotTbl_46C + 2), 5u, 0, (MOTION_FLAGS_mb)5u, 0);
    pEm->r_no_2_FE = 2;
    goto LABEL_10;
  }
  a1c = Muku(&pEm->pos_94, &pEm->m_VecWork0_44C, pEm->ang_A0.y, 6.2831855);
  v3 = a1c;
  if ( a1c < 0.0 )
    v3 = -v3;
  a1d = v3;
  if ( a1d <= 1.0471976 )
    goto LABEL_9;
  cModel::motionSet(pEm, *((uint16_t **)pEm->m_MotTbl_46C + 2), 5u, 0, (MOTION_FLAGS_mb)4u, 0);
  pEm->r_no_2_FE = 1;
  cModel::motionMove(pEm);
}

//======================================================================
// pl_R1_Event_Smooth
// FO: 0x00351140 | RVA: 0x00351D40 | VA: 0x00751D40 | address: VERIFIED
// 1.1.0 FO: 0x00352070 | RVA: 0x00352C70 | VA: 0x00752C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Event_Smooth(cPlayer *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 2 )
    {
      cPlayer::setFootwork(pEm);
      cModel::motionMove(pEm);
      pEm->r_no_2_FE = 3;
    }
    else if ( pEm->r_no_2_FE != 3 )
    {
      return;
    }
    cModel::motionMove(pEm);
    return;
  }
  if ( cModel::motionMove(pEm) )
    pEm->r_no_2_FE = 2;
}

//======================================================================
// Pl_R0_Event
// FO: 0x003511B0 | RVA: 0x00351DB0 | VA: 0x00751DB0 | address: VERIFIED
// 1.1.0 FO: 0x003520E0 | RVA: 0x00352CE0 | VA: 0x00752CE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Pl_R0_Event(cPlayer *pEm)
{
  funcTbl_723[pEm->r_no_1_FD](pEm);
}

//======================================================================
// clear1Fields_351DE0
// FO: 0x003511E0 | RVA: 0x00351DE0 | VA: 0x00751DE0 | address: VERIFIED
// 1.1.0 FO: 0x00352110 | RVA: 0x00352D10 | VA: 0x00752D10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_351DE0(_BYTE *this)
{
  *(this + 0x42) = 0;
}

//======================================================================
// GetFlag43
// FO: 0x003511F0 | RVA: 0x00351DF0 | VA: 0x00751DF0 | address: VERIFIED
// 1.1.0 FO: 0x00352120 | RVA: 0x00352D20 | VA: 0x00752D20 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall GetFlag43(_BYTE *this)
{
  return *(this + 0x43) != 0;
}

//======================================================================
// sub_351E00
// FO: 0x00351200 | RVA: 0x00351E00 | VA: 0x00751E00 | address: VERIFIED
// 1.1.0 FO: 0x00352130 | RVA: 0x00352D30 | VA: 0x00752D30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_351E00(_BYTE *this)
{
  *(this + 0x43) = 1;
}

//======================================================================
// dynInit_flt_87A71C_plusPi_6FED30
// FO: 0x006FE130 | RVA: 0x006FED30 | VA: 0x00AFED30 | address: VERIFIED
// 1.1.0 FO: 0x006FF480 | RVA: 0x00700080 | VA: 0x00B00080 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A71C_plusPi_6FED30()
{
  flt_87A71C = flt_81B9C4 + 3.141592741012573;
}
// 81B9C4: using guessed type float flt_81B9C4;
// 87A71C: using guessed type float flt_87A71C;

