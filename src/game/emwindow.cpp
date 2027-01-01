// game/emwindow.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 29 | FO 0x001AEE80 .. 0x006FC290

#include "bio4.h"

// ---- Globals used only by this file ----
WindowDataStr WindowData[29] = // EXE VA 0x00C00930 (1.1.0: 0x00C01930) WEAK
{
  {
    FenceFlagTrue,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et0001.bin",
    "et0000.tpl",
    { 1300.0, 1400.0, 1.0 },
    OfsUnder,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagTrue,
    BreakCount01,
    EstId08None,
    EstId09None,
    "et0701.bin",
    "et0700.tpl",
    { 1300.0, 1400.0, 1.0 },
    OfsUnder,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et1d01.bin",
    "et1d00.tpl",
    { 2200.0, 3800.0, 1.0 },
    OfsUnder,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09None,
    "",
    "",
    { 800.0, 1010.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagTrue,
    BreakCount04,
    EstId08Set,
    EstId09None,
    "et2901.bin",
    "et2900.tpl",
    { 2800.0, 1400.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et2c01.bin",
    "et2c00.tpl",
    { 1000.0, 650.0, 1.0 },
    OfsUnder,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09None,
    "et3501.bin",
    "et3500.tpl",
    { 2400.0, 1500.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09None,
    "et3601.bin",
    "et3600.tpl",
    { 1400.0, 1500.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08None,
    EstId09None,
    "et4401.bin",
    "et4401.tpl",
    { 2600.0, 200.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09None,
    "",
    "",
    { 1500.0, 700.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagTrue,
    BreakCount04,
    EstId08Set,
    EstId09None,
    "et4a01.bin",
    "et4a00.tpl",
    { 2800.0, 1400.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginOn,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08Set,
    EstId09None,
    "et5001.bin",
    "et5000.tpl",
    { 1100.0, 1100.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08Set,
    EstId09None,
    "et5101.bin",
    "et5101.tpl",
    { 800.0, 900.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09None,
    "et5201.bin",
    "et5201.tpl",
    { 1000.0, 1400.0, 1000.0 },
    OfsCenter,
    AtariTypeCylinder,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09None,
    "et5301.bin",
    "et5301.tpl",
    { 400.0, 2000.0, 400.0 },
    OfsCenter,
    AtariTypeCylinder,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09Set,
    "",
    "",
    { 570.0, 480.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5501.bin",
    "et5501.tpl",
    { 3600.0, 2000.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW90,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5601.bin",
    "et5601.tpl",
    { 1500.0, 1500.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW90,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5701.bin",
    "et5701.tpl",
    { 1500.0, 1500.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW90,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5801.bin",
    "et5801.tpl",
    { 1200.0, 1400.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW30,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5a01.bin",
    "et5a01.tpl",
    { 1200.0, 1400.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW40,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5b01.bin",
    "et5b01.tpl",
    { 650.0, 1100.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW40,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5c01.bin",
    "et5c01.tpl",
    { 650.0, 1100.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW40,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5d01.bin",
    "et5d01.tpl",
    { 1700.0, 1000.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW50,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5e01.bin",
    "et5e01.tpl",
    { 1700.0, 1000.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW50,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et5f01.bin",
    "et5f01.tpl",
    { 2800.0, 1600.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW40,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount02,
    EstId08None,
    EstId09None,
    "et6001.bin",
    "et6001.tpl",
    { 2800.0, 1600.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW40,
    0u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09Set,
    "",
    "",
    { 570.0, 480.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  },
  {
    FenceFlagFalse,
    BreakCount01,
    EstId08Set,
    EstId09Set,
    "",
    "",
    { 400.0, 250.0, 1.0 },
    OfsCenter,
    AtariTypeCube,
    AtariMarginNone,
    ETC_AMB_WINDOW00,
    1u
  }
};
float flt_802134 = 1.5707964; // weak | EXE VA 0x00C01134 (1.1.0: 0x00C02134) VERIFIED
float flt_857230; // weak | EXE VA 0x00C539B0 (1.1.0: 0x00C57230) VERIFIED

//======================================================================
// cEmWindow::cEmWindow_0
// FO: 0x001AEE80 | RVA: 0x001AFA80 | VA: 0x005AFA80 | address: VERIFIED
// 1.1.0 FO: 0x001AEFB0 | RVA: 0x001AFBB0 | VA: 0x005AFBB0 | code: same
// called by: nobody found
//======================================================================
cEmWindow *__thiscall cEmWindow::cEmWindow_0(cEmWindow *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmWindow::`vftable';
  return this;
}

//======================================================================
// cEmWindow::cEmWindow_dtor_0
// FO: 0x001AEEC0 | RVA: 0x001AFAC0 | VA: 0x005AFAC0 | address: VERIFIED
// 1.1.0 FO: 0x001AEFF0 | RVA: 0x001AFBF0 | VA: 0x005AFBF0 | code: same
// GameCube name: cEmWindow::~cEmWindow
// called by: nobody found
//======================================================================
void __thiscall cEmWindow::cEmWindow_dtor_0(cEmWindow *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmWindow::cEmWindow_dtor
// FO: 0x001AEEE0 | RVA: 0x001AFAE0 | VA: 0x005AFAE0 | address: VERIFIED
// 1.1.0 FO: 0x001AF010 | RVA: 0x001AFC10 | VA: 0x005AFC10 | code: same
// GameCube name: cEmWindow::~cEmWindow
// called by: nobody found
//======================================================================
cEmWindow *__thiscall cEmWindow::cEmWindow_dtor(cEmWindow *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// GetWindowSize
// FO: 0x001E1D30 | RVA: 0x001E2930 | VA: 0x005E2930 | address: VERIFIED
// 1.1.0 FO: 0x001E1E60 | RVA: 0x001E2A60 | VA: 0x005E2A60 | code: same
// called by: windowCheck
//======================================================================
bool __cdecl GetWindowSize(Vec *pSize, cEmWindow *pEm)
{
  if ( pSize )
  {
    if ( pEm )
    {
      if ( pEm->id_100 == 0x56 )
      {
        pSize->x = WindowData[pEm->type_101].Size_28.x;
        pSize->y = WindowData[pEm->type_101].Size_28.y;
        pSize->z = WindowData[pEm->type_101].Size_28.z;
        return 1;
      }
      else
      {
        cLog::err_nullsubver(0, 0, "GetWindowSize : not window ptr");
        return 0;
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "GetWindowSize : no em ptr");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "GetWindowSize : no out ptr");
    return 0;
  }
}

//======================================================================
// cEmWindow::CalFloor
// FO: 0x001E1DF0 | RVA: 0x001E29F0 | VA: 0x005E29F0 | address: VERIFIED
// 1.1.0 FO: 0x001E1F20 | RVA: 0x001E2B20 | VA: 0x005E2B20 | code: same
// called by: cEmWindow::init
//======================================================================
void __thiscall cEmWindow::CalFloor(cEmWindow *this)
{
  Vec *p_ang_A0; // edi
  Vec pCross; // [esp+8h] [ebp-28h] BYREF
  Vec pos1; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = 0.0;
  a.z = 2000.0;
  p_ang_A0 = &this->ang_A0;
  RotVector(&a, &this->ang_A0, &a);
  PSVECAdd(&a, &this->pos_94, &a);
  pos1.x = a.x;
  pos1.y = a.y - 320000.0;
  pos1.z = a.z;
  cSatMgr::hitCheck(&SatMgr, &a, &pos1, &pCross, 0, (SAT_TYPE)0, 0);
  if ( this->pos_94.y - 3000.0 > pCross.y )
    goto LABEL_2;
  a.x = 0.0;
  a.y = 0.0;
  a.z = -2000.0;
  RotVector(&a, p_ang_A0, &a);
  PSVECAdd(&a, &this->pos_94, &a);
  pos1.x = a.x;
  pos1.y = a.y - 320000.0;
  pos1.z = a.z;
  cSatMgr::hitCheck(&SatMgr, &a, &pos1, &pCross, 0, (SAT_TYPE)0, 0);
  if ( this->pos_94.y - 3000.0 > pCross.y )
LABEL_2:
    this->floorVal_6C4 = 1;
  else
    this->floorVal_6C4 = 0;
}

//======================================================================
// cEmWindow::GetFloor
// FO: 0x001E1F90 | RVA: 0x001E2B90 | VA: 0x005E2B90 | address: VERIFIED
// 1.1.0 FO: 0x001E20C0 | RVA: 0x001E2CC0 | VA: 0x005E2CC0 | code: same
// called by: nobody found
//======================================================================
uint8_t __thiscall cEmWindow::GetFloor(cEmWindow *this)
{
  return this->floorVal_6C4;
}

//======================================================================
// cEmWindow::ChkBreakDir
// FO: 0x001E1FA0 | RVA: 0x001E2BA0 | VA: 0x005E2BA0 | address: VERIFIED
// 1.1.0 FO: 0x001E20D0 | RVA: 0x001E2CD0 | VA: 0x005E2CD0 | code: same
// called by: cSubChar::windowCheck, windowCheck
//======================================================================
uint8_t __thiscall cEmWindow::ChkBreakDir(cEmWindow *this, Vec *pPos)
{
  if ( Front_check_0(this, pPos, 1.5707964) )
    return 1;
  else
    return this->floorVal_6C4 != 1 ? 0 : 2;
}

//======================================================================
// cEmWindow::ChkStatus
// FO: 0x001E1FF0 | RVA: 0x001E2BF0 | VA: 0x005E2BF0 | address: VERIFIED
// 1.1.0 FO: 0x001E2120 | RVA: 0x001E2D20 | VA: 0x005E2D20 | code: same
// called by: ChkWindow, EtXX_init, cObjLadder::breakWindow, cPlayer::actionSelect, cSubChar::windowCheck
//======================================================================
uint16_t __thiscall cEmWindow::ChkStatus(cEmWindow *this)
{
  uint8_t Etc; // al
  uint16_t *EtcFlgPtr; // eax
  uint16_t curRoomId_4FAC; // [esp-4h] [ebp-4h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(this);
  EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId_4FAC);
  if ( EtcFlgPtr )
    return *EtcFlgPtr;
  else
    return 0;
}

//======================================================================
// cEmWindow::SetStatus
// FO: 0x001E2030 | RVA: 0x001E2C30 | VA: 0x005E2C30 | address: VERIFIED
// 1.1.0 FO: 0x001E2160 | RVA: 0x001E2D60 | VA: 0x005E2D60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWindow::SetStatus(cEmWindow *this, uint16_t flag)
{
  uint8_t Etc; // al
  uint16_t *EtcFlgPtr; // eax
  uint16_t curRoomId_4FAC; // [esp-4h] [ebp-4h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(this);
  EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId_4FAC);
  if ( EtcFlgPtr )
    *EtcFlgPtr |= flag;
}

//======================================================================
// cEmWindow::SetChangeModel
// FO: 0x001E2070 | RVA: 0x001E2C70 | VA: 0x005E2C70 | address: VERIFIED
// 1.1.0 FO: 0x001E21A0 | RVA: 0x001E2DA0 | VA: 0x005E2DA0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWindow::SetChangeModel(cEmWindow *this, cModelData *bin, _DWORD *tpl)
{
  if ( cModel::modelInit(this, bin, (uint32_t)tpl) )
    return 1;
  cLog::err_nullsubver(0, 0, "SetEmObj : modelInit failed");
  return 0;
}

//======================================================================
// cEmWindow::SetBreakEsp
// FO: 0x001E20B0 | RVA: 0x001E2CB0 | VA: 0x005E2CB0 | address: VERIFIED
// 1.1.0 FO: 0x001E21E0 | RVA: 0x001E2DE0 | VA: 0x005E2DE0 | code: same
// called by: cEmWindow::SetBreakAll
//======================================================================
void __thiscall cEmWindow::SetBreakEsp(cEmWindow *this, int dir_type, int break_size, EspBreakType breakType)
{
  int v4; // ebx
  int v6; // edi
  int v7; // edi
  uint8_t Eff; // [esp+Fh] [ebp-5Dh]
  Vec src; // [esp+10h] [ebp-5Ch] BYREF
  Vec pAng; // [esp+1Ch] [ebp-50h] BYREF
  _DWORD v11[8]; // [esp+28h] [ebp-44h]
  EST_ID id[4]; // [esp+48h] [ebp-24h]
  int v13; // [esp+4Ch] [ebp-20h]
  int v14; // [esp+50h] [ebp-1Ch]
  int v15; // [esp+54h] [ebp-18h]
  int v16; // [esp+58h] [ebp-14h]
  int v17; // [esp+5Ch] [ebp-10h]
  int v18; // [esp+60h] [ebp-Ch]
  int v19; // [esp+64h] [ebp-8h]

  v4 = dir_type;
  *(_DWORD *)id = 6;
  v16 = 6;
  v11[0] = 6;
  v15 = 1;
  v19 = 1;
  v11[3] = 1;
  v11[7] = 1;
  v6 = break_size;
  v13 = 0;
  v14 = 7;
  v17 = 0;
  v18 = 7;
  v11[1] = 0;
  v11[2] = 7;
  v11[4] = 3;
  v11[5] = 3;
  v11[6] = 7;
  Eff = cEmObj::getEff(this);
  if ( break_size >= 2 )
  {
    v6 = 1;
    cLog::err_nullsubver(0, 0, "EmWindow : break_size limit over");
  }
  if ( breakType )
  {
    if ( dir_type >= 3 )
    {
      v4 = 0;
      cLog::err_nullsubver(0, 0, "EmWindow : espid faild!");
    }
    v7 = v11[2 * v4 + v6];
  }
  else
  {
    if ( dir_type >= 4 )
    {
      v4 = 0;
      cLog::err_nullsubver(0, 0, "EmWindow : espid faild!");
    }
    v7 = *(_DWORD *)&id[8 * v4 + 4 * v6];
  }
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  PSMTXMultVec(this->mat_C, &src, &src);
  pAng.x = this->ang_A0.x + pAng.x;
  pAng.y = this->ang_A0.y + pAng.y;
  pAng.z = this->ang_A0.z + pAng.z;
  EstSet_0(0, 0xFFFFFFFF, &src, &pAng, Eff, v7, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// cEmWindow::SetEtcFlag
// FO: 0x001E2260 | RVA: 0x001E2E60 | VA: 0x005E2E60 | address: VERIFIED
// 1.1.0 FO: 0x001E2390 | RVA: 0x001E2F90 | VA: 0x005E2F90 | code: same
// called by: R11fInit, R137Init
//======================================================================
void __thiscall cEmWindow::SetEtcFlag(cEmWindow *this, EtfWindow flag, bool boolType)
{
  uint32_t *v3; // eax
  unsigned int v4; // edx

  v3 = &this->flags_66C[flag >> 5];
  v4 = 0x80000000 >> (flag & 0x1F);
  if ( boolType )
    *v3 |= v4;
  else
    *v3 &= ~v4;
}

//======================================================================
// cEmWindow::ChkEtcFlag
// FO: 0x001E22A0 | RVA: 0x001E2EA0 | VA: 0x005E2EA0 | address: VERIFIED
// 1.1.0 FO: 0x001E23D0 | RVA: 0x001E2FD0 | VA: 0x005E2FD0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWindow::ChkEtcFlag(cEmWindow *this, EtfWindow flag)
{
  return ((0x80000000 >> (flag & 0x1F)) & this->flags_66C[flag >> 5]) != 0;
}

//======================================================================
// cEmWindow::SetEnableFence
// FO: 0x001E22D0 | RVA: 0x001E2ED0 | VA: 0x005E2ED0 | address: VERIFIED
// 1.1.0 FO: 0x001E2400 | RVA: 0x001E3000 | VA: 0x005E3000 | code: same
// called by: R105Init, R11fInit, R12bInit, R12cInit, R137Init, R307Init, R40bInit, R506_setObjectVisible_3A9B30 (+7 more)
//======================================================================
bool __thiscall cEmWindow::SetEnableFence(cEmWindow *this, bool flag, EnableFenceFlag enableFlag)
{
  bool result; // al

  if ( enableFlag <= TargetPl )
  {
    if ( flag )
      this->flags_66C[0] &= ~0x40000000u;
    else
      this->flags_66C[0] |= 0x40000000u;
  }
  if ( enableFlag && enableFlag != TargetEm )
    return 1;
  result = 1;
  if ( flag )
    this->flags_66C[0] &= ~0x20000000u;
  else
    this->flags_66C[0] |= 0x20000000u;
  return result;
}

//======================================================================
// cEmWindow::ChkEnableFence
// FO: 0x001E2350 | RVA: 0x001E2F50 | VA: 0x005E2F50 | address: VERIFIED
// 1.1.0 FO: 0x001E2480 | RVA: 0x001E3080 | VA: 0x005E3080 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmWindow::ChkEnableFence(cEmWindow *this, EnableFenceFlag enableFlag)
{
  if ( enableFlag == TargetPl )
    return (this->flags_66C[0] & 0x40000000) == 0;
  if ( enableFlag == TargetEm )
    return (this->flags_66C[0] & 0x20000000) == 0;
  return 0;
}

//======================================================================
// ChkWindow
// FO: 0x001E23A0 | RVA: 0x001E2FA0 | VA: 0x005E2FA0 | address: VERIFIED
// 1.1.0 FO: 0x001E24D0 | RVA: 0x001E30D0 | VA: 0x005E30D0 | code: same
// called by: cSubChar::windowCheck, em10WindowCk2, windowCheck
//======================================================================
bool __cdecl ChkWindow(
        cModel *pModTar,
        Vec *pos0,
        Vec *pos1,
        FIELD_ID field_id,
        uint16_t *etc_flag,
        Vec *pNorm,
        Vec *pCenter,
        cEmWindow **o_pEm)
{
  SCE_AT_DATA_FIELD_INFO *v9; // eax
  cEmWindow *pParent_4; // esi
  uint8_t id_100; // al
  uint8_t v12; // al
  Vec *v13; // eax
  double v14; // st7

  if ( o_pEm )
    *o_pEm = 0;
  if ( !pModTar )
  {
    cLog::err_nullsubver(0, 0, "SceAtCheck : param error");
    return 0;
  }
  v9 = SceAtCheckFieldInfo(pos1);
  if ( !v9 || v9->id_0 != field_id )
    return 0;
  pParent_4 = (cEmWindow *)v9->pParent_4;
  if ( !pParent_4 )
  {
    cLog::err_nullsubver(0, 0, "SceAtCheck : failed");
    return 0;
  }
  if ( pParent_4->id_100 != 0x56 )
    return 0;
  id_100 = pModTar->id_100;
  if ( id_100 >= 0x10u )
  {
    if ( (pParent_4->flags_66C[0] & 0x20000000) != 0 )
      return 0;
  }
  else if ( (pParent_4->flags_66C[0] & 0x40000000) != 0 )
  {
    return 0;
  }
  if ( !id_100 && (cEmWindow::ChkStatus(pParent_4) & 1) == 0 && pParent_4->type_101 == 1 )
    return 0;
  v12 = pModTar->id_100;
  if ( v12 != 3 && v12 < 0x10u && !LadderNearCk(&pParent_4->pos_94) )
    return 0;
  if ( Front_check_0(pParent_4, pos0, 1.5707964) || Front_check_0(pParent_4, pos1, 1.5707964) != 1 )
  {
    if ( Front_check_0(pParent_4, pos0, 1.5707964) != 1 || Front_check_0(pParent_4, pos1, 1.5707964) )
      return 0;
    v13 = pNorm;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    v14 = 1.0;
  }
  else
  {
    v13 = pNorm;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    v14 = -1.0;
  }
  v13->z = v14;
  RotVector(v13, &pParent_4->ang_A0, v13);
  *pCenter = pParent_4->pos_94;
  if ( o_pEm )
    *o_pEm = pParent_4;
  *etc_flag = cEmWindow::ChkStatus(pParent_4);
  return 1;
}

//======================================================================
// cEmWindow::init
// FO: 0x001E25C0 | RVA: 0x001E31C0 | VA: 0x005E31C0 | address: VERIFIED
// 1.1.0 FO: 0x001E26F0 | RVA: 0x001E32F0 | VA: 0x005E32F0 | code: same
// called by: SetWindow
//======================================================================
uint32_t __thiscall cEmWindow::init(
        cEmWindow *this,
        cModelData *bin,
        _DWORD *tpl,
        Vec *pPos,
        Vec *pAng,
        uint8_t type,
        uint8_t etc_no,
        uint8_t *dat_addr)
{
  int type_101; // eax
  double v11; // st7
  double v12; // st6
  double v13; // st7
  uint32_t v14; // edi
  double x; // st7
  int v16; // eax
  cEm_vtbl *v17; // edx
  uint32_t v18; // edi
  uint32_t v19; // edi
  float a2a; // [esp+10h] [ebp-88h]
  float a3a; // [esp+14h] [ebp-84h]
  float hit_dir_ang; // [esp+18h] [ebp-80h]
  uint32_t v23; // [esp+20h] [ebp-78h]
  uint32_t v24; // [esp+28h] [ebp-70h]
  SCE_AT_DATA_FIELD_INFO *a12; // [esp+38h] [ebp-60h] BYREF
  float v26; // [esp+3Ch] [ebp-5Ch]
  Vec a4; // [esp+40h] [ebp-58h] BYREF
  Vec pOfs; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec a5; // [esp+58h] [ebp-40h] BYREF
  Vec pos; // [esp+64h] [ebp-34h] BYREF
  float v31; // [esp+70h] [ebp-28h]
  float v32; // [esp+74h] [ebp-24h]
  float v33; // [esp+78h] [ebp-20h]
  float v34; // [esp+7Ch] [ebp-1Ch]
  float v35; // [esp+80h] [ebp-18h]
  float v36; // [esp+84h] [ebp-14h]
  float v37; // [esp+88h] [ebp-10h]
  float v38; // [esp+8Ch] [ebp-Ch]
  float v39; // [esp+90h] [ebp-8h]

  if ( cModel::modelInit(this, bin, (uint32_t)tpl) )
  {
    cEmObj::EmObjInit(this);
    cEmObj::setEtc(this, etc_no);
    this->etcData_668 = dat_addr;
    if ( pPos )
      this->pos_94 = *pPos;
    if ( pAng )
      this->ang_A0 = *pAng;
    RotMatrix(this->l_mat_3C, &this->ang_A0);
    TransMatrix(this->l_mat_3C, &this->pos_94);
    ScaleMatrix(this->l_mat_3C, &this->scale_AC);
    PSMTXCopy(this->l_mat_3C, this->mat_C);
    this->type_101 = type;
    if ( WindowData[type].FenceFlag_0 == FenceFlagFalse )
      this->flags_66C[0] |= 0x60000000u;
    EtcSetAddAmb(this, WindowData[this->type_101].AmbKind_40);
    if ( (unsigned __int8)(this->type_101 - 0xD) <= 1u )
      this->pModelInfo_15C->blendSetNum_E0 = 2;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 2000.0;
    a5.y = 2000.0;
    a5.z = 2000.0;
    cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
    type_101 = this->type_101;
    if ( WindowData[type_101].AtariMarginFlag_3C == AtariMarginOn )
    {
      v26 = 200.0;
      v11 = 0.0;
    }
    else
    {
      v11 = 0.0;
      v26 = 0.0;
    }
    v12 = v26;
    a5.x = (WindowData[type_101].Size_28.x + v12 + v12) * 0.5;
    a5.y = v12 + v12 + WindowData[type_101].Size_28.y;
    a5.z = WindowData[type_101].Size_28.z * 0.5;
    pOfs.x = v11;
    pOfs.z = pOfs.x;
    if ( WindowData[type_101].OfsFlag_34 == OfsCenter )
      v13 = -(0.5 * WindowData[type_101].Size_28.y) - v26;
    else
      v13 = -v12;
    pOfs.y = v13;
    if ( WindowData[type_101].AtariType_38 == AtariTypeCube )
    {
      v14 = 0;
      if ( WindowData[type_101].FenceFlag_0 == FenceFlagTrue )
        cEmObj::setSat(this, a5.x, a5.y, a5.z, &pOfs, 0x40u, 0, 0);
      v24 = 0;
      v23 = 0x400000;
      hit_dir_ang = a5.z;
      a3a = a5.y;
      x = a5.x;
    }
    else
    {
      v14 = 1;
      if ( WindowData[type_101].FenceFlag_0 == FenceFlagTrue )
        cEmObj::setSat(this, a5.x, a5.y, a5.z, &pOfs, 0x40u, 0, 1u);
      v24 = 1;
      v23 = 0;
      v26 = a5.z * 0.699999988079071;
      hit_dir_ang = v26;
      a3a = a5.y;
      v26 = 0.699999988079071 * a5.x;
      x = v26;
    }
    a2a = x;
    cEmObj::setEat(this, a2a, a3a, hit_dir_ang, &pOfs, v23, 0, v24);
    a5.z = (WindowData[this->type_101].Size_28.z + 50.0) * 0.5;
    cEmObj::setYarare(this, 0, a5.x, a5.y, a5.z, &pOfs, 0x21u, v14);
    this->be_flag_4 &= ~0x1000000u;
    *(_DWORD *)&this->hp_324 = 0x3E803E8;
    cEm::setStatus(this, EM_STATUS_LOCKOFF);
    cEm::setStatus(this, EM_STATUS_ASHLEY_NO_HELP);
    cAtariInfo::setPriority(&this->atari_2B4, PRI_LV3);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->target_offset0_388.x = 0.0;
    v16 = this->type_101;
    this->target_offset0_388.y = 0.0;
    this->be_flag_4 &= ~0x10u;
    this->target_offset0_388.z = 0.0;
    this->target_offset1_3F8.x = 0.0;
    this->target_offset1_3F8.y = 0.0;
    this->target_parts0_394 = 0;
    this->target_offset1_3F8.z = 0.0;
    this->target_parts1_404 = 0;
    v17 = this->__vftable;
    this->ot_type_12F = WindowData[v16].OtType_44;
    v17->setNoSuspend(this, 1);
    if ( WindowData[this->type_101].FenceFlag_0 == FenceFlagTrue )
    {
      cEmWindow::CalFloor(this);
      pos.x = 500.0;
      pos.y = -2000.0;
      pos.z = -1000.0;
      v31 = 500.0;
      v32 = -2000.0;
      v33 = 1000.0;
      v34 = -500.0;
      v37 = -500.0;
      v35 = -2000.0;
      v38 = -2000.0;
      v36 = 1000.0;
      v39 = -1000.0;
      v26 = 3.141592741012573 * 0.0 / 180.0;
      v18 = SceAtCreateFieldAt(this, &pos, 3000.0, 3, 0, 0, SCE_PRIO_5, v26, 1.3962635, ACT_TALK, FIELD_WINDOW, &a12);
      if ( v18 == 0xFFFFFFFF )
        cLog::err_nullsubver(0, 0, "move : SceAt no create");
      pos.x = 500.0;
      pos.y = -2000.0;
      pos.z = -1000.0;
      this->sceAtNo0_678 = v18;
      v31 = 500.0;
      v32 = -2000.0;
      v33 = 1000.0;
      v34 = -500.0;
      v37 = -500.0;
      v35 = -2000.0;
      v38 = -2000.0;
      v36 = 1000.0;
      v39 = -1000.0;
      v19 = SceAtCreateFieldAt(
              this,
              &pos,
              3000.0,
              3,
              0,
              0,
              SCE_PRIO_5,
              -3.1415927,
              1.3962635,
              ACT_TALK,
              FIELD_WINDOW,
              &a12);
      if ( v19 == 0xFFFFFFFF )
        cLog::err_nullsubver(0, 0, "move : SceAt no create");
      this->sceAtNo1_678 = v19;
    }
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetWindow():modelInit failed");
    cEmMgr::destroy(&EmMgr, this);
    return 0;
  }
}

//======================================================================
// cEmWindow::ckObj
// FO: 0x001E2C40 | RVA: 0x001E3840 | VA: 0x005E3840 | address: VERIFIED
// 1.1.0 FO: 0x001E2D70 | RVA: 0x001E3970 | VA: 0x005E3970 | code: same
// called by: cEmWindow::SetShake
//======================================================================
bool __thiscall cEmWindow::ckObj(cEmWindow *this)
{
  cEmWindow *v1; // edi
  uint32_t i; // ebx
  char *v3; // esi
  double v4; // st6
  double v5; // st5
  double v6; // st7
  double v8; // st7
  double v9; // st7
  double v10; // st7
  float v11; // [esp+Ch] [ebp-48h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+20h] [ebp-34h] BYREF

  v1 = this;
  PSMTXInverse(this->mat_C, inv);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v3 = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
    if ( (*((_DWORD *)v3 + 1) & 0x201) == 1 && v3[0x100] == 0x55 && *((__int16 *)v3 + 0x192) > 0 )
    {
      v4 = v1->pos_94.x - *((float *)v3 + 0x25);
      v5 = v1->pos_94.z - *((float *)v3 + 0x27);
      v11 = v5 * v5 + v4 * v4;
      if ( v11 <= 16000000.0 )
      {
        src.x = *((float *)v3 + 0x105);
        src.y = 0.0;
        src.z = *((float *)v3 + 0x107);
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        src.x = *((float *)v3 + 0x105);
        src.y = 0.0;
        src.z = -*((float *)v3 + 0x107);
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        src.x = -*((float *)v3 + 0x105);
        src.y = 0.0;
        src.z = *((float *)v3 + 0x107);
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        src.x = -*((float *)v3 + 0x105);
        src.y = 0.0;
        src.z = -*((float *)v3 + 0x107);
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x >= 800.0 || src.x <= -800.0 || src.z >= 600.0 || src.z <= -600.0 )
        {
          v6 = 0.0;
        }
        else
        {
          v6 = 0.0;
          if ( src.y < 0.0 && src.y > -2000.0 )
            return 0;
        }
        src.x = v6;
        src.y = v6;
        src.z = *((float *)v3 + 0x107);
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x >= 800.0 || src.x <= -800.0 || src.z >= 600.0 || src.z <= -600.0 )
        {
          v8 = 0.0;
        }
        else
        {
          v8 = 0.0;
          if ( src.y < 0.0 && src.y > -2000.0 )
            return 0;
        }
        src.x = v8;
        src.y = v8;
        src.z = -*((float *)v3 + 0x107);
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x >= 800.0 || src.x <= -800.0 || src.z >= 600.0 || src.z <= -600.0 )
        {
          v9 = 0.0;
        }
        else
        {
          v9 = 0.0;
          if ( src.y < 0.0 && src.y > -2000.0 )
            return 0;
        }
        src.x = *((float *)v3 + 0x105);
        src.y = v9;
        src.z = v9;
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x >= 800.0 || src.x <= -800.0 || src.z >= 600.0 || src.z <= -600.0 )
        {
          v10 = 0.0;
        }
        else
        {
          v10 = 0.0;
          if ( src.y < 0.0 && src.y > -2000.0 )
            return 0;
        }
        src.x = -*((float *)v3 + 0x105);
        src.y = v10;
        src.z = v10;
        PSMTXMultVec((const float (*)[4])(v3 + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        v1 = this;
      }
    }
  }
  return 1;
}

//======================================================================
// cEmWindow::SetEnableDamage
// FO: 0x001E3370 | RVA: 0x001E3F70 | VA: 0x005E3F70 | address: VERIFIED
// 1.1.0 FO: 0x001E34A0 | RVA: 0x001E40A0 | VA: 0x005E40A0 | code: same
// called by: R101Init, R105Init, R11fInit, R126Init, R127Init, R12bInit, R12cInit, R137Init (+12 more)
//======================================================================
void __thiscall cEmWindow::SetEnableDamage(cEmWindow *this, bool flag)
{
  if ( !flag )
    this->flags_66C[0] |= 0x80000000;
  else
    this->flags_66C[0] &= ~0x80000000;
  if ( flag )
    this->be_flag_4 &= ~0x40000000u;
  else
    this->be_flag_4 |= 0x40000000u;
}

//======================================================================
// cEmWindow::ChkEnableDamage
// FO: 0x001E33C0 | RVA: 0x001E3FC0 | VA: 0x005E3FC0 | address: VERIFIED
// 1.1.0 FO: 0x001E34F0 | RVA: 0x001E40F0 | VA: 0x005E40F0 | code: same
// called by: em10WindowCk2
//======================================================================
bool __thiscall cEmWindow::ChkEnableDamage(cEmWindow *this)
{
  return (this->flags_66C[0] & 0x80000000) == 0;
}

//======================================================================
// cEmWindow::SetShake
// FO: 0x001E33E0 | RVA: 0x001E3FE0 | VA: 0x005E3FE0 | address: VERIFIED
// 1.1.0 FO: 0x001E3510 | RVA: 0x001E4110 | VA: 0x005E4110 | code: same
// called by: em10_R1_WindowAtk
//======================================================================
bool __thiscall cEmWindow::SetShake(cEmWindow *this)
{
  double hp_324; // st7
  double v3; // st6
  int v4; // eax

  if ( this->type_101 == 1 )
    SndCall(6u, 0x38u, &this->pos_94, 0, 0, this);
  else
    SndCall(6u, 0x3Au, &this->pos_94, 0, 0, this);
  this->shakeTime_6B0 = 10.0;
  this->shakeTime_6B0 = 1.0 - pG->deltaTime_70 + 10.0;
  if ( cEmWindow::ckObj(this) )
  {
    hp_324 = (double)this->hp_324;
    v3 = pG->deltaTime_70 * 50.0;
  }
  else
  {
    hp_324 = (double)this->hp_324;
    v3 = pG->deltaTime_70 * 25.0;
  }
  v4 = (int)(hp_324 - v3);
  this->hp_324 = v4;
  if ( (__int16)v4 <= 0 )
    this->hp_324 = 1;
  return 1;
}

//======================================================================
// cEmWindow::SetAtariOff
// FO: 0x001E34E0 | RVA: 0x001E40E0 | VA: 0x005E40E0 | address: VERIFIED
// 1.1.0 FO: 0x001E3610 | RVA: 0x001E4210 | VA: 0x005E4210 | code: same
// called by: R506_setObjectVisible_3A9B30
//======================================================================
bool __thiscall cEmWindow::SetAtariOff(cEmWindow *this)
{
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  cEmObj::clrSat(this);
  cEmObj::clrEat(this);
  this->hp_324 = 0;
  this->flags_66C[0] &= ~0x80000000;
  this->be_flag_4 &= ~0x40000000u;
  return 1;
}

//======================================================================
// SetWindow
// FO: 0x001E3530 | RVA: 0x001E4130 | VA: 0x005E4130 | address: VERIFIED
// 1.1.0 FO: 0x001E3660 | RVA: 0x001E4260 | VA: 0x005E4260 | code: same
// called by: EtXX_init, cEmWindow::init
//======================================================================
cEmWindow *__cdecl SetWindow(
        cModelData *bin,
        _DWORD *tpl,
        Vec *pPos,
        Vec *pAng,
        uint8_t type,
        uint8_t etc_no,
        uint8_t *dat_addr)
{
  cEmWindow *v7; // esi

  v7 = (cEmWindow *)cManager_cEm_::create(&EmMgr, 0x56u);
  if ( v7 )
    return cEmWindow::init(v7, bin, tpl, pPos, pAng, type, etc_no, dat_addr) != 0 ? v7 : 0;
  cLog::err_nullsubver(0, 0, "SetWindow():create failed");
  return 0;
}

//======================================================================
// cEmWindow::SetBreakModel
// FO: 0x001E35A0 | RVA: 0x001E41A0 | VA: 0x005E41A0 | address: VERIFIED
// 1.1.0 FO: 0x001E36D0 | RVA: 0x001E42D0 | VA: 0x005E42D0 | code: same
// called by: EtXX_init, Evt_R105S10_Func, Evt_R12bS10_Func, Evt_R12cS10_Func, R105Init, R10fInit, R111Init, R21aInit (+12 more)
//======================================================================
bool __thiscall cEmWindow::SetBreakModel(cEmWindow *this)
{
  char *BinName_10; // edi
  cModelData *EtcAddr; // edi
  uint32_t v4; // eax
  uint8_t Etc; // al
  uint16_t *EtcFlgPtr; // eax
  uint16_t curRoomId_4FAC; // [esp-4h] [ebp-Ch]

  BinName_10 = WindowData[this->type_101].BinName_10;
  if ( !strcmp(BinName_10, &NullStr) )
  {
    this->be_flag_4 &= ~2u;
  }
  else
  {
    EtcAddr = (cModelData *)GetEtcAddr((uint32_t)this->etcData_668, BinName_10);
    v4 = GetEtcAddr((uint32_t)this->etcData_668, WindowData[this->type_101].TplName_1C);
    if ( !cModel::modelInit(this, EtcAddr, v4) )
      cLog::err_nullsubver(0, 0, "SetEmObj : modelInit failed");
  }
  if ( WindowData[this->type_101].EstId09_C == EstId09Set )
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, &this->ang_A0, this->effId_664, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  cEmObj::clrSat(this);
  cEmObj::clrEat(this);
  this->hp_324 = 0;
  this->flags_66C[0] &= ~0x80000000;
  this->be_flag_4 &= ~0x40000000u;
  curRoomId_4FAC = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(this);
  EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId_4FAC);
  if ( EtcFlgPtr )
    *EtcFlgPtr |= 1u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x31u, this, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x31u, this);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x31u, this);
  return 1;
}

//======================================================================
// cEmWindow::SetBreakAll
// FO: 0x001E3760 | RVA: 0x001E4360 | VA: 0x005E4360 | address: VERIFIED
// 1.1.0 FO: 0x001E3890 | RVA: 0x001E4490 | VA: 0x005E4490 | code: same
// called by: cEmWindow::DmCk, cEmWindow::ExeWindowEvent, cObjLadder::breakWindow, em10WindowCk2, em10_R1_WindowAtk
//======================================================================
bool __thiscall cEmWindow::SetBreakAll(cEmWindow *this, Vec *pPos, int break_size, EspBreakType breakType)
{
  unsigned __int8 v5; // al

  if ( (this->flags_66C[0] & 0x10000000) == 0 )
  {
    if ( this->type_101 == 1 )
    {
      SndCall(6u, 0x39u, &this->pos_94, 0, 0, this);
    }
    else if ( this->type_101 == 8 )
    {
      SndCall(6u, 0x38u, &this->pos_94, 0, 0, this);
    }
    else
    {
      SndCall(6u, 0x3Bu, &this->pos_94, 0, 0, this);
    }
    if ( Front_check_0(this, pPos, 1.5707964) )
      v5 = 1;
    else
      v5 = this->floorVal_6C4 != 1 ? 0 : 2;
    cEmWindow::SetBreakEsp(this, v5, break_size, breakType);
    cEmWindow::SetBreakModel(this);
  }
  return 1;
}

//======================================================================
// cEmWindow::DmCk
// FO: 0x001E3830 | RVA: 0x001E4430 | VA: 0x005E4430 | address: VERIFIED
// 1.1.0 FO: 0x001E3960 | RVA: 0x001E4560 | VA: 0x005E4560 | code: same
// called by: cEmWindow::move
//======================================================================
void __thiscall cEmWindow::DmCk(cEmWindow *this)
{
  DMG_TYPE v2; // eax
  int v3; // edi
  int v4; // ebx
  uint8_t m_Wep_6; // cl
  PL_WEP_SIZE_GROUP WepSizeGroup; // eax
  __int32 v7; // eax
  int type_101; // eax
  uint8_t Eff; // [esp+Fh] [ebp-1h]

  Eff = cEmObj::getEff(this);
  v2 = DMG_TYPE_NO_HIT;
  v3 = 0;
  v4 = 0;
  if ( this->hp_324 > 0 )
  {
    v2 = cDmgMgr::hitCheck(&DmgMgr, &this->pos_94, 0);
    switch ( v2 )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        v4 = 1;
        break;
      default:
        break;
    }
  }
  if ( this->m_DmgInfo_328.m_Flag_4 || v4 )
  {
    m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
    this->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14 && m_Wep_6 != 0x16 && m_Wep_6 != 0x17 && m_Wep_6 != 0x2A && m_Wep_6 != 0xE )
    {
      if ( m_Wep_6 >= 0xBu && (m_Wep_6 <= 0xCu || m_Wep_6 == 0x11) )
        this->m_DmgInfo_328.m_Timer_5 = 0;
      if ( (this->flags_66C[0] & 0x80000000) == 0 )
      {
        switch ( v2 )
        {
          case DMG_TYPE_FIRE:
          case DMG_TYPE_FLAME:
          case DMG_TYPE_LAMP:
          case DMG_TYPE_ENV_FIRE:
            this->hp_324 = 0;
            v3 = 0;
            break;
          default:
            break;
        }
        WepSizeGroup = GetWepSizeGroup(m_Wep_6);
        if ( WepSizeGroup )
        {
          v7 = WepSizeGroup - 1;
          if ( !v7 )
          {
            this->hp_324 = 0;
            v3 = 1;
            goto LABEL_32;
          }
          if ( v7 != 1 )
          {
            if ( !v4 )
              return;
            goto LABEL_32;
          }
          this->hp_324 = 0;
        }
        else
        {
          type_101 = this->type_101;
          if ( WindowData[this->type_101].BrakeCount_4 == BreakCount01 )
            this->hp_324 = 0;
          if ( WindowData[type_101].BrakeCount_4 == BreakCount02 )
            this->hp_324 -= 0x1F4;
          if ( WindowData[type_101].BrakeCount_4 == BreakCount04 )
            this->hp_324 -= 0xFA;
        }
        v3 = 0;
LABEL_32:
        if ( this->hp_324 > 0 )
        {
          if ( this->type_101 == 1 )
          {
            if ( Eff != 0xFF )
              EmDmBloodSet2(this, Eff, 5u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
            SndCall(6u, 0x2Eu, &this->pos_94, 0, 0, this);
            if ( Eff != 0xFF )
              EmDmBloodSet3(this, Eff, 5u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0x31u);
          }
        }
        else
        {
          cEmWindow::SetBreakAll(this, &this->m_DmgInfo_328.m_PosFrom_8, v3, BreakWep);
        }
      }
    }
  }
}

//======================================================================
// cEmWindow::ExeWindowEvent
// FO: 0x001E3AC0 | RVA: 0x001E46C0 | VA: 0x005E46C0 | address: VERIFIED
// 1.1.0 FO: 0x001E3BF0 | RVA: 0x001E47F0 | VA: 0x005E47F0 | code: same
// address taken by: windowOn
//======================================================================
bool __cdecl cEmWindow::ExeWindowEvent(cEmWindow *pEm)
{
  uint16_t *EtcAddr; // eax
  uint32_t v3; // eax
  uint16_t *v4; // esi
  uint8_t Etc; // al
  uint16_t *EtcFlgPtr; // eax
  uint8_t v7; // al
  int v8; // eax
  double v9; // st7
  double v10; // st7
  double v11; // st7
  cPlayer *v12; // ecx
  GLOBAL_WK *v13; // eax
  uint8_t v14; // al
  uint16_t *v15; // eax
  uint16_t v16; // ax
  bool v17; // al
  uint8_t v18; // al
  uint16_t *v19; // eax
  uint16_t v20; // ax
  uint8_t v21; // al
  uint16_t *v22; // eax
  uint16_t v23; // ax
  uint8_t *v24; // [esp-4h] [ebp-44h]
  uint8_t *etcData_668; // [esp+4h] [ebp-3Ch]
  uint16_t start_seq_frame; // [esp+10h] [ebp-30h]
  uint16_t v27; // [esp+14h] [ebp-2Ch]
  uint16_t v28; // [esp+14h] [ebp-2Ch]
  uint16_t curRoomId_4FAC; // [esp+14h] [ebp-2Ch]
  uint32_t win1FOut; // [esp+20h] [ebp-20h] BYREF
  uint32_t win2FOut; // [esp+24h] [ebp-1Ch] BYREF
  uint16_t *pMot; // [esp+28h] [ebp-18h] BYREF
  float v33; // [esp+2Ch] [ebp-14h] BYREF
  Vec pPos; // [esp+30h] [ebp-10h] BYREF

  if ( !pEm )
  {
    cLog::err_nullsubver(0, 0, "WindowEvent : ptr faild!");
    return 0;
  }
  EtcAddr = (uint16_t *)GetEtcAddr((uint32_t)pEm->etcData_668, "pl00537.fcv");
  etcData_668 = pEm->etcData_668;
  pMot = EtcAddr;
  v3 = GetEtcAddr((uint32_t)etcData_668, "pl00538.fcv");
  v24 = pEm->etcData_668;
  win1FOut = v3;
  v4 = pMot;
  win2FOut = GetEtcAddr((uint32_t)v24, "pl00536.fcv");
  if ( HIBYTE(pG->curRoomId_4FAC) >= 4u && pG->curPlType_4FC8 == PlayerType_Ada )
    EventMgr::GetEmWindowFcv(&EvtMgr, (uint32_t *)&pMot, &win1FOut, &win2FOut);
  SceEventStart(0);
  start_seq_frame = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(pEm);
  EtcFlgPtr = GetEtcFlgPtr(Etc, start_seq_frame);
  if ( EtcFlgPtr )
    *EtcFlgPtr |= 2u;
  LadderEventTrans(0);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  pPos.x = pPL->pos_94.x;
  pPos.y = pPL->pos_94.y;
  pPos.z = pPL->pos_94.z;
  pPL->setFace(pPL, FACE_SHOUT);
  if ( Front_check_0(pEm, &pPL->pos_94, 1.5707964) )
    v7 = 1;
  else
    v7 = pEm->floorVal_6C4 != 1 ? 0 : 2;
  pEm->field_6C5 = v7;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        pPL->pos_94.x = 0.0;
        pPL->pos_94.y = -1000.0;
        pPL->pos_94.z = -980.0;
        v33 = 3.141592741012573 * 0.0 / 180.0;
        v9 = v33;
        pPL->ang_A0.x = v33;
        pPL->ang_A0.y = v9;
        pPL->ang_A0.z = v9;
        v4 = (uint16_t *)win2FOut;
      }
    }
    else
    {
      pPL->pos_94.x = -210.0;
      pPL->pos_94.y = -1000.0;
      pPL->pos_94.z = 1990.0;
      v33 = 3.141592741012573 * 0.0 / 180.0;
      v10 = v33;
      pPL->ang_A0.x = v33;
      pPL->ang_A0.y = 3.1415927;
      pPL->ang_A0.z = v10;
      v4 = (uint16_t *)win1FOut;
    }
  }
  else
  {
    pPL->pos_94.x = 90.0;
    pPL->pos_94.y = -1000.0;
    pPL->pos_94.z = -1610.0;
    v33 = 3.141592741012573 * 0.0 / 180.0;
    v11 = v33;
    pPL->ang_A0.x = v33;
    pPL->ang_A0.y = v11;
    pPL->ang_A0.z = v11;
    v4 = pMot;
  }
  PSMTXMultVec(pEm->mat_C, &pPL->pos_94, &pPL->pos_94);
  pPL->ang_A0.x = pEm->ang_A0.x + pPL->ang_A0.x;
  pPL->ang_A0.y = pEm->ang_A0.y + pPL->ang_A0.y;
  pPL->ang_A0.z = pEm->ang_A0.z + pPL->ang_A0.z;
  if ( v4 )
    MotionSetCore(pPL, &pPL->Motion_1D8, v4, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
  v12 = pPL;
  v33 = 0.0;
  if ( (pPL->Motion_1D8.Mot_state_42 & 4) == 0 )
  {
    v13 = pG;
    while ( 1 )
    {
      if ( !pEm->field_6C5 )
      {
        curRoomId_4FAC = v13->curRoomId_4FAC;
        v21 = cEmObj::getEtc(pEm);
        v22 = GetEtcFlgPtr(v21, curRoomId_4FAC);
        if ( v22 )
          v23 = *v22;
        else
          LOBYTE(v23) = 0;
        if ( (v23 & 1) == 0 && FixedFrame::operator==(&v33, 0xF) )
          cEmWindow::SetBreakAll(pEm, &pPos, 1, BreakEvent);
        if ( FixedFrame::operator==(&v33, 0x19) && pG->curRoomId_4FAC == 0x11F )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        if ( FixedFrame::operator==(&v33, 0) )
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, pEm->effId_664, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        if ( FixedFrame::operator==(&v33, 3) )
          SndCall(1u, 0x29u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 4) )
          SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 5) )
          SndCall(1u, 0x43u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 0x23) )
          SndCall(5u, 5u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 0x29) )
          SndCall(5u, 0x12u, &pPL->pos_94, 0, 0, pPL);
        v17 = FixedFrame::operator==(&v33, 0x2C);
        goto LABEL_84;
      }
      if ( pEm->field_6C5 == 1 )
        break;
      if ( pEm->field_6C5 == 2 )
      {
        v27 = v13->curRoomId_4FAC;
        v14 = cEmObj::getEtc(pEm);
        v15 = GetEtcFlgPtr(v14, v27);
        if ( v15 )
          v16 = *v15;
        else
          LOBYTE(v16) = 0;
        if ( (v16 & 1) == 0 && FixedFrame::operator==(&v33, 0xD) )
          cEmWindow::SetBreakAll(pEm, &pPos, 1, BreakEvent);
        if ( FixedFrame::operator==(&v33, 0) )
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, pEm->effId_664, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        if ( FixedFrame::operator==(&v33, 3) )
          SndCall(1u, 0x29u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 4) )
          SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 5) )
          SndCall(1u, 0x43u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 0x28) )
          SndCall(5u, 5u, &pPL->pos_94, 0, 0, pPL);
        if ( FixedFrame::operator==(&v33, 0x37) )
          SndCall(5u, 0x12u, &pPL->pos_94, 0, 0, pPL);
        v17 = FixedFrame::operator==(&v33, 0x39);
LABEL_84:
        if ( v17 )
          SndCall(5u, 0x13u, &pPL->pos_94, 0, 0, pPL);
      }
      SceSleep(1u);
      v13 = pG;
      v12 = pPL;
      v33 = pG->deltaTime_70 + v33;
      if ( (pPL->Motion_1D8.Mot_state_42 & 4) != 0 )
        goto LABEL_87;
    }
    v28 = v13->curRoomId_4FAC;
    v18 = cEmObj::getEtc(pEm);
    v19 = GetEtcFlgPtr(v18, v28);
    if ( v19 )
      v20 = *v19;
    else
      LOBYTE(v20) = 0;
    if ( (v20 & 1) == 0 && FixedFrame::operator==(&v33, 0x10) )
      cEmWindow::SetBreakAll(pEm, &pPos, 1, BreakEvent);
    if ( FixedFrame::operator==(&v33, 0) )
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, pEm->effId_664, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    if ( FixedFrame::operator==(&v33, 3) )
      SndCall(1u, 0x29u, &pPL->pos_94, 0, 0, pPL);
    if ( FixedFrame::operator==(&v33, 4) )
      SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, pPL);
    if ( FixedFrame::operator==(&v33, 5) )
      SndCall(1u, 0x43u, &pPL->pos_94, 0, 0, pPL);
    if ( FixedFrame::operator==(&v33, 0x2D) )
      SndCall(5u, 5u, &pPL->pos_94, 0, 0, pPL);
    if ( FixedFrame::operator==(&v33, 0x33) )
      SndCall(5u, 0x12u, &pPL->pos_94, 0, 0, pPL);
    v17 = FixedFrame::operator==(&v33, 0x37);
    goto LABEL_84;
  }
LABEL_87:
  v12->setFace(v12, FACE_NORMAL);
  LadderEventTrans(1);
  SceEventEnd(0);
  SceExit();
  return 1;
}
// 1E47F0: could not find valid save-restore pair for esi

//======================================================================
// cEmWindow::move
// FO: 0x001E4540 | RVA: 0x001E5140 | VA: 0x005E5140 | address: VERIFIED
// 1.1.0 FO: 0x001E4670 | RVA: 0x001E5270 | VA: 0x005E5270 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmWindow::move(cEmWindow *this)
{
  uint8_t Etc; // al
  uint16_t *EtcFlgPtr; // eax
  uint16_t v4; // ax
  uint16_t curRoomId_4FAC; // [esp-8h] [ebp-14h]
  uint8_t Eff; // [esp+Bh] [ebp-1h]

  Eff = cEmObj::getEff(this);
  cEmWindow::DmCk(this);
  cEmObj::EmObjMove(this);
  if ( this->r_no_0_FC )
  {
    if ( this->r_no_0_FC == 1 )
    {
      if ( this->shakeTime_6B0 > 0.0 )
      {
        this->ang_A0.y = (double)((char)Rnd() % 3) * 3.141592741012573 / 180.0 + this->shakeRotation_6B8.y;
        this->shakeTime_6B0 = this->shakeTime_6B0 - pG->deltaTime_70;
        if ( this->shakeTime_6B0 <= 0.0 )
          this->ang_A0 = this->shakeRotation_6B8;
      }
    }
    else if ( this->r_no_0_FC == 4 )
    {
      MotionMove(this, 0);
    }
  }
  else
  {
    this->shakeRotation_6B8 = this->ang_A0;
    this->r_no_0_FC = 1;
    curRoomId_4FAC = pG->curRoomId_4FAC;
    Etc = cEmObj::getEtc(this);
    EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId_4FAC);
    if ( EtcFlgPtr )
      v4 = *EtcFlgPtr;
    else
      LOBYTE(v4) = 0;
    if ( (v4 & 1) == 0 && WindowData[this->type_101].EstId08_8 == EstId08Set )
      EstSet_0(
        0,
        0xFFFFFFFF,
        &this->pos_94,
        &this->ang_A0,
        Eff,
        8u,
        ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
        0x31u,
        this,
        0);
  }
}

//======================================================================
// dynInit_flt_857230_plusPi_6FCE90
// FO: 0x006FC290 | RVA: 0x006FCE90 | VA: 0x00AFCE90 | address: VERIFIED
// 1.1.0 FO: 0x006FD5E0 | RVA: 0x006FE1E0 | VA: 0x00AFE1E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857230_plusPi_6FCE90()
{
  flt_857230 = flt_802134 + 3.141592741012573;
}
// 802134: using guessed type float flt_802134;
// 857230: using guessed type float flt_857230;

