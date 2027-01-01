// game/ctrl12.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x001A4D00 .. 0x002F69F0

#include "bio4.h"

//======================================================================
// cCtrl12::cCtrl12_unused
// FO: 0x001A4D00 | RVA: 0x001A5900 | VA: 0x005A5900 | address: VERIFIED
// 1.1.0 FO: 0x001A4DF0 | RVA: 0x001A59F0 | VA: 0x005A59F0 | code: same
// called by: nobody found
//======================================================================
cCtrl12 *__thiscall cCtrl12::cCtrl12_unused(cCtrl12 *this)
{
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE;
  this->__vftable = &cCtrl12::`vftable';
  return this;
}

//======================================================================
// cCtrl12::cCtrl12_dtor_unused
// FO: 0x001A4D20 | RVA: 0x001A5920 | VA: 0x005A5920 | address: VERIFIED
// 1.1.0 FO: 0x001A4E10 | RVA: 0x001A5A10 | VA: 0x005A5A10 | code: same
// GameCube name: cCtrl12::~cCtrl12
// called by: nobody found
//======================================================================
void __thiscall cCtrl12::cCtrl12_dtor_unused(cCtrl12 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cCtrl_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cCtrl12::move
// FO: 0x002F6660 | RVA: 0x002F7260 | VA: 0x006F7260 | address: VERIFIED
// 1.1.0 FO: 0x002F6FC0 | RVA: 0x002F7BC0 | VA: 0x006F7BC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCtrl12::move(cCtrl12 *this)
{
  unsigned int i; // eax
  int16_t v2; // dx

  for ( i = 0; i < 0xD; ++i )
  {
    v2 = this->Timer_13[i];
    if ( v2 )
      this->Timer_13[i] = v2 - 1;
  }
  this->ClrCnt_39[0] = 0;
}

//======================================================================
// Ctrl12Set
// FO: 0x002F6690 | RVA: 0x002F7290 | VA: 0x006F7290 | address: VERIFIED
// 1.1.0 FO: 0x002F6FF0 | RVA: 0x002F7BF0 | VA: 0x006F7BF0 | code: same
// called by: cEm29::move, em10AtkCk, em10AxeAtkCk, em10BehindSeCk, em10BloodSet, em10CatchCk, em10ClawAtkCk, em10ClawCriAtkCk (+28 more)
//======================================================================
void __cdecl Ctrl12Set(cCtrl12 *pCtrl, CTRL12_ID id, int16_t timer)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_NUM )
    pCtrl->Timer_13[id] = timer;
}

//======================================================================
// Ctrl12Clear
// FO: 0x002F66C0 | RVA: 0x002F72C0 | VA: 0x006F72C0 | address: VERIFIED
// 1.1.0 FO: 0x002F7020 | RVA: 0x002F7C20 | VA: 0x006F7C20 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl12Clear(cCtrl12 *pCtrl, CTRL12_ID id, int16_t timer)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_NUM )
    pCtrl->Timer_13[id] = 0;
}

//======================================================================
// Ctrl12Ck
// FO: 0x002F66F0 | RVA: 0x002F72F0 | VA: 0x006F72F0 | address: VERIFIED
// 1.1.0 FO: 0x002F7050 | RVA: 0x002F7C50 | VA: 0x006F7C50 | code: same
// called by: em10AtkRtnCk, em10AxeAtkCk, em10BackCk, em10BehindSeCk, em10BloodSet, em10CatchPLRtnCk, em10CatchSubRtnCk, em10ClawAtkCk (+29 more)
//======================================================================
BOOL __cdecl Ctrl12Ck(cCtrl12 *pCtrl, CTRL12_ID id)
{
  return pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_NUM && pCtrl->Timer_13[id] != 0;
}

//======================================================================
// Ctrl12CntAdd
// FO: 0x002F6730 | RVA: 0x002F7330 | VA: 0x006F7330 | address: VERIFIED
// 1.1.0 FO: 0x002F7090 | RVA: 0x002F7C90 | VA: 0x006F7C90 | code: same
// called by: em10LostHead, em10_R1_Die_Cramp, em10_R1_R10CPCancel, em10_R1_R209Gatling, em27_R1_Die_Normal, em29DmCk
//======================================================================
void __cdecl Ctrl12CntAdd(cCtrl12 *pCtrl, CTRL12_ID_CNT id, int add)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CNT_NUM )
    pCtrl->CntCounters_2D[id] += add;
}

//======================================================================
// Ctrl12CntCk
// FO: 0x002F6760 | RVA: 0x002F7360 | VA: 0x006F7360 | address: VERIFIED
// 1.1.0 FO: 0x002F70C0 | RVA: 0x002F7CC0 | VA: 0x006F7CC0 | code: same
// called by: em10ChgParasiteCk, em10LostHead, em29FriendCk, em29_R1_Turn, em29_R1_Walk
//======================================================================
BOOL __cdecl Ctrl12CntCk(cCtrl12 *pCtrl, CTRL12_ID_CNT id, uint32_t over)
{
  return pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CNT_NUM && pCtrl->CntCounters_2D[id] >= over;
}

//======================================================================
// Ctrl12CntGet
// FO: 0x002F67A0 | RVA: 0x002F73A0 | VA: 0x006F73A0 | address: VERIFIED
// 1.1.0 FO: 0x002F7100 | RVA: 0x002F7D00 | VA: 0x006F7D00 | code: same
// called by: nobody found
//======================================================================
uint16_t __cdecl Ctrl12CntGet(cCtrl12 *pCtrl, CTRL12_ID_CNT id)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CNT_NUM )
    return pCtrl->CntCounters_2D[id];
  else
    return 0;
}

//======================================================================
// Ctrl12CntClear
// FO: 0x002F67D0 | RVA: 0x002F73D0 | VA: 0x006F73D0 | address: VERIFIED
// 1.1.0 FO: 0x002F7130 | RVA: 0x002F7D30 | VA: 0x006F7D30 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl12CntClear(cCtrl12 *pCtrl, CTRL12_ID_CNT id)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CNT_NUM )
    pCtrl->CntCounters_2D[id] = 0;
}

//======================================================================
// Ctrl12ClrCntAdd
// FO: 0x002F6800 | RVA: 0x002F7400 | VA: 0x006F7400 | address: VERIFIED
// 1.1.0 FO: 0x002F7160 | RVA: 0x002F7D60 | VA: 0x006F7D60 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl12ClrCntAdd(cCtrl12 *pCtrl, CTRL12_ID_CLRCNT id, int add)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CLRCNT_NUM )
    pCtrl->ClrCnt_39[id] += add;
}

//======================================================================
// Ctrl12ClrCntCk
// FO: 0x002F6830 | RVA: 0x002F7430 | VA: 0x006F7430 | address: VERIFIED
// 1.1.0 FO: 0x002F7190 | RVA: 0x002F7D90 | VA: 0x006F7D90 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl Ctrl12ClrCntCk(cCtrl12 *pCtrl, CTRL12_ID_CLRCNT id, uint32_t over)
{
  return pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CLRCNT_NUM && pCtrl->ClrCnt_39[id] >= over;
}

//======================================================================
// Ctrl12ClrCntGet
// FO: 0x002F6870 | RVA: 0x002F7470 | VA: 0x006F7470 | address: VERIFIED
// 1.1.0 FO: 0x002F71D0 | RVA: 0x002F7DD0 | VA: 0x006F7DD0 | code: same
// called by: nobody found
//======================================================================
uint16_t __cdecl Ctrl12ClrCntGet(cCtrl12 *pCtrl, CTRL12_ID_CLRCNT id)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CLRCNT_NUM )
    return pCtrl->ClrCnt_39[id];
  else
    return 0;
}

//======================================================================
// Ctrl12ClrCntClear
// FO: 0x002F68A0 | RVA: 0x002F74A0 | VA: 0x006F74A0 | address: VERIFIED
// 1.1.0 FO: 0x002F7200 | RVA: 0x002F7E00 | VA: 0x006F7E00 | code: same
// called by: nobody found
//======================================================================
void __cdecl Ctrl12ClrCntClear(cCtrl12 *pCtrl, CTRL12_ID_CLRCNT id)
{
  if ( pCtrl && pCtrl->Id_C == 0x12 && id < CTRL12_ID_CLRCNT_NUM )
    pCtrl->ClrCnt_39[id] = 0;
}

//======================================================================
// Ctrl12GetTexRenderEm2b
// FO: 0x002F68D0 | RVA: 0x002F74D0 | VA: 0x006F74D0 | address: VERIFIED
// 1.1.0 FO: 0x002F7230 | RVA: 0x002F7E30 | VA: 0x006F7E30 | code: same
// called by: em2bTexrenderInit
//======================================================================
TexRenderMng *__cdecl Ctrl12GetTexRenderEm2b(cCtrl12 *pCtrl)
{
  TexRenderMng **p_texRenderMngEm2b_3F; // esi

  if ( !pCtrl || pCtrl->Id_C != 0x12 )
    return 0;
  p_texRenderMngEm2b_3F = &pCtrl->texRenderMngEm2b_3F;
  if ( !pCtrl->texRenderMngEm2b_3F )
  {
    GetTexRenderMgr(&pCtrl->texRenderMngEm2b_3F);
    if ( *p_texRenderMngEm2b_3F )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x42u, (ESP_CORE_FLG)((*p_texRenderMngEm2b_3F)->m_Core_flg_2A | 1), 0, 0, 0);
  }
  return *p_texRenderMngEm2b_3F;
}

//======================================================================
// Ctrl12GetTexRenderEm2c
// FO: 0x002F6940 | RVA: 0x002F7540 | VA: 0x006F7540 | address: VERIFIED
// 1.1.0 FO: 0x002F72A0 | RVA: 0x002F7EA0 | VA: 0x006F7EA0 | code: same
// called by: em2cTexrenderInit
//======================================================================
TexRenderMng *__cdecl Ctrl12GetTexRenderEm2c(cCtrl12 *pCtrl)
{
  TexRenderMng **p_texRenderMngEm2c_3F; // esi

  if ( !pCtrl || pCtrl->Id_C != 0x12 )
    return 0;
  p_texRenderMngEm2c_3F = &pCtrl->texRenderMngEm2c_3F;
  if ( !pCtrl->texRenderMngEm2c_3F )
  {
    GetTexRenderMgr(&pCtrl->texRenderMngEm2c_3F);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x24u, 0, (ESP_CORE_FLG)((*p_texRenderMngEm2c_3F)->m_Core_flg_2A | 0x801), 0, 0, 0);
  }
  return *p_texRenderMngEm2c_3F;
}

//======================================================================
// Ctrl12GetTexRenderEm32
// FO: 0x002F69B0 | RVA: 0x002F75B0 | VA: 0x006F75B0 | address: VERIFIED
// 1.1.0 FO: 0x002F7310 | RVA: 0x002F7F10 | VA: 0x006F7F10 | code: same
// called by: em32TexrenderInit
//======================================================================
TexRenderMng *__cdecl Ctrl12GetTexRenderEm32(cCtrl12 *pCtrl)
{
  if ( !pCtrl || pCtrl->Id_C != 0x12 )
    return 0;
  if ( !pCtrl->texRenderMngEm32_43 )
    GetTexRenderMgr(&pCtrl->texRenderMngEm32_43);
  return pCtrl->texRenderMngEm32_43;
}

//======================================================================
// GetCtrlCtrl12
// FO: 0x002F69F0 | RVA: 0x002F75F0 | VA: 0x006F75F0 | address: VERIFIED
// 1.1.0 FO: 0x002F7350 | RVA: 0x002F7F50 | VA: 0x006F7F50 | code: same
// called by: SetObj16, em10_R0_Init, em22_R0_Init, em23_R0_Init, em26_R0_Init, em27_R0_Init, em28_R0_Init, em29_R0_Init (+9 more)
//======================================================================
cCtrl12 *__cdecl GetCtrlCtrl12()
{
  uint32_t v0; // ecx
  cCtrl *m_Array_4; // esi
  bool v2; // cf
  cCtrl12 *result; // eax

  v0 = 0;
  if ( !CtrlMgr.m_nArray_8 )
    return (cCtrl12 *)cManager_cCtrl_::createBack(&CtrlMgr, 0x12u);
  m_Array_4 = CtrlMgr.m_Array_4;
  v2 = CtrlMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    result = v2 ? (cCtrl12 *)m_Array_4 : 0;
    if ( (result->be_flag_4 & 0x201) == 1 && *(v2 ? &m_Array_4->Id_C : (uint8_t *)0xC) == 0x12 )
      break;
    ++v0;
    m_Array_4 = (cCtrl *)((char *)m_Array_4 + CtrlMgr.m_blockSize_C);
    v2 = v0 < CtrlMgr.m_nArray_8;
    if ( v0 >= CtrlMgr.m_nArray_8 )
      return (cCtrl12 *)cManager_cCtrl_::createBack(&CtrlMgr, 0x12u);
  }
  return result;
}

