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
// call: __thiscall
//======================================================================
cEmWindow *cEmWindow::cEmWindow_0(cEmWindow *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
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
// call: __thiscall
//======================================================================
void cEmWindow::cEmWindow_dtor_0(cEmWindow *this)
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
// call: __thiscall
//======================================================================
cEmWindow *cEmWindow::cEmWindow_dtor(cEmWindow *this, int a2)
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
bool GetWindowSize(Vec *pSize, cEmWindow *pEm)
{
  if ( pSize )
  {
    if ( pEm )
    {
      if ( pEm->id_100 == EM_WINDOW )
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
// call: __thiscall
//======================================================================
void cEmWindow::CalFloor(cEmWindow *this)
{
  Vec *p_ang;
  Vec pCross;
  Vec pos1;
  Vec a;

  a.x = 0.0;
  a.y = 0.0;
  a.z = 2000.0;
  p_ang = &this->ang_A0;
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
  RotVector(&a, p_ang, &a);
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
// call: __thiscall
//======================================================================
uint8_t cEmWindow::GetFloor(cEmWindow *this)
{
  return this->floorVal_6C4;
}

//======================================================================
// cEmWindow::ChkBreakDir
// FO: 0x001E1FA0 | RVA: 0x001E2BA0 | VA: 0x005E2BA0 | address: VERIFIED
// 1.1.0 FO: 0x001E20D0 | RVA: 0x001E2CD0 | VA: 0x005E2CD0 | code: same
// called by: cSubChar::windowCheck, windowCheck
// call: __thiscall
//======================================================================
uint8_t cEmWindow::ChkBreakDir(cEmWindow *this, Vec *pPos)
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
// call: __thiscall
//======================================================================
uint16_t cEmWindow::ChkStatus(cEmWindow *this)
{
  uint8_t Etc;
  uint16_t *EtcFlgPtr;
  uint16_t curRoomId;

  curRoomId = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(this);
  EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId);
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
// call: __thiscall
//======================================================================
void cEmWindow::SetStatus(cEmWindow *this, uint16_t flag)
{
  uint8_t Etc;
  uint16_t *EtcFlgPtr;
  uint16_t curRoomId;

  curRoomId = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(this);
  EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId);
  if ( EtcFlgPtr )
    *EtcFlgPtr |= flag;
}

//======================================================================
// cEmWindow::SetChangeModel
// FO: 0x001E2070 | RVA: 0x001E2C70 | VA: 0x005E2C70 | address: VERIFIED
// 1.1.0 FO: 0x001E21A0 | RVA: 0x001E2DA0 | VA: 0x005E2DA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cEmWindow::SetChangeModel(cEmWindow *this, cModelData *bin, uint32_t *tpl)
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
// call: __thiscall
//======================================================================
void cEmWindow::SetBreakEsp(cEmWindow *this, int dir_type, int break_size, EspBreakType breakType)
{
  int dir_type2;
  int break_size2;
  int id2;
  uint8_t Eff;
  Vec src;
  Vec pAng;
  uint32_t v11[8];
  EST_ID id[4];
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;

  dir_type2 = dir_type;
  *(uint32_t *)id = 6;
  v16 = 6;
  v11[0] = 6;
  v15 = 1;
  v19 = 1;
  v11[3] = 1;
  v11[7] = 1;
  break_size2 = break_size;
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
    break_size2 = 1;
    cLog::err_nullsubver(0, 0, "EmWindow : break_size limit over");
  }
  if ( breakType )
  {
    if ( dir_type >= 3 )
    {
      dir_type2 = 0;
      cLog::err_nullsubver(0, 0, "EmWindow : espid faild!");
    }
    id2 = v11[2 * dir_type2 + break_size2];
  }
  else
  {
    if ( dir_type >= 4 )
    {
      dir_type2 = 0;
      cLog::err_nullsubver(0, 0, "EmWindow : espid faild!");
    }
    id2 = *(uint32_t *)&id[8 * dir_type2 + 4 * break_size2];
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
  EstSet_0(0, 0xFFFFFFFF, &src, &pAng, Eff, id2, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// cEmWindow::SetEtcFlag
// FO: 0x001E2260 | RVA: 0x001E2E60 | VA: 0x005E2E60 | address: VERIFIED
// 1.1.0 FO: 0x001E2390 | RVA: 0x001E2F90 | VA: 0x005E2F90 | code: same
// called by: R11fInit, R137Init
// call: __thiscall
//======================================================================
void cEmWindow::SetEtcFlag(cEmWindow *this, EtfWindow flag, bool boolType)
{
  uint32_t *p_flags;
  uint32_t v4;

  p_flags = &this->flags_66C[flag >> 5];
  v4 = 0x80000000 >> (flag & 0x1F);
  if ( boolType )
    *p_flags |= v4;
  else
    *p_flags &= ~v4;
}

//======================================================================
// cEmWindow::ChkEtcFlag
// FO: 0x001E22A0 | RVA: 0x001E2EA0 | VA: 0x005E2EA0 | address: VERIFIED
// 1.1.0 FO: 0x001E23D0 | RVA: 0x001E2FD0 | VA: 0x005E2FD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cEmWindow::ChkEtcFlag(cEmWindow *this, EtfWindow flag)
{
  return ((0x80000000 >> (flag & 0x1F)) & this->flags_66C[flag >> 5]) != 0;
}

//======================================================================
// cEmWindow::SetEnableFence
// FO: 0x001E22D0 | RVA: 0x001E2ED0 | VA: 0x005E2ED0 | address: VERIFIED
// 1.1.0 FO: 0x001E2400 | RVA: 0x001E3000 | VA: 0x005E3000 | code: same
// called by: R105Init, R11fInit, R12bInit, R12cInit, R137Init, R307Init, R40bInit, R506_setObjectVisible_3A9B30 (+7 more)
// call: __thiscall
//======================================================================
bool cEmWindow::SetEnableFence(cEmWindow *this, bool flag, EnableFenceFlag enableFlag)
{
  bool result;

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
// call: __thiscall
//======================================================================
bool cEmWindow::ChkEnableFence(cEmWindow *this, EnableFenceFlag enableFlag)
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
bool ChkWindow(
        cModel *pModTar,
        Vec *pos0,
        Vec *pos1,
        FIELD_ID field_id,
        uint16_t *etc_flag,
        Vec *pNorm,
        Vec *pCenter,
        cEmWindow **o_pEm)
{
  SCE_AT_DATA_FIELD_INFO *sceAtDataFieldInfo;
  cEmWindow *pParent;
  uint8_t id2;
  uint8_t id3;
  Vec *vec2;
  double v14;

  if ( o_pEm )
    *o_pEm = 0;
  if ( !pModTar )
  {
    cLog::err_nullsubver(0, 0, "SceAtCheck : param error");
    return 0;
  }
  sceAtDataFieldInfo = SceAtCheckFieldInfo(pos1);
  if ( !sceAtDataFieldInfo || sceAtDataFieldInfo->id_0 != field_id )
    return 0;
  pParent = (cEmWindow *)sceAtDataFieldInfo->pParent_4;
  if ( !pParent )
  {
    cLog::err_nullsubver(0, 0, "SceAtCheck : failed");
    return 0;
  }
  if ( pParent->id_100 != EM_WINDOW )
    return 0;
  id2 = pModTar->id_100;
  if ( id2 >= 0x10u )
  {
    if ( (pParent->flags_66C[0] & 0x20000000) != 0 )
      return 0;
  }
  else if ( (pParent->flags_66C[0] & 0x40000000) != 0 )
  {
    return 0;
  }
  if ( !id2 && (cEmWindow::ChkStatus(pParent) & 1) == 0 && pParent->type_101 == 1 )
    return 0;
  id3 = pModTar->id_100;
  if ( id3 != 3 && id3 < 0x10u && !LadderNearCk(&pParent->pos_94) )
    return 0;
  if ( Front_check_0(pParent, pos0, 1.5707964) || Front_check_0(pParent, pos1, 1.5707964) != 1 )
  {
    if ( Front_check_0(pParent, pos0, 1.5707964) != 1 || Front_check_0(pParent, pos1, 1.5707964) )
      return 0;
    vec2 = pNorm;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    v14 = 1.0;
  }
  else
  {
    vec2 = pNorm;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    v14 = -1.0;
  }
  vec2->z = v14;
  RotVector(vec2, &pParent->ang_A0, vec2);
  *pCenter = pParent->pos_94;
  if ( o_pEm )
    *o_pEm = pParent;
  *etc_flag = cEmWindow::ChkStatus(pParent);
  return 1;
}

//======================================================================
// cEmWindow::init
// FO: 0x001E25C0 | RVA: 0x001E31C0 | VA: 0x005E31C0 | address: VERIFIED
// 1.1.0 FO: 0x001E26F0 | RVA: 0x001E32F0 | VA: 0x005E32F0 | code: same
// called by: SetWindow
// call: __thiscall
//======================================================================
uint32_t cEmWindow::init(
        cEmWindow *this,
        cModelData *bin,
        uint32_t *tpl,
        Vec *pPos,
        Vec *pAng,
        uint8_t type,
        uint8_t etc_no,
        uint8_t *dat_addr)
{
  int type2;
  double v11;
  double v12;
  double v13;
  uint32_t atariType;
  double x;
  int type3;
  cEm_vtbl *v17;
  uint32_t sceAtCreateFieldAtRet;
  uint32_t sceAtCreateFieldAtRet2;
  float a2a;
  float a3a;
  float hit_dir_ang;
  uint32_t attr;
  uint32_t atariType2;
  SCE_AT_DATA_FIELD_INFO *sceAtDataFieldInfo;
  float hit_dir_ang2;
  Vec vec2;
  Vec pOfs;
  Vec vec3;
  Vec pos;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;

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
    if ( (uint8_t)(this->type_101 - 0xD) <= 1u )
      this->pModelInfo_15C->blendSetNum_E0 = 2;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 2000.0;
    vec3.y = 2000.0;
    vec3.z = 2000.0;
    cLightInfo::init2(&this->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
    type2 = this->type_101;
    if ( WindowData[type2].AtariMarginFlag_3C == AtariMarginOn )
    {
      hit_dir_ang2 = 200.0;
      v11 = 0.0;
    }
    else
    {
      v11 = 0.0;
      hit_dir_ang2 = 0.0;
    }
    v12 = hit_dir_ang2;
    vec3.x = (WindowData[type2].Size_28.x + v12 + v12) * 0.5;
    vec3.y = v12 + v12 + WindowData[type2].Size_28.y;
    vec3.z = WindowData[type2].Size_28.z * 0.5;
    pOfs.x = v11;
    pOfs.z = pOfs.x;
    if ( WindowData[type2].OfsFlag_34 == OfsCenter )
      v13 = -(0.5 * WindowData[type2].Size_28.y) - hit_dir_ang2;
    else
      v13 = -v12;
    pOfs.y = v13;
    if ( WindowData[type2].AtariType_38 == AtariTypeCube )
    {
      atariType = 0;
      if ( WindowData[type2].FenceFlag_0 == FenceFlagTrue )
        cEmObj::setSat(this, vec3.x, vec3.y, vec3.z, &pOfs, 0x40u, 0, 0);
      atariType2 = 0;
      attr = 0x400000;
      hit_dir_ang = vec3.z;
      a3a = vec3.y;
      x = vec3.x;
    }
    else
    {
      atariType = 1;
      if ( WindowData[type2].FenceFlag_0 == FenceFlagTrue )
        cEmObj::setSat(this, vec3.x, vec3.y, vec3.z, &pOfs, 0x40u, 0, 1u);
      atariType2 = 1;
      attr = 0;
      hit_dir_ang2 = vec3.z * 0.699999988079071;
      hit_dir_ang = hit_dir_ang2;
      a3a = vec3.y;
      hit_dir_ang2 = 0.699999988079071 * vec3.x;
      x = hit_dir_ang2;
    }
    a2a = x;
    cEmObj::setEat(this, a2a, a3a, hit_dir_ang, &pOfs, attr, 0, atariType2);
    vec3.z = (WindowData[this->type_101].Size_28.z + 50.0) * 0.5;
    cEmObj::setYarare(this, 0, vec3.x, vec3.y, vec3.z, &pOfs, 0x21u, atariType);
    this->be_flag_4 &= ~0x1000000u;
    *(uint32_t *)&this->hp_324 = 0x3E803E8;
    cEm::setStatus(this, EM_STATUS_LOCKOFF);
    cEm::setStatus(this, EM_STATUS_ASHLEY_NO_HELP);
    cAtariInfo::setPriority(&this->atari_2B4, PRI_LV3);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    this->target_offset0_388.x = 0.0;
    type3 = this->type_101;
    this->target_offset0_388.y = 0.0;
    this->be_flag_4 &= ~0x10u;
    this->target_offset0_388.z = 0.0;
    this->target_offset1_3F8.x = 0.0;
    this->target_offset1_3F8.y = 0.0;
    this->target_parts0_394 = 0;
    this->target_offset1_3F8.z = 0.0;
    this->target_parts1_404 = 0;
    v17 = this->__vftable;
    this->ot_type_12F = WindowData[type3].OtType_44;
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
      hit_dir_ang2 = 3.141592741012573 * 0.0 / 180.0;
      sceAtCreateFieldAtRet = SceAtCreateFieldAt(this, &pos, 3000.0, 3, 0, 0, SCE_PRIO_5, hit_dir_ang2, 1.3962635, ACT_TALK, FIELD_WINDOW, &sceAtDataFieldInfo);
      if ( sceAtCreateFieldAtRet == 0xFFFFFFFF )
        cLog::err_nullsubver(0, 0, "move : SceAt no create");
      pos.x = 500.0;
      pos.y = -2000.0;
      pos.z = -1000.0;
      this->sceAtNo0_678 = sceAtCreateFieldAtRet;
      v31 = 500.0;
      v32 = -2000.0;
      v33 = 1000.0;
      v34 = -500.0;
      v37 = -500.0;
      v35 = -2000.0;
      v38 = -2000.0;
      v36 = 1000.0;
      v39 = -1000.0;
      sceAtCreateFieldAtRet2 = SceAtCreateFieldAt(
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
              &sceAtDataFieldInfo);
      if ( sceAtCreateFieldAtRet2 == 0xFFFFFFFF )
        cLog::err_nullsubver(0, 0, "move : SceAt no create");
      this->sceAtNo1_678 = sceAtCreateFieldAtRet2;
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
// call: __thiscall
//======================================================================
bool cEmWindow::ckObj(cEmWindow *this)
{
  cEmWindow *emWindow;
  uint32_t i;
  char *blockSize;
  double v4;
  double v5;
  double v6;
  double v8;
  double v9;
  double v10;
  float v11;
  Vec src;
  float inv[3][4];

  emWindow = this;
  PSMTXInverse(this->mat_C, inv);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    blockSize = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
    if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x55 && *((int16_t *)blockSize + 0x192) > 0 )
    {
      v4 = emWindow->pos_94.x - *((float *)blockSize + 0x25);
      v5 = emWindow->pos_94.z - *((float *)blockSize + 0x27);
      v11 = v5 * v5 + v4 * v4;
      if ( v11 <= 16000000.0 )
      {
        src.x = *((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = *((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        src.x = *((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = -*((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        src.x = -*((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = *((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        src.x = -*((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = -*((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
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
        src.z = *((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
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
        src.z = -*((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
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
        src.x = *((float *)blockSize + 0x105);
        src.y = v9;
        src.z = v9;
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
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
        src.x = -*((float *)blockSize + 0x105);
        src.y = v10;
        src.z = v10;
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec(inv, &src, &src);
        if ( src.x < 800.0 && src.x > -800.0 && src.z < 600.0 && src.z > -600.0 && src.y < 0.0 && src.y > -2000.0 )
          return 0;
        emWindow = this;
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
// call: __thiscall
//======================================================================
void cEmWindow::SetEnableDamage(cEmWindow *this, bool flag)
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
// call: __thiscall
//======================================================================
bool cEmWindow::ChkEnableDamage(cEmWindow *this)
{
  return (this->flags_66C[0] & 0x80000000) == 0;
}

//======================================================================
// cEmWindow::SetShake
// FO: 0x001E33E0 | RVA: 0x001E3FE0 | VA: 0x005E3FE0 | address: VERIFIED
// 1.1.0 FO: 0x001E3510 | RVA: 0x001E4110 | VA: 0x005E4110 | code: same
// called by: em10_R1_WindowAtk
// call: __thiscall
//======================================================================
bool cEmWindow::SetShake(cEmWindow *this)
{
  double hp;
  double v3;
  int v4;

  if ( this->type_101 == 1 )
    SndCall(6u, 0x38u, &this->pos_94, 0, 0, this);
  else
    SndCall(6u, 0x3Au, &this->pos_94, 0, 0, this);
  this->shakeTime_6B0 = 10.0;
  this->shakeTime_6B0 = 1.0 - pG->deltaTime_70 + 10.0;
  if ( cEmWindow::ckObj(this) )
  {
    hp = (double)this->hp_324;
    v3 = pG->deltaTime_70 * 50.0;
  }
  else
  {
    hp = (double)this->hp_324;
    v3 = pG->deltaTime_70 * 25.0;
  }
  v4 = (int)(hp - v3);
  this->hp_324 = v4;
  if ( (int16_t)v4 <= 0 )
    this->hp_324 = 1;
  return 1;
}

//======================================================================
// cEmWindow::SetAtariOff
// FO: 0x001E34E0 | RVA: 0x001E40E0 | VA: 0x005E40E0 | address: VERIFIED
// 1.1.0 FO: 0x001E3610 | RVA: 0x001E4210 | VA: 0x005E4210 | code: same
// called by: R506_setObjectVisible_3A9B30
// call: __thiscall
//======================================================================
bool cEmWindow::SetAtariOff(cEmWindow *this)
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
cEmWindow *SetWindow(
        cModelData *bin,
        uint32_t *tpl,
        Vec *pPos,
        Vec *pAng,
        uint8_t type,
        uint8_t etc_no,
        uint8_t *dat_addr)
{
  cEmWindow *emWindow;

  emWindow = (cEmWindow *)cManager_cEm_::create(&EmMgr, 0x56u);
  if ( emWindow )
    return cEmWindow::init(emWindow, bin, tpl, pPos, pAng, type, etc_no, dat_addr) != 0 ? emWindow : 0;
  cLog::err_nullsubver(0, 0, "SetWindow():create failed");
  return 0;
}

//======================================================================
// cEmWindow::SetBreakModel
// FO: 0x001E35A0 | RVA: 0x001E41A0 | VA: 0x005E41A0 | address: VERIFIED
// 1.1.0 FO: 0x001E36D0 | RVA: 0x001E42D0 | VA: 0x005E42D0 | code: same
// called by: EtXX_init, Evt_R105S10_Func, Evt_R12bS10_Func, Evt_R12cS10_Func, R105Init, R10fInit, R111Init, R21aInit (+12 more)
// call: __thiscall
//======================================================================
bool cEmWindow::SetBreakModel(cEmWindow *this)
{
  char *BinName;
  cModelData *EtcAddr;
  uint32_t etcAddr;
  uint8_t Etc;
  uint16_t *EtcFlgPtr;
  uint16_t curRoomId;

  BinName = WindowData[this->type_101].BinName_10;
  if ( !strcmp(BinName, &NullStr) )
  {
    this->be_flag_4 &= ~2u;
  }
  else
  {
    EtcAddr = (cModelData *)GetEtcAddr((uint32_t)this->etcData_668, BinName);
    etcAddr = GetEtcAddr((uint32_t)this->etcData_668, WindowData[this->type_101].TplName_1C);
    if ( !cModel::modelInit(this, EtcAddr, etcAddr) )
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
  curRoomId = pG->curRoomId_4FAC;
  Etc = cEmObj::getEtc(this);
  EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId);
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
// call: __thiscall
//======================================================================
bool cEmWindow::SetBreakAll(cEmWindow *this, Vec *pPos, int break_size, EspBreakType breakType)
{
  uint8_t dir_type;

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
      dir_type = 1;
    else
      dir_type = this->floorVal_6C4 != 1 ? 0 : 2;
    cEmWindow::SetBreakEsp(this, dir_type, break_size, breakType);
    cEmWindow::SetBreakModel(this);
  }
  return 1;
}

//======================================================================
// cEmWindow::DmCk
// FO: 0x001E3830 | RVA: 0x001E4430 | VA: 0x005E4430 | address: VERIFIED
// 1.1.0 FO: 0x001E3960 | RVA: 0x001E4560 | VA: 0x005E4560 | code: same
// called by: cEmWindow::move
// call: __thiscall
//======================================================================
void cEmWindow::DmCk(cEmWindow *this)
{
  DMG_TYPE v2;
  int break_size;
  int v4;
  uint8_t Wep;
  PL_WEP_SIZE_GROUP WepSizeGroup;
  int32_t v7;
  int type2;
  uint8_t Eff;

  Eff = cEmObj::getEff(this);
  v2 = DMG_TYPE_NO_HIT;
  break_size = 0;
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
    Wep = this->m_DmgInfo_328.m_Wep_6;
    this->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14 && Wep != 0x16 && Wep != 0x17 && Wep != 0x2A && Wep != 0xE )
    {
      if ( Wep >= 0xBu && (Wep <= 0xCu || Wep == 0x11) )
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
            break_size = 0;
            break;
          default:
            break;
        }
        WepSizeGroup = GetWepSizeGroup(Wep);
        if ( WepSizeGroup )
        {
          v7 = WepSizeGroup - 1;
          if ( !v7 )
          {
            this->hp_324 = 0;
            break_size = 1;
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
          type2 = this->type_101;
          if ( WindowData[this->type_101].BrakeCount_4 == BreakCount01 )
            this->hp_324 = 0;
          if ( WindowData[type2].BrakeCount_4 == BreakCount02 )
            this->hp_324 -= 0x1F4;
          if ( WindowData[type2].BrakeCount_4 == BreakCount04 )
            this->hp_324 -= 0xFA;
        }
        break_size = 0;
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
          cEmWindow::SetBreakAll(this, &this->m_DmgInfo_328.m_PosFrom_8, break_size, BreakWep);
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
bool cEmWindow::ExeWindowEvent(cEmWindow *pEm)
{
  uint16_t *EtcAddr;
  uint32_t etcAddr;
  uint16_t *pMot2;
  uint8_t Etc;
  uint16_t *EtcFlgPtr;
  uint8_t v7;
  int v8;
  double v9;
  double v10;
  double v11;
  cPlayer *player;
  GLOBAL_WK *game;
  uint8_t etc;
  uint16_t *etcFlgPtr;
  uint16_t v16;
  bool flag;
  uint8_t etc2;
  uint16_t *etcFlgPtr2;
  uint16_t v20;
  uint8_t etc3;
  uint16_t *etcFlgPtr3;
  uint16_t v23;
  uint8_t *etcData;
  uint8_t *etcData2;
  uint16_t start_seq_frame;
  uint16_t curRoomId;
  uint16_t curRoomId2;
  uint16_t curRoomId3;
  uint32_t win1FOut;
  uint32_t win2FOut;
  uint16_t *pMot;
  float v33;
  Vec pPos;

  if ( !pEm )
  {
    cLog::err_nullsubver(0, 0, "WindowEvent : ptr faild!");
    return 0;
  }
  EtcAddr = (uint16_t *)GetEtcAddr((uint32_t)pEm->etcData_668, "pl00537.fcv");
  etcData2 = pEm->etcData_668;
  pMot = EtcAddr;
  etcAddr = GetEtcAddr((uint32_t)etcData2, "pl00538.fcv");
  etcData = pEm->etcData_668;
  win1FOut = etcAddr;
  pMot2 = pMot;
  win2FOut = GetEtcAddr((uint32_t)etcData, "pl00536.fcv");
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
        pMot2 = (uint16_t *)win2FOut;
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
      pMot2 = (uint16_t *)win1FOut;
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
    pMot2 = pMot;
  }
  PSMTXMultVec(pEm->mat_C, &pPL->pos_94, &pPL->pos_94);
  pPL->ang_A0.x = pEm->ang_A0.x + pPL->ang_A0.x;
  pPL->ang_A0.y = pEm->ang_A0.y + pPL->ang_A0.y;
  pPL->ang_A0.z = pEm->ang_A0.z + pPL->ang_A0.z;
  if ( pMot2 )
    MotionSetCore(pPL, &pPL->Motion_1D8, pMot2, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
  player = pPL;
  v33 = 0.0;
  if ( (pPL->Motion_1D8.Mot_state_42 & 4) == 0 )
  {
    game = pG;
    while ( 1 )
    {
      if ( !pEm->field_6C5 )
      {
        curRoomId3 = game->curRoomId_4FAC;
        etc3 = cEmObj::getEtc(pEm);
        etcFlgPtr3 = GetEtcFlgPtr(etc3, curRoomId3);
        if ( etcFlgPtr3 )
          v23 = *etcFlgPtr3;
        else
          LOBYTE(v23) = 0;
        if ( (v23 & 1) == 0 && FixedFrame::operator==(&v33, 0xF) )
          cEmWindow::SetBreakAll(pEm, &pPos, 1, BreakEvent);
        if ( FixedFrame::operator==(&v33, 0x19) && pG->curRoomId_4FAC == ROOM_R11F )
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
        flag = FixedFrame::operator==(&v33, 0x2C);
        goto LABEL_84;
      }
      if ( pEm->field_6C5 == 1 )
        break;
      if ( pEm->field_6C5 == 2 )
      {
        curRoomId = game->curRoomId_4FAC;
        etc = cEmObj::getEtc(pEm);
        etcFlgPtr = GetEtcFlgPtr(etc, curRoomId);
        if ( etcFlgPtr )
          v16 = *etcFlgPtr;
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
        flag = FixedFrame::operator==(&v33, 0x39);
LABEL_84:
        if ( flag )
          SndCall(5u, 0x13u, &pPL->pos_94, 0, 0, pPL);
      }
      SceSleep(1u);
      game = pG;
      player = pPL;
      v33 = pG->deltaTime_70 + v33;
      if ( (pPL->Motion_1D8.Mot_state_42 & 4) != 0 )
        goto LABEL_87;
    }
    curRoomId2 = game->curRoomId_4FAC;
    etc2 = cEmObj::getEtc(pEm);
    etcFlgPtr2 = GetEtcFlgPtr(etc2, curRoomId2);
    if ( etcFlgPtr2 )
      v20 = *etcFlgPtr2;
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
    flag = FixedFrame::operator==(&v33, 0x37);
    goto LABEL_84;
  }
LABEL_87:
  player->setFace(player, FACE_NORMAL);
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
// call: __thiscall
//======================================================================
void cEmWindow::move(cEmWindow *this)
{
  uint8_t Etc;
  uint16_t *EtcFlgPtr;
  uint16_t v4;
  uint16_t curRoomId;
  uint8_t Eff;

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
    curRoomId = pG->curRoomId_4FAC;
    Etc = cEmObj::getEtc(this);
    EtcFlgPtr = GetEtcFlgPtr(Etc, curRoomId);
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

