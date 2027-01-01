// game/ctrl11.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x001A4CC0 .. 0x002F6600

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *Ctrl00MoveTbl[2])(cCtrl *pCtr) = { &ctrl00_Move00, &ctrl00_Move01 }; // weak | EXE VA 0x00C124A8 (1.1.0: 0x00C15C88) VERIFIED
int (__cdecl *Ctrl10MoveTbl[2])(cCtrl *pCtr) = { &ctrl10_Move00, &ctrl10_Move01 }; // weak | EXE VA 0x00C124FC (1.1.0: 0x00C15CDC) VERIFIED

//======================================================================
// cCtrl11::cCtrl11_unused
// FO: 0x001A4CC0 | RVA: 0x001A58C0 | VA: 0x005A58C0 | address: VERIFIED
// 1.1.0 FO: 0x001A4DB0 | RVA: 0x001A59B0 | VA: 0x005A59B0 | code: same
// called by: nobody found
//======================================================================
cCtrl11 *__thiscall cCtrl11::cCtrl11_unused(cCtrl11 *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cCtrl11::`vftable';
  return this;
}

//======================================================================
// cCtrl11::cCtrl11_dtor_unused
// FO: 0x001A4CE0 | RVA: 0x001A58E0 | VA: 0x005A58E0 | address: VERIFIED
// 1.1.0 FO: 0x001A4DD0 | RVA: 0x001A59D0 | VA: 0x005A59D0 | code: same
// GameCube name: cCtrl11::~cCtrl11
// called by: nobody found
//======================================================================
void __thiscall cCtrl11::cCtrl11_dtor_unused(cCtrl11 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl_vtbl *)&cUnit::`vftable';
}

//======================================================================
// ctrl00_Move00
// FO: 0x002F6270 | RVA: 0x002F6E70 | VA: 0x006F6E70 | address: VERIFIED
// 1.1.0 FO: 0x002F6BD0 | RVA: 0x002F77D0 | VA: 0x006F77D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl ctrl00_Move00(cCtrl *pCtr)
{
  pCtr->Rno0_F = 1;
}

//======================================================================
// Ctrl00_Move
// FO: 0x002F6290 | RVA: 0x002F6E90 | VA: 0x006F6E90 | address: VERIFIED
// 1.1.0 FO: 0x002F6BF0 | RVA: 0x002F77F0 | VA: 0x006F77F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl00_Move(cCtrl *pCtr)
{
  Ctrl00MoveTbl[pCtr->Rno0_F](pCtr);
}
// 815C88: using guessed type int (__cdecl *Ctrl00MoveTbl[2])(cCtrl *pCtr);

//======================================================================
// Ctrl01_Move_maybe_unused
// FO: 0x002F62B0 | RVA: 0x002F6EB0 | VA: 0x006F6EB0 | address: VERIFIED
// 1.1.0 FO: 0x002F6C10 | RVA: 0x002F7810 | VA: 0x006F7810 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl01_Move_maybe_unused(cCtrl01 *pCtr)
{
  uint8_t v1; // al

  v1 = cLightPath::movePath(&pCtr->Path_13);
  if ( v1 == 0xFF )
    cManager_cCtrl_::destroy(&CtrlMgr, pCtr);
  else
    *(float *)&LightMgr.m_Hokan_178 = (double)v1 * 0.004999999888241291;
}

//======================================================================
// ctrl10_Move00
// FO: 0x002F6300 | RVA: 0x002F6F00 | VA: 0x006F6F00 | address: VERIFIED
// 1.1.0 FO: 0x002F6C60 | RVA: 0x002F7860 | VA: 0x006F7860 | code: same
// called by: nobody found
//======================================================================
void __cdecl ctrl10_Move00(cCtrl *pCtr)
{
  pCtr->Rno0_F = 1;
}

//======================================================================
// Ctrl10_Move
// FO: 0x002F6320 | RVA: 0x002F6F20 | VA: 0x006F6F20 | address: VERIFIED
// 1.1.0 FO: 0x002F6C80 | RVA: 0x002F7880 | VA: 0x006F7880 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl10_Move(cCtrl *pCtr)
{
  Ctrl10MoveTbl[pCtr->Rno0_F](pCtr);
}
// 815CDC: using guessed type int (__cdecl *Ctrl10MoveTbl[2])(cCtrl *pCtr);

//======================================================================
// cCtrl11::move
// FO: 0x002F6340 | RVA: 0x002F6F40 | VA: 0x006F6F40 | address: VERIFIED
// 1.1.0 FO: 0x002F6CA0 | RVA: 0x002F78A0 | VA: 0x006F78A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl11::move(cCtrl11 *this)
{
  int16_t *v1; // eax
  int v2; // edx
  int16_t v3; // cx
  int16_t v4; // cx
  int16_t v5; // cx
  int16_t v6; // cx

  v1 = &this->Se_wait_13[2];
  v2 = 3;
  do
  {
    v3 = v1[-2u];
    if ( v3 )
      v1[0xFFFFFFFE] = v3 - 1;
    v4 = v1[0xFFFFFFFF];
    if ( v4 )
      v1[0xFFFFFFFF] = v4 - 1;
    if ( *v1 )
      --*v1;
    v5 = v1[1];
    if ( v5 )
      v1[1] = v5 - 1;
    v6 = v1[2];
    if ( v6 )
      v1[2] = v6 - 1;
    v1 += 5;
    --v2;
  }
  while ( v2 );
}

//======================================================================
// Ctrl11SetSe
// FO: 0x002F63C0 | RVA: 0x002F6FC0 | VA: 0x006F6FC0 | address: VERIFIED
// 1.1.0 FO: 0x002F6D20 | RVA: 0x002F7920 | VA: 0x006F7920 | code: same
// called by: em10BreathSe, em22FootSeControl, em23_R1_R20ALanding, em23_R1_Takeoff, em23_R1_TakeoffDash, em29CallSe, em29DmCk, em29_R1_AtkDash (+4 more)
//======================================================================
uint32_t __cdecl Ctrl11SetSe(cCtrl11 *pCtrl, cEm *pEm, int16_t wait, uint8_t se, uint8_t id)
{
  if ( !pCtrl || pCtrl->Id_C != 0x11 )
    return 0;
  if ( pCtrl->Se_wait_13[id] )
    return 0;
  pCtrl->Se_id_33[id] = SndCall(8u, se, &pEm->pos_94, pEm->id_100, 0, pEm);
  pCtrl->Se_wait_13[id] = wait;
  return pCtrl->Se_id_33[id];
}

//======================================================================
// Ctrl11SetSe2
// FO: 0x002F6440 | RVA: 0x002F7040 | VA: 0x006F7040 | address: VERIFIED
// 1.1.0 FO: 0x002F6DA0 | RVA: 0x002F79A0 | VA: 0x006F79A0 | code: same
// called by: em10CallVoiceSe2, em10CoreBreak, em10SetDamageVoice
//======================================================================
uint32_t __cdecl Ctrl11SetSe2(cCtrl11 *pCtrl, cEm *pEm, __int16 wait, uint8_t se, uint8_t id, uint16_t seid)
{
  cParts *PartsPtr; // eax

  if ( !pCtrl || pCtrl->Id_C != 0x11 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  pCtrl->Se_id_33[id] = SndCall(seid, se, &PartsPtr->world_70, pEm->id_100, 0, pEm);
  pCtrl->Se_wait_13[id] = wait;
  return pCtrl->Se_id_33[id];
}

//======================================================================
// Ctrl11StopAndSetSe
// FO: 0x002F64C0 | RVA: 0x002F70C0 | VA: 0x006F70C0 | address: VERIFIED
// 1.1.0 FO: 0x002F6E20 | RVA: 0x002F7A20 | VA: 0x006F7A20 | code: same
// called by: em10CallVoiceSe
//======================================================================
uint32_t __cdecl Ctrl11StopAndSetSe(cCtrl11 *pCtrl, cEm *pEm, __int16 wait, uint8_t se, uint8_t id)
{
  cParts *PartsPtr; // eax

  if ( !pCtrl || pCtrl->Id_C != 0x11 )
    return 0;
  SndStop(pCtrl->Se_id_33[id], 0);
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  pCtrl->Se_id_33[id] = SndCall(8u, se, &PartsPtr->world_70, pEm->id_100, 0, pEm);
  pCtrl->Se_wait_13[id] = wait;
  return pCtrl->Se_id_33[id];
}

//======================================================================
// Ctrl11SetSeEm38
// FO: 0x002F6550 | RVA: 0x002F7150 | VA: 0x006F7150 | address: VERIFIED
// 1.1.0 FO: 0x002F6EB0 | RVA: 0x002F7AB0 | VA: 0x006F7AB0 | code: same
// called by: cEm38::move, em38DmCk, em38_R1_T_CatchHit, em38_R1_U_Critical
//======================================================================
uint32_t __cdecl Ctrl11SetSeEm38(cCtrl11 *pCtrl, cEm *pEm, uint8_t se)
{
  uint32_t result; // eax
  cParts *PartsPtr; // eax

  if ( !pCtrl || pCtrl->Id_C != 0x11 )
    return 0;
  SndStop(pCtrl->Se_id_em38_6F, 0);
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  result = SndCall(8u, se, &PartsPtr->world_70, pEm->id_100, 0, pEm);
  pCtrl->Se_id_em38_6F = result;
  return result;
}

//======================================================================
// dynArray_at_2F71C0
// FO: 0x002F65C0 | RVA: 0x002F71C0 | VA: 0x006F71C0 | address: VERIFIED
// 1.1.0 FO: 0x002F6F20 | RVA: 0x002F7B20 | VA: 0x006F7B20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __thiscall dynArray_at_2F71C0(_DWORD *this, unsigned int a2)
{
  if ( a2 < *(this + 2) )
    return *(this + 1) + a2 * *(this + 3);
  else
    return 0;
}

//======================================================================
// field_get_2_2F71F0
// FO: 0x002F65F0 | RVA: 0x002F71F0 | VA: 0x006F71F0 | address: VERIFIED
// 1.1.0 FO: 0x002F6F50 | RVA: 0x002F7B50 | VA: 0x006F7B50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_2F71F0(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// GetCtrlCtrl11
// FO: 0x002F6600 | RVA: 0x002F7200 | VA: 0x006F7200 | address: VERIFIED
// 1.1.0 FO: 0x002F6F60 | RVA: 0x002F7B60 | VA: 0x006F7B60 | code: same
// called by: em10_R0_Init, em22_R0_Init, em23_R0_Init, em26_R0_Init, em27_R0_Init, em28_R0_Init, em29_R0_Init, em2a_R0_Init (+2 more)
//======================================================================
cCtrl11 *__cdecl GetCtrlCtrl11()
{
  uint32_t v0; // ecx
  cCtrl *m_Array_4; // esi
  bool v2; // cf
  cCtrl11 *result; // eax

  v0 = 0;
  if ( !CtrlMgr.m_nArray_8 )
    return (cCtrl11 *)cManager_cCtrl_::createBack(&CtrlMgr, 0x11u);
  m_Array_4 = CtrlMgr.m_Array_4;
  v2 = CtrlMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    result = v2 ? (cCtrl11 *)m_Array_4 : 0;
    if ( (result->be_flag_4 & 0x201) == 1 && *(v2 ? &m_Array_4->Id_C : (uint8_t *)0xC) == 0x11 )
      break;
    ++v0;
    m_Array_4 = (cCtrl *)((char *)m_Array_4 + CtrlMgr.m_blockSize_C);
    v2 = v0 < CtrlMgr.m_nArray_8;
    if ( v0 >= CtrlMgr.m_nArray_8 )
      return (cCtrl11 *)cManager_cCtrl_::createBack(&CtrlMgr, 0x11u);
  }
  return result;
}

