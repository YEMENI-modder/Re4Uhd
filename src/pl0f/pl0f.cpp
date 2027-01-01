// pl0f/pl0f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 103 | FO 0x004E8BD0 .. 0x00700110

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *pl0f_R0_move_tbl[2])(cPl0f *a1) = { &pl0f_R0_Init, &pl0f_R0_Move }; // EXE VA 0x00C248B0 (1.1.0: 0x00C28118) LIKELY
void (__cdecl *pl0f_R1_move_tbl[14])(cPl0f *a1) = // EXE VA 0x00C248C4 (1.1.0: 0x00C2812C) LIKELY
{
  &pl0f_R1_Wait,
  &pl0f_R1_RideMove,
  &pl0f_R1_RideStart,
  &pl0f_R1_Guard,
  &pl0f_R1_Drop,
  &pl0f_R1_WaterRide,
  &pl0f_R1_BossMove,
  &pl0f_R1_BossGuard,
  &pl0f_R1_R10dIn,
  &pl0f_R1_R10dOut,
  &pl0f_R1_R10eIn,
  &pl0f_R1_R10eOut,
  &pl0f_R1_R10eIn2,
  &pl0f_R1_R10eOut2
};
Vec stru_828164 = { -500.0, 1850.0, -1800.0 }; // idb | EXE VA 0x00C248FC (1.1.0: 0x00C28164) VERIFIED
CAMERA g_plCam = // EXE VA 0x00C24908 (1.1.0: 0x00C28170) VERIFIED
{
  { { -1.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  { { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  0.0,
  {
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 }
  },
  { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  0.0
};
Vec stru_828268 = { 0.0, -200.0, 10000.0 }; // idb | EXE VA 0x00C24A00 (1.1.0: 0x00C28268) VERIFIED
Vec stru_828274 = { -300.0, 1700.0, -2500.0 }; // idb | EXE VA 0x00C24A0C (1.1.0: 0x00C28274) VERIFIED
Vec stru_828280 = { 0.0, 1600.0, 10000.0 }; // idb | EXE VA 0x00C24A18 (1.1.0: 0x00C28280) VERIFIED
_UNKNOWN pl0fLongRopeP; // weak | EXE VA 0x00C24A24 (1.1.0: 0x00C2828C) LIKELY
_UNKNOWN pl0fLongRopeUp; // weak | EXE VA 0x00C24A44 (1.1.0: 0x00C282AC) LIKELY
_UNKNOWN pl0fLongRopeDp; // weak | EXE VA 0x00C24A64 (1.1.0: 0x00C282CC) LIKELY
float flt_8282F0 = 1.5707964; // weak | EXE VA 0x00C24A88 (1.1.0: 0x00C282F0) VERIFIED
Vec stru_82836C = { -1000.0, 1500.0, -5000.0 }; // idb | EXE VA 0x00C24B04 (1.1.0: 0x00C2836C) VERIFIED
Vec stru_82837C = { -1000.0, 1500.0, -5000.0 }; // idb | EXE VA 0x00C24B14 (1.1.0: 0x00C2837C) VERIFIED
Vec stru_82838C = { 5000.0, -500.0, 500.0 }; // idb | EXE VA 0x00C24B24 (1.1.0: 0x00C2838C) VERIFIED
Vec stru_82839C = { -3500.0, 2000.0, -2000.0 }; // idb | EXE VA 0x00C24B34 (1.1.0: 0x00C2839C) VERIFIED
Vec stru_8283AC = { 0.0, -2000.0, -40000.0 }; // idb | EXE VA 0x00C24B44 (1.1.0: 0x00C283AC) WEAK
CAMERA g_pl00DropCam = // EXE VA 0x00C24B58 (1.1.0: 0x00C283C0) LIKELY
{
  { { -1.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  { { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0, 0.0 } },
  0.0,
  {
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 },
    { 0.0, 0.0, 0.0, 0.0 }
  },
  { { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 }, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  { 0.0, 0.0, 0.0 },
  0.0
};
float flt_8284EC = 0.95999998; // weak | EXE VA 0x00C24C84 (1.1.0: 0x00C284EC) VERIFIED
Vec stru_8284F0 = { 0.0, 1000.0, 5000.0 }; // idb | EXE VA 0x00C24CA8 (1.1.0: 0x00C28510) WEAK
Vec stru_828500 = { -1000.0, 1500.0, -5000.0 }; // idb | EXE VA 0x00C24CB8 (1.1.0: 0x00C28520) WEAK
Vec stru_828510 = { 0.0, 1500.0, 5000.0 }; // weak | EXE VA 0x00C24CA8 (1.1.0: 0x00C28510) VERIFIED
Vec stru_828520 = { -500.0, 1900.0, -1500.0 }; // idb | EXE VA 0x00C24CCC (1.1.0: 0x00C28534) WEAK
float flt_828530 = 1400.0; // weak | EXE VA 0x00C24CC8 (1.1.0: 0x00C28530) VERIFIED
float flt_828534 = 5000.0; // weak | EXE VA 0x00C24CCC (1.1.0: 0x00C28534) VERIFIED
float flt_828538 = -500.0; // weak | EXE VA 0x00C24CD0 (1.1.0: 0x00C28538) VERIFIED
Vec stru_82853C = { -1200.0, 1400.0, 0.0 }; // idb | EXE VA 0x00C24CE8 (1.1.0: 0x00C28550) WEAK
float flt_82854C = -1000.0; // weak | EXE VA 0x00C24CE4 (1.1.0: 0x00C2854C) VERIFIED
float flt_828550 = 1800.0; // weak | EXE VA 0x00C24CE8 (1.1.0: 0x00C28550) VERIFIED
float flt_828554 = 1600.0; // weak | EXE VA 0x00C24CEC (1.1.0: 0x00C28554) VERIFIED
char byte_828558[12] = { '\0', '\0', '\xC8', '\xC3', '\0', '\0', '\0', '\0', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00C24CF8 (1.1.0: 0x00C28560) WEAK
int dword_828568[] = { -952194560 }; // weak | EXE VA 0x00C24D00 (1.1.0: 0x00C28568) VERIFIED
int dword_82856C[] = { -995983360 }; // weak | EXE VA 0x00C24D04 (1.1.0: 0x00C2856C) VERIFIED
int dword_828570[] = { 1187092480 }; // weak | EXE VA 0x00C24D08 (1.1.0: 0x00C28570) VERIFIED
float flt_828594[] = { 1.466677 }; // weak | EXE VA 0x00C24D2C (1.1.0: 0x00C28594) VERIFIED
float flt_8285A4[] = { -48000.0 }; // weak | EXE VA 0x00C24D3C (1.1.0: 0x00C285A4) VERIFIED
float flt_8285AC[] = { 22350.0 }; // weak | EXE VA 0x00C24D44 (1.1.0: 0x00C285AC) VERIFIED
int (__cdecl *funcs_8F66A0[19])(cPlayer *a1) = // EXE VA 0x00C24D80 (1.1.0: 0x00C285E8) VERIFIED
{
  &pl0f_plboat_R2_Ride,
  &pl0f_plboat_R2_Getoff,
  &pl0f_plboat_R2_Move,
  &pl0f_plboat_R2_SpearSet,
  &pl0f_plboat_R2_SpearThrow,
  &pl0f_plboat_R2_FallWater,
  &pl0f_plboat_R2_Swim,
  &pl0f_plboat_R2_Guard,
  &pl0f_plboat_R2_WaterRide,
  &pl0f_plboat_R2_Die,
  &pl0f_plboat_R2_SpearSet2,
  &pl0f_plboat_R2_SpearThrow2,
  &pl0f_plboat_R2_BossDie,
  &pl0f_plboat_R2_R10dIn,
  &pl0f_plboat_R2_R10dOut,
  &pl0f_plboat_R2_R10eIn,
  &pl0f_plboat_R2_R10eOut,
  &pl0f_plboat_R2_R10eIn2,
  &pl0f_plboat_R2_R10eOut2
}; // weak
uint32_t pl0f_se_loop; // idb | EXE VA 0x00C79A24 (1.1.0: 0x00C7D2A4) LIKELY
float flt_87D2A8; // weak | EXE VA 0x00C79A28 (1.1.0: 0x00C7D2A8) VERIFIED
char byte_87D2AD; // weak | EXE VA 0x00C79A2D (1.1.0: 0x00C7D2AD) VERIFIED
char byte_87D2AE; // weak | EXE VA 0x00C79A2E (1.1.0: 0x00C7D2AE) VERIFIED
char byte_87D2AF; // weak | EXE VA 0x00C79A2F (1.1.0: 0x00C7D2AF) VERIFIED
char byte_87D2B0; // weak | EXE VA 0x00C79A30 (1.1.0: 0x00C7D2B0) VERIFIED
float flt_87D2B4; // weak | EXE VA 0x00C79A34 (1.1.0: 0x00C7D2B4) VERIFIED
float flt_87D2B8; // weak | EXE VA 0x00C79A38 (1.1.0: 0x00C7D2B8) VERIFIED
Vec stru_87D2BC; // idb | EXE VA 0x00C79A3C (1.1.0: 0x00C7D2BC) VERIFIED

//======================================================================
// cPl0f::move
// FO: 0x004E8BD0 | RVA: 0x004E97D0 | VA: 0x008E97D0 | address: VERIFIED
// 1.1.0 FO: 0x004E9E40 | RVA: 0x004EAA40 | VA: 0x008EAA40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0f::move(cPl0f *this)
{
  WORD curRoomId_4FAC; // ax
  double v3; // st7
  cEm *pRope_568; // eax
  cObj *pAnchor_56C; // ecx
  cEm *pBoss_418; // eax
  cEm *v7; // eax
  float x; // eax
  float y; // ecx
  float z; // edx
  float rad; // [esp+Ch] [ebp-44h]
  Vec src; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  this->Be_flg_408 &= 0xFFFFFFF3;
  pl0f_R0_move_tbl[this->r_no_0_FC](this);
  curRoomId_4FAC = pG->curRoomId_4FAC;
  v3 = 0.0;
  if ( curRoomId_4FAC != 0x10D && curRoomId_4FAC != 0x10E )
  {
    if ( this->Ripple_wait_46C <= 0.0 )
    {
      this->Ripple_wait_46C = 29.0;
      this->Ripple_wait_46C = 1.0 - pG->deltaTime_70 + 29.0;
      EstSet_0(this, 0xFFFFFFFF, 0, 0, 0xFu, 7u, ESP_CORE_FLAG_NONE, 0x35u, this, 0);
      v3 = 0.0;
    }
    else
    {
      this->Ripple_wait_46C = this->Ripple_wait_46C - pG->deltaTime_70;
    }
  }
  pRope_568 = (cEm *)this->pRope_568;
  if ( pRope_568 )
  {
    pAnchor_56C = this->pAnchor_56C;
    if ( pAnchor_56C )
    {
      src.x = v3;
      src.y = 1000.0;
      src.z = v3;
      PSMTXMultVec(pAnchor_56C->mat_C, &src, &src);
      PenClothFixSet((cEm *)this->pRope_568, &this->Cloth_508, 0x1Cu, &src);
    }
    else
    {
      PenClothFixClear(pRope_568, &this->Cloth_508, 0x1Cu);
    }
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM_CAMERA) != 0
      || (this->Be_flg_408 & 8) != 0
      || !this->pBoss_418
      || (this->pRope_568->be_flag_4 |= 2u, (pBoss_418 = this->pBoss_418) != 0) && (pBoss_418->flag_3D0 & 0x100) != 0 )
    {
      this->pRope_568->be_flag_4 &= ~2u;
    }
    v3 = 0.0;
  }
  v7 = this->pBoss_418;
  if ( v7 )
  {
    if ( (v7->flag_3D0 & 0x40) != 0 )
    {
      this->Vib_spd_41C.x = 0.19634955;
      this->Vib_spd_41C.z = 0.19634955;
      this->Vib_spd_41C.y = v3;
      src.x = v3;
      src.y = v3;
      src.z = 100.0;
      rad = GetXZAngle(&v7->pos_94, &this->pos_94);
      PSMTXRotRad(m, 0x79, rad);
      PSMTXMultVecSR(m, &src, &src);
      SndCall(8u, 0x17u, &this->pos_94, 0xFu, 0, 0);
      x = src.x;
      y = src.y;
      z = src.z;
      this->Boat_ctrl_570[0].Spd_28.x = src.x;
      this->Boat_ctrl_570[1].Spd_28.x = x;
      this->Boat_ctrl_570[0].Spd_28.y = y;
      this->Boat_ctrl_570[1].Spd_28.y = y;
      this->Boat_ctrl_570[0].Spd_28.z = z;
      this->Boat_ctrl_570[1].Spd_28.z = z;
    }
  }
}

//======================================================================
// cPl0f::setTiller
// FO: 0x004E8EB0 | RVA: 0x004E9AB0 | VA: 0x008E9AB0 | address: VERIFIED
// 1.1.0 FO: 0x004EA120 | RVA: 0x004EAD20 | VA: 0x008EAD20 | code: same
// called by: pl0f_plboat_R2_Move
//======================================================================
void __thiscall cPl0f::setTiller(cPl0f *this)
{
  char lo; // dl

  lo = Key.btn_on_18.lo;
  if ( (Key.btn_on_18.lo & 1) != 0 )
  {
    this->Tiller_4F4 |= 1u;
    lo = Key.btn_on_18.lo;
  }
  if ( (lo & 2) != 0 )
  {
    this->Tiller_4F4 |= 2u;
    lo = Key.btn_on_18.lo;
  }
  if ( (lo & 8) != 0 )
  {
    this->Tiller_4F4 |= 4u;
    lo = Key.btn_on_18.lo;
  }
  if ( (lo & 4) != 0 )
    this->Tiller_4F4 |= 8u;
}

//======================================================================
// cPl0f::setTillerFront
// FO: 0x004E8F30 | RVA: 0x004E9B30 | VA: 0x008E9B30 | address: VERIFIED
// 1.1.0 FO: 0x004EA1A0 | RVA: 0x004EADA0 | VA: 0x008EADA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0f::setTillerFront(cPl0f *this)
{
  this->Tiller_4F4 |= 1u;
}

//======================================================================
// cPl0f::setPos
// FO: 0x004E8F40 | RVA: 0x004E9B40 | VA: 0x008E9B40 | address: VERIFIED
// 1.1.0 FO: 0x004EA1B0 | RVA: 0x004EADB0 | VA: 0x008EADB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0f::setPos(cPl0f *this, Vec *a2, float a3)
{
  Vec *p_pos_94; // edi
  float *v5; // ebx
  float z; // eax
  float x; // ecx
  float y; // edx

  this->Boat_ctrl_570[0].Spd_28.x = 0.0;
  this->Boat_ctrl_570[0].Spd_28.y = 0.0;
  p_pos_94 = &this->pos_94;
  this->Boat_ctrl_570[0].Spd_28.z = 0.0;
  v5 = this->mat_C[0];
  this->Boat_ctrl_570[1].Spd_28.x = 0.0;
  this->Boat_ctrl_570[1].Spd_28.y = 0.0;
  this->Boat_ctrl_570[1].Spd_28.z = 0.0;
  this->pos_94.x = a2->x;
  this->pos_94.y = a2->y;
  z = a2->z;
  this->ang_A0.y = a3;
  this->pos_94.z = z;
  x = this->pos_94.x;
  this->ang_A0.x = 0.0;
  y = p_pos_94->y;
  this->ang_A0.z = 0.0;
  this->pos_old_110.x = x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  RotMatrix((float (*)[4])v5, &this->ang_A0);
  TransMatrix((float (*)[4])v5, p_pos_94);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, this, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
}

//======================================================================
// pl0f_R0_Move
// FO: 0x004E9040 | RVA: 0x004E9C40 | VA: 0x008E9C40 | address: VERIFIED
// 1.1.0 FO: 0x004EA2B0 | RVA: 0x004EAEB0 | VA: 0x008EAEB0 | code: same
// called by: pl0f_R0_Init
//======================================================================
void __cdecl pl0f_R0_Move(cPl0f *a1)
{
  cParts *PartsPtr; // edi
  cEm *pBoss_418; // eax
  uint32_t Boss_pos_no_4F0; // ecx
  Vec *v5; // ecx
  float v6; // [esp+14h] [ebp+8h]

  if ( a1->Boat_spd_45C > 30.0 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 2);
    v6 = pG->deltaTime_70 * 1.047197580337524 + PartsPtr->ang_A0.z;
    PartsPtr->ang_A0.z = v6;
    PartsPtr->ang_A0.z = LIMIT_ANGLE(v6);
  }
  pl0f_R1_move_tbl[a1->r_no_1_FD](a1);
  pBoss_418 = a1->pBoss_418;
  if ( pBoss_418 )
  {
    Boss_pos_no_4F0 = a1->Boss_pos_no_4F0;
    a1->Boss_pos_478[Boss_pos_no_4F0].x = pBoss_418->pos_94.x;
    v5 = &a1->Boss_pos_478[Boss_pos_no_4F0];
    v5->y = pBoss_418->pos_94.y;
    v5->z = pBoss_418->pos_94.z;
    if ( ++a1->Boss_pos_no_4F0 >= 0xA )
      a1->Boss_pos_no_4F0 = 0;
  }
}

//======================================================================
// pl0fGetBoatDir
// FO: 0x004E9140 | RVA: 0x004E9D40 | VA: 0x008E9D40 | address: VERIFIED
// 1.1.0 FO: 0x004EA3B0 | RVA: 0x004EAFB0 | VA: 0x008EAFB0 | code: same
// called by: pl0fBoatControl
//======================================================================
void __usercall pl0fGetBoatDir(cPl0f *a1@<esi>)
{
  double v1; // st7
  double Boat_dir_460; // st7
  float src; // [esp+Ch] [ebp-14h]
  float v4; // [esp+Ch] [ebp-14h]
  float dst_dir; // [esp+Ch] [ebp-14h]
  float v6; // [esp+Ch] [ebp-14h]
  Vec a_b; // [esp+10h] [ebp-10h] BYREF

  PSVECSubtract(&a1->pos_94, &a1->pos_old_110, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  v4 = SQRTF(src) / pG->deltaTime_70;
  a1->Boat_spd_45C = v4;
  if ( v4 <= 100.0 )
  {
    v1 = a1->Boat_dir_460 * 0.8999999761581421;
  }
  else
  {
    dst_dir = atan2f(a_b.z, a_b.x);
    a1->Boat_dir_460 = dst_dir;
    v1 = Muku2(a1->ang_A0.y, dst_dir, 3.1415927);
  }
  a1->Boat_dir_460 = v1;
  Boat_dir_460 = a1->Boat_dir_460;
  if ( Boat_dir_460 < 0.0 )
    Boat_dir_460 = -Boat_dir_460;
  v6 = Boat_dir_460;
  a1->Boat_rot_464 = v6;
}

//======================================================================
// pl0fWaterEff
// FO: 0x004E9270 | RVA: 0x004E9E70 | VA: 0x008E9E70 | address: VERIFIED
// 1.1.0 FO: 0x004EA4E0 | RVA: 0x004EB0E0 | VA: 0x008EB0E0 | code: same
// called by: pl0fBoatControl
//======================================================================
void __usercall pl0fWaterEff(cPl0f *a1@<esi>)
{
  WORD curRoomId_4FAC; // ax
  double Boat_dir_460; // st6
  bool v3; // c0
  bool v4; // c3
  float v5; // [esp+0h] [ebp-4h]

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC != 0x10D && curRoomId_4FAC != 0x10E )
  {
    if ( a1->Boat_rot_464 > 2.443461020787557 && a1->Boat_spd_45C > 30.0 && (pG->frameCounter_530C & 3) == 0 )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0x1Du, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
    if ( a1->Boat_spd_45C >= 150.0 && (a1->Be_flg_408 & 4) == 0 )
    {
      Boat_dir_460 = a1->Boat_dir_460;
      if ( Boat_dir_460 < 0.0 )
        Boat_dir_460 = -Boat_dir_460;
      v5 = Boat_dir_460;
      if ( a1->Boat_rot_464 <= 0.1963495463132858 || v5 >= 2.0943952 )
      {
        byte_87D2B0 = 0;
      }
      else if ( !byte_87D2B0 )
      {
        v3 = a1->Boat_dir_460 > 0.0;
        v4 = 0.0 == a1->Boat_dir_460;
        byte_87D2B0 = 1;
        if ( v3 || v4 )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 4u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
        else
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 3u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
        SndCall(8u, 0xCu, &a1->pos_94, 0xFu, 0, 0);
      }
      if ( (++byte_87D2AF & 1) != 0 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
      if ( v5 < 2.0943952 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 1u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 2u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
      }
      if ( !((unsigned __int8)++byte_87D2AE % 0x14) )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 9u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
        SndCall(8u, 0x12u, &a1->pos_94, 0xFu, 0, 0);
      }
      if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
      {
        if ( (unsigned __int8)byte_87D2AD >= 5u )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 5u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
        else
          ++byte_87D2AD;
      }
      else
      {
        if ( byte_87D2AD )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 8u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
        byte_87D2AD = 0;
      }
    }
  }
}
// 87D2AD: using guessed type char byte_87D2AD;
// 87D2AE: using guessed type char byte_87D2AE;
// 87D2AF: using guessed type char byte_87D2AF;
// 87D2B0: using guessed type char byte_87D2B0;

//======================================================================
// pl0fBoatRoll
// FO: 0x004E9560 | RVA: 0x004EA160 | VA: 0x008EA160 | address: VERIFIED
// 1.1.0 FO: 0x004EA7D0 | RVA: 0x004EB3D0 | VA: 0x008EB3D0 | code: same
// called by: pl0fBoatControl
//======================================================================
void __usercall pl0fBoatRoll(cPl0f *a1@<esi>)
{
  double v1; // st7
  double v2; // st7
  float v3; // [esp+Ch] [ebp-48h]
  float v4; // [esp+Ch] [ebp-48h]
  float v5; // [esp+Ch] [ebp-48h]
  float v6; // [esp+Ch] [ebp-48h]
  float v7; // [esp+Ch] [ebp-48h]
  float v8; // [esp+10h] [ebp-44h]
  float v9; // [esp+10h] [ebp-44h]
  float v10; // [esp+10h] [ebp-44h]
  float v11; // [esp+10h] [ebp-44h]
  float Bank_rot_454; // [esp+10h] [ebp-44h]
  Vec a2; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( a1->Boat_rot_464 >= 1.570796370506287 )
  {
    v1 = a1->Roll_rot_450 * 0.8999999761581421;
  }
  else
  {
    v8 = a1->Boat_spd_45C * 0.009999999776482582;
    if ( v8 > 1.0 )
      v8 = 1.0;
    v9 = a1->Boat_dir_460 * 0.300000011920929 * v8;
    v1 = v9 * 0.1000000014901161 + a1->Roll_rot_450 * 0.8999999761581421;
  }
  a1->Roll_rot_450 = v1;
  a1->Roll_sin_448 = fRand0_1() * 0.3926990926265717 + 0.09817477315664291 + a1->Roll_sin_448;
  PSMTXRotRad(m, 0x7A, a1->Roll_rot_450);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
  if ( a1->Boat_rot_464 >= 1.570796370506287 )
  {
    v2 = a1->Bank_rot_454 * 0.8999999761581421;
  }
  else
  {
    v10 = a1->Boat_spd_45C * 0.004999999888241291;
    if ( v10 > 1.0 )
      v10 = 1.0;
    v11 = v10 * -0.1963495463132858;
    v2 = v11 * 0.1000000014901161 + a1->Bank_rot_454 * 0.8999999761581421;
  }
  a1->Bank_rot_454 = v2;
  Bank_rot_454 = a1->Bank_rot_454;
  v3 = (fRand0_1() * 0.3926990926265717 + 0.09817477315664291) * pG->deltaTime_70 + a1->Bank_sin_44C;
  a1->Bank_sin_44C = v3;
  v4 = sin(v3);
  v5 = v4 * 0.01227184664458036 + Bank_rot_454;
  PSMTXRotRad(m, 0x78, v5);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
  v6 = sin(a1->Vib_rot_428.x);
  a2.x = v6 * a1->Vib_spd_41C.x;
  a2.y = 0.0;
  v7 = sin(a1->Vib_rot_428.z);
  a2.z = v7 * a1->Vib_spd_41C.z;
  PSVECScale(&a1->Vib_spd_41C, &a1->Vib_spd_41C, 0.95999998);
  a1->Vib_rot_428.x = a1->Vib_rot_428.x + 0.3141592741012573;
  a1->Vib_rot_428.z = a1->Vib_rot_428.z + 0.3490658601125081;
  RotMatrix(m, &a2);
  PSMTXConcat(a1->mat_C, m, a1->mat_C);
}

//======================================================================
// pl0fBoatAddSpd
// FO: 0x004E9830 | RVA: 0x004EA430 | VA: 0x008EA430 | address: VERIFIED
// 1.1.0 FO: 0x004EAAA0 | RVA: 0x004EB6A0 | VA: 0x008EB6A0 | code: same
// called by: nobody found
//======================================================================
void __usercall pl0fBoatAddSpd(cPl0f *a1@<ecx>, unsigned int a2@<eax>, Vec *b)
{
  if ( a2 < 2 )
    PSVECAdd(&a1->Boat_ctrl_570[a2].Spd_28, b, &a1->Boat_ctrl_570[a2].Spd_28);
}

//======================================================================
// pl0fBoatSpdControl
// FO: 0x004E9860 | RVA: 0x004EA460 | VA: 0x008EA460 | address: VERIFIED
// 1.1.0 FO: 0x004EAAD0 | RVA: 0x004EB6D0 | VA: 0x008EB6D0 | code: same
// called by: pl0f_R1_BossGuard, pl0f_R1_BossMove, pl0f_R1_Drop, pl0f_R1_Guard, pl0f_R1_R10dIn, pl0f_R1_R10dOut, pl0f_R1_R10eIn, pl0f_R1_R10eIn2 (+4 more)
//======================================================================
void __usercall pl0fBoatSpdControl(cPl0f *pEm@<esi>)
{
  float z; // edx
  double v2; // st7
  uint32_t Be_flg_408; // eax
  double Sailing_timer_468; // st7
  double v5; // st7
  uint32_t Tiller_4F4; // eax
  double v7; // st6
  unsigned __int8 v8; // cl
  double v9; // rt1
  double v10; // st6
  double v11; // st7
  float v12; // [esp+4h] [ebp-50h]
  Vec pos; // [esp+8h] [ebp-4Ch] BYREF
  Vec b; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  z = pEm->pos_94.z;
  v2 = pEm->pos_94.y + 500.0;
  pos.x = pEm->pos_94.x;
  pos.z = z;
  pos.y = v2;
  Be_flg_408 = pEm->Be_flg_408;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) == 0 )
  {
    if ( (pEm->Tiller_4F4 & 0xF) != 0 )
    {
      v5 = 0.0;
      if ( (Be_flg_408 & 2) == 0 )
      {
        pEm->Be_flg_408 = Be_flg_408 | 2;
        v5 = 0.0;
        pl0f_se_loop = SndCall(8u, 0xAu, &pos, 0xFu, 0, 0);
        pEm->Sailing_timer_468 = 0.0;
      }
      pEm->Sailing_timer_468 = pG->deltaTime_70 + pEm->Sailing_timer_468;
    }
    else
    {
      if ( (Be_flg_408 & 2) != 0 )
      {
        pEm->Be_flg_408 = Be_flg_408 & 0xFFFFFFFD;
        if ( pl0f_se_loop )
        {
          SndStop(pl0f_se_loop, 0);
          pl0f_se_loop = 0;
        }
        if ( pEm->Sailing_timer_468 <= 60.0 )
          SndCall(8u, 0x10u, &pos, 0xFu, 0, 0);
        else
          SndCall(8u, 0xBu, &pos, 0xFu, 0, 0);
      }
      v5 = 0.0;
      pEm->Sailing_timer_468 = 0.0;
    }
    Tiller_4F4 = pEm->Tiller_4F4;
    b.x = v5;
    b.y = v5;
    b.z = v5;
    v7 = 50.0;
    if ( (Tiller_4F4 & 1) != 0 )
    {
      v8 = pEm->type_101 - 1;
      b.x = v5;
      b.y = b.x;
      if ( v8 > 4u )
      {
        v7 = 50.0;
        b.z = 50.0;
      }
      else
      {
        b.z = 20.0;
        v7 = 50.0;
      }
    }
    if ( (Tiller_4F4 & 2) != 0 )
    {
      b.x = v5;
      b.y = b.x;
      b.z = -15.0;
    }
    if ( (Tiller_4F4 & 0xC) != 0 )
    {
      if ( (Tiller_4F4 & 1) == 0 )
      {
        if ( pEm->pBoss_418 )
        {
          if ( (Tiller_4F4 & 4) != 0 )
            pEm->Tiller_rot_444 = -0.19634955;
          if ( (Tiller_4F4 & 8) != 0 )
            pEm->Tiller_rot_444 = 0.19634955;
          v9 = v7;
          v10 = v5;
          v11 = v9;
          b.x = v10;
          b.y = v10;
        }
        else
        {
          if ( (Tiller_4F4 & 4) != 0 )
            pEm->Tiller_rot_444 = -0.39269909;
          if ( (Tiller_4F4 & 8) != 0 )
            pEm->Tiller_rot_444 = 0.39269909;
          b.x = v5;
          b.y = v5;
          v11 = 25.0;
        }
        b.z = v11;
        if ( (Tiller_4F4 & 2) != 0 )
          b.z = b.z * -0.5;
        goto LABEL_44;
      }
      if ( (Tiller_4F4 & 4) != 0 )
        pEm->Tiller_rot_444 = -0.15707964;
      if ( (Tiller_4F4 & 8) == 0 )
      {
LABEL_44:
        PSVECScale(&b, &b, pG->deltaTime_70);
        v12 = pEm->ang_A0.y + pEm->Tiller_rot_444;
        PSMTXRotRad(m, 0x79, v12);
        PSMTXMultVecSR(m, &b, &b);
        PSVECAdd(&pEm->Boat_ctrl_570[1].Spd_28, &b, &pEm->Boat_ctrl_570[1].Spd_28);
        pEm->Tiller_4F4 = 0;
        return;
      }
      v5 = 0.15707964;
    }
    pEm->Tiller_rot_444 = v5;
    goto LABEL_44;
  }
  if ( (Be_flg_408 & 2) != 0 )
  {
    Sailing_timer_468 = pEm->Sailing_timer_468;
    pEm->Be_flg_408 = Be_flg_408 & 0xFFFFFFFD;
    if ( Sailing_timer_468 <= 60.0 )
      SndCall(8u, 0x10u, &pos, 0xFu, 0, 0);
    else
      SndCall(8u, 0xBu, &pos, 0xFu, 0, 0);
  }
  pEm->Sailing_timer_468 = 0.0;
}

//======================================================================
// pl0fBoatChaseBoss
// FO: 0x004E9C00 | RVA: 0x004EA800 | VA: 0x008EA800 | address: VERIFIED
// 1.1.0 FO: 0x004EAE70 | RVA: 0x004EBA70 | VA: 0x008EBA70 | code: same
// called by: pl0f_R1_BossGuard, pl0f_R1_BossMove
//======================================================================
void __usercall pl0fBoatChaseBoss(cPl0f *a1@<esi>)
{
  cEm *pBoss_418; // edi
  float y; // eax
  float z; // ecx
  double v4; // st7
  double v5; // st6
  double v6; // st5
  float v7; // [esp+Ch] [ebp-20h]
  float v8; // [esp+Ch] [ebp-20h]
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  pBoss_418 = a1->pBoss_418;
  if ( pBoss_418 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -2000.0;
    PSMTXMultVec(pBoss_418->mat_C, &src, &src);
    src.y = a1->Boat_ctrl_570[0].Pos_10.y;
    y = src.y;
    z = src.z;
    a1->Boat_ctrl_570[0].Fix_34.x = src.x;
    a1->Boat_ctrl_570[0].Fix_34.y = y;
    a1->Boat_ctrl_570[0].Flg_0 = 1;
    a1->Boat_ctrl_570[0].Fix_34.z = z;
    if ( (pBoss_418->flag_3D0 & 8) != 0 )
    {
      v4 = 500000.0;
    }
    else
    {
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = -2000.0;
      PSMTXMultVec(pBoss_418->mat_C, &dst, &dst);
      v5 = a1->Boat_ctrl_570[0].Pos_10.x - dst.x;
      v6 = a1->Boat_ctrl_570[0].Pos_10.z - dst.z;
      v7 = v6 * v6 + v5 * v5;
      v8 = SQRTF(v7);
      v4 = v8;
      if ( a1->Boat_ctrl_570[0].Fix_len_40 <= (double)v8 || v4 <= 25000.0 )
        v4 = a1->Boat_ctrl_570[0].Fix_len_40 * 0.9700000286102295 + 750.0;
    }
    a1->Boat_ctrl_570[0].Fix_len_40 = v4;
  }
}

//======================================================================
// pl0fRideCamMove
// FO: 0x004E9D70 | RVA: 0x004EA970 | VA: 0x008EA970 | address: VERIFIED
// 1.1.0 FO: 0x004EAFE0 | RVA: 0x004EBBE0 | VA: 0x008EBBE0 | code: same
// called by: pl0f_plboat_R2_R10dIn, pl0f_plboat_R2_R10dOut, pl0f_plboat_R2_R10eIn, pl0f_plboat_R2_R10eIn2, pl0f_plboat_R2_R10eOut, pl0f_plboat_R2_R10eOut2, pl0f_plboat_R2_Ride
//======================================================================
void __cdecl pl0fRideCamMove(cPl0f *a1)
{
  int v1; // ecx
  GLOBAL_WK *v2; // ebx
  int v3; // esi
  cPlayer *v4; // edi
  float *v5; // esi
  cParts *PartsPtr; // eax
  float z; // eax
  float v8; // [esp+10h] [ebp-50h]
  Vec dst; // [esp+14h] [ebp-4Ch] BYREF
  Vec pos2; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v2 = pG;
  v3 = v1;
  PSMTXRotRad(m, 0x79, *(float *)(v1 + 0xA4));
  TransMatrix(m, (Vec *)(v3 + 0x94));
  PSMTXMultVec(m, &stru_82836C, &dst);
  v4 = pPL;
  v5 = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])v5, &v4->pos_94);
  ScaleMatrix((float (*)[4])v5, &v4->scale_AC);
  PSMTXCopy((const float (*)[4])v5, v4->mat_C);
  cModel::partsWorldCalc(pPL);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  pos2.x = PartsPtr->world_70.x;
  pos2.y = PartsPtr->world_70.y;
  z = PartsPtr->world_70.z;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  pos2.z = z;
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, *(float *)&a1);
  PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, *(float *)&a1);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v8 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v8);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}
// 4EBBF9: variable 'v1' is possibly undefined

//======================================================================
// pl0fGetoffCamMove
// FO: 0x004E9F60 | RVA: 0x004EAB60 | VA: 0x008EAB60 | address: VERIFIED
// 1.1.0 FO: 0x004EB1D0 | RVA: 0x004EBDD0 | VA: 0x008EBDD0 | code: same
// called by: pl0f_plboat_R2_Getoff
//======================================================================
void __thiscall pl0fGetoffCamMove(cPl0f *this)
{
  GLOBAL_WK *v1; // ebx
  cPlayer *v3; // edi
  float *v4; // esi
  cParts *PartsPtr; // eax
  float z; // eax
  float v7; // [esp+10h] [ebp-50h]
  Vec dst; // [esp+14h] [ebp-4Ch] BYREF
  Vec pos2; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v1 = pG;
  PSMTXRotRad(m, 0x79, this->ang_A0.y);
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_82837C, &dst);
  v3 = pPL;
  v4 = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])v4, &v3->pos_94);
  ScaleMatrix((float (*)[4])v4, &v3->scale_AC);
  PSMTXCopy((const float (*)[4])v4, v3->mat_C);
  cModel::partsWorldCalc(pPL);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  pos2.x = PartsPtr->world_70.x;
  pos2.y = PartsPtr->world_70.y;
  z = PartsPtr->world_70.z;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  pos2.z = z;
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v7 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v7);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl0fHideModeCamSet
// FO: 0x004EA150 | RVA: 0x004EAD50 | VA: 0x008EAD50 | address: VERIFIED
// 1.1.0 FO: 0x004EB3C0 | RVA: 0x004EBFC0 | VA: 0x008EBFC0 | code: same
// called by: pl0f_plboat_R2_SpearSet2
//======================================================================
void __thiscall pl0fHideModeCamSet(cPl0f *this)
{
  GLOBAL_WK *v2; // edi
  float v3; // [esp+Ch] [ebp-50h]
  Vec dst; // [esp+10h] [ebp-4Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  v2 = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828164, &dst);
  PSMTXMultVec(m, &stru_828268, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v3 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v3);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl0fHideModeCamMove
// FO: 0x004EA2E0 | RVA: 0x004EAEE0 | VA: 0x008EAEE0 | address: VERIFIED
// 1.1.0 FO: 0x004EB550 | RVA: 0x004EC150 | VA: 0x008EC150 | code: same
// called by: pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow2
//======================================================================
void __thiscall pl0fHideModeCamMove(cPl0f *this)
{
  GLOBAL_WK *v2; // edi
  float v3; // [esp+Ch] [ebp-50h]
  Vec dst; // [esp+10h] [ebp-4Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  v2 = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828164, &dst);
  PSMTXMultVec(m, &stru_828268, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 0.1);
  PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 0.1);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v3 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v3);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl0fBossDieCamSet
// FO: 0x004EA480 | RVA: 0x004EB080 | VA: 0x008EB080 | address: VERIFIED
// 1.1.0 FO: 0x004EB6F0 | RVA: 0x004EC2F0 | VA: 0x008EC2F0 | code: same
// called by: pl0f_plboat_R2_BossDie
//======================================================================
void __thiscall pl0fBossDieCamSet(cPl0f *this)
{
  GLOBAL_WK *v2; // edi
  float v3; // [esp+Ch] [ebp-50h]
  Vec dst; // [esp+10h] [ebp-4Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  v2 = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828274, &dst);
  PSMTXMultVec(m, &stru_828280, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v3 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v3);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl0fBossDieCamMove
// FO: 0x004EA600 | RVA: 0x004EB200 | VA: 0x008EB200 | address: VERIFIED
// 1.1.0 FO: 0x004EB870 | RVA: 0x004EC470 | VA: 0x008EC470 | code: same
// called by: pl0f_plboat_R2_BossDie
//======================================================================
void __thiscall pl0fBossDieCamMove(cPl0f *this)
{
  GLOBAL_WK *v2; // edi
  float v3; // [esp+Ch] [ebp-50h]
  Vec dst; // [esp+10h] [ebp-4Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  v2 = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828274, &dst);
  PSMTXMultVec(m, &stru_828280, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v3 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v3);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl0fCrashAdjustSet
// FO: 0x004EA790 | RVA: 0x004EB390 | VA: 0x008EB390 | address: VERIFIED
// 1.1.0 FO: 0x004EBA00 | RVA: 0x004EC600 | VA: 0x008EC600 | code: same
// called by: pl0fCrashCk
//======================================================================
int __usercall pl0fCrashAdjustSet@<eax>(cPl0f *a1@<esi>, Vec *b, int a3)
{
  double v3; // st7
  int result; // eax
  float y; // ecx
  float z; // edx
  Vec src; // [esp+4h] [ebp-40h] BYREF
  float m[3][4]; // [esp+10h] [ebp-34h] BYREF

  if ( a3 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -1.0;
    PSMTXRotRad(m, 0x79, a1->ang_A0.y);
    PSMTXMultVecSR(m, &src, &src);
    PSVECScale(&src, &src, 300.0);
  }
  else
  {
    PSVECSubtract(&a1->pos_94, b, &src);
    v3 = 0.0;
    src.y = 0.0;
    if ( 0.0 != src.x )
      goto LABEL_10;
    if ( 0.0 == src.z )
    {
      src.x = 0.0;
      src.y = 0.0;
      src.z = -1.0;
      PSMTXMultVecSR(a1->mat_C, &src, &src);
      v3 = 0.0;
    }
    if ( v3 == src.x && v3 == src.y && v3 == src.z )
    {
      src.z = v3;
      src.y = v3;
      src.x = v3;
    }
    else
    {
LABEL_10:
      PSVECNormalize(&src, &src);
    }
    PSVECScale(&src, &src, 300.0);
  }
  result = LODWORD(src.x);
  y = src.y;
  z = src.z;
  a1->Boat_ctrl_570[0].Spd_28.x = src.x;
  a1->Boat_ctrl_570[0].Spd_28.y = y;
  LODWORD(a1->Boat_ctrl_570[1].Spd_28.x) = result;
  a1->Boat_ctrl_570[1].Spd_28.y = y;
  a1->Boat_ctrl_570[0].Spd_28.z = z;
  a1->Boat_ctrl_570[1].Spd_28.z = z;
  return result;
}

//======================================================================
// pl0fScrAdjust
// FO: 0x004EA940 | RVA: 0x004EB540 | VA: 0x008EB540 | address: VERIFIED
// 1.1.0 FO: 0x004EBBB0 | RVA: 0x004EC7B0 | VA: 0x008EC7B0 | code: same
// called by: pl0fBoatControl
//======================================================================
void __thiscall pl0fScrAdjust(cPl0f *this)
{
  uint8_t type_101; // al
  double v2; // st7
  Vec *p_Pos_10; // esi
  int v4; // ebx
  Vec *i; // edi
  float y; // ecx
  float x; // eax
  float z; // edx
  double v9; // st5
  int v10; // edi
  float v11; // edx
  float v12; // eax
  float v13; // [esp+18h] [ebp-2Ch]
  float scale; // [esp+18h] [ebp-2Ch]
  Vec a; // [esp+1Ch] [ebp-28h] BYREF
  Vec pNorm; // [esp+28h] [ebp-1Ch] BYREF
  Vec b; // [esp+34h] [ebp-10h] BYREF

  type_101 = this->type_101;
  if ( type_101 != 1 && type_101 != 2 && type_101 != 3 && type_101 != 4 && type_101 != 5 )
  {
    v2 = 0.0;
    p_Pos_10 = &this->Boat_ctrl_570[0].Pos_10;
    v4 = 0;
    for ( i = &this->Boat_ctrl_570[0].Pos_10; ; i = (Vec *)((char *)i + 0x4C) )
    {
      y = i->y;
      pNorm.x = v2;
      x = i->x;
      pNorm.y = v2;
      z = i->z;
      pNorm.z = v2;
      a.x = x;
      a.y = y;
      a.z = z;
      cSatMgr::adjust(&SatMgr, &pNorm, i + 1, &a, 300.0, 0x2081u, 0);
      v2 = 0.0;
      if ( 0.0 != pNorm.x || 0.0 != pNorm.y || 0.0 != pNorm.z )
      {
        PSVECSubtract(&a, i, &b);
        v2 = 0.0;
        b.y = 0.0;
        v9 = b.z;
        if ( 0.0 != b.x || 0.0 != v9 )
          break;
      }
      if ( (unsigned int)++v4 >= 2 )
        return;
    }
    v13 = v9 * v9 + b.x * b.x;
    scale = SQRTF(v13) * 1.200000047683716;
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, scale);
    v10 = 2;
    do
    {
      PSVECAdd(p_Pos_10, &b, p_Pos_10);
      v11 = b.y;
      v12 = b.z;
      p_Pos_10[2].x = b.x;
      p_Pos_10[2].y = v11;
      p_Pos_10[2].z = v12;
      p_Pos_10 = (Vec *)((char *)p_Pos_10 + 0x4C);
      --v10;
    }
    while ( v10 );
  }
}

//======================================================================
// pl0f_plboat_R2_Ride
// FO: 0x004EAB90 | RVA: 0x004EB790 | VA: 0x008EB790 | address: VERIFIED
// 1.1.0 FO: 0x004EBE00 | RVA: 0x004ECA00 | VA: 0x008ECA00 | code: same
// GameCube name: plboat_R2_Ride
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_Ride(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  double z; // st7
  double v3; // st7
  _DWORD *pFile_380; // eax
  _DWORD *v5; // eax
  int32_t m_Work0_428; // eax
  float v7; // ecx
  cPlayer *v8; // eax
  int32_t m_Work7_444; // eax
  double v10; // st7
  float v11; // [esp+8h] [ebp-20h]
  float v12; // [esp+14h] [ebp-14h]
  float v13; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_16;
  }
  else
  {
    src.x = 1500.0;
    src.y = 500.0;
    src.z = 100.0;
    PSMTXMultVec(m_pBoat_55C->mat_C, &src, &src);
    a1->pos_94.x = src.x;
    a1->m_Work0_428 = 0x14;
    z = src.z;
    a1->m_Work7_444 = 1;
    a1->pos_94.z = z;
    a1->m_Fwork0_448 = src.y - a1->pos_94.y;
    v12 = m_pBoat_55C->ang_A0.y - 1.570796370506287;
    a1->ang_A0.y = v12;
    v3 = LIMIT_ANGLE(v12);
    pFile_380 = a1->pFile_380;
    a1->ang_A0.y = v3;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x29]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v5 = a1->pFile_380;
    a1->m_BoatPlDir_564 = 0.0;
    a1->m_Blend_550 = 0.0;
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)v5 + v5[8]);
    a1->setRightHand(a1, 1);
    a1->setLeftHand(a1, 0);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    ++a1->r_no_3_FF;
  }
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 )
  {
    a1->m_Work0_428 = m_Work0_428 - 1;
  }
  else
  {
    v13 = a1->m_Fwork0_448 * 0.1000000014901161;
    a1->pos_94.y = a1->pos_94.y + v13;
    a1->m_Fwork0_448 = a1->m_Fwork0_448 - v13;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
    SndCall(8u, 4u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
    SndCall(8u, 5u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
  if ( MotionMove(a1, 0) )
  {
    m_pBoat_55C->Be_flg_408 |= 1u;
    src.x = m_pBoat_55C->pos_94.x;
    src.y = m_pBoat_55C->pos_94.y;
    v7 = m_pBoat_55C->pos_94.z;
    src.y = src.y + 500.0;
    src.z = v7;
    m_pBoat_55C->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
    v8 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v8->r_no_1_FD = 0x20F;
    v8->r_no_3_FF = 0;
  }
LABEL_16:
  m_Work7_444 = a1->m_Work7_444;
  if ( m_Work7_444 )
  {
    v10 = 1.0;
    a1->m_Work7_444 = m_Work7_444 - 1;
  }
  else
  {
    v10 = 0.050000001;
  }
  v11 = v10;
  pl0fRideCamMove((cPl0f *)LODWORD(v11));
  pG->Flags_STATUS_2_5024[0] |= STA_58;
}

//======================================================================
// pl00SetSwimCam
// FO: 0x004EAF10 | RVA: 0x004EBB10 | VA: 0x008EBB10 | address: VERIFIED
// 1.1.0 FO: 0x004EC180 | RVA: 0x004ECD80 | VA: 0x008ECD80 | code: same
// called by: pl0f_plboat_R2_Swim
//======================================================================
void __usercall pl00SetSwimCam(int a1@<esi>)
{
  float v1; // [esp+4h] [ebp-38h]
  float m[3][4]; // [esp+8h] [ebp-34h] BYREF

  PSMTXRotRad(m, 0x79, *(float *)(*(_DWORD *)(a1 + 0x55C) + 0xA4));
  TransMatrix(m, (Vec *)(*(_DWORD *)(a1 + 0x55C) + 0x94));
  PSMTXMultVec(m, &stru_82839C, &g_plCam.CamPoint_A4.Campos_0);
  PSMTXMultVec(m, &stru_82838C, &g_plCam.CamPoint_A4.Target_C);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v1 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v1);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00SwimCamMove
// FO: 0x004EB040 | RVA: 0x004EBC40 | VA: 0x008EBC40 | address: VERIFIED
// 1.1.0 FO: 0x004EC2B0 | RVA: 0x004ECEB0 | VA: 0x008ECEB0 | code: same
// called by: pl0f_plboat_R2_Die, pl0f_plboat_R2_Swim, pl0f_plboat_R2_WaterRide
//======================================================================
void __thiscall pl00SwimCamMove(_DWORD *this)
{
  GLOBAL_WK *v1; // eax
  CAMERA *p_Camera_74; // edi
  int v3; // eax
  cModel *v4; // eax
  cParts *PartsPtr; // eax
  float z; // eax
  float src; // [esp+Ch] [ebp-20h]
  Vec Campos_0; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-10h] BYREF

  v1 = pG;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM_CAMERA;
  p_Camera_74 = &v1->Camera_74;
  if ( pG->playerHpCur_4FB4 <= 0 )
  {
    v3 = *(this + 0x157);
    if ( v3 && (v4 = *(cModel **)(v3 + 0x418)) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(v4, 7);
      pos2.x = PartsPtr->world_70.x;
      pos2.y = PartsPtr->world_70.y;
      z = PartsPtr->world_70.z;
    }
    else
    {
      pos2.x = p_Camera_74->CamPoint_A4.Target_C.x;
      pos2.y = p_Camera_74->CamPoint_A4.Target_C.y;
      z = p_Camera_74->CamPoint_A4.Target_C.z;
    }
    pos2.z = z;
    Campos_0 = p_Camera_74->CamPoint_A4.Campos_0;
    PosToPos(&p_Camera_74->CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
    PosToPos(&p_Camera_74->CamPoint_A4.Campos_0, &Campos_0, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  }
  g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
      * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
      + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
      * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
      + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
      * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl00SetChaseCam
// FO: 0x004EB210 | RVA: 0x004EBE10 | VA: 0x008EBE10 | address: VERIFIED
// 1.1.0 FO: 0x004EC480 | RVA: 0x004ED080 | VA: 0x008ED080 | code: same
// called by: pl0f_plboat_R2_Swim
//======================================================================
void __cdecl pl00SetChaseCam(float *a1)
{
  float v1; // [esp+8h] [ebp-38h]
  float m[3][4]; // [esp+Ch] [ebp-34h] BYREF

  g_plCam.CamPoint_A4.Target_C = *(Vec *)(a1 + 0x25);
  PSMTXRotRad(m, 0x79, a1[0x29]);
  TransMatrix(m, (Vec *)(a1 + 0x25));
  PSMTXMultVec(m, &stru_8283AC, &g_plCam.CamPoint_A4.Campos_0);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v1 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v1);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00ChaseCamMove
// FO: 0x004EB340 | RVA: 0x004EBF40 | VA: 0x008EBF40 | address: VERIFIED
// 1.1.0 FO: 0x004EC5B0 | RVA: 0x004ED1B0 | VA: 0x008ED1B0 | code: same
// called by: pl0f_plboat_R2_Swim
//======================================================================
void __cdecl pl00ChaseCamMove(float *a1)
{
  float v1; // [esp+4h] [ebp-14h]
  Vec b; // [esp+8h] [ebp-10h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM_CAMERA;
  g_plCam.CamPoint_A4.Target_C = *(Vec *)(a1 + 0x25);
  PSVECSubtract(&g_plCam.CamPoint_A4.Target_C, &g_plCam.CamPoint_A4.Campos_0, &b);
  b.y = 0.0;
  if ( 0.0 == b.x && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  PSVECScale(&b, &b, 260.0);
  PSVECAdd(&g_plCam.CamPoint_A4.Campos_0, &b, &g_plCam.CamPoint_A4.Campos_0);
  g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v1 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v1);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl00SetDieCam
// FO: 0x004EB500 | RVA: 0x004EC100 | VA: 0x008EC100 | address: VERIFIED
// 1.1.0 FO: 0x004EC770 | RVA: 0x004ED370 | VA: 0x008ED370 | code: same
// called by: pl0f_plboat_R2_Die
//======================================================================
void __thiscall pl00SetDieCam(float *this)
{
  float z; // eax
  float v2; // [esp+4h] [ebp-44h]
  Vec src; // [esp+8h] [ebp-40h] BYREF
  float m[3][4]; // [esp+14h] [ebp-34h] BYREF

  g_plCam.CamPoint_A4.Campos_0 = pPL->pos_94;
  g_plCam.CamPoint_A4.Target_C.x = pPL->pos_94.x;
  g_plCam.CamPoint_A4.Target_C.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  g_plCam.CamPoint_A4.Campos_0.y = 23000.0;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.CamPoint_A4.Target_C.z = z;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXRotRad(m, 0x79, *(this + 0x29));
  PSMTXMultVecSR(m, &src, &g_plCam.Up_C4);
  v2 = (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00DieCamMove
// FO: 0x004EB660 | RVA: 0x004EC260 | VA: 0x008EC260 | address: VERIFIED
// 1.1.0 FO: 0x004EC8D0 | RVA: 0x004ED4D0 | VA: 0x008ED4D0 | code: same
// called by: pl0f_plboat_R2_Die
//======================================================================
void __usercall pl00DieCamMove(int a1@<esi>)
{
  cParts *PartsPtr; // eax
  float z; // edx
  float v3; // [esp+4h] [ebp-44h]
  Vec src; // [esp+8h] [ebp-40h] BYREF
  float m[3][4]; // [esp+14h] [ebp-34h] BYREF

  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM_CAMERA;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  g_plCam.CamPoint_A4.Campos_0 = PartsPtr->world_70;
  g_plCam.CamPoint_A4.Target_C.x = PartsPtr->world_70.x;
  g_plCam.CamPoint_A4.Target_C.y = PartsPtr->world_70.y;
  z = PartsPtr->world_70.z;
  g_plCam.CamPoint_A4.Campos_0.y = 14000.0;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.CamPoint_A4.Target_C.z = z;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXRotRad(m, 0x79, *(float *)(a1 + 0xA4));
  PSMTXMultVecSR(m, &src, &g_plCam.Up_C4);
  v3 = (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(v3);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl00SetDropCam
// FO: 0x004EB7D0 | RVA: 0x004EC3D0 | VA: 0x008EC3D0 | address: VERIFIED
// 1.1.0 FO: 0x004ECA40 | RVA: 0x004ED640 | VA: 0x008ED640 | code: same
// called by: pl0f_plboat_R2_FallWater
//======================================================================
void __thiscall pl00SetDropCam(float *this)
{
  Vec *v2; // esi
  double v3; // st7
  float z; // eax
  float v5; // [esp+8h] [ebp-44h]
  Vec src; // [esp+Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+18h] [ebp-34h] BYREF

  PSMTXRotRad(m, 0x79, *(this + 0x29));
  v2 = (Vec *)(this + 0x25);
  TransMatrix(m, v2);
  if ( (Rnd() & 1) != 0 )
  {
    src.x = 1500.0;
    src.y = 0.0;
    v3 = -9000.0;
  }
  else
  {
    src.x = 8000.0;
    src.y = 0.0;
    v3 = -4000.0;
  }
  src.z = v3;
  PSMTXMultVec(m, &src, &g_plCam.CamPoint_A4.Campos_0);
  g_plCam.CamPoint_A4.Target_C.x = v2->x;
  g_plCam.CamPoint_A4.Target_C.y = v2->y;
  z = v2->z;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.CamPoint_A4.Target_C.z = z;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  v5 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - z) * (g_plCam.CamPoint_A4.Campos_0.z - z);
  g_plCam.cam_field_F4 = SQRTF(v5);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00DropCamMove
// FO: 0x004EB940 | RVA: 0x004EC540 | VA: 0x008EC540 | address: VERIFIED
// 1.1.0 FO: 0x004ECBB0 | RVA: 0x004ED7B0 | VA: 0x008ED7B0 | code: same
// called by: pl0f_plboat_R2_FallWater
//======================================================================
void __usercall pl00DropCamMove(float *a1@<esi>)
{
  double v1; // st7
  float v2; // ecx
  GLOBAL_WK *v3; // edi
  float v4; // eax
  float v5; // edx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  float src; // [esp+8h] [ebp-24h]
  float Ret; // [esp+Ch] [ebp-20h] BYREF
  Vec pos2; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos; // [esp+1Ch] [ebp-10h] BYREF

  v1 = a1[0x26] + 1000.0;
  pos.y = g_plCam.CamPoint_A4.Campos_0.y;
  v2 = a1[0x26];
  pos.y = v1;
  v3 = pG;
  pos.x = g_plCam.CamPoint_A4.Campos_0.x;
  v4 = a1[0x25];
  pos.z = g_plCam.CamPoint_A4.Campos_0.z;
  v5 = a1[0x27];
  g_pl00DropCam.CamPoint_A4.Fovy_1C = 40.0;
  pos2.x = v4;
  pos2.y = v2;
  pos2.z = v5;
  PosToPos(&pG->Camera_74.CamPoint_A4.Target_C, &pos2, &g_pl00DropCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v3->Camera_74.CamPoint_A4.Campos_0, &pos, &g_pl00DropCam.CamPoint_A4.Campos_0, 1.0);
  g_pl00DropCam.Up_C4.x = 0.0;
  g_pl00DropCam.Up_C4.y = 1.0;
  g_pl00DropCam.Up_C4.z = 0.0;
  src = (g_pl00DropCam.CamPoint_A4.Campos_0.y - g_pl00DropCam.CamPoint_A4.Target_C.y)
      * (g_pl00DropCam.CamPoint_A4.Campos_0.y - g_pl00DropCam.CamPoint_A4.Target_C.y)
      + (g_pl00DropCam.CamPoint_A4.Campos_0.x - g_pl00DropCam.CamPoint_A4.Target_C.x)
      * (g_pl00DropCam.CamPoint_A4.Campos_0.x - g_pl00DropCam.CamPoint_A4.Target_C.x)
      + (g_pl00DropCam.CamPoint_A4.Campos_0.z - g_pl00DropCam.CamPoint_A4.Target_C.z)
      * (g_pl00DropCam.CamPoint_A4.Campos_0.z - g_pl00DropCam.CamPoint_A4.Target_C.z);
  g_pl00DropCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&g_pl00DropCam);
  CamCtrl.m_pExtraCamera_250 = &g_pl00DropCam;
  pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
  if ( GetWaterHeight(&pos, &Ret) )
  {
    v6 = *((_DWORD *)a1 + 0x10D);
    if ( !v6 )
    {
      if ( pos.y >= (double)Ret )
        return;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0xAu, ESP_CORE_FLAG_NONE, 0x34u, a1, 0);
      pG->Flags_STATUS_1_5020[0] |= STA_WATER_CAMERA;
      *((_DWORD *)a1 + 0x10E) = 0xA;
      goto LABEL_13;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        pG->Flags_STATUS_1_5020[0] |= STA_WATER_CAMERA;
        if ( pos.y >= (double)Ret )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, 0x34u, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x34u, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x34u, a1);
          pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
LABEL_13:
          ++*((_DWORD *)a1 + 0x10D);
        }
      }
    }
    else
    {
      v8 = *((_DWORD *)a1 + 0x10E);
      if ( v8 )
      {
        *((_DWORD *)a1 + 0x10E) = v8 - 1;
        return;
      }
      pG->Flags_STATUS_1_5020[0] |= STA_WATER_CAMERA;
      if ( pos.y - 300.0 >= Ret )
        goto LABEL_13;
    }
  }
}

//======================================================================
// plboatSetSpear
// FO: 0x004EBC20 | RVA: 0x004EC820 | VA: 0x008EC820 | address: VERIFIED
// 1.1.0 FO: 0x004ECE90 | RVA: 0x004EDA90 | VA: 0x008EDA90 | code: same
// called by: pl0f_plboat_R2_BossDie, pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow, pl0f_plboat_R2_SpearThrow2
//======================================================================
void __usercall plboatSetSpear(cPlayer *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  cObjSpear *v2; // eax
  Vec pPos; // [esp+0h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+Ch] [ebp-10h] BYREF

  if ( !a1->m_pSpear_560 )
  {
    SndCall(8u, 0, &a1->pos_94, 0xFu, 0, 0);
    pFile_380 = a1->pFile_380;
    pPos.x = -70.0;
    pPos.y = -30.0;
    pPos.z = -500.0;
    pAng.x = 0.0;
    pAng.y = 3.1415927;
    pAng.z = 0.0;
    v2 = SetSpear((cModelData *)((char *)pFile_380 + pFile_380[7]), (uint32_t)pFile_380 + pFile_380[6], &pPos, &pAng);
    a1->m_pSpear_560 = v2;
    if ( v2 )
      cObjSpear::setParent(v2, a1, 0xAu, 0);
  }
}

//======================================================================
// plboatBlendMotSet_pl0f
// FO: 0x004EBCF0 | RVA: 0x004EC8F0 | VA: 0x008EC8F0 | address: VERIFIED
// 1.1.0 FO: 0x004ECF60 | RVA: 0x004EDB60 | VA: 0x008EDB60 | code: same
// called by: pl0f_plboat_R2_Move, pl0f_plboat_R2_R10dIn, pl0f_plboat_R2_R10dOut, pl0f_plboat_R2_R10eIn, pl0f_plboat_R2_R10eIn2, pl0f_plboat_R2_R10eOut, pl0f_plboat_R2_R10eOut2, pl0f_plboat_R2_SpearSet (+3 more)
//======================================================================
void __usercall plboatBlendMotSet_pl0f(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2@<edx>,
        int a3@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7)
{
  double v7; // st7
  char v10; // al
  double v11; // st7
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]
  int v14; // [esp+Ch] [ebp-4h]

  v7 = *(float *)(a3 + 0x550);
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x1D8),
    a2,
    a1,
    *(_BYTE *)(a3 + 0x549),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x544),
    0);
  if ( *(float *)(a3 + 0x550) >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x474),
    pMot,
    pSeq,
    *(_BYTE *)(a3 + 0x549),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x544),
    0);
  *(_DWORD *)(a3 + 0x2A8) = a3 + 0x474;
  v12 = v7;
  *(float *)(a3 + 0x53C) = v12 * 0.00390625;
  v10 = *(_BYTE *)(a3 + 0x549);
  if ( v10 )
    *(_BYTE *)(a3 + 0x549) = v10 - 1;
  v13 = pG->deltaTime_70 + *(float *)(a3 + 0x544);
  v11 = v13;
  v14 = *(unsigned __int16 *)(a3 + 0x294);
  *(float *)(a3 + 0x544) = v11;
  if ( (double)v14 <= v11 )
    *(float *)(a3 + 0x544) = 0.0;
}

//======================================================================
// subBlendMotSet_pl0f
// FO: 0x004EBE30 | RVA: 0x004ECA30 | VA: 0x008ECA30 | address: VERIFIED
// 1.1.0 FO: 0x004ED0A0 | RVA: 0x004EDCA0 | VA: 0x008EDCA0 | code: same
// called by: subBoatR10dIn, subBoatR10eIn, subBoatR10eIn2, subBoatRide_pl0f
//======================================================================
void __usercall subBlendMotSet_pl0f(
        unsigned __int16 *a1@<ecx>,
        unsigned __int16 *a2@<edx>,
        int a3@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7)
{
  double v7; // st7
  char v10; // al
  double v11; // st7
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]
  int v14; // [esp+Ch] [ebp-4h]

  v7 = *(float *)(a3 + 0x444);
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x1D8),
    a2,
    a1,
    *(_BYTE *)(a3 + 0x439),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x434),
    0);
  if ( *(float *)(a3 + 0x444) >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)a3,
    (MOTION_INFO *)(a3 + 0x48C),
    pMot,
    pSeq,
    *(_BYTE *)(a3 + 0x439),
    (MOTION_FLAGS_mb)4u,
    *(float *)(a3 + 0x434),
    0);
  *(_DWORD *)(a3 + 0x2A8) = a3 + 0x48C;
  v12 = v7;
  *(float *)(a3 + 0x554) = v12 * 0.00390625;
  v10 = *(_BYTE *)(a3 + 0x439);
  if ( v10 )
    *(_BYTE *)(a3 + 0x439) = v10 - 1;
  v13 = pG->deltaTime_70 + *(float *)(a3 + 0x434);
  v11 = v13;
  v14 = *(unsigned __int16 *)(a3 + 0x294);
  *(float *)(a3 + 0x434) = v11;
  if ( (double)v14 <= v11 )
    *(float *)(a3 + 0x434) = 0.0;
}

//======================================================================
// plOnBoat
// FO: 0x004EBF70 | RVA: 0x004ECB70 | VA: 0x008ECB70 | address: VERIFIED
// 1.1.0 FO: 0x004ED1E0 | RVA: 0x004EDDE0 | VA: 0x008EDDE0 | code: same
// called by: pl0f_plboat_R2_BossDie, pl0f_plboat_R2_Guard, pl0f_plboat_R2_Move, pl0f_plboat_R2_R10dIn, pl0f_plboat_R2_R10dOut, pl0f_plboat_R2_R10eIn, pl0f_plboat_R2_R10eIn2, pl0f_plboat_R2_R10eOut (+5 more)
//======================================================================
void __usercall plOnBoat(cPlayer *a1@<esi>)
{
  cPl0f *m_pBoat_55C; // edx
  cPl0f *v2; // eax
  float z; // edx
  Vec src; // [esp+8h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(m_pBoat_55C->mat_C, &src, &a1->pos_94);
  PSMTXCopy(a1->m_pBoat_55C->mat_C, a1->mat_C);
  v2 = a1->m_pBoat_55C;
  a1->ang_A0.x = v2->ang_A0.x;
  a1->ang_A0.y = v2->ang_A0.y;
  z = v2->ang_A0.z;
  a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a1->m_SubMot_474.Mot_flag_44 |= 0x40000000u;
  a1->ang_A0.z = z;
  if ( WPadMode != 1 )
    cPlWaist::set(a1->Waist_7E0, a1->m_BoatPlDir_564, 0.40000001);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// plboatSightCurGet
// FO: 0x004EC060 | RVA: 0x004ECC60 | VA: 0x008ECC60 | address: VERIFIED
// 1.1.0 FO: 0x004ED2D0 | RVA: 0x004EDED0 | VA: 0x008EDED0 | code: same
// called by: plboatSightCurMove, plboatSpearThrow
//======================================================================
Vec *__usercall plboatSightCurGet@<eax>(Vec *result@<eax>, cPlayer *a2@<ecx>)
{
  double m_BoatPlDir_564; // st7

  m_BoatPlDir_564 = a2->m_BoatPlDir_564;
  if ( WPadMode == 1 )
  {
    result->x = 256.0 - m_BoatPlDir_564 * 651.8986287636712;
    result->y = 180.0 - a2->m_Blend_550 * 0.703125;
  }
  else
  {
    result->x = 256.0 - m_BoatPlDir_564 * 488.9239715727535;
    result->y = 180.0 - a2->m_Blend_550 * 0.390625;
  }
  result->z = 0.0;
  return result;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// plboatSightCurMove
// FO: 0x004EC0E0 | RVA: 0x004ECCE0 | VA: 0x008ECCE0 | address: VERIFIED
// 1.1.0 FO: 0x004ED350 | RVA: 0x004EDF50 | VA: 0x008EDF50 | code: same
// called by: pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2
//======================================================================
void __thiscall plboatSightCurMove(cPlayer *this)
{
  Vec *v1; // eax
  void *v2; // ecx
  Vec result; // [esp+0h] [ebp-10h] BYREF

  v1 = plboatSightCurGet(&result, this);
  EstSet_0(0, 0xFFFFFFFF, v1, 0, 0xFu, 6u, ESP_CORE_FLAG_NONE, 0x35u, v2, 0);
}
// 4EDF7A: variable 'v2' is possibly undefined

//======================================================================
// plboatSpearThrow
// FO: 0x004EC130 | RVA: 0x004ECD30 | VA: 0x008ECD30 | address: VERIFIED
// 1.1.0 FO: 0x004ED3A0 | RVA: 0x004EDFA0 | VA: 0x008EDFA0 | code: same
// called by: pl0f_plboat_R2_SpearThrow, pl0f_plboat_R2_SpearThrow2
//======================================================================
void __usercall plboatSpearThrow(cPlayer *a1@<esi>)
{
  cObjSpear *m_pSpear_560; // ebx
  GLOBAL_WK *v2; // edi
  cParts *PartsPtr; // edi
  Vec ab; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec a; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  m_pSpear_560 = a1->m_pSpear_560;
  v2 = pG;
  if ( m_pSpear_560 )
  {
    plboatSightCurGet(&a, a1);
    CamPos2ScrnVec(a.x, a.y, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 25000.0);
    PSVECAdd(&v2->Camera_74.CamPoint_A4.Campos_0, &b, &ab);
    src.x = -70.0;
    src.y = -30.0;
    src.z = -500.0;
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSVECSubtract(&ab, &src, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 2000.0);
    if ( WPadMode == 1 )
    {
      if ( GetPlWepWiiSightPos(&a, pPL, pG->weapon_no_4FC0, 0xA, 3, 0) )
      {
        PSVECSubtract(&a, &PartsPtr->world_70, &a);
        CalcPlWepAimVecLimit(&b, &b, &a, 0.69813174);
      }
    }
    b.y = b.y + 50.0;
    SndCall(8u, 1u, &PartsPtr->world_70, 0xFu, 0, 0);
    cObjSpear::setThrow(m_pSpear_560, &b);
    a1->m_pSpear_560 = 0;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl0fLongRopeSet
// FO: 0x004EC3D0 | RVA: 0x004ECFD0 | VA: 0x008ECFD0 | address: VERIFIED
// 1.1.0 FO: 0x004ED640 | RVA: 0x004EE240 | VA: 0x008EE240 | code: same
// called by: pl0f_R0_Init
//======================================================================
void __usercall pl0fLongRopeSet(cPl0f *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  cObjChain *v2; // eax
  cObjChain *pRope_568; // ecx
  Vec ang; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos; // [esp+Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v2 = SetChain(
         (cModelData *)((char *)pFile_380 + pFile_380[0x23]),
         (uint32_t)pFile_380 + pFile_380[0x24],
         &pos,
         &ang);
  a1->pRope_568 = v2;
  if ( v2 )
  {
    a1->Cloth_508.Gravity_3C = 5.0;
    a1->Cloth_508.Num_0 = 0x1E;
    a1->Cloth_508.Rate_40 = 0.89999998;
    a1->Cloth_508.pCloth_4 = (uint8_t *)&pl0fLongRopeP;
    a1->Cloth_508.WindSin_48 = 0.0;
    a1->Cloth_508.pLeft_8 = 0;
    a1->Cloth_508.pRight_C = 0;
    a1->Cloth_508.Stretchy_4C = 0.1;
    a1->Cloth_508.pUpLeft_10 = 0;
    a1->Cloth_508.pUpRight_14 = 0;
    a1->Cloth_508.pParent_18 = (uint8_t *)&pl0fLongRopeUp;
    a1->Cloth_508.Move_rate_50 = 0.0;
    a1->Cloth_508.pChild_1C = (uint8_t *)&pl0fLongRopeDp;
    a1->Cloth_508.pMax_28 = 0;
    a1->Cloth_508.pWindSin_2C = 0;
    a1->Cloth_508.pWindRate_30 = 0;
    a1->Cloth_508.pAtset_34 = 0;
    a1->Cloth_508.pGravity_20 = 0;
    a1->Cloth_508.pRate_24 = 0;
    a1->Cloth_508.At_num_38 = 0;
    a1->Cloth_508.pEm_at_58 = a1;
    a1->Cloth_508.Bundle_num_44 = 100;
    a1->Cloth_508.Flag_5C = 0x108;
    a1->Cloth_508.pPtbl_54 = 0;
    cObjChain::setChain(v2, &a1->Cloth_508);
    pos.x = 0.0;
    pos.y = 600.0;
    pRope_568 = a1->pRope_568;
    pos.z = 2550.0;
    cObjChain::setParent(pRope_568, a1, 0, &pos, 0);
  }
}

//======================================================================
// pl0fSwimPosSet
// FO: 0x004EC590 | RVA: 0x004ED190 | VA: 0x008ED190 | address: VERIFIED
// 1.1.0 FO: 0x004ED800 | RVA: 0x004EE400 | VA: 0x008EE400 | code: same
// called by: pl0f_plboat_R2_Swim
//======================================================================
void __thiscall pl0fSwimPosSet(cPl0f *this)
{
  cParts **pPtbl_54; // ebx
  double v3; // st7
  double v4; // st7
  double v5; // st7
  double v6; // st7
  float y; // eax
  float z; // ecx
  float dsta; // [esp+10h] [ebp-14h]
  float dstb; // [esp+10h] [ebp-14h]
  float dst; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  src.x = 37460.0;
  pPtbl_54 = this->Cloth_508.pPtbl_54;
  src.y = *((float *)pPtbl_54 + 0x26);
  src.z = 63360.0;
  if ( (Rnd() & 1) != 0 )
    v3 = -2.0;
  else
    v3 = 1.0;
  dsta = v3;
  dstb = fRand1_1() * 0.04908738657832146 + dsta;
  ((void (__thiscall *)(cParts **, Vec *, _DWORD))LODWORD((*pPtbl_54)->mat_C[1][2]))(pPtbl_54, &src, LODWORD(dstb));
  dst = 15000.0;
  if ( *((__int16 *)pPtbl_54 + 0x192) < 0x384 )
  {
    if ( pG->playerHpCur_4FB4 < 0x320 )
    {
      if ( (Rnd() & 1) != 0 )
        v4 = 17000.0;
      else
        v4 = 19000.0;
      dst = v4;
    }
    if ( pG->playerHpCur_4FB4 < 0x190 )
    {
      if ( (Rnd() & 1) != 0 )
        v5 = 24000.0;
      else
        v5 = 26000.0;
      dst = v5;
    }
    if ( pG->playerHpCur_4FB4 <= 1 )
    {
      if ( (Rnd() & 1) != 0 )
        v6 = 26000.0;
      else
        v6 = 28000.0;
      dst = v6;
    }
  }
  src.x = dst;
  src.y = this->pos_94.y;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])(pPtbl_54 + 3), &src, &this->pos_94);
  y = this->pos_94.y;
  z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  this->ang_A0.y = GetXZAngle(&this->pos_94, (Vec *)(pPtbl_54 + 0x25));
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix(this->l_mat_3C, &this->pos_94);
  ScaleMatrix(this->l_mat_3C, &this->scale_AC);
  PSMTXCopy(this->l_mat_3C, this->mat_C);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54);
}

//======================================================================
// pl0fHidePosSet
// FO: 0x004EC800 | RVA: 0x004ED400 | VA: 0x008ED400 | address: VERIFIED
// 1.1.0 FO: 0x004EDA70 | RVA: 0x004EE670 | VA: 0x008EE670 | code: same
// called by: pl0f_plboat_R2_SpearSet2
//======================================================================
void __usercall pl0fHidePosSet(cPl0f *a1@<edi>)
{
  cParts **pPtbl_54; // esi
  double v2; // st7
  float v3; // [esp+8h] [ebp-14h]
  float v4; // [esp+8h] [ebp-14h]
  float v5[3]; // [esp+Ch] [ebp-10h] BYREF

  pPtbl_54 = a1->Cloth_508.pPtbl_54;
  v5[0] = 40000.0;
  v5[1] = *((float *)pPtbl_54 + 0x26);
  v5[2] = 40000.0;
  if ( (Rnd() & 1) != 0 )
    v2 = -2.45;
  else
    v2 = 0.58999997;
  v3 = v2;
  v4 = fRand1_1() * 0.04908738657832146 + v3;
  ((void (__thiscall *)(cParts **, float *, _DWORD))LODWORD((*pPtbl_54)->mat_C[1][2]))(pPtbl_54, v5, LODWORD(v4));
  a1->pos_94 = *(Vec *)(pPtbl_54 + 0x25);
  a1->ang_A0.y = *((float *)pPtbl_54 + 0x29);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54);
}

//======================================================================
// pl0fBossDiePosSet
// FO: 0x004EC900 | RVA: 0x004ED500 | VA: 0x008ED500 | address: VERIFIED
// 1.1.0 FO: 0x004EDB70 | RVA: 0x004EE770 | VA: 0x008EE770 | code: same
// called by: pl0f_plboat_R2_BossDie
//======================================================================
void __usercall pl0fBossDiePosSet(cPl0f *a1@<edi>)
{
  cParts **pPtbl_54; // esi
  float v2; // [esp+8h] [ebp-14h]
  float v3[3]; // [esp+Ch] [ebp-10h] BYREF

  pPtbl_54 = a1->Cloth_508.pPtbl_54;
  v3[0] = 24250.0;
  v3[1] = *((float *)pPtbl_54 + 0x26);
  v3[2] = 92250.0;
  a1->ang_A0.y = 2.8464928;
  v2 = LIMIT_ANGLE(2.8464928);
  a1->ang_A0.y = v2;
  ((void (__thiscall *)(cParts **, float *, _DWORD))LODWORD((*pPtbl_54)->mat_C[1][2]))(pPtbl_54, v3, LODWORD(v2));
  a1->pos_94 = *(Vec *)(pPtbl_54 + 0x25);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl_54);
}

//======================================================================
// pl0fSetAnchor
// FO: 0x004EC9F0 | RVA: 0x004ED5F0 | VA: 0x008ED5F0 | address: VERIFIED
// 1.1.0 FO: 0x004EDC60 | RVA: 0x004EE860 | VA: 0x008EE860 | code: same
// called by: pl0f_R0_Init
//======================================================================
void __usercall pl0fSetAnchor(cPl0f *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  cObj00 *v2; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  if ( !a1->pAnchor_56C && pG->curRoomId_4FAC == 0x10B )
  {
    pFile_380 = a1->pFile_380;
    pos.x = 0.0;
    pos.y = 700.0;
    pos.z = 2300.0;
    ang.x = 2.3;
    ang.y = 3.1400001;
    ang.z = 0.0;
    v2 = SetObj00(
           (cModelData *)((char *)pFile_380 + pFile_380[0x25]),
           (uint32_t)pFile_380 + pFile_380[0x26],
           &pos,
           &ang);
    a1->pAnchor_56C = v2;
    OyaSetObj00(v2, a1, 0);
  }
}

//======================================================================
// pl0fSetAnchorEm2f
// FO: 0x004ECAC0 | RVA: 0x004ED6C0 | VA: 0x008ED6C0 | address: VERIFIED
// 1.1.0 FO: 0x004EDD30 | RVA: 0x004EE930 | VA: 0x008EE930 | code: same
// called by: cPl0f::setBossStart
//======================================================================
void __usercall pl0fSetAnchorEm2f(cPl0f *result@<eax>)
{
  if ( result->pBoss_418 )
  {
    if ( result->pAnchor_56C )
    {
      result->pAnchor_56C->pos_94.x = 0.0;
      result->pAnchor_56C->pos_94.y = 1000.0;
      result->pAnchor_56C->pos_94.z = 0.0;
      result->pAnchor_56C->ang_A0.x = 0.0;
      result->pAnchor_56C->ang_A0.y = 0.0;
      result->pAnchor_56C->ang_A0.z = 0.0;
      OyaSetObj00((cObj00 *)result->pAnchor_56C, result->pBoss_418, 0x1Au);
    }
  }
}

//======================================================================
// pl0fSetAnchorEm2f_0
// FO: 0x004ECB60 | RVA: 0x004ED760 | VA: 0x008ED760 | address: VERIFIED
// 1.1.0 FO: 0x004EDDD0 | RVA: 0x004EE9D0 | VA: 0x008EE9D0 | code: same
// GameCube name: pl0fSetAnchorEm2f
// called by: PlBoatMove_pl0f
//======================================================================
void __usercall pl0fSetAnchorEm2f_0(cPlayer *a1@<esi>)
{
  cPl0f *m_pBoat_55C; // edi
  cEm *pBoss_418; // eax
  uint32_t flag_3D0; // ecx
  double v4; // st6
  float v5; // [esp+Ch] [ebp-4h]

  m_pBoat_55C = a1->m_pBoat_55C;
  if ( m_pBoat_55C )
  {
    pBoss_418 = m_pBoat_55C->pBoss_418;
    if ( !pBoss_418 )
      goto LABEL_8;
    flag_3D0 = pBoss_418->flag_3D0;
    if ( (flag_3D0 & 0x20) == 0 || (flag_3D0 & 4) == 0 )
      goto LABEL_8;
    v5 = Muku(&a1->pos_94, &pBoss_418->pos_94, a1->ang_A0.y, 3.1415927);
    v4 = v5;
    if ( v5 < 0.0 )
      v5 = -v4;
    if ( v5 >= 0.3926990926265717 )
    {
      if ( v4 >= 0.0 )
      {
        if ( m_pBoat_55C->Cursor_type_477 != 2 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, 0x36u, a1, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x36u, a1);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x36u, a1);
          m_pBoat_55C->Cursor_type_477 = 2;
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0x1Eu, ESP_CORE_FLAG_NONE, 0x36u, a1, 0);
        }
      }
      else if ( m_pBoat_55C->Cursor_type_477 != 1 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, 0x36u, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x36u, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x36u, a1);
        m_pBoat_55C->Cursor_type_477 = 1;
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0x1Fu, ESP_CORE_FLAG_NONE, 0x36u, a1, 0);
      }
    }
    else
    {
LABEL_8:
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x36u, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x36u, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x36u, a1);
      m_pBoat_55C->Cursor_type_477 = 0;
    }
  }
}

//======================================================================
// subBoatGetoff
// FO: 0x004ECD00 | RVA: 0x004ED900 | VA: 0x008ED900 | address: VERIFIED
// 1.1.0 FO: 0x004EDF70 | RVA: 0x004EEB70 | VA: 0x008EEB70 | code: same
// address taken by: pl0fActGetOff, pl0f_R1_R10dIn, pl0f_R1_R10eIn, pl0f_R1_R10eIn2
//======================================================================
void __cdecl subBoatGetoff()
{
  cSubChar *v0; // esi
  char *pFile_380; // ecx
  int r_no_2_FE; // eax
  int m_Work0_574; // eax
  void *pFile2_384; // ecx
  float v5; // [esp+Ch] [ebp-4h]

  v0 = pSUB;
  pFile_380 = (char *)pSUB->pEmCatch_3C0->pFile_380;
  r_no_2_FE = pSUB->r_no_2_FE;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)&pFile_380[*((_DWORD *)pFile_380 + 0x2D)],
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0->fWork0_564 = 100.0;
    ++v0->r_no_2_FE;
    v0->m_Work0_574 = 0x14;
  }
  m_Work0_574 = v0->m_Work0_574;
  if ( m_Work0_574 )
  {
    v0->m_Work0_574 = m_Work0_574 - 1;
  }
  else
  {
    v5 = v0->fWork0_564 * 0.1000000014901161;
    v0->pos_94.y = v5 + v0->pos_94.y;
    v0->fWork0_564 = v0->fWork0_564 - v5;
  }
  if ( MotionMove(v0, 0) )
    EndSubDamage();
LABEL_10:
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subOnBoat
// FO: 0x004ECE40 | RVA: 0x004EDA40 | VA: 0x008EDA40 | address: VERIFIED
// 1.1.0 FO: 0x004EE0B0 | RVA: 0x004EECB0 | VA: 0x008EECB0 | code: same
// called by: pl0f_plboat_R2_Getoff, subBoatR10dIn, subBoatR10eIn, subBoatR10eIn2, subBoatRide_pl0f
//======================================================================
void __usercall subOnBoat(float *a1@<esi>, float *a2)
{
  float v2; // [esp+Ch] [ebp-44h]
  Vec src; // [esp+10h] [ebp-40h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  src.z = 1217.6899;
  PSMTXMultVec((const float (*)[4])(a2 + 3), &src, (Vec *)(a1 + 0x25));
  PSMTXCopy((const float (*)[4])(a2 + 3), (float (*)[4])(a1 + 3));
  PSMTXRotRad(m, 0x79, 3.1415927);
  PSMTXConcat((const float (*)[4])(a1 + 3), m, (float (*)[4])(a1 + 3));
  TransMatrix((float (*)[4])(a1 + 3), (Vec *)(a1 + 0x25));
  a1[0x28] = a2[0x28];
  a1[0x29] = a2[0x29];
  a1[0x2A] = a2[0x2A];
  v2 = a1[0x29] + 3.141592741012573;
  a1[0x29] = v2;
  a1[0x29] = LIMIT_ANGLE(v2);
  *((_DWORD *)a1 + 0x87) |= 0x40000000u;
}

//======================================================================
// cPl0f::stopEngine
// FO: 0x004ECF60 | RVA: 0x004EDB60 | VA: 0x008EDB60 | address: VERIFIED
// 1.1.0 FO: 0x004EE1D0 | RVA: 0x004EEDD0 | VA: 0x008EEDD0 | code: same
// called by: nobody found
//======================================================================
char __thiscall cPl0f::stopEngine(cPl0f *this)
{
  char result; // al

  SndStop(this->Seid_engine_470, 0);
  result = pl0f_se_loop;
  if ( pl0f_se_loop )
  {
    result = SndStop(pl0f_se_loop, 0);
    pl0f_se_loop = 0;
  }
  return result;
}

//======================================================================
// hit_laser_point
// FO: 0x004ECFA0 | RVA: 0x004EDBA0 | VA: 0x008EDBA0 | address: VERIFIED
// 1.1.0 FO: 0x004EE210 | RVA: 0x004EEE10 | VA: 0x008EEE10 | code: same
// called by: pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow2
//======================================================================
void __cdecl hit_laser_point(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  float v2; // [esp+0h] [ebp-20h]
  Vec v3; // [esp+4h] [ebp-1Ch] BYREF
  Vec src; // [esp+10h] [ebp-10h] BYREF

  src.x = -70.0;
  src.y = -30.0;
  src.z = -500.0;
  PartsPtr = cModel::getPartsPtr(a1, 0xA);
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&v3, pPL, pG->weapon_no_4FC0, 0xA, 1, 0) )
  {
    v2 = (v3.y - src.y) * (v3.y - src.y) + (v3.x - src.x) * (v3.x - src.x) + (v3.z - src.z) * (v3.z - src.z);
    if ( v2 > 1000000.0 )
      WPadAimStatus = 2;
  }
}
// E224B0: using guessed type int WPadMode;
// E22898: using guessed type int WPadAimStatus;

//======================================================================
// pl0f_R0_Init
// FO: 0x004ED0A0 | RVA: 0x004EDCA0 | VA: 0x008EDCA0 | address: VERIFIED
// 1.1.0 FO: 0x004EE310 | RVA: 0x004EEF10 | VA: 0x008EEF10 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R0_Init(cPl0f *a1)
{
  double v1; // st7
  unsigned int v2; // ecx
  int v3; // eax
  Vec *p_Spd_28; // edi
  float *p_y; // ebx
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  bool v11; // zf
  cLight *Back_1; // eax
  WORD curRoomId_4FAC; // ax
  int v14; // [esp+10h] [ebp-34h]
  unsigned int v15; // [esp+14h] [ebp-30h]
  float *v16; // [esp+18h] [ebp-2Ch]
  int v17; // [esp+1Ch] [ebp-28h]
  float src; // [esp+20h] [ebp-24h]
  float v19; // [esp+20h] [ebp-24h]
  int v20; // [esp+24h] [ebp-20h]
  Vec a4; // [esp+28h] [ebp-1Ch] BYREF
  Vec a5; // [esp+34h] [ebp-10h] BYREF

  cModel::modelInit(
    a1,
    (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
    (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6));
  a1->be_flag_4 &= ~0x10u;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  a5.z = 2000.0;
  a1->ot_type_12F = 0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 4u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_parts0_394 = 0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_parts1_404 = 0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  cAtariInfo::setPriority(&a1->atari_2B4, PRI_LV1);
  cEm::setStatus(a1, EM_STATUS_LOCKOFF);
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4), 0xFu, ESP_DATALOAD_MULTI_OK);
  v1 = 0.0;
  a1->Boat_ctrl_570[0].Ofs_4.x = 0.0;
  v2 = 1;
  a1->Boat_ctrl_570[0].Ofs_4.y = 0.0;
  v3 = 0x40;
  a1->Boat_ctrl_570[0].Ofs_4.z = 2500.0;
  v17 = 1;
  v20 = 0x40;
  p_Spd_28 = &a1->Boat_ctrl_570[0].Spd_28;
  a1->Boat_ctrl_570[1].Ofs_4.x = 0.0;
  v14 = 2;
  a1->Boat_ctrl_570[1].Ofs_4.y = 0.0;
  a1->Boat_ctrl_570[1].Ofs_4.z = -1500.0;
  while ( 1 )
  {
    *(float *)((char *)&p_Spd_28[0xFFFFFFFD].x + v3) = v1;
    p_Spd_28[2].x = 25000.0;
    p_Spd_28->x = v1;
    p_Spd_28->y = v1;
    p_Spd_28->z = v1;
    if ( v2 < 2 )
    {
      v16 = (float *)((char *)&p_Spd_28[0xFFFFFFFE] + v3 - 8);
      p_y = &p_Spd_28[3].y;
      v15 = 2 - v2;
      do
      {
        v6 = p_Spd_28[0xFFFFFFFD].x - *p_y;
        v7 = v6 * v6;
        v8 = p_Spd_28[0xFFFFFFFD].y - p_y[1];
        v9 = v7;
        v10 = p_Spd_28[0xFFFFFFFD].z - p_y[2];
        src = v8 * v8 + v9 + v10 * v10;
        v19 = SQRTF(src);
        *v16 = v19;
        *(float *)((char *)p_y + v20) = v19;
        p_y += 0x13;
        v11 = v15-- == 1;
        ++v16;
      }
      while ( !v11 );
      v1 = 0.0;
      v3 = v20;
      v2 = v17;
    }
    ++v2;
    p_Spd_28 = (Vec *)((char *)p_Spd_28 + 0x4C);
    v11 = v14-- == 1;
    v20 = v3 + 4;
    v17 = v2;
    if ( v11 )
      break;
    v3 += 4;
  }
  a1->Roll_rot_450 = v1;
  a1->Be_flg_408 = 0;
  a1->Bank_rot_454 = v1;
  a1->Roll_sin_448 = v1;
  a1->Bank_sin_44C = v1;
  a1->Vib_sin_458 = v1;
  a1->Ripple_wait_46C = 29.0;
  a1->Ripple_wait_46C = 1.0 - pG->deltaTime_70 + 29.0;
  a1->Tiller_4F4 = 0;
  *(_WORD *)&a1->First_camck_475 = 0;
  a1->Vib_spd_41C.x = v1;
  a1->Cursor_type_477 = 0;
  a1->Vib_spd_41C.y = v1;
  a1->Seid_engine_470 = 0;
  a1->Vib_spd_41C.z = v1;
  a1->Vib_rot_428.x = v1;
  a1->Vib_rot_428.y = v1;
  a1->Vib_rot_428.z = v1;
  if ( (a1->flag_3D0 & 0x80000000) != 0 )
  {
    Back_1 = cLightMgr::createBack_1(&LightMgr, LIT_TYPE_CORE, 3, 0, 0);
    cLight::setParent(Back_1, a1);
  }
  a1->EffKindId_474 = EspPullCoreKind();
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC != 0x10D && curRoomId_4FAC != 0x10E )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0xFu, ESP_CORE_FLAG_NO_DELETE, 0, a1, 0);
  pl0fSetAnchor(a1);
  pl0fLongRopeSet(a1);
  switch ( a1->type_101 )
  {
    case 1u:
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
      break;
    case 2u:
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      break;
    case 3u:
      a1->type_101 = 2;
      goto LABEL_17;
    case 4u:
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      break;
    case 5u:
      a1->type_101 = 4;
      *(_DWORD *)&a1->r_no_0_FC = 1;
      break;
    default:
      if ( a1->set_395 == 1 )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      else
LABEL_17:
        *(_DWORD *)&a1->r_no_0_FC = 1;
      break;
  }
  pl0f_R0_Move(a1);
}

//======================================================================
// pl0fBoatControl
// FO: 0x004ED500 | RVA: 0x004EE100 | VA: 0x008EE100 | address: VERIFIED
// 1.1.0 FO: 0x004EE770 | RVA: 0x004EF370 | VA: 0x008EF370 | code: same
// called by: pl0f_R1_BossGuard, pl0f_R1_BossMove, pl0f_R1_Drop, pl0f_R1_Guard, pl0f_R1_R10dIn, pl0f_R1_R10dOut, pl0f_R1_R10eIn, pl0f_R1_R10eIn2 (+6 more)
//======================================================================
cParts *__thiscall pl0fBoatControl(cPl0f *this)
{
  cPl0f *v1; // edi
  Vec *p_Pos_10; // esi
  float y; // edx
  float z; // eax
  double v5; // st7
  Vec *v6; // ebx
  double v7; // st7
  unsigned int v8; // esi
  float *p_y; // ebx
  Vec *v10; // edi
  double v11; // st7
  long double v12; // st7
  cPl0f *v13; // esi
  Vec *p_Spd_28; // edi
  float v15; // eax
  float v16; // ecx
  cPlayer *v17; // edi
  cParts *result; // eax
  double v19; // st7
  float scale; // [esp+0h] [ebp-70h]
  Vec *a; // [esp+10h] [ebp-60h]
  int v22; // [esp+14h] [ebp-5Ch]
  int v23; // [esp+14h] [ebp-5Ch]
  float v25; // [esp+18h] [ebp-58h]
  float v26; // [esp+18h] [ebp-58h]
  float v27; // [esp+1Ch] [ebp-54h]
  float v28; // [esp+1Ch] [ebp-54h]
  float v29; // [esp+1Ch] [ebp-54h]
  float v30; // [esp+1Ch] [ebp-54h]
  float v31; // [esp+1Ch] [ebp-54h]
  float v32; // [esp+20h] [ebp-50h]
  int v33; // [esp+20h] [ebp-50h]
  int v34; // [esp+20h] [ebp-50h]
  float v35; // [esp+20h] [ebp-50h]
  float v36; // [esp+20h] [ebp-50h]
  float v37; // [esp+20h] [ebp-50h]
  Vec b; // [esp+24h] [ebp-4Ch] BYREF
  Vec v; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  v1 = this;
  PSMTXRotRad(m, 0x79, this->ang_A0.y);
  TransMatrix(m, &v1->pos_94);
  p_Pos_10 = &v1->Boat_ctrl_570[0].Pos_10;
  v22 = 2;
  do
  {
    PSMTXMultVec(m, p_Pos_10 + 0xFFFFFFFF, p_Pos_10);
    y = p_Pos_10->y;
    z = p_Pos_10->z;
    p_Pos_10[1].x = p_Pos_10->x;
    p_Pos_10[1].y = y;
    p_Pos_10[1].z = z;
    PSVECScale(p_Pos_10 + 2, &b, pG->deltaTime_70);
    PSVECAdd(p_Pos_10, &b, p_Pos_10);
    if ( LODWORD(p_Pos_10[0xFFFFFFFE].z) )
    {
      PSVECSubtract(p_Pos_10, p_Pos_10 + 3, &v);
      v32 = v.z * v.z + v.x * v.x;
      if ( v32 > p_Pos_10[4].x * p_Pos_10[4].x )
      {
        if ( 0.0 == v.x && 0.0 == v.y && (v5 = 0.0, 0.0 == v.z) )
        {
          v.z = 0.0;
          v.x = 0.0;
        }
        else
        {
          PSVECNormalize(&v, &v);
          v5 = 0.0;
        }
        v.y = v5;
        PSVECScale(&v, &v, p_Pos_10[4].x);
        PSVECAdd(p_Pos_10 + 3, &v, p_Pos_10);
      }
    }
    p_Pos_10 = (Vec *)((char *)p_Pos_10 + 0x4C);
    --v22;
  }
  while ( v22 );
  v33 = 4;
  while ( 1 )
  {
    v6 = &v1->Boat_ctrl_570[0].Pos_10;
    v23 = 0;
    a = &v1->Boat_ctrl_570[0].Pos_10;
    while ( 1 )
    {
      if ( LODWORD(v6[0xFFFFFFFE].z) )
      {
        PSVECSubtract(v6, v6 + 3, &v);
        v27 = v.z * v.z + v.x * v.x;
        if ( v27 > v6[4].x * v6[4].x )
        {
          if ( 0.0 == v.x && 0.0 == v.y && (v7 = 0.0, 0.0 == v.z) )
          {
            v.z = 0.0;
            v.x = 0.0;
          }
          else
          {
            PSVECNormalize(&v, &v);
            v7 = 0.0;
          }
          v.y = v7;
          PSVECScale(&v, &v, v6[4].x);
          PSVECAdd(v6 + 3, &v, v6);
        }
      }
      v8 = 0;
      p_y = &v6[4].y;
      v10 = &v1->Boat_ctrl_570[0].Pos_10;
      do
      {
        if ( v23 != v8 )
        {
          PSVECSubtract(v10, a, &v);
          v28 = PSVECMag(&v);
          v11 = v28;
          v29 = (*p_y - v28) * 0.5;
          v30 = 1.0 / v11 * v29;
          v12 = v30;
          if ( v30 > 0.0001 )
          {
            v31 = pow(v12, pG->deltaTime_70);
            v12 = v31;
          }
          scale = v12;
          PSVECScale(&v, &v, scale);
          PSVECAdd(v10, &v, v10);
          PSVECSubtract(a, &v, a);
        }
        ++v8;
        ++p_y;
        v10 = (Vec *)((char *)v10 + 0x4C);
      }
      while ( v8 < 2 );
      a = (Vec *)((char *)a + 0x4C);
      if ( (unsigned int)++v23 >= 2 )
        break;
      v6 = a;
      v1 = this;
    }
    if ( !--v33 )
      break;
    v1 = this;
  }
  v13 = this;
  p_Spd_28 = &this->Boat_ctrl_570[0].Spd_28;
  v34 = 2;
  do
  {
    p_Spd_28[0xFFFFFFFC].z = 0.0;
    PSVECSubtract(p_Spd_28 + 0xFFFFFFFE, &p_Spd_28[0xFFFFFFFF], p_Spd_28);
    v25 = pow(flt_8284EC, pG->deltaTime_70);
    v26 = v25 / pG->deltaTime_70;
    PSVECScale(p_Spd_28, p_Spd_28, v26);
    p_Spd_28 = (Vec *)((char *)p_Spd_28 + 0x4C);
    --v34;
  }
  while ( v34 );
  pl0fScrAdjust(v13);
  PSVECSubtract(&v13->Boat_ctrl_570[0].Pos_10, &v13->Boat_ctrl_570[1].Pos_10, &v);
  v13->ang_A0.x = 0.0;
  v35 = atan2f(v.z, v.x);
  v13->ang_A0.y = v35;
  RotMatrix(v13->mat_C, &v13->ang_A0);
  PSVECScale(&v13->Boat_ctrl_570[0].Ofs_4, &v, -1.0);
  TransMatrix(v13->mat_C, &v13->Boat_ctrl_570[0].Pos_10);
  PSMTXMultVec(v13->mat_C, &v, &v);
  TransMatrix(v13->mat_C, &v);
  v15 = v.y;
  v16 = v.z;
  v13->pos_94.x = v.x;
  v13->pos_94.y = v15;
  v13->pos_94.z = v16;
  pl0fGetBoatDir(v13);
  pl0fWaterEff(v13);
  pl0fBoatRoll(v13);
  if ( v13->Boat_spd_45C > 100.0 )
  {
    v36 = fRand1_1() * 0.300000011920929;
    AddWaterPower(&v13->Boat_ctrl_570[0].Pos_10, v36);
    v37 = fRand1_1() * 0.300000011920929;
    AddWaterPower(&v13->Boat_ctrl_570[1].Pos_10, v37);
  }
  v17 = pPL;
  result = cModel::getPartsPtr(v13, 1);
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF && pPL->r_no_2_FE == 2 )
    v19 = v17->m_Blend_550 * -0.003921568859368563 * 0.5235987901687622;
  else
    v19 = result->ang_A0.y * 0.8999999761581421;
  result->ang_A0.y = v19;
  return result;
}
// 8284EC: using guessed type float flt_8284EC;

//======================================================================
// pl0fBossCamMove
// FO: 0x004EDB30 | RVA: 0x004EE730 | VA: 0x008EE730 | address: VERIFIED
// 1.1.0 FO: 0x004EEDA0 | RVA: 0x004EF9A0 | VA: 0x008EF9A0 | code: same
// called by: pl0f_plboat_R2_Guard, pl0f_plboat_R2_Move, pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow
//======================================================================
void __fastcall pl0fBossCamMove(int a1, cPl0f *edx0)
{
  GLOBAL_WK *v2; // ebx
  cEm *pBoss_418; // eax
  double v6; // st7
  float z; // edx
  double v8; // st7
  double v9; // st7
  double v10; // st7
  double v11; // st7
  Vec *v12; // eax
  float v13; // edx
  double v14; // st7
  double v15; // st7
  float v16; // [esp+18h] [ebp-80h]
  float v17; // [esp+18h] [ebp-80h]
  float v18; // [esp+18h] [ebp-80h]
  float dst_dir; // [esp+18h] [ebp-80h]
  float v20; // [esp+18h] [ebp-80h]
  float v21; // [esp+18h] [ebp-80h]
  float v22; // [esp+18h] [ebp-80h]
  float v23; // [esp+18h] [ebp-80h]
  float v24; // [esp+18h] [ebp-80h]
  float v25; // [esp+18h] [ebp-80h]
  float v26; // [esp+18h] [ebp-80h]
  float v27; // [esp+18h] [ebp-80h]
  float v28; // [esp+18h] [ebp-80h]
  float v29; // [esp+18h] [ebp-80h]
  float v30; // [esp+18h] [ebp-80h]
  float v31; // [esp+18h] [ebp-80h]
  float v32; // [esp+18h] [ebp-80h]
  float v33; // [esp+18h] [ebp-80h]
  float v34; // [esp+18h] [ebp-80h]
  Vec ab; // [esp+1Ch] [ebp-7Ch] BYREF
  Vec pos2; // [esp+28h] [ebp-70h] BYREF
  Vec dst; // [esp+34h] [ebp-64h] BYREF
  Vec a2; // [esp+40h] [ebp-58h] BYREF
  Vec a; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+58h] [ebp-40h] BYREF
  float m[3][4]; // [esp+64h] [ebp-34h] BYREF

  v2 = pG;
  pBoss_418 = edx0->pBoss_418;
  if ( (pPL->stat_468 & 4) == 0 )
  {
    if ( pBoss_418 && edx0->Boss_chase_476 )
    {
      if ( a1 )
      {
        v6 = edx0->pos_94.y + 1300.0;
        dst.x = pBoss_418->pos_94.x;
        dst.y = pBoss_418->pos_94.y;
        z = pBoss_418->pos_94.z;
        dst.y = v6;
        dst.z = z;
        a = *(Vec *)byte_828558;
        PSMTXMultVec(edx0->mat_C, &a, &a);
        PSVECSubtract(&dst, &a, &b);
        v16 = b.z * b.z + b.x * b.x;
        v17 = SQRTF(v16);
        v18 = atan2f(v17, b.y);
        a2.x = -v18;
        dst_dir = atan2f(b.z, b.x);
        a2.y = dst_dir;
        a2.z = 0.0;
        a2.y = Muku2(edx0->ang_A0.y, dst_dir, 0.78539819) + edx0->ang_A0.y;
        RotMatrix(m, &a2);
        TransMatrix(m, &a);
        v20 = b.z * b.z + b.x * b.x + b.y * b.y;
        v21 = SQRTF(v20);
        b.x = 0.0;
        b.y = 0.0;
        b.z = v21;
        PSMTXMultVec(m, &b, &dst);
        a.y = flt_828554 + a.y;
        PSVECSubtract(&a, &dst, &b);
        if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
        {
          b.z = 0.0;
          b.y = 0.0;
          b.x = 0.0;
        }
        else
        {
          PSVECNormalize(&b, &b);
        }
        PSVECScale(&b, &b, flt_828550);
        PSVECAdd(&a, &b, &b);
        v8 = edx0->pos_94.y + flt_828554;
        if ( b.y < v8 )
          b.y = v8;
        v9 = edx0->pos_94.y + flt_82854C;
        a = b;
        pos2 = dst;
        if ( dst.y < v9 )
          pos2.y = v9;
        PSVECSubtract(&pos2, &a, &b);
        v22 = b.z * b.z + b.x * b.x;
        v23 = SQRTF(v22);
        v24 = atan2f(v23, b.y);
        a2.x = -v24;
        v25 = atan2f(b.z, b.x);
        a2.y = v25;
        a2.z = 0.0;
        v10 = 0.2617994;
        if ( a2.x > 0.2617994 || (v10 = -0.2617994, a2.x < -0.2617994) )
          a2.x = v10;
        RotMatrix(m, &a2);
        TransMatrix(m, &a);
        v26 = b.z * b.z + b.x * b.x + b.y * b.y;
        v27 = SQRTF(v26);
        b.x = 0.0;
        b.y = 0.0;
        b.z = v27;
        PSMTXMultVec(m, &b, &pos2);
        g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 3.0;
      }
      else
      {
        PSMTXRotRad(m, 0x79, edx0->ang_A0.y);
        TransMatrix(m, &edx0->pos_94);
        PSMTXMultVec(m, &stru_82853C, &a);
        v11 = edx0->pos_94.y + flt_828538;
        v12 = &edx0->Boss_pos_478[edx0->Boss_pos_no_4F0];
        dst.x = v12->x;
        dst.y = v12->y;
        v13 = v12->z;
        dst.y = v11;
        dst.z = v13;
        PSVECSubtract(&a, &dst, &b);
        if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
        {
          b.z = 0.0;
          b.y = 0.0;
          b.x = 0.0;
        }
        else
        {
          PSVECNormalize(&b, &b);
        }
        PSVECScale(&b, &b, flt_828534);
        PSVECAdd(&a, &b, &b);
        v14 = edx0->pos_94.y + flt_828530;
        if ( b.y < v14 )
          b.y = v14;
        a = b;
        PSVECAdd(&edx0->pos_94, &dst, &b);
        PSVECScale(&b, &b, 0.5);
        pos2 = b;
        g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
        PSVECSubtract(&pos2, &a, &b);
        v28 = b.z * b.z + b.x * b.x;
        v29 = SQRTF(v28);
        v30 = atan2f(v29, b.y);
        a2.x = -v30;
        v31 = atan2f(b.z, b.x);
        a2.y = v31;
        a2.z = 0.0;
        v15 = 0.2617994;
        if ( a2.x > 0.2617994 || (v15 = -0.2617994, a2.x < -0.2617994) )
          a2.x = v15;
        RotMatrix(m, &a2);
        TransMatrix(m, &a);
        v32 = b.z * b.z + b.x * b.x + b.y * b.y;
        v33 = SQRTF(v32);
        b.x = 0.0;
        b.y = 0.0;
        b.z = v33;
        PSMTXMultVec(m, &b, &pos2);
      }
      PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 0.1);
      PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &a, &g_plCam.CamPoint_A4.Campos_0, 0.5);
    }
    else
    {
      PSMTXRotRad(m, 0x79, edx0->ang_A0.y);
      TransMatrix(m, &edx0->pos_94);
      if ( a1 )
      {
        PSMTXMultVec(m, &stru_828520, &a);
        PSMTXMultVec(m, &stru_828510, &pos2);
      }
      else
      {
        PSMTXMultVec(m, &stru_828500, &a);
        PSMTXMultVec(m, &stru_8284F0, &pos2);
      }
      g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
      PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 0.30000001);
      PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &a, &g_plCam.CamPoint_A4.Campos_0, 0.5);
      PSVECSubtract(&g_plCam.CamPoint_A4.Target_C, &g_plCam.CamPoint_A4.Campos_0, &ab);
      if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
      {
        ab.z = 0.0;
        ab.y = 0.0;
        ab.x = 0.0;
      }
      else
      {
        PSVECNormalize(&ab, &ab);
      }
      PSVECScale(&ab, &ab, 1500.0);
      PSVECAdd(&g_plCam.CamPoint_A4.Campos_0, &ab, &ab);
      cSatMgr::adjust(&EatMgr, 0, &ab, &g_plCam.CamPoint_A4.Campos_0, 500.0, 0x2001u, 0);
    }
    g_plCam.Up_C4.x = 0.0;
    g_plCam.Up_C4.y = 1.0;
    g_plCam.Up_C4.z = 0.0;
    v34 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
        * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
        + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
        * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
        + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
        * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
    g_plCam.cam_field_F4 = SQRTF(v34);
    CameraSetOrientationUp(&g_plCam);
    CamCtrl.m_pExtraCamera_250 = &g_plCam;
  }
}
// 828510: using guessed type Vec stru_828510;
// 828530: using guessed type float flt_828530;
// 828534: using guessed type float flt_828534;
// 828538: using guessed type float flt_828538;
// 82854C: using guessed type float flt_82854C;
// 828550: using guessed type float flt_828550;
// 828554: using guessed type float flt_828554;

//======================================================================
// pl0fActGetOff
// FO: 0x004EE5C0 | RVA: 0x004EF1C0 | VA: 0x008EF1C0 | address: VERIFIED
// 1.1.0 FO: 0x004EF830 | RVA: 0x004F0430 | VA: 0x008F0430 | code: same
// address taken by: pl0fGetoffActEvtCk
//======================================================================
void __cdecl pl0fActGetOff(cPl0f *a1)
{
  cPlayer *v1; // eax
  uint32_t Seid_engine_470; // edx

  v1 = pPL;
  pPL->m_Fwork0_448 = a1->Getoff_dir_504;
  v1->m_VecWork0_44C = a1->Getoff_pos_4F8;
  *(_DWORD *)&v1->r_no_0_FC = 0x10F00;
  *(_DWORD *)&a1->r_no_0_FC = 1;
  Seid_engine_470 = a1->Seid_engine_470;
  a1->Be_flg_408 &= ~1u;
  SndStop(Seid_engine_470, 0);
  if ( pl0f_se_loop )
  {
    SndStop(pl0f_se_loop, 0);
    pl0f_se_loop = 0;
  }
  if ( pSUB )
    SetSubDamage(a1, subBoatGetoff);
}

//======================================================================
// pl0fCrashCk
// FO: 0x004EE690 | RVA: 0x004EF290 | VA: 0x008EF290 | address: VERIFIED
// 1.1.0 FO: 0x004EF900 | RVA: 0x004F0500 | VA: 0x008F0500 | code: same
// called by: pl0f_R1_BossMove, pl0f_R1_Guard, pl0f_R1_RideMove
//======================================================================
int __cdecl pl0fCrashCk(cPl0f *a1)
{
  uint32_t v1; // eax
  cEm *v2; // edi
  unsigned int v3; // esi
  Vec *p_Pos_10; // ebx
  int v5; // esi
  uint8_t *p_id_100; // ecx
  uint8_t *v7; // ebx
  unsigned int v8; // edx
  Vec *v9; // edi
  double v10; // st6
  double v11; // st4
  double v12; // st3
  BOOL v14; // eax
  uint32_t v15; // [esp+18h] [ebp-14h]
  float v16; // [esp+18h] [ebp-14h]
  float v17; // [esp+18h] [ebp-14h]
  Vec pCross; // [esp+1Ch] [ebp-10h] BYREF

  v1 = 0;
  v15 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      v2 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      if ( (v2->be_flag_4 & 0x201) == 1 && v2->id_100 == 0x2F && v2->hp_324 > 0 )
        break;
LABEL_9:
      v15 = ++v1;
      if ( v1 >= EmMgr.m_nArray_8 )
        goto LABEL_10;
    }
    v3 = 0;
    p_Pos_10 = &a1->Boat_ctrl_570[0].Pos_10;
    while ( !EmYarareContactCk(v2, p_Pos_10, 800.0, &pCross) )
    {
      ++v3;
      p_Pos_10 = (Vec *)((char *)p_Pos_10 + 0x4C);
      if ( v3 >= 2 )
      {
        v1 = v15;
        goto LABEL_9;
      }
    }
    v14 = (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0;
    if ( (v2->flag_3D0 & 4) != 0 )
      v14 = 1;
    pl0fCrashAdjustSet(a1, &pCross, v14);
  }
  else
  {
LABEL_10:
    v5 = 0;
    if ( !ObjMgr.m_nArray_8 )
      return 0;
    p_id_100 = &ObjMgr.m_Array_4->id_100;
    while ( 1 )
    {
      v7 = p_id_100 + 0xFFFFFF00;
      if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1 && *p_id_100 == 0x1C )
        break;
LABEL_17:
      p_id_100 += ObjMgr.m_blockSize_C;
      if ( ++v5 >= ObjMgr.m_nArray_8 )
        return 0;
    }
    v8 = 0;
    v9 = &a1->Boat_ctrl_570[0].Pos_10;
    v16 = *((float *)p_id_100 + 0xFFFFFFEB) * 1800.0;
    v10 = v16 * v16;
    while ( 1 )
    {
      v11 = v9->x - *((float *)p_id_100 + 0xFFFFFFE5);
      v12 = v9->z - *((float *)p_id_100 + 0xFFFFFFE7);
      v17 = v12 * v12 + v11 * v11;
      if ( v17 < v10 )
        break;
      ++v8;
      v9 = (Vec *)((char *)v9 + 0x4C);
      if ( v8 >= 2 )
        goto LABEL_17;
    }
    cObj1c::setCrash((cObj1c *)(p_id_100 + 0xFFFFFF00));
    pl0fCrashAdjustSet(a1, (Vec *)(v7 + 0x94), (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0);
  }
  return 1;
}

//======================================================================
// pl0f_plboat_R2_Getoff
// FO: 0x004EE8D0 | RVA: 0x004EF4D0 | VA: 0x008EF4D0 | address: VERIFIED
// 1.1.0 FO: 0x004EFB40 | RVA: 0x004F0740 | VA: 0x008F0740 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_Getoff(cPlayer *a1)
{
  float *m_pBoat_55C; // ebx
  float x; // ecx
  float y; // edx
  float z; // ecx
  int32_t m_Work0_428; // eax
  cPlayer *v7; // esi
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  m_pBoat_55C = (float *)a1->m_pBoat_55C;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
    {
      pG->Flags_STATUS_2_5024[0] |= STA_58;
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    x = a1->m_VecWork0_44C.x;
    a1a = a1->m_Fwork0_448;
    y = a1->m_VecWork0_44C.y;
    a1->ang_A0.y = a1a;
    a1->pos_94.x = x;
    z = a1->m_VecWork0_44C.z;
    a1->pos_94.y = y;
    a1->pos_94.z = z;
    (*(void (__thiscall **)(float *, Vec *, _DWORD))(*(_DWORD *)m_pBoat_55C + 0x24))(
      m_pBoat_55C,
      &a1->pos_94,
      LODWORD(a1a));
    a1->m_Blend_550 = 0.0;
    if ( pSUB )
    {
      subOnBoat((float *)pSUB, m_pBoat_55C);
      cModel::partsMatCalc(pSUB);
      cModel::partsWorldCalc(pSUB);
    }
    ++a1->r_no_3_FF;
    a1->m_Fwork0_448 = 100.0;
    a1->m_Work0_428 = 0x14;
  }
  pl0fGetoffCamMove((cPl0f *)m_pBoat_55C);
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 )
  {
    a1->m_Work0_428 = m_Work0_428 - 1;
  }
  else
  {
    a1b = a1->m_Fwork0_448 * 0.1000000014901161;
    a1->pos_94.y = a1->pos_94.y + a1b;
    a1->m_Fwork0_448 = a1->m_Fwork0_448 - a1b;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 30.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 31.29999923706055 )
    SndCall(5u, 2u, &a1->pos_94, a1->id_100, 0, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 45.700001 && a1->Motion_1D8.Seq_frame_B8 < 46.299999 )
    SndCall(5u, 3u, &a1->pos_94, a1->id_100, 0, 0);
  if ( MotionMove(a1, 0) )
  {
    EndPlDamage();
    v7 = pPL;
    pPL->Wep_7D8->m_pWep_34->setMotion(pPL->Wep_7D8->m_pWep_34, pPL);
    cPlWep::setTrans(v7->Wep_7D8, 1, 0);
  }
  else
  {
    SubScreenWait(5);
  }
  pG->Flags_STATUS_2_5024[0] |= STA_58;
}

//======================================================================
// pl0f_plboat_R2_SpearSet
// FO: 0x004EEB90 | RVA: 0x004EF790 | VA: 0x008EF790 | address: VERIFIED
// 1.1.0 FO: 0x004EFE00 | RVA: 0x004F0A00 | VA: 0x008F0A00 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_SpearSet(cPlayer *pPl)
{
  cPl0f *m_pBoat_55C; // edi
  uint8_t r_no_3_FF; // al
  int32_t m_Work4_mb_438; // eax
  _DWORD *pFile_380; // eax
  cObjSpear *m_pSpear_560; // ecx
  _DWORD *v7; // eax
  double v8; // st7
  double AnalogLY_4; // st7
  double v10; // st7
  double v11; // st7
  double AnalogLX_0; // st7
  double v13; // st7
  double v14; // st7
  cPlayer *v15; // eax
  cPlWaist *Waist_7E0; // ecx
  cObjSpear *v17; // ecx
  cPlayer *v18; // eax
  cPl0f *v19; // edx
  int32_t m_Work3_434; // eax
  cEm *pBoss_418; // [esp+14h] [ebp-4h]
  float a1a; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1e; // [esp+20h] [ebp+8h]
  float a1f; // [esp+20h] [ebp+8h]
  float a1g; // [esp+20h] [ebp+8h]
  float a1h; // [esp+20h] [ebp+8h]

  m_pBoat_55C = pPl->m_pBoat_55C;
  if ( m_pBoat_55C )
    pBoss_418 = m_pBoat_55C->pBoss_418;
  else
    pBoss_418 = 0;
  r_no_3_FF = pPl->r_no_3_FF;
  switch ( r_no_3_FF )
  {
    case 0u:
      MotionSetCore(
        pPl,
        &pPl->Motion_1D8,
        (uint16_t *)((char *)pPl->pFile_380 + *((_DWORD *)pPl->pFile_380 + 0xC)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pPl->m_Frame_544 = 0.0;
      pPl->m_Blend_550 = 0.0;
      pPl->m_Hokan_549 = 0xA;
      pPl->m_Work3_434 = 0xF;
      pPl->m_Work4_mb_438 = 0;
      if ( WPadMode == 1 )
      {
        m3r.m_Val1_4 = 0.0;
        m3r.m_Val0_0 = 0.0;
        m3r.m_Delay_8 = 0.55000001;
      }
      ++pPl->r_no_3_FF;
      goto LABEL_8;
    case 1u:
LABEL_8:
      if ( WPadMode == 1 )
      {
        m_Work4_mb_438 = pPl->m_Work4_mb_438;
        if ( m_Work4_mb_438 < 7 )
        {
          pPl->m_Work4_mb_438 = m_Work4_mb_438 + 1;
        }
        else
        {
          if ( m_Work4_mb_438 == 7 )
          {
            pPl->m_Work4_mb_438 = 8;
            pPl->m_Frame_544 = 8.0;
            plboatSetSpear(pPl);
          }
          pFile_380 = pPl->pFile_380;
          plboatBlendMotSet_pl0f(
            0,
            (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xC]),
            (int)pPl,
            (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xF]),
            (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xD]),
            0,
            0);
          PlWepLockCtrlHarpoon(pPl);
        }
        plOnBoat(pPl);
      }
      else
      {
        plOnBoat(pPl);
        if ( pPl->Motion_1D8.Seq_frame_B8 > 6.699999809265137 && pPl->Motion_1D8.Seq_frame_B8 < 7.300000190734863 )
          plboatSetSpear(pPl);
      }
      if ( MotionMove(pPl, 0) )
      {
        ++pPl->r_no_3_FF;
      }
      else if ( (Key.btn_on_18.lo & LO_KEY_KAMAE) == 0 || pBoss_418 && (pBoss_418->flag_3D0 & 0x20) != 0 )
      {
        m_pSpear_560 = pPl->m_pSpear_560;
        if ( m_pSpear_560 )
        {
          cObjSpear::setLost(m_pSpear_560);
          pPl->m_pSpear_560 = 0;
        }
LABEL_86:
        pPl->m_Blend_550 = 0.0;
        v18 = pPL;
        pPL->r_no_3_FF = 0;
        *(_WORD *)&v18->r_no_1_FD = 0x20F;
        v18->r_no_0_FC = 0;
      }
      goto LABEL_87;
    case 2u:
      pPl->m_Frame_544 = 0.0;
      pPl->m_Hokan_549 = 0xA;
      pPl->r_no_3_FF = r_no_3_FF + 1;
      goto LABEL_27;
    case 3u:
LABEL_27:
      v7 = pPl->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (unsigned __int16 *)((char *)v7 + v7[0xE]),
        (int)pPl,
        (unsigned __int16 *)((char *)v7 + v7[0xF]),
        (unsigned __int16 *)((char *)v7 + v7[0xD]),
        0,
        0);
      if ( WPadMode == 1 )
      {
        if ( Key.AnalogLX_0 < (int)0xFFFFFFF1 || Key.AnalogLX_0 > 0xF )
        {
          a1a = (double)Key.AnalogLX_0 / -72.0 * 0.04908738657832146;
          m_pBoat_55C->ang_A0.y = a1a + m_pBoat_55C->ang_A0.y;
        }
        PlWepLockCtrlHarpoon(pPl);
        goto LABEL_70;
      }
      if ( (unsigned int)(Key.AnalogLY_4 + 0xF) > 0x1E )
      {
        if ( iLastUsedController >= ControllerType_XInput )
        {
          if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
            AnalogLY_4 = (double)Key.AnalogLY_4;
          else
            AnalogLY_4 = (double)-Key.AnalogLY_4;
          v8 = AnalogLY_4 / 72.0 * 31.875;
        }
        else
        {
          v8 = (double)Key.AnalogLY_4 / 1.5;
        }
      }
      else
      {
        if ( !KeyOnCheck_0(KEY_BACK|KEY_FORWARD) )
          goto LABEL_52;
        if ( iLastUsedController < ControllerType_XInput )
        {
          v8 = (double)Key.AnalogLY_4 * 0.5;
          goto LABEL_48;
        }
        if ( KeyOnCheck_0(KEY_FORWARD) )
        {
          if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
          {
            v8 = 31.875;
            goto LABEL_48;
          }
        }
        else if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) != 0 )
        {
          v8 = 31.875;
          goto LABEL_48;
        }
        v8 = -31.875;
      }
LABEL_48:
      a1b = v8;
      a1c = a1b + pPl->m_Blend_550;
      pPl->m_Blend_550 = a1c;
      if ( a1c > 255.0 )
        pPl->m_Blend_550 = 255.0;
      if ( pPl->m_Blend_550 < -255.0 )
        pPl->m_Blend_550 = -255.0;
LABEL_52:
      if ( (unsigned int)(Key.AnalogLX_0 + 0xF) > 0x1E )
      {
        AnalogLX_0 = (double)Key.AnalogLX_0;
        if ( iLastUsedController >= ControllerType_XInput )
          v13 = AnalogLX_0 / -72.0 * 0.04908738657832146;
        else
          v13 = AnalogLX_0 / -1280.0;
        a1f = v13;
        v14 = a1f;
        a1g = pPl->m_BoatPlDir_564 + a1f;
        pPl->m_BoatPlDir_564 = a1g;
        if ( a1g > 0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = 0.39269909;
          m_pBoat_55C->ang_A0.y = m_pBoat_55C->ang_A0.y + v14;
        }
        if ( pPl->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = -0.39269909;
          m_pBoat_55C->ang_A0.y = v14 + m_pBoat_55C->ang_A0.y;
        }
      }
      else if ( KeyOnCheck_0(KEY_LEFT|KEY_RIGHT) )
      {
        if ( iLastUsedController >= ControllerType_XInput )
        {
          if ( KeyOnCheck_0(KEY_RIGHT) )
            v10 = -0.049087387;
          else
            v10 = 0.049087387;
        }
        else
        {
          v10 = (double)Key.AnalogLX_0 / -1800.0;
        }
        a1d = v10;
        v11 = a1d;
        a1e = pPl->m_BoatPlDir_564 + a1d;
        pPl->m_BoatPlDir_564 = a1e;
        if ( a1e > 0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = 0.39269909;
          m_pBoat_55C->ang_A0.y = m_pBoat_55C->ang_A0.y + v11;
        }
        if ( pPl->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = -0.39269909;
          m_pBoat_55C->ang_A0.y = v11 + m_pBoat_55C->ang_A0.y;
        }
      }
LABEL_70:
      plOnBoat(pPl);
      MotionMove(pPl, 0);
      if ( WPadMode == 1 )
        hit_laser_point(pPl);
      else
        plboatSightCurMove(pPl);
      if ( pBoss_418 && (pBoss_418->flag_3D0 & 0x20) != 0 )
      {
        ++pPl->r_no_3_FF;
      }
      else if ( (Key.btn_on_18.lo & LO_KEY_KAMAE) != 0 )
      {
        if ( (Key.btn_trg_20.lo & LO_KEY_FIRE) != 0 )
        {
          v15 = pPL;
          pPL->r_no_0_FC = 0;
          *(_WORD *)&v15->r_no_1_FD = 0x40F;
          v15->r_no_3_FF = 0;
        }
      }
      else
      {
        ++pPl->r_no_3_FF;
      }
LABEL_87:
      v19 = pPl->m_pBoat_55C;
      if ( v19 )
      {
        m_Work3_434 = pPl->m_Work3_434;
        if ( m_Work3_434 )
        {
          pPl->m_Work3_434 = m_Work3_434 - 1;
          pl0fBossCamMove(0, v19);
        }
        else
        {
          pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
          pl0fBossCamMove(1, pPl->m_pBoat_55C);
        }
      }
      return;
    case 4u:
      MotionSetCore(
        pPl,
        &pPl->Motion_1D8,
        (uint16_t *)((char *)pPl->pFile_380 + *((_DWORD *)pPl->pFile_380 + 0x13)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pPl->r_no_3_FF;
      pPl->m_Work3_434 = 0x1869F;
      goto LABEL_81;
    case 5u:
LABEL_81:
      Waist_7E0 = pPl->Waist_7E0;
      a1h = pPl->m_BoatPlDir_564 * 0.8999999761581421;
      pPl->m_BoatPlDir_564 = a1h;
      cPlWaist::set(Waist_7E0, a1h, 0.40000001);
      cPlNeck::setY_0(pPl->Neck_7DC, 0.0, 0.40000001);
      cPlNeck::setX_0(pPl->Neck_7DC, 0.0, 0.40000001);
      plOnBoat(pPl);
      if ( pPl->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pPl->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        v17 = pPl->m_pSpear_560;
        if ( v17 )
        {
          cObjSpear::setLost(v17);
          pPl->m_pSpear_560 = 0;
        }
      }
      if ( MotionMove(pPl, 0) )
        goto LABEL_86;
      goto LABEL_87;
    default:
      goto LABEL_87;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl0f_plboat_R2_SpearThrow
// FO: 0x004EF420 | RVA: 0x004F0020 | VA: 0x008F0020 | address: VERIFIED
// 1.1.0 FO: 0x004F0690 | RVA: 0x004F1290 | VA: 0x008F1290 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_SpearThrow(cPlayer *a1)
{
  uint8_t r_no_3_FF; // al
  _DWORD *pFile_380; // eax
  cPlayer *v3; // eax
  int32_t m_Work0_428; // edx
  cPl0f *m_pBoat_55C; // edx
  char v6; // [esp+Bh] [ebp-1h]

  v6 = 0;
  flt_87D2B4 = pG->deltaTime_70 + flt_87D2B4;
  if ( flt_87D2B4 >= 1.0 )
  {
    v6 = 1;
    flt_87D2B4 = flt_87D2B4 - 1.0;
  }
  r_no_3_FF = a1->r_no_3_FF;
  if ( r_no_3_FF )
  {
    if ( r_no_3_FF != 1 )
      goto LABEL_27;
  }
  else
  {
    a1->m_Frame_544 = 0.0;
    a1->m_Hokan_549 = 0xA;
    a1->m_Work0_428 = 0;
    a1->r_no_3_FF = 1;
  }
  pFile_380 = a1->pFile_380;
  plboatBlendMotSet_pl0f(
    0,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x11]),
    (int)a1,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x12]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x10]),
    0,
    0);
  if ( WPadMode == 1 )
    PlWepLockCtrlHarpoon(a1);
  plOnBoat(a1);
  if ( MotionMove(a1, 0) )
  {
    v3 = pPL;
    pPL->r_no_3_FF = 2;
    goto LABEL_25;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
    plboatSpearThrow(a1);
  if ( a1->Motion_1D8.Seq_frame_B8 > 45.700001 && a1->Motion_1D8.Seq_frame_B8 < 46.299999 )
    plboatSetSpear(a1);
  if ( v6 )
    ++a1->m_Work0_428;
  m_Work0_428 = a1->m_Work0_428;
  if ( m_Work0_428 > 0x14 && (Key.btn_on_18.lo & 0x10) == 0 )
  {
    if ( m_Work0_428 > 0x1E && m_Work0_428 < 0x32 )
    {
      a1->m_Blend_550 = 0.0;
      v3 = pPL;
      *(_WORD *)&pPL->r_no_1_FD = 0x20F;
      v3->r_no_3_FF = 0;
LABEL_26:
      v3->r_no_0_FC = 0;
      goto LABEL_27;
    }
    v3 = pPL;
    pPL->r_no_3_FF = 4;
LABEL_25:
    *(_WORD *)&v3->r_no_1_FD = 0x30F;
    goto LABEL_26;
  }
LABEL_27:
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
  m_pBoat_55C = a1->m_pBoat_55C;
  if ( m_pBoat_55C )
    pl0fBossCamMove(1, m_pBoat_55C);
}
// 87D2B4: using guessed type float flt_87D2B4;
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl0f_plboat_R2_SpearSet2
// FO: 0x004EF650 | RVA: 0x004F0250 | VA: 0x008F0250 | address: VERIFIED
// 1.1.0 FO: 0x004F08C0 | RVA: 0x004F14C0 | VA: 0x008F14C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_SpearSet2(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  uint8_t r_no_3_FF; // al
  _DWORD *pFile_380; // eax
  _DWORD *v5; // eax
  double v6; // st7
  double v7; // st7
  double v8; // st7
  double AnalogLX_0; // st7
  double v10; // st7
  double v11; // st7
  cPlayer *v12; // eax
  cPlWaist *Waist_7E0; // ecx
  cObjSpear *m_pSpear_560; // ecx
  cPlayer *v15; // eax
  cEm *pBoss_418; // [esp+10h] [ebp-4h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1f; // [esp+1Ch] [ebp+8h]
  float a1g; // [esp+1Ch] [ebp+8h]
  float a1h; // [esp+1Ch] [ebp+8h]

  m_pBoat_55C = a1->m_pBoat_55C;
  if ( m_pBoat_55C )
    pBoss_418 = m_pBoat_55C->pBoss_418;
  else
    pBoss_418 = 0;
  r_no_3_FF = a1->r_no_3_FF;
  switch ( r_no_3_FF )
  {
    case 0u:
      pl0fHidePosSet((cPl0f *)a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->m_Frame_544 = 0.0;
      a1->m_Hokan_549 = 0xA;
      a1->m_Blend_550 = 0.0;
      a1->m_Work3_mb_414 = 15.0;
      a1->m_Work3_mb_414 = 1.0 - pG->deltaTime_70 + 15.0;
      a1->m_Work4_418 = 0.0;
      pl0fHideModeCamSet((cPl0f *)a1);
      if ( WPadMode == 1 )
      {
        m3r.m_Val1_4 = 0.0;
        m3r.m_Val0_0 = 0.0;
        m3r.m_Delay_8 = 0.55000001;
      }
      ++a1->r_no_3_FF;
      goto LABEL_8;
    case 1u:
LABEL_8:
      if ( WPadMode == 1 )
      {
        if ( a1->m_Work4_418 < 89.0 )
        {
          a1->m_Work4_418 = pG->deltaTime_70 + a1->m_Work4_418;
        }
        else
        {
          if ( FixedFrame::operator==(&a1->m_Work4_418, 0x59) )
          {
            a1->m_Work4_418 = pG->deltaTime_70 + a1->m_Work4_418;
            a1->m_Frame_544 = 90.0;
            plboatSetSpear(a1);
          }
          pFile_380 = a1->pFile_380;
          plboatBlendMotSet_pl0f(
            0,
            (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xC]),
            (int)a1,
            (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xF]),
            (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xD]),
            0,
            0);
          PlWepLockCtrlHarpoon(a1);
        }
        plOnBoat(a1);
      }
      else
      {
        plOnBoat(a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 89.699997 && a1->Motion_1D8.Seq_frame_B8 < 90.300003 )
          plboatSetSpear(a1);
      }
      if ( MotionMove(a1, 0) )
        ++a1->r_no_3_FF;
      goto LABEL_79;
    case 2u:
      a1->m_Frame_544 = 0.0;
      a1->m_Hokan_549 = 0xA;
      a1->r_no_3_FF = r_no_3_FF + 1;
      goto LABEL_21;
    case 3u:
LABEL_21:
      cActionButton::set(&ActBtn, ACT_SEARCH_ATTACK, SCE_PRIO_5, 0, 0, ACTCTR_NONE, DISP_A_NORMAL, ACT_FUNC_NORMAL, 0);
      v5 = a1->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (unsigned __int16 *)((char *)v5 + v5[0xE]),
        (int)a1,
        (unsigned __int16 *)((char *)v5 + v5[0xF]),
        (unsigned __int16 *)((char *)v5 + v5[0xD]),
        0,
        0);
      if ( WPadMode == 1 )
      {
        if ( Key.AnalogLX_0 < (int)0xFFFFFFF1 || Key.AnalogLX_0 > 0xF )
        {
          a1a = (double)Key.AnalogLX_0 / -72.0 * 0.04908738657832146 * pG->deltaTime_70;
          m_pBoat_55C->ang_A0.y = a1a + m_pBoat_55C->ang_A0.y;
        }
        PlWepLockCtrlHarpoon(a1);
        goto LABEL_64;
      }
      if ( (unsigned int)(Key.AnalogLY_4 + 0xF) > 0x1E )
      {
        if ( iLastUsedController >= ControllerType_XInput )
        {
          if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
            v6 = (double)Key.AnalogLY_4 / 72.0 * 31.875 * pG->deltaTime_70;
          else
            v6 = (double)-Key.AnalogLY_4 / 72.0 * 31.875 * pG->deltaTime_70;
        }
        else
        {
          v6 = (double)Key.AnalogLY_4 / 1.5;
        }
      }
      else
      {
        if ( !KeyOnCheck_0(KEY_BACK|KEY_FORWARD) )
          goto LABEL_46;
        if ( iLastUsedController >= ControllerType_XInput )
        {
          if ( KeyOnCheck_0(KEY_FORWARD) )
          {
            if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
              v6 = pG->deltaTime_70 * 31.875;
            else
              v6 = pG->deltaTime_70 * -31.875;
          }
          else if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
          {
            v6 = pG->deltaTime_70 * -31.875;
          }
          else
          {
            v6 = pG->deltaTime_70 * 31.875;
          }
        }
        else
        {
          v6 = (double)Key.AnalogLY_4 * 0.5;
        }
      }
      a1b = v6;
      a1c = a1b + a1->m_Blend_550;
      a1->m_Blend_550 = a1c;
      if ( a1c > 255.0 )
        a1->m_Blend_550 = 255.0;
      if ( a1->m_Blend_550 < -255.0 )
        a1->m_Blend_550 = -255.0;
LABEL_46:
      if ( (unsigned int)(Key.AnalogLX_0 + 0xF) > 0x1E )
      {
        AnalogLX_0 = (double)Key.AnalogLX_0;
        if ( iLastUsedController >= ControllerType_XInput )
          v10 = AnalogLX_0 / -72.0 * 0.04908738657832146 * pG->deltaTime_70;
        else
          v10 = AnalogLX_0 / -1280.0;
        a1f = v10;
        v11 = a1f;
        a1g = a1f + a1->m_BoatPlDir_564;
        a1->m_BoatPlDir_564 = a1g;
        if ( a1g > 0.3926990926265717 )
        {
          a1->m_BoatPlDir_564 = 0.39269909;
          m_pBoat_55C->ang_A0.y = m_pBoat_55C->ang_A0.y + v11;
        }
        if ( a1->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          a1->m_BoatPlDir_564 = -0.39269909;
          m_pBoat_55C->ang_A0.y = v11 + m_pBoat_55C->ang_A0.y;
        }
      }
      else if ( KeyOnCheck_0(KEY_LEFT|KEY_RIGHT) )
      {
        if ( iLastUsedController >= ControllerType_XInput )
        {
          if ( KeyOnCheck_0(KEY_RIGHT) )
            v7 = pG->deltaTime_70 * -0.04908738657832146;
          else
            v7 = pG->deltaTime_70 * 0.04908738657832146;
        }
        else
        {
          v7 = (double)Key.AnalogLX_0 / -1800.0;
        }
        a1d = v7;
        v8 = a1d;
        a1e = a1d + a1->m_BoatPlDir_564;
        a1->m_BoatPlDir_564 = a1e;
        if ( a1e > 0.3926990926265717 )
        {
          a1->m_BoatPlDir_564 = 0.39269909;
          m_pBoat_55C->ang_A0.y = m_pBoat_55C->ang_A0.y + v8;
        }
        if ( a1->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          a1->m_BoatPlDir_564 = -0.39269909;
          m_pBoat_55C->ang_A0.y = v8 + m_pBoat_55C->ang_A0.y;
        }
      }
LABEL_64:
      plOnBoat(a1);
      MotionMove(a1, 0);
      if ( WPadMode == 1 )
        hit_laser_point(a1);
      else
        plboatSightCurMove(a1);
      if ( !pBoss_418 || (pBoss_418->flag_3D0 & 0x20) != 0 )
      {
        if ( (Key.btn_trg_20.lo & 0x80) != 0 )
        {
          v12 = pPL;
          pPL->r_no_0_FC = 0;
          *(_WORD *)&v12->r_no_1_FD = 0xB0F;
          v12->r_no_3_FF = 0;
        }
      }
      else
      {
        ++a1->r_no_3_FF;
      }
LABEL_79:
      if ( a1->m_pBoat_55C )
      {
        if ( a1->m_Work3_mb_414 <= 0.0 )
        {
          pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
          pl0fHideModeCamMove((cPl0f *)a1);
        }
        else
        {
          a1->m_Work3_mb_414 = a1->m_Work3_mb_414 - pG->deltaTime_70;
          pl0fBossCamMove(0, a1->m_pBoat_55C);
        }
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->m_Work3_mb_414 = 99999.0;
      a1->m_Work3_mb_414 = 1.0 - pG->deltaTime_70 + 99999.0;
      ++a1->r_no_3_FF;
      goto LABEL_73;
    case 5u:
LABEL_73:
      Waist_7E0 = a1->Waist_7E0;
      a1h = a1->m_BoatPlDir_564 * 0.8999999761581421;
      a1->m_BoatPlDir_564 = a1h;
      cPlWaist::set(Waist_7E0, a1h, 0.40000001);
      cPlNeck::setY_0(a1->Neck_7DC, 0.0, 0.40000001);
      cPlNeck::setX_0(a1->Neck_7DC, 0.0, 0.40000001);
      plOnBoat(a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        m_pSpear_560 = a1->m_pSpear_560;
        if ( m_pSpear_560 )
        {
          cObjSpear::setLost(m_pSpear_560);
          a1->m_pSpear_560 = 0;
        }
      }
      if ( MotionMove(a1, 0) )
      {
        v15 = pPL;
        pPL->r_no_0_FC = 0;
        *(_WORD *)&v15->r_no_1_FD = 0x20F;
        v15->r_no_3_FF = 0;
      }
      goto LABEL_79;
    default:
      goto LABEL_79;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl0f_plboat_R2_SpearThrow2
// FO: 0x004EFFC0 | RVA: 0x004F0BC0 | VA: 0x008F0BC0 | address: VERIFIED
// 1.1.0 FO: 0x004F1230 | RVA: 0x004F1E30 | VA: 0x008F1E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_SpearThrow2(cPlayer *a1)
{
  uint8_t r_no_3_FF; // al
  _DWORD *pFile_380; // eax
  cPlayer *v3; // eax

  cActionButton::set(&ActBtn, ACT_SEARCH_ATTACK, SCE_PRIO_5, 0, 0, ACTCTR_NONE, DISP_A_NORMAL, ACT_FUNC_NORMAL, 0);
  r_no_3_FF = a1->r_no_3_FF;
  if ( r_no_3_FF )
  {
    if ( r_no_3_FF != 1 )
      goto LABEL_18;
  }
  else
  {
    a1->m_Frame_544 = 0.0;
    a1->m_Hokan_549 = 0xA;
    a1->m_Work0_428 = 0;
    a1->r_no_3_FF = 1;
  }
  pFile_380 = a1->pFile_380;
  plboatBlendMotSet_pl0f(
    0,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x11]),
    (int)a1,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x12]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x10]),
    0,
    0);
  if ( WPadMode == 1 )
    PlWepLockCtrlHarpoon(a1);
  plOnBoat(a1);
  if ( MotionMove(a1, 0) )
  {
    v3 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v3->r_no_1_FD = 0xA0F;
    v3->r_no_3_FF = 2;
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
      plboatSpearThrow(a1);
    if ( WPadMode == 1 && a1->m_pSpear_560 )
      hit_laser_point(a1);
    if ( a1->Motion_1D8.Seq_frame_B8 > 45.700001 && a1->Motion_1D8.Seq_frame_B8 < 46.299999 )
      plboatSetSpear(a1);
  }
LABEL_18:
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
  pl0fHideModeCamMove((cPl0f *)a1);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl0f_plboat_R2_BossDie
// FO: 0x004F0160 | RVA: 0x004F0D60 | VA: 0x008F0D60 | address: VERIFIED
// 1.1.0 FO: 0x004F13D0 | RVA: 0x004F1FD0 | VA: 0x008F1FD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_BossDie(cPlayer *a1)
{
  int32_t m_Work0_428; // eax
  cObjSpear *m_pSpear_560; // ecx
  cPlayer *v3; // eax

  switch ( a1->r_no_3_FF )
  {
    case 0u:
      pl0fBossDiePosSet((cPl0f *)a1);
      plboatSetSpear(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pl0fBossDieCamSet((cPl0f *)a1);
      ++a1->r_no_3_FF;
      a1->m_Work0_428 = 0x12C;
      goto LABEL_3;
    case 1u:
LABEL_3:
      plOnBoat(a1);
      MotionMove(a1, 0);
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
        a1->m_Work0_428 = m_Work0_428 - 1;
      else
        ++a1->r_no_3_FF;
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_3_FF;
      a1->m_Work3_434 = 0x1869F;
      goto LABEL_7;
    case 3u:
LABEL_7:
      plOnBoat(a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        m_pSpear_560 = a1->m_pSpear_560;
        if ( m_pSpear_560 )
        {
          cObjSpear::setLost(m_pSpear_560);
          a1->m_pSpear_560 = 0;
        }
      }
      if ( MotionMove(a1, 0) )
      {
        v3 = pPL;
        pPL->r_no_0_FC = 0;
        *(_WORD *)&v3->r_no_1_FD = 0x20F;
        v3->r_no_3_FF = 0;
      }
      break;
    default:
      break;
  }
  pl0fBossDieCamMove((cPl0f *)a1);
}

//======================================================================
// pl0f_plboat_R2_Guard
// FO: 0x004F0330 | RVA: 0x004F0F30 | VA: 0x008F0F30 | address: VERIFIED
// 1.1.0 FO: 0x004F15A0 | RVA: 0x004F21A0 | VA: 0x008F21A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_Guard(cPlayer *a1)
{
  cObjSpear *m_pSpear_560; // ecx
  cPlayer *v2; // eax
  cPl0f *m_pBoat_55C; // edx

  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_9;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    m_pSpear_560 = a1->m_pSpear_560;
    a1->m_Frame_544 = 0.0;
    a1->m_Blend_550 = 0.0;
    a1->m_Hokan_549 = 0xA;
    if ( m_pSpear_560 )
    {
      cObjSpear::setLost(m_pSpear_560);
      a1->m_pSpear_560 = 0;
    }
    ++a1->r_no_3_FF;
  }
  plOnBoat(a1);
  if ( MotionMove(a1, 0) )
  {
    v2 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0x20F;
    v2->r_no_3_FF = 0;
  }
LABEL_9:
  m_pBoat_55C = a1->m_pBoat_55C;
  if ( m_pBoat_55C )
    pl0fBossCamMove(0, m_pBoat_55C);
}

//======================================================================
// pl0f_plboat_R2_FallWater
// FO: 0x004F0420 | RVA: 0x004F1020 | VA: 0x008F1020 | address: VERIFIED
// 1.1.0 FO: 0x004F1690 | RVA: 0x004F2290 | VA: 0x008F2290 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_FallWater(cPlayer *a1)
{
  double v1; // st7
  cPl0f *m_pBoat_55C; // edi
  cObjSpear *m_pSpear_560; // ecx
  GLOBAL_WK *v4; // eax
  cPl0f *v5; // eax
  float *p_m_Work2_mb_410; // ecx
  cPlayer *v7; // eax
  float v8; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  v1 = 0.0;
  m_pBoat_55C = a1->m_pBoat_55C;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_26;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->ang_A0.x = 0.0;
    a1->ang_A0.z = 0.0;
    a1->m_Blend_550 = 0.0;
    LifeDownSet2(a1, 0x1F4, 0, 1u);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    m_pSpear_560 = a1->m_pSpear_560;
    if ( m_pSpear_560 )
    {
      cObjSpear::setLost(m_pSpear_560);
      a1->m_pSpear_560 = 0;
    }
    a1->m_Work0_408 = 65.0;
    v4 = pG;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 65.0;
    a1->m_Work1_40C = 23.0;
    a1->m_Work1_40C = 1.0 - v4->deltaTime_70 + 23.0;
    a1->m_Work3_434 = 0;
    a1->m_Fwork0_448 = a1->ang_A0.y;
    cPlayer::endCamera(pPL);
    pl00SetDropCam((float *)a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0x15u, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
    a1->m_Work2_mb_410 = 26.0;
    a1->m_Work2_mb_410 = 1.0 - pG->deltaTime_70 + 26.0;
    a1->setRightHand(a1, 0);
    SndCall(8u, 0x16u, &a1->pos_94, 0xFu, 0, 0);
    if ( pG->playerHpCur_4FB4 > 0 )
      PlSetDamageSe(0);
    else
      PlSetDamageSe(0xD);
    v1 = 0.0;
    ++a1->r_no_3_FF;
  }
  if ( v1 >= a1->m_Work0_408 )
  {
    v8 = Muku(&a1->pos_94, &a1->m_pBoat_55C->pos_94, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = v8;
    a1->ang_A0.y = LIMIT_ANGLE(v8);
    v1 = 0.0;
  }
  else
  {
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  }
  if ( v1 < a1->m_Work1_40C )
  {
    a1->m_Work1_40C = a1->m_Work1_40C - pG->deltaTime_70;
    v5 = a1->m_pBoat_55C;
    src.x = v1;
    src.y = v1;
    src.z = v1;
    PSMTXMultVec(v5->mat_C, &src, &a1->pos_94);
    if ( FixedFrame::operator==(&a1->m_Work1_40C, 0) )
      a1->pos_94.y = a1->pos_94.y + 150.0;
    v1 = 0.0;
  }
  p_m_Work2_mb_410 = &a1->m_Work2_mb_410;
  if ( v1 < a1->m_Work2_mb_410 )
  {
    *p_m_Work2_mb_410 = *p_m_Work2_mb_410 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work2_mb_410, 0) )
    {
      EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0xFu, 0x14u, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
      SndCall(8u, 2u, &a1->pos_94, 0xFu, 0, 0);
      SndStrVolSet(0, 5, 0x46, 1);
    }
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 122.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 123.3000030517578 )
  {
    SndCall(8u, 3u, &a1->pos_94, 0xFu, 0, 0);
    SndStrVolReset(0, 5, 1);
  }
  if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    v7 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v7->r_no_1_FD = 0x60F;
    v7->r_no_3_FF = 0;
  }
LABEL_26:
  pl00DropCamMove((float *)a1);
}

//======================================================================
// pl0f_plboat_R2_Swim
// FO: 0x004F0890 | RVA: 0x004F1490 | VA: 0x008F1490 | address: VERIFIED
// 1.1.0 FO: 0x004F1B00 | RVA: 0x004F2700 | VA: 0x008F2700 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_Swim(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // ebx
  int v2; // edi
  GLOBAL_WK *v3; // eax
  cPl0f *v4; // ecx
  double v5; // st7
  int32_t v6; // eax
  _DWORD *pFile_380; // ecx
  double v8; // st7
  int v9; // edx
  uint16_t *v10; // edx
  int Seq_frame_num_BC; // eax
  double v12; // st7
  uint8_t dynamicDifficultyLevel_4F98; // al
  double v14; // st7
  cPlayer *v15; // eax
  float scale; // [esp+4h] [ebp-2Ch]
  float Ret; // [esp+14h] [ebp-1Ch] BYREF
  float v18; // [esp+18h] [ebp-18h]
  int v19; // [esp+1Ch] [ebp-14h]
  Vec b; // [esp+20h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  v2 = 0;
  if ( m_pBoat_55C && !m_pBoat_55C->First_camck_475 )
  {
    m_pBoat_55C->First_camck_475 = 1;
    v2 = 1;
  }
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_48;
  }
  else
  {
    a1->ang_A0.x = 0.0;
    a1->ang_A0.z = 0.0;
    pl0fSwimPosSet((cPl0f *)a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0x34u, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x34u, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x34u, a1);
    pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
    a1->m_Work0_408 = 0.0;
    a1->m_Work1_42C = 1;
    a1->m_Work2_mb_410 = 4.0;
    v3 = pG;
    a1->m_Work2_mb_410 = 1.0 - pG->deltaTime_70 + 4.0;
    a1->m_Work4_418 = 0.0;
    a1->m_Work5_mb_41C = 15.0;
    a1->m_Work5_mb_41C = 1.0 - v3->deltaTime_70 + 15.0;
    if ( (Rnd() & 1) != 0 || v2 )
    {
      pl00SetSwimCam((int)a1);
      a1->m_Work3_mb_414 = 0.0;
    }
    else
    {
      pl00SetChaseCam((float *)a1);
      a1->m_Work3_mb_414 = 90.0;
      a1->m_Work3_mb_414 = 1.0 - pG->deltaTime_70 + 90.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0xEu, ESP_CORE_FLAG_NONE, 0x34u, a1, 0);
      pG->Flags_STATUS_1_5020[0] |= STA_WATER_CAMERA;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v4 = a1->m_pBoat_55C;
    a1->m_VecWork0_44C.x = 0.0;
    a1->m_VecWork0_44C.y = 0.0;
    a1->m_VecWork0_44C.z = 50.0;
    *(float *)&v19 = Muku(&a1->pos_94, &v4->pos_94, a1->ang_A0.y, 3.1415927) + a1->ang_A0.y;
    v5 = *(float *)&v19;
    a1->ang_A0.y = *(float *)&v19;
    scale = v5;
    a1->ang_A0.y = LIMIT_ANGLE(scale);
    ++a1->r_no_3_FF;
  }
  v6 = (int)(a1->m_Work0_408 / 20.0);
  if ( v6 > 7 )
    v6 = 7;
  if ( v6 != a1->m_Work1_42C )
  {
    a1->m_Work1_42C = v6;
    switch ( v6 )
    {
      case 1:
        pFile_380 = a1->pFile_380;
        v8 = 62.5;
        v9 = pFile_380[0x16];
        break;
      case 2:
        pFile_380 = a1->pFile_380;
        v8 = 75.0;
        v9 = pFile_380[0x17];
        break;
      case 3:
        pFile_380 = a1->pFile_380;
        v8 = 87.5;
        v9 = pFile_380[0x18];
        break;
      case 4:
        pFile_380 = a1->pFile_380;
        v8 = 100.0;
        v9 = pFile_380[0x19];
        break;
      case 5:
        pFile_380 = a1->pFile_380;
        v8 = 120.5;
        v9 = pFile_380[0x1A];
        break;
      case 6:
        pFile_380 = a1->pFile_380;
        v8 = 140.0;
        v9 = pFile_380[0x1B];
        break;
      case 7:
        pFile_380 = a1->pFile_380;
        v8 = 170.0;
        v9 = pFile_380[0x1C];
        break;
      default:
        pFile_380 = a1->pFile_380;
        v8 = 50.0;
        v9 = pFile_380[0x15];
        break;
    }
    v10 = (uint16_t *)((char *)pFile_380 + v9);
    a1->m_VecWork0_44C.z = v8;
    LODWORD(v18) = *v10;
    Seq_frame_num_BC = a1->Motion_1D8.Seq_frame_num_BC;
    v18 = (float)SLODWORD(v18);
    *(float *)&v19 = a1->Motion_1D8.Seq_frame_B8 / (double)Seq_frame_num_BC;
    v12 = v18;
    v18 = *(float *)&v19 * v18;
    *(float *)&v19 = v18 + pG->deltaTime_70;
    if ( *(float *)&v19 >= v12 )
      *(float *)&v19 = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x14]),
      v10,
      a1->Motion_1D8.Hokan_cnt_C5,
      (MOTION_FLAGS_mb)5u,
      *(float *)&v19,
      0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0x11u, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
    SndCall(8u, 0x1Au, &a1->pos_94, 0xFu, 0, 0);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0x12u, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
    SndCall(8u, 0x19u, &a1->pos_94, 0xFu, 0, 0);
  }
  if ( a1->m_Work2_mb_410 <= 0.0 )
  {
    a1->m_Work2_mb_410 = 3.0;
    a1->m_Work2_mb_410 = 1.0 - pG->deltaTime_70 + 3.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0x10u, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
  }
  else
  {
    a1->m_Work2_mb_410 = a1->m_Work2_mb_410 - pG->deltaTime_70;
  }
  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  v19 = 8;
  if ( dynamicDifficultyLevel_4F98 < 4u )
    v19 = 0xC;
  if ( dynamicDifficultyLevel_4F98 > 6u )
    v19 = 4;
  a1->m_Work4_418 = pG->deltaTime_70 + a1->m_Work4_418;
  v18 = (float)v19;
  if ( v18 < (double)a1->m_Work4_418 )
  {
    a1->m_Work4_418 = v18;
    if ( a1->m_Work0_408 > 0.0 )
      a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  }
  if ( KeyTrgCheck(KEY_A) )
  {
    v14 = pG->playerHpCur_4FB4 > 1
        ? a1->m_Work0_408 + a1->m_Work4_418
        : a1->m_Work4_418 - 0.5 * a1->m_Work4_418 + a1->m_Work0_408;
    a1->m_Work0_408 = v14;
    a1->m_Work4_418 = 0.0;
    if ( a1->m_Work0_408 > 159.0 )
    {
      a1->m_Work0_408 = 159.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 159.0;
    }
  }
  PSMTXMultVecSR(a1->mat_C, &a1->m_VecWork0_44C, &b);
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  MotionMove(a1, 0);
LABEL_48:
  if ( GetWaterHeight(&a1->pos_94, &Ret) )
    a1->pos_94.y = Ret - 100.0;
  if ( a1->m_Work5_mb_41C <= 0.0 )
  {
    if ( a1->m_pBoat_55C->l_pl_378 < 3240000.0 )
    {
      v15 = pPL;
      pPL->r_no_0_FC = 0;
      *(_WORD *)&v15->r_no_1_FD = 0x80F;
      v15->r_no_3_FF = 0;
      a1->m_pBoat_55C->r_no_0_FC = 1;
      a1->m_pBoat_55C->r_no_1_FD = 5;
      a1->m_pBoat_55C->r_no_2_FE = 0;
      a1->m_pBoat_55C->r_no_3_FF = 0;
    }
  }
  else
  {
    a1->m_Work5_mb_41C = a1->m_Work5_mb_41C - pG->deltaTime_70;
  }
  if ( a1->m_Work3_mb_414 > 0.0 )
  {
    a1->m_Work3_mb_414 = a1->m_Work3_mb_414 - pG->deltaTime_70;
    if ( FixedFrame::operator==(&a1->m_Work3_mb_414, 0) )
    {
      pl00SetSwimCam((int)a1);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x34u, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x34u, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x34u, a1);
      pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
    }
  }
  if ( a1->m_Work3_mb_414 <= 0.0 )
    pl00SwimCamMove(a1);
  else
    pl00ChaseCamMove((float *)a1);
  cActionButton::setWii(
    &ActBtn,
    ACT_SWIM,
    SCE_PRIO_5,
    0,
    0,
    ACTCTR_NONE,
    DISP_A_RAPID,
    DISP_A_RAPID,
    ACT_FUNC_NORMAL,
    0);
}

//======================================================================
// pl0f_plboat_R2_WaterRide
// FO: 0x004F1170 | RVA: 0x004F1D70 | VA: 0x008F1D70 | address: VERIFIED
// 1.1.0 FO: 0x004F23E0 | RVA: 0x004F2FE0 | VA: 0x008F2FE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_WaterRide(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  cPlayer *v2; // eax
  float v3; // [esp+18h] [ebp-44h]
  float v4; // [esp+18h] [ebp-44h]
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
      0,
      0xFu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->m_BoatPlDir_564 = 0.0;
    a1->m_Blend_550 = 0.0;
    PSMTXRotRad(m, 0x79, m_pBoat_55C->ang_A0.y);
    TransMatrix(m, &m_pBoat_55C->pos_94);
    b.x = 1604.49;
    b.y = 0.0;
    b.z = -50.0;
    PSMTXMultVec(m, &b, &b);
    PSVECSubtract(&b, &a1->pos_94, &a1->m_VecWork0_44C);
    v3 = a1->m_pBoat_55C->ang_A0.y - 1.570796370506287;
    a1->ang_A0.y = v3;
    a1->ang_A0.y = LIMIT_ANGLE(v3);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0x16u, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
    stru_87D2BC = m_pBoat_55C->pos_94;
    flt_87D2B8 = m_pBoat_55C->ang_A0.y;
    ++a1->r_no_3_FF;
  }
  PSVECScale(&a1->m_VecWork0_44C, &b, 0.30000001);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  PSVECSubtract(&a1->m_VecWork0_44C, &b, &a1->m_VecWork0_44C);
  PSVECSubtract(&m_pBoat_55C->pos_94, &stru_87D2BC, &b);
  stru_87D2BC = m_pBoat_55C->pos_94;
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  v4 = Muku2(flt_87D2B8, m_pBoat_55C->ang_A0.y, 3.1415927);
  a1->ang_A0.y = a1->ang_A0.y + v4;
  flt_87D2B8 = m_pBoat_55C->ang_A0.y;
  if ( MotionMove(a1, 0) )
  {
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->setRightHand(a1, 1);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    v2 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0x20F;
    v2->r_no_3_FF = 0;
  }
LABEL_7:
  pl00SwimCamMove(a1);
}
// 87D2B8: using guessed type float flt_87D2B8;

//======================================================================
// pl0f_plboat_R2_Die
// FO: 0x004F1490 | RVA: 0x004F2090 | VA: 0x008F2090 | address: VERIFIED
// 1.1.0 FO: 0x004F2700 | RVA: 0x004F3300 | VA: 0x008F3300 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_Die(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // eax
  cEm *pBoss_418; // edi
  double v3; // st7
  cParts *PartsPtr; // eax
  float *p_m_Work1_40C; // ecx

  m_pBoat_55C = a1->m_pBoat_55C;
  if ( m_pBoat_55C )
    pBoss_418 = m_pBoat_55C->pBoss_418;
  else
    pBoss_418 = 0;
  v3 = 0.0;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_18;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( pBoss_418 && SLOBYTE(pBoss_418->flag_3D0) < 0 && (Rnd() & 1) != 0 )
    {
      pl00SetDieCam((float *)a1);
      a1->m_Work0_428 = 1;
      a1->m_Work1_40C = 60.0;
      a1->m_Work1_40C = 1.0 - pG->deltaTime_70 + 60.0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, LOBYTE(pBoss_418[2].LightInfo_164.Offset_58.y), pBoss_418, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, LOBYTE(pBoss_418[2].LightInfo_164.Offset_58.y), pBoss_418);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, LOBYTE(pBoss_418[2].LightInfo_164.Offset_58.y), pBoss_418);
      EstSet_0(pBoss_418, 0xFFFFFFFF, 0, 0, 0x27u, 0xAu, ESP_CORE_FLAG_NONE, 0, pBoss_418, 0);
    }
    else
    {
      a1->m_Work0_428 = 0;
      a1->m_Work1_40C = 1.0;
    }
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
    v3 = 0.0;
    ++a1->r_no_3_FF;
  }
  if ( pBoss_418 )
  {
    a1->pos_94.x = v3;
    a1->pos_94.y = -300.0;
    a1->pos_94.z = 700.0;
    a1->ang_A0.x = 1.5707964;
    a1->ang_A0.y = v3;
    a1->ang_A0.z = v3;
    RotMatrix(a1->mat_C, &a1->ang_A0);
    TransMatrix(a1->mat_C, &a1->pos_94);
    ScaleMatrix(a1->mat_C, &a1->scale_AC);
    PartsPtr = cModel::getPartsPtr(pBoss_418, 8);
    PSMTXConcat(PartsPtr->mat_C, a1->mat_C, a1->mat_C);
    a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  }
  MotionMove(a1, 0);
  p_m_Work1_40C = &a1->m_Work1_40C;
  if ( a1->m_Work1_40C > 0.0 )
  {
    *p_m_Work1_40C = *p_m_Work1_40C - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work1_40C, 0) )
      pG->playerHpCur_4FB4 = 0;
  }
LABEL_18:
  if ( a1->m_Work0_428 )
    pl00DieCamMove((int)a1);
  else
    pl00SwimCamMove(a1);
}

//======================================================================
// pl0f_plboat_R2_R10dIn
// FO: 0x004F1750 | RVA: 0x004F2350 | VA: 0x008F2350 | address: VERIFIED
// 1.1.0 FO: 0x004F29C0 | RVA: 0x004F35C0 | VA: 0x008F35C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_R10dIn(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int32_t m_Work7_444; // eax

  if ( !a1->r_no_3_FF )
  {
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->setRightHand(a1, 1);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    ++a1->r_no_3_FF;
    a1->m_Frame_544 = 0.0;
    a1->m_Blend_550 = 0.0;
    a1->m_Work7_444 = 1;
    a1->m_Hokan_549 = 0;
    goto LABEL_5;
  }
  if ( a1->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile_380 = a1->pFile_380;
    plboatBlendMotSet_pl0f(
      0,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[9]),
      (int)a1,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xB]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xA]),
      0,
      0);
    plOnBoat(a1);
    MotionMove(a1, 0);
  }
  m_Work7_444 = a1->m_Work7_444;
  if ( m_Work7_444 )
  {
    a1->m_Work7_444 = m_Work7_444 - 1;
    pl0fRideCamMove(COERCE_CPL0F_(1.0));
  }
  else
  {
    pl0fRideCamMove(COERCE_CPL0F_(0.30000001));
  }
}

//======================================================================
// pl0f_plboat_R2_R10dOut
// FO: 0x004F1870 | RVA: 0x004F2470 | VA: 0x008F2470 | address: VERIFIED
// 1.1.0 FO: 0x004F2AE0 | RVA: 0x004F36E0 | VA: 0x008F36E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_R10dOut(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  double z; // st7
  double v3; // st7
  _DWORD *pFile_380; // eax
  _DWORD *v5; // eax
  int32_t m_Work7_444; // eax
  double v7; // st7
  int32_t m_Work0_428; // eax
  float v9; // ecx
  float y; // eax
  float v11; // ecx
  _DWORD *v12; // eax
  float v13; // [esp+8h] [ebp-30h]
  float v14; // [esp+18h] [ebp-20h]
  float v15; // [esp+18h] [ebp-20h]
  Vec pos; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  switch ( a1->r_no_3_FF )
  {
    case 0u:
      src.x = 1500.0;
      src.y = 500.0;
      src.z = 100.0;
      PSMTXMultVec(m_pBoat_55C->mat_C, &src, &src);
      a1->pos_94.x = src.x;
      a1->m_Work0_428 = 0x14;
      z = src.z;
      a1->m_Work7_444 = 1;
      a1->pos_94.z = z;
      a1->m_Fwork0_448 = src.y - a1->pos_94.y;
      v14 = m_pBoat_55C->ang_A0.y - 1.570796370506287;
      a1->ang_A0.y = v14;
      v3 = LIMIT_ANGLE(v14);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v3;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v5 = a1->pFile_380;
      a1->m_BoatPlDir_564 = 0.0;
      a1->m_Blend_550 = 0.0;
      cPlBody::initWepHand(a1->Body_7E4, (uint32_t)v5 + v5[8]);
      a1->setRightHand(a1, 1);
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      ++a1->r_no_3_FF;
      goto LABEL_3;
    case 1u:
LABEL_3:
      m_Work7_444 = a1->m_Work7_444;
      if ( m_Work7_444 )
      {
        v7 = 1.0;
        a1->m_Work7_444 = m_Work7_444 - 1;
      }
      else
      {
        v7 = 0.050000001;
      }
      v13 = v7;
      pl0fRideCamMove((cPl0f *)LODWORD(v13));
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
      {
        a1->m_Work0_428 = m_Work0_428 - 1;
      }
      else
      {
        v15 = a1->m_Fwork0_448 * 0.1000000014901161;
        a1->pos_94.y = a1->pos_94.y + v15;
        a1->m_Fwork0_448 = a1->m_Fwork0_448 - v15;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
        SndCall(8u, 4u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        SndCall(8u, 5u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
      if ( MotionMove(a1, 0) )
      {
        m_pBoat_55C->Be_flg_408 |= 1u;
        src.x = m_pBoat_55C->pos_94.x;
        src.y = m_pBoat_55C->pos_94.y;
        v9 = m_pBoat_55C->pos_94.z;
        src.y = src.y + 500.0;
        src.z = v9;
        m_pBoat_55C->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
        ++a1->r_no_3_FF;
      }
      return;
    case 2u:
      a1->m_Frame_544 = 0.0;
      a1->m_Blend_550 = 0.0;
      a1->m_Hokan_549 = 0;
      a1->pos_94.x = 30.0;
      a1->pos_94.y = -2490.0;
      a1->pos_94.z = -14520.0;
      a1->ang_A0.y = -0.05043;
      ((void (__thiscall *)(cPl0f *, Vec *, _DWORD))m_pBoat_55C->setPos)(m_pBoat_55C, &a1->pos_94, -0.05043);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C);
      ++a1->r_no_3_FF;
      a1->m_Work0_428 = 0;
      goto LABEL_18;
    case 3u:
LABEL_18:
      ++a1->m_Work0_428;
      if ( (a1->m_Work0_428 & 1) != 0 )
        EstSet_0(m_pBoat_55C, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
      if ( !(a1->m_Work0_428 % 0x14) )
      {
        y = a1->pos_94.y;
        v11 = a1->pos_94.z;
        pos.x = a1->pos_94.x;
        pos.y = y + 500.0;
        pos.z = v11;
        SndCall(8u, 0x12u, &pos, 0xFu, 0, 0);
      }
      m_pBoat_55C->Tiller_4F4 |= 1u;
      pl0fRideCamMove(COERCE_CPL0F_(1.0));
      v12 = a1->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (unsigned __int16 *)((char *)v12 + v12[9]),
        (int)a1,
        (unsigned __int16 *)((char *)v12 + v12[0xB]),
        (unsigned __int16 *)((char *)v12 + v12[0xA]),
        0,
        0);
      plOnBoat(a1);
      MotionMove(a1, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// pl0f_plboat_R2_R10eIn
// FO: 0x004F1D70 | RVA: 0x004F2970 | VA: 0x008F2970 | address: VERIFIED
// 1.1.0 FO: 0x004F2FE0 | RVA: 0x004F3BE0 | VA: 0x008F3BE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_R10eIn(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int32_t m_Work7_444; // eax

  if ( !a1->r_no_3_FF )
  {
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->setRightHand(a1, 1);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    ++a1->r_no_3_FF;
    a1->m_Frame_544 = 0.0;
    a1->m_Blend_550 = 0.0;
    a1->m_Work7_444 = 1;
    a1->m_Hokan_549 = 0;
    goto LABEL_5;
  }
  if ( a1->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile_380 = a1->pFile_380;
    plboatBlendMotSet_pl0f(
      0,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[9]),
      (int)a1,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xB]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xA]),
      0,
      0);
    plOnBoat(a1);
    MotionMove(a1, 0);
  }
  m_Work7_444 = a1->m_Work7_444;
  if ( m_Work7_444 )
  {
    a1->m_Work7_444 = m_Work7_444 - 1;
    pl0fRideCamMove(COERCE_CPL0F_(1.0));
  }
  else
  {
    pl0fRideCamMove(COERCE_CPL0F_(0.30000001));
  }
}

//======================================================================
// pl0f_plboat_R2_R10eOut
// FO: 0x004F1E90 | RVA: 0x004F2A90 | VA: 0x008F2A90 | address: VERIFIED
// 1.1.0 FO: 0x004F3100 | RVA: 0x004F3D00 | VA: 0x008F3D00 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_R10eOut(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  double z; // st7
  double v3; // st7
  _DWORD *pFile_380; // eax
  _DWORD *v5; // eax
  int32_t m_Work7_444; // eax
  double v7; // st7
  int32_t m_Work0_428; // eax
  float v9; // ecx
  float x; // edx
  float y; // eax
  float v12; // ecx
  _DWORD *v13; // eax
  float v14; // [esp+8h] [ebp-30h]
  float v15; // [esp+18h] [ebp-20h]
  float v16; // [esp+18h] [ebp-20h]
  Vec pos; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  switch ( a1->r_no_3_FF )
  {
    case 0u:
      src.x = 1500.0;
      src.y = 500.0;
      src.z = 100.0;
      PSMTXMultVec(m_pBoat_55C->mat_C, &src, &src);
      a1->pos_94.x = src.x;
      a1->m_Work0_428 = 0x14;
      z = src.z;
      a1->m_Work7_444 = 1;
      a1->pos_94.z = z;
      a1->m_Fwork0_448 = src.y - a1->pos_94.y;
      v15 = m_pBoat_55C->ang_A0.y - 1.570796370506287;
      a1->ang_A0.y = v15;
      v3 = LIMIT_ANGLE(v15);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v3;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v5 = a1->pFile_380;
      a1->m_BoatPlDir_564 = 0.0;
      a1->m_Blend_550 = 0.0;
      cPlBody::initWepHand(a1->Body_7E4, (uint32_t)v5 + v5[8]);
      a1->setRightHand(a1, 1);
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      ++a1->r_no_3_FF;
      goto LABEL_3;
    case 1u:
LABEL_3:
      m_Work7_444 = a1->m_Work7_444;
      if ( m_Work7_444 )
      {
        v7 = 1.0;
        a1->m_Work7_444 = m_Work7_444 - 1;
      }
      else
      {
        v7 = 0.050000001;
      }
      v14 = v7;
      pl0fRideCamMove((cPl0f *)LODWORD(v14));
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
      {
        a1->m_Work0_428 = m_Work0_428 - 1;
      }
      else
      {
        v16 = a1->m_Fwork0_448 * 0.1000000014901161;
        a1->pos_94.y = a1->pos_94.y + v16;
        a1->m_Fwork0_448 = a1->m_Fwork0_448 - v16;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
        SndCall(8u, 4u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        SndCall(8u, 5u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
      if ( MotionMove(a1, 0) )
      {
        m_pBoat_55C->Be_flg_408 |= 1u;
        src.x = m_pBoat_55C->pos_94.x;
        src.y = m_pBoat_55C->pos_94.y;
        v9 = m_pBoat_55C->pos_94.z;
        src.y = src.y + 500.0;
        src.z = v9;
        m_pBoat_55C->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
        ++a1->r_no_3_FF;
      }
      return;
    case 2u:
      a1->m_Frame_544 = 0.0;
      a1->m_Blend_550 = 0.0;
      a1->m_Hokan_549 = 0;
      a1->pos_94.x = 36030.0;
      a1->pos_94.y = -15000.0;
      a1->pos_94.z = 54920.0;
      a1->ang_A0.y = -1.5702209;
      ((void (__thiscall *)(cPl0f *, Vec *, _DWORD))m_pBoat_55C->setPos)(m_pBoat_55C, &a1->pos_94, -1.5702209);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C);
      a1->m_Work0_408 = 0.0;
      ++a1->r_no_3_FF;
      goto LABEL_18;
    case 3u:
LABEL_18:
      a1->m_Work0_408 = pG->deltaTime_70 + a1->m_Work0_408;
      if ( ((int)a1->m_Work0_408 & 1) != 0 )
        EstSet_0(m_pBoat_55C, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
      if ( a1->m_Work0_408 >= 20.0 )
      {
        x = a1->pos_94.x;
        y = a1->pos_94.y;
        v12 = a1->pos_94.z;
        a1->m_Work0_408 = a1->m_Work0_408 - 20.0;
        pos.x = x;
        pos.y = y + 500.0;
        pos.z = v12;
        SndCall(8u, 0x12u, &pos, 0xFu, 0, 0);
      }
      m_pBoat_55C->Tiller_4F4 |= 1u;
      pl0fRideCamMove(COERCE_CPL0F_(1.0));
      v13 = a1->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (unsigned __int16 *)((char *)v13 + v13[9]),
        (int)a1,
        (unsigned __int16 *)((char *)v13 + v13[0xB]),
        (unsigned __int16 *)((char *)v13 + v13[0xA]),
        0,
        0);
      plOnBoat(a1);
      MotionMove(a1, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// pl0f_plboat_R2_R10eIn2
// FO: 0x004F23D0 | RVA: 0x004F2FD0 | VA: 0x008F2FD0 | address: VERIFIED
// 1.1.0 FO: 0x004F3640 | RVA: 0x004F4240 | VA: 0x008F4240 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_R10eIn2(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int32_t m_Work7_444; // eax

  if ( !a1->r_no_3_FF )
  {
    cPlBody::initWepHand(a1->Body_7E4, (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->setRightHand(a1, 1);
    cPlWep::setTrans(a1->Wep_7D8, 0, 0);
    ++a1->r_no_3_FF;
    a1->m_Frame_544 = 0.0;
    a1->m_Blend_550 = 0.0;
    a1->m_Work7_444 = 1;
    a1->m_Hokan_549 = 0;
    goto LABEL_5;
  }
  if ( a1->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile_380 = a1->pFile_380;
    plboatBlendMotSet_pl0f(
      0,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[9]),
      (int)a1,
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xB]),
      (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xA]),
      0,
      0);
    plOnBoat(a1);
    MotionMove(a1, 0);
  }
  m_Work7_444 = a1->m_Work7_444;
  if ( m_Work7_444 )
  {
    a1->m_Work7_444 = m_Work7_444 - 1;
    pl0fRideCamMove(COERCE_CPL0F_(1.0));
  }
  else
  {
    pl0fRideCamMove(COERCE_CPL0F_(0.30000001));
  }
}

//======================================================================
// pl0f_plboat_R2_R10eOut2
// FO: 0x004F24F0 | RVA: 0x004F30F0 | VA: 0x008F30F0 | address: VERIFIED
// 1.1.0 FO: 0x004F3760 | RVA: 0x004F4360 | VA: 0x008F4360 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_R10eOut2(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // edi
  double z; // st7
  double v3; // st7
  _DWORD *pFile_380; // eax
  _DWORD *v5; // eax
  int32_t m_Work7_444; // eax
  double v7; // st7
  int32_t m_Work0_428; // eax
  float v9; // ecx
  float x; // edx
  float y; // eax
  float v12; // ecx
  _DWORD *v13; // eax
  float v14; // [esp+8h] [ebp-30h]
  float v15; // [esp+18h] [ebp-20h]
  float v16; // [esp+18h] [ebp-20h]
  Vec pos; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  m_pBoat_55C = a1->m_pBoat_55C;
  switch ( a1->r_no_3_FF )
  {
    case 0u:
      src.x = 1500.0;
      src.y = 500.0;
      src.z = 100.0;
      PSMTXMultVec(m_pBoat_55C->mat_C, &src, &src);
      a1->pos_94.x = src.x;
      a1->m_Work0_428 = 0x14;
      z = src.z;
      a1->m_Work7_444 = 1;
      a1->pos_94.z = z;
      a1->m_Fwork0_448 = src.y - a1->pos_94.y;
      v15 = m_pBoat_55C->ang_A0.y - 1.570796370506287;
      a1->ang_A0.y = v15;
      v3 = LIMIT_ANGLE(v15);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v3;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v5 = a1->pFile_380;
      a1->m_BoatPlDir_564 = 0.0;
      a1->m_Blend_550 = 0.0;
      cPlBody::initWepHand(a1->Body_7E4, (uint32_t)v5 + v5[8]);
      a1->setRightHand(a1, 1);
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      ++a1->r_no_3_FF;
      goto LABEL_3;
    case 1u:
LABEL_3:
      m_Work7_444 = a1->m_Work7_444;
      if ( m_Work7_444 )
      {
        v7 = 1.0;
        a1->m_Work7_444 = m_Work7_444 - 1;
      }
      else
      {
        v7 = 0.050000001;
      }
      v14 = v7;
      pl0fRideCamMove((cPl0f *)LODWORD(v14));
      m_Work0_428 = a1->m_Work0_428;
      if ( m_Work0_428 )
      {
        a1->m_Work0_428 = m_Work0_428 - 1;
      }
      else
      {
        v16 = a1->m_Fwork0_448 * 0.1000000014901161;
        a1->pos_94.y = a1->pos_94.y + v16;
        a1->m_Fwork0_448 = a1->m_Fwork0_448 - v16;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
        SndCall(8u, 4u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        SndCall(8u, 5u, &a1->pos_94, m_pBoat_55C->id_100, 0, 0);
      if ( MotionMove(a1, 0) )
      {
        m_pBoat_55C->Be_flg_408 |= 1u;
        src.x = m_pBoat_55C->pos_94.x;
        src.y = m_pBoat_55C->pos_94.y;
        v9 = m_pBoat_55C->pos_94.z;
        src.y = src.y + 500.0;
        src.z = v9;
        m_pBoat_55C->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
        ++a1->r_no_3_FF;
      }
      return;
    case 2u:
      a1->m_Frame_544 = 0.0;
      a1->m_Blend_550 = 0.0;
      a1->m_Hokan_549 = 0;
      a1->pos_94.x = -42720.0;
      a1->pos_94.y = -15000.0;
      a1->pos_94.z = 42580.0;
      a1->ang_A0.y = 1.5700001;
      ((void (__thiscall *)(cPl0f *, Vec *, _DWORD))m_pBoat_55C->setPos)(m_pBoat_55C, &a1->pos_94, 1.5700001);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C);
      a1->m_Work0_408 = 0.0;
      ++a1->r_no_3_FF;
      goto LABEL_18;
    case 3u:
LABEL_18:
      a1->m_Work0_408 = pG->deltaTime_70 + a1->m_Work0_408;
      if ( ((int)a1->m_Work0_408 & 1) != 0 )
        EstSet_0(m_pBoat_55C, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, m_pBoat_55C, 0);
      if ( a1->m_Work0_408 >= 20.0 )
      {
        x = a1->pos_94.x;
        y = a1->pos_94.y;
        v12 = a1->pos_94.z;
        a1->m_Work0_408 = a1->m_Work0_408 - 20.0;
        pos.x = x;
        pos.y = y + 500.0;
        pos.z = v12;
        SndCall(8u, 0x12u, &pos, 0xFu, 0, 0);
      }
      m_pBoat_55C->Tiller_4F4 |= 1u;
      pl0fRideCamMove(COERCE_CPL0F_(1.0));
      v13 = a1->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (unsigned __int16 *)((char *)v13 + v13[9]),
        (int)a1,
        (unsigned __int16 *)((char *)v13 + v13[0xB]),
        (unsigned __int16 *)((char *)v13 + v13[0xA]),
        0,
        0);
      plOnBoat(a1);
      MotionMove(a1, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// testSearchEm2f
// FO: 0x004F2A30 | RVA: 0x004F3630 | VA: 0x008F3630 | address: VERIFIED
// 1.1.0 FO: 0x004F3CA0 | RVA: 0x004F48A0 | VA: 0x008F48A0 | code: same
// called by: cPl0f::setBossStart
//======================================================================
int __cdecl testSearchEm2f(int a1)
{
  uint32_t v1; // edx
  uint8_t *p_id_100; // ecx
  _DWORD *v3; // eax
  int v5; // edx
  int v6; // edx
  double v7; // st6
  double v8; // st5
  float v9; // [esp+10h] [ebp-14h]
  float v10; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v1 = 0;
  *(_DWORD *)(a1 + 0x418) = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id_100 = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    v3 = p_id_100 + 0xFFFFFF00;
    if ( (*((_DWORD *)p_id_100 + 0xFFFFFFC1) & 0x201) == 1
      && *p_id_100 == 0x2F
      && *((__int16 *)p_id_100 + 0x112) > 0
      && p_id_100[0x295] == 1 )
    {
      break;
    }
    ++v1;
    p_id_100 += EmMgr.m_blockSize_C;
    if ( v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  *(_DWORD *)(a1 + 0x418) = v3;
  *(_DWORD *)(a1 + 0xFC) = 0x601;
  *(_DWORD *)(a1 + 0x950) = a1;
  *(_DWORD *)(a1 + 0x478) = v3[0x25];
  *(_DWORD *)(a1 + 0x47C) = v3[0x26];
  *(_DWORD *)(a1 + 0x480) = v3[0x27];
  *(_DWORD *)(a1 + 0x484) = v3[0x25];
  *(_DWORD *)(a1 + 0x488) = v3[0x26];
  *(_DWORD *)(a1 + 0x48C) = v3[0x27];
  *(_DWORD *)(a1 + 0x490) = v3[0x25];
  *(_DWORD *)(a1 + 0x494) = v3[0x26];
  *(_DWORD *)(a1 + 0x498) = v3[0x27];
  *(_DWORD *)(a1 + 0x49C) = v3[0x25];
  *(_DWORD *)(a1 + 0x4A0) = v3[0x26];
  *(_DWORD *)(a1 + 0x4A4) = v3[0x27];
  *(_DWORD *)(a1 + 0x4A8) = v3[0x25];
  *(_DWORD *)(a1 + 0x4AC) = v3[0x26];
  *(_DWORD *)(a1 + 0x4B0) = v3[0x27];
  *(_DWORD *)(a1 + 0x4B4) = v3[0x25];
  *(_DWORD *)(a1 + 0x4B8) = v3[0x26];
  *(_DWORD *)(a1 + 0x4BC) = v3[0x27];
  *(_DWORD *)(a1 + 0x4C0) = v3[0x25];
  *(_DWORD *)(a1 + 0x4C4) = v3[0x26];
  *(_DWORD *)(a1 + 0x4C8) = v3[0x27];
  *(_DWORD *)(a1 + 0x4CC) = v3[0x25];
  *(_DWORD *)(a1 + 0x4D0) = v3[0x26];
  *(_DWORD *)(a1 + 0x4D4) = v3[0x27];
  *(_DWORD *)(a1 + 0x4D8) = v3[0x25];
  *(_DWORD *)(a1 + 0x4DC) = v3[0x26];
  *(_DWORD *)(a1 + 0x4E0) = v3[0x27];
  *(_DWORD *)(a1 + 0x4E4) = v3[0x25];
  *(_DWORD *)(a1 + 0x4E8) = v3[0x26];
  v5 = v3[0x27];
  src.x = 0.0;
  *(_DWORD *)(a1 + 0x4EC) = v5;
  src.y = 0.0;
  v6 = *(_DWORD *)(a1 + 0x418);
  src.z = -2000.0;
  *(_DWORD *)(a1 + 0x4F0) = 0;
  PSMTXMultVec((const float (*)[4])(v6 + 0xC), &src, &src);
  v7 = *(float *)(a1 + 0x580) - src.x;
  v8 = *(float *)(a1 + 0x588) - src.z;
  v9 = v8 * v8 + v7 * v7;
  v10 = SQRTF(v9);
  if ( v10 <= 25000.0 )
    *(float *)(a1 + 0x5B0) = 25000.0;
  else
    *(float *)(a1 + 0x5B0) = v10;
  return 1;
}

//======================================================================
// subBoatRide_pl0f
// FO: 0x004F2DA0 | RVA: 0x004F39A0 | VA: 0x008F39A0 | address: VERIFIED
// 1.1.0 FO: 0x004F4010 | RVA: 0x004F4C10 | VA: 0x008F4C10 | code: same
// address taken by: pl0fActRide, pl0fActRideR10d, pl0fActRideR10e, pl0fActRideR10e2, pl0f_R1_RideStart
//======================================================================
void __cdecl subBoatRide_pl0f()
{
  cSubChar *v0; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  double v4; // st7
  double y; // st7
  int m_Work0_574; // eax
  double v7; // st6
  _DWORD *v8; // eax
  cSubChar *pEm_408; // ecx
  _DWORD *v10; // eax
  void *pFile2_384; // eax
  float start_seq_frame; // [esp+0h] [ebp-24h]
  float v13; // [esp+10h] [ebp-14h]
  float v14; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile_380;
  r_no_2_FE = v0->r_no_2_FE;
  v0->m_DmgInfo_328.m_Timer_5 = 0x1E;
  v4 = 0.0;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x2B)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      src.x = 984.32001;
      src.y = 500.0;
      src.z = 731.88;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &src, &src);
      v0->pos_94.x = src.x;
      v0->pos_94.z = src.z;
      y = src.y;
      v0->m_Work0_574 = 0x14;
      v0->fWork0_564 = y - v0->pos_94.y;
      v13 = pEmCatch_3C0->ang_A0.y - 1.570796370506287;
      v0->ang_A0.y = v13;
      v0->ang_A0.y = LIMIT_ANGLE(v13);
      v0->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++v0->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      m_Work0_574 = v0->m_Work0_574;
      if ( m_Work0_574 )
      {
        v0->m_Work0_574 = m_Work0_574 - 1;
      }
      else
      {
        v14 = v0->fWork0_564 * 0.1000000014901161;
        v0->pos_94.y = v14 + v0->pos_94.y;
        v0->fWork0_564 = v0->fWork0_564 - v14;
      }
      if ( MotionMove(v0, 0) )
      {
        ++v0->r_no_2_FE;
      }
      else
      {
        if ( v0->Motion_1D8.Seq_frame_B8 > 21.700001 && v0->Motion_1D8.Seq_frame_B8 < 22.299999 )
          SndCall(8u, 6u, &v0->pos_94, pEmCatch_3C0->id_100, 0, 0);
        if ( v0->Motion_1D8.Seq_frame_B8 > 22.700001 && v0->Motion_1D8.Seq_frame_B8 < 23.299999 )
          SndCall(8u, 6u, &v0->pos_94, pEmCatch_3C0->id_100, 0, 0);
      }
      break;
    case 2:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x2C)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v4 = 0.0;
      v0->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++v0->r_no_2_FE;
      v0->m_Work0_574 = 0;
      goto LABEL_15;
    case 3:
LABEL_15:
      v7 = pEmCatch_3C0[1].l_mat_3C[1][2];
      if ( v0->m_Work0_574 )
      {
        if ( v7 < 50.0 )
        {
          v8 = v0->pFile_380;
          start_seq_frame = v4;
          v0->m_Work0_574 = 0;
          MotionSetCore(
            v0,
            &v0->Motion_1D8,
            (uint16_t *)((char *)v8 + v8[0x2C]),
            0,
            5u,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
        }
      }
      else if ( v7 > 30.0 )
      {
        pEm_408 = v0->pEm_408;
        v0->m_Work0_574 = 1;
        pEm_408->m_Hokan_439 = 5;
        v0->m_Frame_434 = v4;
        v0->m_Blend_mb_444 = v4;
      }
      if ( v0->m_Work0_574 )
      {
        v10 = v0->pFile_380;
        v0->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + v0->m_Blend_mb_444 * 0.8999999761581421;
        subBlendMotSet_pl0f(
          0,
          (unsigned __int16 *)((char *)v10 + v10[0x2E]),
          (int)v0,
          (unsigned __int16 *)((char *)v10 + v10[0x2F]),
          (unsigned __int16 *)((char *)v10 + v10[0x30]),
          0,
          0);
      }
      subOnBoat((float *)v0, (float *)pEmCatch_3C0);
      MotionMove(v0, 0);
      break;
    default:
      break;
  }
  pFile2_384 = v0->pFile2_384;
  v0->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v0->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatR10dIn
// FO: 0x004F3200 | RVA: 0x004F3E00 | VA: 0x008F3E00 | address: VERIFIED
// 1.1.0 FO: 0x004F4470 | RVA: 0x004F5070 | VA: 0x008F5070 | code: same
// address taken by: pl0f_R1_R10dIn
//======================================================================
void __cdecl subBoatR10dIn()
{
  double v0; // st7
  cSubChar *v1; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  double v5; // st6
  _DWORD *v6; // eax
  cSubChar *pEm_408; // eax
  _DWORD *v8; // eax
  void *pFile2_384; // edx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  v0 = 0.0;
  v1 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v1->pFile_380 = pFile_380;
  r_no_2_FE = v1->r_no_2_FE;
  v1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      v1,
      &v1->Motion_1D8,
      (uint16_t *)((char *)v1->pFile_380 + *((_DWORD *)v1->pFile_380 + 0x2C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0 = 0.0;
    v1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++v1->r_no_2_FE;
    v1->m_Work0_574 = 0;
  }
  v5 = pEmCatch_3C0[1].l_mat_3C[1][2];
  if ( v1->m_Work0_574 )
  {
    if ( v5 < 50.0 )
    {
      v6 = v1->pFile_380;
      start_seq_frame = v0;
      v1->m_Work0_574 = 0;
      MotionSetCore(
        v1,
        &v1->Motion_1D8,
        (uint16_t *)((char *)v6 + v6[0x2C]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
  }
  else if ( v5 > 30.0 )
  {
    pEm_408 = v1->pEm_408;
    v1->m_Work0_574 = 1;
    pEm_408->m_Hokan_439 = 5;
    v1->m_Frame_434 = v0;
    v1->m_Blend_mb_444 = v0;
  }
  if ( v1->m_Work0_574 )
  {
    v8 = v1->pFile_380;
    v1->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + v1->m_Blend_mb_444 * 0.8999999761581421;
    subBlendMotSet_pl0f(
      0,
      (unsigned __int16 *)((char *)v8 + v8[0x2E]),
      (int)v1,
      (unsigned __int16 *)((char *)v8 + v8[0x2F]),
      (unsigned __int16 *)((char *)v8 + v8[0x30]),
      0,
      0);
  }
  subOnBoat((float *)v1, (float *)pEmCatch_3C0);
  MotionMove(v1, 0);
LABEL_13:
  pFile2_384 = v1->pFile2_384;
  v1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v1->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatR10eIn
// FO: 0x004F3400 | RVA: 0x004F4000 | VA: 0x008F4000 | address: VERIFIED
// 1.1.0 FO: 0x004F4670 | RVA: 0x004F5270 | VA: 0x008F5270 | code: same
// address taken by: pl0f_R1_R10eIn
//======================================================================
void __cdecl subBoatR10eIn()
{
  double v0; // st7
  cSubChar *v1; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  double v5; // st6
  _DWORD *v6; // eax
  cSubChar *pEm_408; // eax
  _DWORD *v8; // eax
  void *pFile2_384; // edx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  v0 = 0.0;
  v1 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v1->pFile_380 = pFile_380;
  r_no_2_FE = v1->r_no_2_FE;
  v1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      v1,
      &v1->Motion_1D8,
      (uint16_t *)((char *)v1->pFile_380 + *((_DWORD *)v1->pFile_380 + 0x2C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0 = 0.0;
    v1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++v1->r_no_2_FE;
    v1->m_Work0_574 = 0;
  }
  v5 = pEmCatch_3C0[1].l_mat_3C[1][2];
  if ( v1->m_Work0_574 )
  {
    if ( v5 < 50.0 )
    {
      v6 = v1->pFile_380;
      start_seq_frame = v0;
      v1->m_Work0_574 = 0;
      MotionSetCore(
        v1,
        &v1->Motion_1D8,
        (uint16_t *)((char *)v6 + v6[0x2C]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
  }
  else if ( v5 > 30.0 )
  {
    pEm_408 = v1->pEm_408;
    v1->m_Work0_574 = 1;
    pEm_408->m_Hokan_439 = 5;
    v1->m_Frame_434 = v0;
    v1->m_Blend_mb_444 = v0;
  }
  if ( v1->m_Work0_574 )
  {
    v8 = v1->pFile_380;
    v1->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + v1->m_Blend_mb_444 * 0.8999999761581421;
    subBlendMotSet_pl0f(
      0,
      (unsigned __int16 *)((char *)v8 + v8[0x2E]),
      (int)v1,
      (unsigned __int16 *)((char *)v8 + v8[0x2F]),
      (unsigned __int16 *)((char *)v8 + v8[0x30]),
      0,
      0);
  }
  subOnBoat((float *)v1, (float *)pEmCatch_3C0);
  MotionMove(v1, 0);
LABEL_13:
  pFile2_384 = v1->pFile2_384;
  v1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v1->pFile_380 = pFile2_384;
}

//======================================================================
// subBoatR10eIn2
// FO: 0x004F3600 | RVA: 0x004F4200 | VA: 0x008F4200 | address: VERIFIED
// 1.1.0 FO: 0x004F4870 | RVA: 0x004F5470 | VA: 0x008F5470 | code: same
// address taken by: pl0f_R1_R10eIn2
//======================================================================
void __cdecl subBoatR10eIn2()
{
  double v0; // st7
  cSubChar *v1; // esi
  cEm *pEmCatch_3C0; // edi
  void *pFile_380; // eax
  int r_no_2_FE; // eax
  double v5; // st6
  _DWORD *v6; // eax
  cSubChar *pEm_408; // eax
  _DWORD *v8; // eax
  void *pFile2_384; // edx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  v0 = 0.0;
  v1 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v1->pFile_380 = pFile_380;
  r_no_2_FE = v1->r_no_2_FE;
  v1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      v1,
      &v1->Motion_1D8,
      (uint16_t *)((char *)v1->pFile_380 + *((_DWORD *)v1->pFile_380 + 0x2C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0 = 0.0;
    v1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++v1->r_no_2_FE;
    v1->m_Work0_574 = 0;
  }
  v5 = pEmCatch_3C0[1].l_mat_3C[1][2];
  if ( v1->m_Work0_574 )
  {
    if ( v5 < 50.0 )
    {
      v6 = v1->pFile_380;
      start_seq_frame = v0;
      v1->m_Work0_574 = 0;
      MotionSetCore(
        v1,
        &v1->Motion_1D8,
        (uint16_t *)((char *)v6 + v6[0x2C]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
  }
  else if ( v5 > 30.0 )
  {
    pEm_408 = v1->pEm_408;
    v1->m_Work0_574 = 1;
    pEm_408->m_Hokan_439 = 5;
    v1->m_Frame_434 = v0;
    v1->m_Blend_mb_444 = v0;
  }
  if ( v1->m_Work0_574 )
  {
    v8 = v1->pFile_380;
    v1->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + v1->m_Blend_mb_444 * 0.8999999761581421;
    subBlendMotSet_pl0f(
      0,
      (unsigned __int16 *)((char *)v8 + v8[0x2E]),
      (int)v1,
      (unsigned __int16 *)((char *)v8 + v8[0x2F]),
      (unsigned __int16 *)((char *)v8 + v8[0x30]),
      0,
      0);
  }
  subOnBoat((float *)v1, (float *)pEmCatch_3C0);
  MotionMove(v1, 0);
LABEL_13:
  pFile2_384 = v1->pFile2_384;
  v1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  v1->pFile_380 = pFile2_384;
}

//======================================================================
// cPl0f::setBossStart
// FO: 0x004F3800 | RVA: 0x004F4400 | VA: 0x008F4400 | address: VERIFIED
// 1.1.0 FO: 0x004F4A70 | RVA: 0x004F5670 | VA: 0x008F5670 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPl0f::setBossStart(cPl0f *this, Vec *a2, float a3)
{
  cPlayer *v4; // eax
  cPlayer *v5; // edi

  if ( testSearchEm2f((int)this) )
  {
    pl0fSetAnchorEm2f(this);
    this->setPos(this, a2, a3);
    pPL->ang_A0.y = a3;
    pPL->pos_94 = this->pos_94;
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
    v4 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v4->r_no_1_FD = 0x20F;
    v4->r_no_3_FF = 0;
    *(_DWORD *)&this->r_no_0_FC = 0x601;
    v5 = pPL;
    cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 8));
    v5->setRightHand(v5, 1);
    cPlWep::setTrans(v5->Wep_7D8, 0, 0);
  }
}

//======================================================================
// pl0f_R1_RideMove
// FO: 0x004F3930 | RVA: 0x004F4530 | VA: 0x008F4530 | address: VERIFIED
// 1.1.0 FO: 0x004F4BA0 | RVA: 0x004F57A0 | VA: 0x008F57A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_RideMove(cPl0f *a1)
{
  cEm *pBoss_418; // eax
  double v3; // st6
  double v4; // st5
  cPlayer *v5; // eax
  cPlayer *v6; // eax
  float a1a; // [esp+10h] [ebp+8h]

  a1->Boss_chase_476 = 0;
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cPlayer::checkCtrl((cPlayer *)a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  pBoss_418 = a1->pBoss_418;
  if ( pBoss_418
    && (pBoss_418->flag_3D0 & 0x10) != 0
    && (v3 = pBoss_418->pos_94.x - a1->pos_94.x,
        v4 = pBoss_418->pos_94.z - a1->pos_94.z,
        a1a = v4 * v4 + v3 * v3,
        a1a < 900000000.0) )
  {
    v5 = pPL;
    pPL->r_no_0_FC = 0;
    v5->r_no_3_FF = 0;
    *(_WORD *)&v5->r_no_1_FD = 0x70F;
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
  else if ( pl0fCrashCk(a1) )
  {
    v6 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v6->r_no_1_FD = 0x70F;
    v6->r_no_3_FF = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
}

//======================================================================
// pl0f_R1_BossMove
// FO: 0x004F3A40 | RVA: 0x004F4640 | VA: 0x008F4640 | address: VERIFIED
// 1.1.0 FO: 0x004F4CB0 | RVA: 0x004F58B0 | VA: 0x008F58B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_BossMove(cPl0f *a1)
{
  cEm *pBoss_418; // eax
  cEm *v3; // ecx
  double v4; // st6
  double v5; // st5
  cPlayer *v6; // eax
  cPlayer *v7; // eax
  cPlayer *v8; // edi
  cObjSpear *m_pSpear_560; // ecx
  float a1a; // [esp+10h] [ebp+8h]

  a1->Boss_chase_476 = 1;
  pl0fBoatChaseBoss(a1);
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  pBoss_418 = a1->pBoss_418;
  if ( pBoss_418 && pBoss_418->hp_324 <= 0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
    a1->pBoss_418 = 0;
    a1->Boss_chase_476 = 0;
    return;
  }
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->Timer_40C = 30.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_2_FE;
  }
  v3 = a1->pBoss_418;
  if ( v3 )
  {
    if ( (v3->flag_3D0 & 0x10) != 0 )
    {
      v4 = v3->pos_94.x - a1->pos_94.x;
      v5 = v3->pos_94.z - a1->pos_94.z;
      a1a = v5 * v5 + v4 * v4;
      if ( a1a < 900000000.0 )
      {
LABEL_11:
        v6 = pPL;
        pPL->r_no_0_FC = 0;
        *(_WORD *)&v6->r_no_1_FD = 0x70F;
        v6->r_no_3_FF = 0;
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
        return;
      }
    }
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    return;
  }
  if ( v3 && pl0fCrashCk(a1) )
  {
    if ( a1->Boat_spd_45C <= 200.0 && (a1->pBoss_418->flag_3D0 & 4) == 0 )
      goto LABEL_11;
    v7 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v7->r_no_1_FD = 0x50F;
    v7->r_no_3_FF = 0;
    v8 = pPL;
    m_pSpear_560 = pPL->m_pSpear_560;
    if ( m_pSpear_560 )
    {
      cObjSpear::setLost(m_pSpear_560);
      v8->m_pSpear_560 = 0;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    a1->Boss_chase_476 = 1;
  }
}

//======================================================================
// pl0f_R1_Guard
// FO: 0x004F3C60 | RVA: 0x004F4860 | VA: 0x008F4860 | address: VERIFIED
// 1.1.0 FO: 0x004F4ED0 | RVA: 0x004F5AD0 | VA: 0x008F5AD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_Guard(cPl0f *a1)
{
  cEm *pBoss_418; // eax
  double v3; // st6
  double v4; // st5
  cPlayer *v5; // eax
  cPlayer *v6; // eax
  float a1a; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    SndCall(8u, 0x17u, &a1->pos_94, 0xFu, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
LABEL_7:
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  pBoss_418 = a1->pBoss_418;
  if ( pBoss_418
    && (pBoss_418->flag_3D0 & 0x10) != 0
    && (v3 = pBoss_418->pos_94.x - a1->pos_94.x,
        v4 = pBoss_418->pos_94.z - a1->pos_94.z,
        a1a = v4 * v4 + v3 * v3,
        a1a < 900000000.0) )
  {
    v5 = pPL;
    pPL->r_no_0_FC = 0;
    v5->r_no_3_FF = 0;
    *(_WORD *)&v5->r_no_1_FD = 0x70F;
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
  else if ( pl0fCrashCk(a1) )
  {
    v6 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v6->r_no_1_FD = 0x70F;
    v6->r_no_3_FF = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
}

//======================================================================
// pl0f_R1_Drop
// FO: 0x004F3E00 | RVA: 0x004F4A00 | VA: 0x008F4A00 | address: VERIFIED
// 1.1.0 FO: 0x004F5070 | RVA: 0x004F5C70 | VA: 0x008F5C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_Drop(cPl0f *a1)
{
  double v1; // st7
  int16_t hp_324; // ax
  Vec *p_Spd_28; // edi
  int v4; // ebx
  float y; // eax
  float z; // ecx
  float v7; // ecx
  float v8; // edx
  float scale; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0xCu;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_26;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0xBu, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
    LifeDownSet2(a1, 0x64, 0, 1u);
    cModel::getPartsPtr(a1, 1)->ang_A0.y = 0.0;
    a1->Timer_40C = 60.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else
  {
    v1 = 0.0;
    if ( a1->Timer_40C > 0.0 )
    {
      a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      hp_324 = a1->hp_324;
      scale = 300.0;
      if ( hp_324 < 0x2BC )
        scale = 350.0;
      if ( hp_324 < 0x190 )
        scale = 400.0;
      if ( hp_324 <= 0 )
        scale = 450.0;
      p_Spd_28 = &a1->Boat_ctrl_570[0].Spd_28;
      v4 = 2;
      while ( 1 )
      {
        y = p_Spd_28->y;
        z = p_Spd_28->z;
        src.x = p_Spd_28->x;
        src.y = y;
        src.z = z;
        if ( v1 != src.x )
        {
          if ( v1 != src.y && v1 != src.z )
          {
            src.x = v1;
            src.y = v1;
            src.z = -1.0;
            PSMTXMultVecSR(a1->mat_C, &src, &src);
            v1 = 0.0;
          }
          if ( v1 != src.x )
            goto LABEL_24;
        }
        if ( v1 == src.y && v1 == src.z )
        {
          src.z = v1;
          src.y = v1;
          src.x = v1;
        }
        else
        {
LABEL_24:
          PSVECNormalize(&src, &src);
        }
        PSVECScale(&src, &src, scale);
        v7 = src.y;
        v8 = src.z;
        p_Spd_28->x = src.x;
        p_Spd_28->y = v7;
        p_Spd_28->z = v8;
        p_Spd_28 = (Vec *)((char *)p_Spd_28 + 0x4C);
        if ( !--v4 )
          break;
        v1 = 0.0;
      }
    }
  }
LABEL_26:
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0f_R1_WaterRide
// FO: 0x004F40F0 | RVA: 0x004F4CF0 | VA: 0x008F4CF0 | address: VERIFIED
// 1.1.0 FO: 0x004F5360 | RVA: 0x004F5F60 | VA: 0x008F5F60 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_WaterRide(cPl0f *a1)
{
  a1->Be_flg_408 |= 4u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xFu, 0xCu, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
    SndCall(8u, 0x17u, &a1->pos_94, 0xFu, 0, 0);
    a1->Timer_40C = 60.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
LABEL_7:
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0f_R1_BossGuard
// FO: 0x004F4210 | RVA: 0x004F4E10 | VA: 0x008F4E10 | address: VERIFIED
// 1.1.0 FO: 0x004F5480 | RVA: 0x004F6080 | VA: 0x008F6080 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_BossGuard(cPl0f *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    SndCall(8u, 0x17u, &a1->pos_94, 0xFu, 0, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
LABEL_7:
  pl0fBoatChaseBoss(a1);
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0f_R1_R10dOut
// FO: 0x004F42D0 | RVA: 0x004F4ED0 | VA: 0x008F4ED0 | address: VERIFIED
// 1.1.0 FO: 0x004F5540 | RVA: 0x004F6140 | VA: 0x008F6140 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_R10dOut(cPl0f *a1)
{
  a1->Boss_chase_476 = 0;
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0f_R1_R10eOut
// FO: 0x004F4310 | RVA: 0x004F4F10 | VA: 0x008F4F10 | address: VERIFIED
// 1.1.0 FO: 0x004F5580 | RVA: 0x004F6180 | VA: 0x008F6180 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_R10eOut(cPl0f *a1)
{
  a1->Boss_chase_476 = 0;
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0f_R1_R10eOut2
// FO: 0x004F4350 | RVA: 0x004F4F50 | VA: 0x008F4F50 | address: VERIFIED
// 1.1.0 FO: 0x004F55C0 | RVA: 0x004F61C0 | VA: 0x008F61C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_R10eOut2(cPl0f *a1)
{
  a1->Boss_chase_476 = 0;
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0fGetoffActEvtCk
// FO: 0x004F4390 | RVA: 0x004F4F90 | VA: 0x008F4F90 | address: VERIFIED
// 1.1.0 FO: 0x004F5600 | RVA: 0x004F6200 | VA: 0x008F6200 | code: same
// called by: pl0f_plboat_R2_Move
//======================================================================
void __usercall pl0fGetoffActEvtCk(cPl0f *a1@<esi>)
{
  cPlayer *v1; // ecx
  int v2; // ebx
  unsigned int i; // edi
  double v4; // st6
  double v5; // st5
  float v6; // [esp+0h] [ebp-4h]

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0
    && HIBYTE(pG->curRoomId_4FAC) == 1
    && (LOBYTE(pG->curRoomId_4FAC) == 0xB || LOBYTE(pG->curRoomId_4FAC) == 0x1B) )
  {
    v1 = pPL;
    v2 = 0;
    for ( i = 0; i < 2; ++i )
    {
      v4 = v1->pos_94.x - flt_8285A4[v2];
      v5 = v1->pos_94.z - flt_8285AC[v2];
      v6 = v5 * v5 + v4 * v4;
      if ( v6 < 49000000.0 )
      {
        a1->Getoff_dir_504 = flt_828594[i];
        LODWORD(a1->Getoff_pos_4F8.x) = dword_828568[v2];
        LODWORD(a1->Getoff_pos_4F8.y) = dword_82856C[v2];
        LODWORD(a1->Getoff_pos_4F8.z) = dword_828570[v2];
        cActionButton::set(
          &ActBtn,
          ACT_GET_OFF,
          SCE_PRIO_5,
          pl0fActGetOff,
          a1,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
        v1 = pPL;
      }
      v2 += 3;
    }
  }
}
// 828568: using guessed type int dword_828568[];
// 82856C: using guessed type int dword_82856C[];
// 828570: using guessed type int dword_828570[];
// 828594: using guessed type float flt_828594[];
// 8285A4: using guessed type float flt_8285A4[];
// 8285AC: using guessed type float flt_8285AC[];

//======================================================================
// pl0f_plboat_R2_Move
// FO: 0x004F44C0 | RVA: 0x004F50C0 | VA: 0x008F50C0 | address: VERIFIED
// 1.1.0 FO: 0x004F5730 | RVA: 0x004F6330 | VA: 0x008F6330 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_plboat_R2_Move(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // eax
  cEm *pBoss_418; // edi
  cObjSpear *m_pSpear_560; // ecx
  _DWORD *pFile_380; // eax
  char lo; // cl
  cPlayer *v7; // eax
  cPl0f *v8; // ecx
  cPl0f *v9; // edx
  cPlayer *v10; // eax
  cPl0f *v11; // [esp+Ch] [ebp-4h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1d; // [esp+18h] [ebp+8h]

  m_pBoat_55C = a1->m_pBoat_55C;
  v11 = m_pBoat_55C;
  if ( m_pBoat_55C )
    pBoss_418 = m_pBoat_55C->pBoss_418;
  else
    pBoss_418 = 0;
  if ( a1->r_no_3_FF )
  {
    if ( a1->r_no_3_FF != 1 )
      goto LABEL_21;
  }
  else
  {
    m_pSpear_560 = a1->m_pSpear_560;
    a1->m_Frame_544 = 0.0;
    a1->m_Hokan_549 = 0xA;
    a1->m_Blend_550 = 0.0;
    if ( m_pSpear_560 )
    {
      cObjSpear::setLost(m_pSpear_560);
      a1->m_pSpear_560 = 0;
    }
    ++a1->r_no_3_FF;
  }
  pFile_380 = a1->pFile_380;
  plboatBlendMotSet_pl0f(
    0,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[9]),
    (int)a1,
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xB]),
    (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xA]),
    0,
    0);
  lo = Key.btn_on_18.lo;
  if ( (Key.btn_on_18.lo & 0xC) != 0 )
  {
    if ( (Key.btn_on_18.lo & 8) != 0 )
    {
      a1a = pG->deltaTime_70 * 31.875 + a1->m_Blend_550;
      a1->m_Blend_550 = a1a;
      if ( a1a > 255.0 )
        a1->m_Blend_550 = 255.0;
      lo = Key.btn_on_18.lo;
    }
    if ( (lo & 4) != 0 )
    {
      a1b = a1->m_Blend_550 - 31.875 * pG->deltaTime_70;
      a1->m_Blend_550 = a1b;
      if ( a1b < -255.0 )
        a1->m_Blend_550 = -255.0;
    }
  }
  else
  {
    a1c = pow(0.8999999761581421, pG->deltaTime_70);
    a1->m_Blend_550 = a1c * a1->m_Blend_550;
  }
  a1d = pow(0.8999999761581421, pG->deltaTime_70);
  a1->m_BoatPlDir_564 = a1d * a1->m_BoatPlDir_564;
  plOnBoat(a1);
  MotionMove(a1, 0);
  if ( (Key.btn_on_18.lo & 0x10) != 0 )
  {
    v7 = pPL;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v7->r_no_1_FD = 0x30F;
    v7->r_no_3_FF = 0;
  }
LABEL_21:
  v8 = a1->m_pBoat_55C;
  if ( v8 )
    cPl0f::setTiller(v8);
  v9 = a1->m_pBoat_55C;
  if ( v9 )
    pl0fBossCamMove(0, v9);
  if ( pBoss_418 )
  {
    if ( (pBoss_418->flag_3D0 & 0x20) != 0 )
    {
      v10 = pPL;
      pPL->r_no_0_FC = 0;
      v10->r_no_3_FF = 0;
      *(_WORD *)&v10->r_no_1_FD = 0xA0F;
    }
  }
  else
  {
    pl0fGetoffActEvtCk(v11);
  }
}

//======================================================================
// cPl0f::cPl0f
// FO: 0x004F4750 | RVA: 0x004F5350 | VA: 0x008F5350 | address: VERIFIED
// 1.1.0 FO: 0x004F59C0 | RVA: 0x004F65C0 | VA: 0x008F65C0 | code: same
// called by: nobody found
//======================================================================
cPl0f *__thiscall cPl0f::cPl0f(cPl0f *this)
{
  cEm::cEm(this);
  this->__vftable = &cPl0f::`vftable';
  return this;
}

//======================================================================
// cPl0f::cPl0f_dtor_0
// FO: 0x004F4770 | RVA: 0x004F5370 | VA: 0x008F5370 | address: VERIFIED
// 1.1.0 FO: 0x004F59E0 | RVA: 0x004F65E0 | VA: 0x008F65E0 | code: same
// GameCube name: cPl0f::~cPl0f
// called by: nobody found
//======================================================================
void __thiscall cPl0f::cPl0f_dtor_0(cPl0f *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPl0f_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cPl0f::cPl0f_dtor
// FO: 0x004F4790 | RVA: 0x004F5390 | VA: 0x008F5390 | address: VERIFIED
// 1.1.0 FO: 0x004F5A00 | RVA: 0x004F6600 | VA: 0x008F6600 | code: same
// GameCube name: cPl0f::~cPl0f
// called by: nobody found
//======================================================================
cPl0f *__thiscall cPl0f::cPl0f_dtor(cPl0f *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPl0f_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// PlBoatMove_pl0f
// FO: 0x004F47B0 | RVA: 0x004F53B0 | VA: 0x008F53B0 | address: VERIFIED
// 1.1.0 FO: 0x004F5A20 | RVA: 0x004F6620 | VA: 0x008F6620 | code: same
// address taken by: pl0fActRide, pl0fActRideR10d, pl0fActRideR10e, pl0fActRideR10e2, pl0f_R1_R10dIn, pl0f_R1_R10eIn, pl0f_R1_R10eIn2, pl0f_R1_RideStart
//======================================================================
void __cdecl PlBoatMove_pl0f(cPlayer *a1)
{
  cPl0f *m_pBoat_55C; // ecx
  int r_no_2_FE; // eax
  void *pFile_380; // edx

  if ( a1->m_pBoat_55C )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_PL_BOAT;
    PlSetNeck(2);
    m_pBoat_55C = a1->m_pBoat_55C;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    r_no_2_FE = a1->r_no_2_FE;
    a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    pFile_380 = m_pBoat_55C->pFile_380;
    a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    a1->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    a1->pFile_380 = pFile_380;
    funcs_8F66A0[r_no_2_FE](a1);
    a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    a1->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    pl0fSetAnchorEm2f_0(a1);
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "PlBoatMove(): m_pBoat == NULL!");
  }
}
// 8285E8: using guessed type int (__cdecl *funcs_8F66A0[19])(cPlayer *a1);

//======================================================================
// cPl0f::cPl0f_0
// FO: 0x004F4880 | RVA: 0x004F5480 | VA: 0x008F5480 | address: VERIFIED
// 1.1.0 FO: 0x004F5AF0 | RVA: 0x004F66F0 | VA: 0x008F66F0 | code: same
// called by: nobody found
//======================================================================
cPl0f *__stdcall cPl0f::cPl0f_0(cPl0f *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cPl0f::`vftable';
  return a1;
}

//======================================================================
// Pl0fInit
// FO: 0x004F48B0 | RVA: 0x004F54B0 | VA: 0x008F54B0 | address: VERIFIED
// 1.1.0 FO: 0x004F5B20 | RVA: 0x004F6720 | VA: 0x008F6720 | code: same
// address taken by: prologPl0f
//======================================================================
cEm *__cdecl Pl0fInit(cPl0f *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cPl0f::`vftable';
  }
  return result;
}

//======================================================================
// pl0f_R1_RideStart
// FO: 0x004F48E0 | RVA: 0x004F54E0 | VA: 0x008F54E0 | address: VERIFIED
// 1.1.0 FO: 0x004F5B50 | RVA: 0x004F6750 | VA: 0x008F6750 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_RideStart(cPl0f *a1)
{
  cPlayer *v1; // edi
  cPlayer *v2; // eax

  v1 = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
  v1->setRightHand(v1, 1);
  cPlWep::setTrans(v1->Wep_7D8, 0, 0);
  v1->m_pBoat_55C = a1;
  v2 = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v2->r_no_1_FD = 0x20F;
  v2->r_no_3_FF = 0;
  a1->Be_flg_408 |= 1u;
  a1->Seid_engine_470 = SndCall(8u, 0x11u, &a1->pos_94, 0xFu, 0, 0);
  if ( pSUB )
  {
    SetSubDamage(a1, subBoatRide_pl0f);
    pSUB->r_no_2_FE = 2;
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x101;
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// pl0f_R1_R10dIn
// FO: 0x004F49F0 | RVA: 0x004F55F0 | VA: 0x008F55F0 | address: VERIFIED
// 1.1.0 FO: 0x004F5C60 | RVA: 0x004F6860 | VA: 0x008F6860 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_R10dIn(cPl0f *a1)
{
  cPlayer *v2; // eax
  cPlayer *v3; // eax
  uint32_t Seid_engine_470; // ecx
  float a1a; // [esp+10h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pPL->m_pBoat_55C = a1;
    v2 = pPL;
    BoatMoveFunc = PlBoatMove_pl0f;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0xD0F;
    v2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(a1, subBoatR10dIn);
    a1->Timer_40C = 45.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
    a1a = a1->Timer_40C + 30.0;
    a1->Timer2_410 = a1a;
    a1->Timer3_414 = 0.0;
    ++a1->r_no_2_FE;
  }
  a1->Timer3_414 = pG->deltaTime_70 + a1->Timer3_414;
  if ( ((int)a1->Timer3_414 & 1) != 0 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1->Tiller_4F4 |= 1u;
  }
LABEL_11:
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  if ( a1->Timer2_410 <= 0.0 )
  {
    v3 = pPL;
    pPL->m_Fwork0_448 = 1.47;
    *(_DWORD *)&v3->r_no_0_FC = 0x10F00;
    v3->m_VecWork0_44C.x = -500.0;
    v3->m_VecWork0_44C.y = -2280.0;
    v3->m_VecWork0_44C.z = -16870.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    Seid_engine_470 = a1->Seid_engine_470;
    a1->Be_flg_408 &= ~1u;
    SndStop(Seid_engine_470, 0);
    if ( pl0f_se_loop )
    {
      SndStop(pl0f_se_loop, 0);
      pl0f_se_loop = 0;
    }
    if ( pSUB )
      SetSubDamage(a1, subBoatGetoff);
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// pl0f_R1_R10eIn
// FO: 0x004F4C60 | RVA: 0x004F5860 | VA: 0x008F5860 | address: VERIFIED
// 1.1.0 FO: 0x004F5ED0 | RVA: 0x004F6AD0 | VA: 0x008F6AD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_R10eIn(cPl0f *a1)
{
  cPlayer *v2; // eax
  cPlayer *v3; // eax
  uint32_t Seid_engine_470; // ecx
  float a1a; // [esp+10h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pPL->m_pBoat_55C = a1;
    v2 = pPL;
    BoatMoveFunc = PlBoatMove_pl0f;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0xF0F;
    v2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(a1, subBoatR10eIn);
    a1->Timer_40C = 65.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 65.0;
    a1a = a1->Timer_40C + 30.0;
    a1->Timer2_410 = a1a;
    a1->Timer3_414 = 0.0;
    ++a1->r_no_2_FE;
  }
  a1->Timer3_414 = pG->deltaTime_70 + a1->Timer3_414;
  if ( ((int)a1->Timer3_414 & 1) != 0 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1->Tiller_4F4 |= 1u;
  }
LABEL_11:
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  if ( a1->Timer2_410 <= 0.0 )
  {
    v3 = pPL;
    pPL->m_Fwork0_448 = 1.568879;
    *(_DWORD *)&v3->r_no_0_FC = 0x10F00;
    v3->m_VecWork0_44C.x = 38250.0;
    v3->m_VecWork0_44C.y = -15000.0;
    v3->m_VecWork0_44C.z = 52360.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    Seid_engine_470 = a1->Seid_engine_470;
    a1->Be_flg_408 &= ~1u;
    SndStop(Seid_engine_470, 0);
    if ( pl0f_se_loop )
    {
      SndStop(pl0f_se_loop, 0);
      pl0f_se_loop = 0;
    }
    if ( pSUB )
      SetSubDamage(a1, subBoatGetoff);
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// pl0f_R1_R10eIn2
// FO: 0x004F4ED0 | RVA: 0x004F5AD0 | VA: 0x008F5AD0 | address: VERIFIED
// 1.1.0 FO: 0x004F6140 | RVA: 0x004F6D40 | VA: 0x008F6D40 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_R10eIn2(cPl0f *a1)
{
  cPlayer *v2; // eax
  cPlayer *v3; // eax
  uint32_t Seid_engine_470; // ecx
  float a1a; // [esp+10h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pPL->m_pBoat_55C = a1;
    v2 = pPL;
    BoatMoveFunc = PlBoatMove_pl0f;
    pPL->r_no_0_FC = 0;
    *(_WORD *)&v2->r_no_1_FD = 0x110F;
    v2->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(a1, subBoatR10eIn2);
    a1->Timer_40C = 65.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 65.0;
    a1a = a1->Timer_40C + 30.0;
    a1->Timer2_410 = a1a;
    a1->Timer3_414 = 0.0;
    ++a1->r_no_2_FE;
  }
  a1->Timer3_414 = pG->deltaTime_70 + a1->Timer3_414;
  if ( ((int)a1->Timer3_414 & 1) != 0 )
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, a1, 0);
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1->Tiller_4F4 |= 1u;
  }
LABEL_11:
  pl0fBoatSpdControl(a1);
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  if ( a1->Timer2_410 <= 0.0 )
  {
    v3 = pPL;
    pPL->m_Fwork0_448 = 1.5700001;
    *(_DWORD *)&v3->r_no_0_FC = 0x10F00;
    v3->m_VecWork0_44C.x = -46610.0;
    v3->m_VecWork0_44C.y = -15000.0;
    v3->m_VecWork0_44C.z = 39280.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    Seid_engine_470 = a1->Seid_engine_470;
    a1->Be_flg_408 &= ~1u;
    SndStop(Seid_engine_470, 0);
    if ( pl0f_se_loop )
    {
      SndStop(pl0f_se_loop, 0);
      pl0f_se_loop = 0;
    }
    if ( pSUB )
      SetSubDamage(a1, subBoatGetoff);
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// pl0fActRide
// FO: 0x004F5140 | RVA: 0x004F5D40 | VA: 0x008F5D40 | address: VERIFIED
// 1.1.0 FO: 0x004F63B0 | RVA: 0x004F6FB0 | VA: 0x008F6FB0 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void __cdecl pl0fActRide(cPl0f *a1)
{
  cPlayer *v1; // ecx

  pPL->m_pBoat_55C = a1;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
  v1 = pPL;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v1->r_no_1_FD = 0xF;
  v1->r_no_3_FF = 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x101;
  if ( pSUB )
  {
    pSUB->m_DmgInfo_328.m_Timer_5 = 0x1E;
    SetSubDamage(a1, subBoatRide_pl0f);
  }
}

//======================================================================
// pl0fActRideR10d
// FO: 0x004F51D0 | RVA: 0x004F5DD0 | VA: 0x008F5DD0 | address: VERIFIED
// 1.1.0 FO: 0x004F6440 | RVA: 0x004F7040 | VA: 0x008F7040 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void __cdecl pl0fActRideR10d(cPl0f *a1)
{
  cPlayer *v1; // ecx

  pPL->m_pBoat_55C = a1;
  v1 = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v1->r_no_1_FD = 0xE0F;
  v1->r_no_3_FF = 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x901;
  if ( pSUB )
    SetSubDamage(a1, subBoatRide_pl0f);
}

//======================================================================
// pl0fActRideR10e
// FO: 0x004F5250 | RVA: 0x004F5E50 | VA: 0x008F5E50 | address: VERIFIED
// 1.1.0 FO: 0x004F64C0 | RVA: 0x004F70C0 | VA: 0x008F70C0 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void __cdecl pl0fActRideR10e(cPl0f *a1)
{
  cPlayer *v1; // ecx

  pPL->m_pBoat_55C = a1;
  v1 = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v1->r_no_1_FD = 0x100F;
  v1->r_no_3_FF = 0;
  *(_DWORD *)&a1->r_no_0_FC = 0xB01;
  if ( pSUB )
    SetSubDamage(a1, subBoatRide_pl0f);
}

//======================================================================
// pl0fActRideR10e2
// FO: 0x004F52D0 | RVA: 0x004F5ED0 | VA: 0x008F5ED0 | address: VERIFIED
// 1.1.0 FO: 0x004F6540 | RVA: 0x004F7140 | VA: 0x008F7140 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void __cdecl pl0fActRideR10e2(cPl0f *a1)
{
  cPlayer *v1; // ecx

  pPL->m_pBoat_55C = a1;
  v1 = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v1->r_no_1_FD = 0x120F;
  v1->r_no_3_FF = 0;
  *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  if ( pSUB )
    SetSubDamage(a1, subBoatRide_pl0f);
}

//======================================================================
// prologPl0f
// FO: 0x004F5350 | RVA: 0x004F5F50 | VA: 0x008F5F50 | address: VERIFIED
// 1.1.0 FO: 0x004F65C0 | RVA: 0x004F71C0 | VA: 0x008F71C0 | code: same
// called by: nobody found
//======================================================================
void prologPl0f()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Pl0fInit;
}

//======================================================================
// pl0fRideActEvtCk
// FO: 0x004F5360 | RVA: 0x004F5F60 | VA: 0x008F5F60 | address: VERIFIED
// 1.1.0 FO: 0x004F65D0 | RVA: 0x004F71D0 | VA: 0x008F71D0 | code: same
// called by: pl0f_R1_Wait
//======================================================================
void __usercall pl0fRideActEvtCk(cPl0f *a1@<esi>)
{
  double v1; // st6
  double v2; // st7
  float v3; // [esp+8h] [ebp-4h]
  float v4; // [esp+8h] [ebp-4h]
  float v5; // [esp+8h] [ebp-4h]
  float v6; // [esp+8h] [ebp-4h]

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
  {
    v3 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = v3;
    if ( v3 < 0.0 )
    {
      v4 = -v1;
      v1 = v4;
    }
    if ( v1 <= 0.7853981852531433 )
    {
      v5 = a1->pos_94.y - pPL->pos_94.y;
      v2 = v5;
      if ( v5 < 0.0 )
      {
        v6 = -v2;
        v2 = v6;
      }
      if ( v2 <= 10000.0 && a1->l_pl_378 <= 9000000.0 )
      {
        switch ( a1->type_101 )
        {
          case 1u:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRideR10d,
              a1,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          case 2u:
          case 3u:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRideR10e,
              a1,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          case 4u:
          case 5u:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRideR10e2,
              a1,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          default:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRide,
              a1,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
        }
      }
    }
  }
}

//======================================================================
// pl0f_R1_Wait
// FO: 0x004F5540 | RVA: 0x004F6140 | VA: 0x008F6140 | address: VERIFIED
// 1.1.0 FO: 0x004F67B0 | RVA: 0x004F73B0 | VA: 0x008F73B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl0f_R1_Wait(cPl0f *a1)
{
  uint32_t Be_flg_408; // eax
  double Sailing_timer_468; // st7

  Be_flg_408 = a1->Be_flg_408;
  if ( (Be_flg_408 & 2) != 0 )
  {
    Sailing_timer_468 = a1->Sailing_timer_468;
    a1->Be_flg_408 = Be_flg_408 & 0xFFFFFFFD;
    if ( Sailing_timer_468 <= 60.0 )
      SndCall(8u, 0x10u, &a1->pos_94, 0xFu, 0, 0);
    else
      SndCall(8u, 0xBu, &a1->pos_94, 0xFu, 0, 0);
    a1->Sailing_timer_468 = 0.0;
    a1->Tiller_4F4 = 0;
  }
  a1->Boss_chase_476 = 0;
  pl0fBoatControl(a1);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
  pl0fRideActEvtCk(a1);
}

//======================================================================
// dynInit_flt_87D2A8_plusPi_700D10
// FO: 0x00700110 | RVA: 0x00700D10 | VA: 0x00B00D10 | address: VERIFIED
// 1.1.0 FO: 0x00701460 | RVA: 0x00702060 | VA: 0x00B02060 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D2A8_plusPi_700D10()
{
  flt_87D2A8 = flt_8282F0 + 3.141592741012573;
}
// 8282F0: using guessed type float flt_8282F0;
// 87D2A8: using guessed type float flt_87D2A8;

