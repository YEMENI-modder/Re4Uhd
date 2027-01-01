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
// call: __thiscall
//======================================================================
void cPl0f::move(cPl0f *this)
{
  WORD curRoomId;
  double v3;
  cEm *pRope;
  cObj *pAnchor;
  cEm *pBoss;
  cEm *pBoss2;
  float x;
  float y;
  float z;
  float rad;
  Vec src;
  float m[3][4];

  this->Be_flg_408 &= 0xFFFFFFF3;
  pl0f_R0_move_tbl[this->r_no_0_FC](this);
  curRoomId = pG->curRoomId_4FAC;
  v3 = 0.0;
  if ( curRoomId != ROOM_R10D && curRoomId != ROOM_R10E )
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
  pRope = (cEm *)this->pRope_568;
  if ( pRope )
  {
    pAnchor = this->pAnchor_56C;
    if ( pAnchor )
    {
      src.x = v3;
      src.y = 1000.0;
      src.z = v3;
      PSMTXMultVec(pAnchor->mat_C, &src, &src);
      PenClothFixSet((cEm *)this->pRope_568, &this->Cloth_508, 0x1Cu, &src);
    }
    else
    {
      PenClothFixClear(pRope, &this->Cloth_508, 0x1Cu);
    }
    if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SWIM_CAMERA) != 0
      || (this->Be_flg_408 & 8) != 0
      || !this->pBoss_418
      || (this->pRope_568->be_flag_4 |= 2u, (pBoss = this->pBoss_418) != 0) && (pBoss->flag_3D0 & 0x100) != 0 )
    {
      this->pRope_568->be_flag_4 &= ~2u;
    }
    v3 = 0.0;
  }
  pBoss2 = this->pBoss_418;
  if ( pBoss2 )
  {
    if ( (pBoss2->flag_3D0 & 0x40) != 0 )
    {
      this->Vib_spd_41C.x = 0.19634955;
      this->Vib_spd_41C.z = 0.19634955;
      this->Vib_spd_41C.y = v3;
      src.x = v3;
      src.y = v3;
      src.z = 100.0;
      rad = GetXZAngle(&pBoss2->pos_94, &this->pos_94);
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
// call: __thiscall
//======================================================================
void cPl0f::setTiller(cPl0f *this)
{
  char lo;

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
// call: __thiscall
//======================================================================
void cPl0f::setTillerFront(cPl0f *this)
{
  this->Tiller_4F4 |= 1u;
}

//======================================================================
// cPl0f::setPos
// FO: 0x004E8F40 | RVA: 0x004E9B40 | VA: 0x008E9B40 | address: VERIFIED
// 1.1.0 FO: 0x004EA1B0 | RVA: 0x004EADB0 | VA: 0x008EADB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0f::setPos(cPl0f *this, Vec *vec2, float a3)
{
  Vec *p_pos;
  float *mat;
  float z;
  float x;
  float y;

  this->Boat_ctrl_570[0].Spd_28.x = 0.0;
  this->Boat_ctrl_570[0].Spd_28.y = 0.0;
  p_pos = &this->pos_94;
  this->Boat_ctrl_570[0].Spd_28.z = 0.0;
  mat = this->mat_C[0];
  this->Boat_ctrl_570[1].Spd_28.x = 0.0;
  this->Boat_ctrl_570[1].Spd_28.y = 0.0;
  this->Boat_ctrl_570[1].Spd_28.z = 0.0;
  this->pos_94.x = vec2->x;
  this->pos_94.y = vec2->y;
  z = vec2->z;
  this->ang_A0.y = a3;
  this->pos_94.z = z;
  x = this->pos_94.x;
  this->ang_A0.x = 0.0;
  y = p_pos->y;
  this->ang_A0.z = 0.0;
  this->pos_old_110.x = x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  RotMatrix((float (*)[4])mat, &this->ang_A0);
  TransMatrix((float (*)[4])mat, p_pos);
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
void pl0f_R0_Move(cPl0f *pl0f)
{
  cParts *PartsPtr;
  cEm *pBoss;
  uint32_t Boss_pos_no;
  Vec *p_Boss_pos;
  float ang_z;

  if ( pl0f->Boat_spd_45C > 30.0 )
  {
    PartsPtr = cModel::getPartsPtr(pl0f, 2);
    ang_z = pG->deltaTime_70 * 1.047197580337524 + PartsPtr->ang_A0.z;
    PartsPtr->ang_A0.z = ang_z;
    PartsPtr->ang_A0.z = LIMIT_ANGLE(ang_z);
  }
  pl0f_R1_move_tbl[pl0f->r_no_1_FD](pl0f);
  pBoss = pl0f->pBoss_418;
  if ( pBoss )
  {
    Boss_pos_no = pl0f->Boss_pos_no_4F0;
    pl0f->Boss_pos_478[Boss_pos_no].x = pBoss->pos_94.x;
    p_Boss_pos = &pl0f->Boss_pos_478[Boss_pos_no];
    p_Boss_pos->y = pBoss->pos_94.y;
    p_Boss_pos->z = pBoss->pos_94.z;
    if ( ++pl0f->Boss_pos_no_4F0 >= 0xA )
      pl0f->Boss_pos_no_4F0 = 0;
  }
}

//======================================================================
// pl0fGetBoatDir
// FO: 0x004E9140 | RVA: 0x004E9D40 | VA: 0x008E9D40 | address: VERIFIED
// 1.1.0 FO: 0x004EA3B0 | RVA: 0x004EAFB0 | VA: 0x008EAFB0 | code: same
// called by: pl0fBoatControl
// call: void __usercall pl0fGetBoatDir(cPl0f *a1@<esi>)
//======================================================================
void pl0fGetBoatDir(cPl0f *pl0f)
{
  double v1;
  double Boat_dir;
  float src;
  float v4;
  float dst_dir;
  float Boat_dir2;
  Vec a_b;

  PSVECSubtract(&pl0f->pos_94, &pl0f->pos_old_110, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  v4 = SQRTF(src) / pG->deltaTime_70;
  pl0f->Boat_spd_45C = v4;
  if ( v4 <= 100.0 )
  {
    v1 = pl0f->Boat_dir_460 * 0.8999999761581421;
  }
  else
  {
    dst_dir = atan2f(a_b.z, a_b.x);
    pl0f->Boat_dir_460 = dst_dir;
    v1 = Muku2(pl0f->ang_A0.y, dst_dir, 3.1415927);
  }
  pl0f->Boat_dir_460 = v1;
  Boat_dir = pl0f->Boat_dir_460;
  if ( Boat_dir < 0.0 )
    Boat_dir = -Boat_dir;
  Boat_dir2 = Boat_dir;
  pl0f->Boat_rot_464 = Boat_dir2;
}

//======================================================================
// pl0fWaterEff
// FO: 0x004E9270 | RVA: 0x004E9E70 | VA: 0x008E9E70 | address: VERIFIED
// 1.1.0 FO: 0x004EA4E0 | RVA: 0x004EB0E0 | VA: 0x008EB0E0 | code: same
// called by: pl0fBoatControl
// call: void __usercall pl0fWaterEff(cPl0f *a1@<esi>)
//======================================================================
void pl0fWaterEff(cPl0f *pl0f)
{
  WORD curRoomId;
  double Boat_dir;
  bool flag;
  bool flag2;
  float Boat_dir2;

  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId != ROOM_R10D && curRoomId != ROOM_R10E )
  {
    if ( pl0f->Boat_rot_464 > 2.443461020787557 && pl0f->Boat_spd_45C > 30.0 && (pG->frameCounter_530C & 3) == 0 )
      EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 0x1Du, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
    if ( pl0f->Boat_spd_45C >= 150.0 && (pl0f->Be_flg_408 & 4) == 0 )
    {
      Boat_dir = pl0f->Boat_dir_460;
      if ( Boat_dir < 0.0 )
        Boat_dir = -Boat_dir;
      Boat_dir2 = Boat_dir;
      if ( pl0f->Boat_rot_464 <= 0.1963495463132858 || Boat_dir2 >= 2.0943952 )
      {
        byte_87D2B0 = 0;
      }
      else if ( !byte_87D2B0 )
      {
        flag = pl0f->Boat_dir_460 > 0.0;
        flag2 = 0.0 == pl0f->Boat_dir_460;
        byte_87D2B0 = 1;
        if ( flag || flag2 )
          EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 4u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
        else
          EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 3u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
        SndCall(8u, 0xCu, &pl0f->pos_94, 0xFu, 0, 0);
      }
      if ( (++byte_87D2AF & 1) != 0 )
        EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 0, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
      if ( Boat_dir2 < 2.0943952 )
      {
        EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 1u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
        EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 2u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
      }
      if ( !((uint8_t)++byte_87D2AE % 0x14) )
      {
        EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 9u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
        SndCall(8u, 0x12u, &pl0f->pos_94, 0xFu, 0, 0);
      }
      if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0 )
      {
        if ( (uint8_t)byte_87D2AD >= 5u )
          EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 5u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
        else
          ++byte_87D2AD;
      }
      else
      {
        if ( byte_87D2AD )
          EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 8u, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
        byte_87D2AD = 0;
      }
    }
  }
}

//======================================================================
// pl0fBoatRoll
// FO: 0x004E9560 | RVA: 0x004EA160 | VA: 0x008EA160 | address: VERIFIED
// 1.1.0 FO: 0x004EA7D0 | RVA: 0x004EB3D0 | VA: 0x008EB3D0 | code: same
// called by: pl0fBoatControl
// call: void __usercall pl0fBoatRoll(cPl0f *a1@<esi>)
//======================================================================
void pl0fBoatRoll(cPl0f *pl0f)
{
  double v1;
  double v2;
  float Bank_sin;
  float sinRet;
  float rad;
  float sinRet2;
  float sinRet3;
  float v8;
  float v9;
  float v10;
  float v11;
  float Bank_rot;
  Vec vec2;
  float m[3][4];

  if ( pl0f->Boat_rot_464 >= 1.570796370506287 )
  {
    v1 = pl0f->Roll_rot_450 * 0.8999999761581421;
  }
  else
  {
    v8 = pl0f->Boat_spd_45C * 0.009999999776482582;
    if ( v8 > 1.0 )
      v8 = 1.0;
    v9 = pl0f->Boat_dir_460 * 0.300000011920929 * v8;
    v1 = v9 * 0.1000000014901161 + pl0f->Roll_rot_450 * 0.8999999761581421;
  }
  pl0f->Roll_rot_450 = v1;
  pl0f->Roll_sin_448 = fRand0_1() * 0.3926990926265717 + 0.09817477315664291 + pl0f->Roll_sin_448;
  PSMTXRotRad(m, 0x7A, pl0f->Roll_rot_450);
  PSMTXConcat(pl0f->mat_C, m, pl0f->mat_C);
  if ( pl0f->Boat_rot_464 >= 1.570796370506287 )
  {
    v2 = pl0f->Bank_rot_454 * 0.8999999761581421;
  }
  else
  {
    v10 = pl0f->Boat_spd_45C * 0.004999999888241291;
    if ( v10 > 1.0 )
      v10 = 1.0;
    v11 = v10 * -0.1963495463132858;
    v2 = v11 * 0.1000000014901161 + pl0f->Bank_rot_454 * 0.8999999761581421;
  }
  pl0f->Bank_rot_454 = v2;
  Bank_rot = pl0f->Bank_rot_454;
  Bank_sin = (fRand0_1() * 0.3926990926265717 + 0.09817477315664291) * pG->deltaTime_70 + pl0f->Bank_sin_44C;
  pl0f->Bank_sin_44C = Bank_sin;
  sinRet = sin(Bank_sin);
  rad = sinRet * 0.01227184664458036 + Bank_rot;
  PSMTXRotRad(m, 0x78, rad);
  PSMTXConcat(pl0f->mat_C, m, pl0f->mat_C);
  sinRet2 = sin(pl0f->Vib_rot_428.x);
  vec2.x = sinRet2 * pl0f->Vib_spd_41C.x;
  vec2.y = 0.0;
  sinRet3 = sin(pl0f->Vib_rot_428.z);
  vec2.z = sinRet3 * pl0f->Vib_spd_41C.z;
  PSVECScale(&pl0f->Vib_spd_41C, &pl0f->Vib_spd_41C, 0.95999998);
  pl0f->Vib_rot_428.x = pl0f->Vib_rot_428.x + 0.3141592741012573;
  pl0f->Vib_rot_428.z = pl0f->Vib_rot_428.z + 0.3490658601125081;
  RotMatrix(m, &vec2);
  PSMTXConcat(pl0f->mat_C, m, pl0f->mat_C);
}

//======================================================================
// pl0fBoatAddSpd
// FO: 0x004E9830 | RVA: 0x004EA430 | VA: 0x008EA430 | address: VERIFIED
// 1.1.0 FO: 0x004EAAA0 | RVA: 0x004EB6A0 | VA: 0x008EB6A0 | code: same
// called by: nobody found
// call: void __usercall pl0fBoatAddSpd(cPl0f *a1@<ecx>, uint32_t a2@<eax>, Vec *b)
//======================================================================
void pl0fBoatAddSpd(cPl0f *pl0f, uint32_t a2, Vec *b)
{
  if ( a2 < 2 )
    PSVECAdd(&pl0f->Boat_ctrl_570[a2].Spd_28, b, &pl0f->Boat_ctrl_570[a2].Spd_28);
}

//======================================================================
// pl0fBoatSpdControl
// FO: 0x004E9860 | RVA: 0x004EA460 | VA: 0x008EA460 | address: VERIFIED
// 1.1.0 FO: 0x004EAAD0 | RVA: 0x004EB6D0 | VA: 0x008EB6D0 | code: same
// called by: pl0f_R1_BossGuard, pl0f_R1_BossMove, pl0f_R1_Drop, pl0f_R1_Guard, pl0f_R1_R10dIn, pl0f_R1_R10dOut, pl0f_R1_R10eIn, pl0f_R1_R10eIn2 (+4 more)
// call: void __usercall pl0fBoatSpdControl(cPl0f *pEm@<esi>)
//======================================================================
void pl0fBoatSpdControl(cPl0f *pEm)
{
  float z;
  double v2;
  uint32_t Be_flg;
  double Sailing_timer;
  double v5;
  uint32_t Tiller;
  double v7;
  uint8_t v8;
  double v9;
  double v10;
  double v11;
  float Tiller_rot;
  Vec pos;
  Vec b;
  float m[3][4];

  z = pEm->pos_94.z;
  v2 = pEm->pos_94.y + 500.0;
  pos.x = pEm->pos_94.x;
  pos.z = z;
  pos.y = v2;
  Be_flg = pEm->Be_flg_408;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) == 0 )
  {
    if ( (pEm->Tiller_4F4 & 0xF) != 0 )
    {
      v5 = 0.0;
      if ( (Be_flg & 2) == 0 )
      {
        pEm->Be_flg_408 = Be_flg | 2;
        v5 = 0.0;
        pl0f_se_loop = SndCall(8u, 0xAu, &pos, 0xFu, 0, 0);
        pEm->Sailing_timer_468 = 0.0;
      }
      pEm->Sailing_timer_468 = pG->deltaTime_70 + pEm->Sailing_timer_468;
    }
    else
    {
      if ( (Be_flg & 2) != 0 )
      {
        pEm->Be_flg_408 = Be_flg & 0xFFFFFFFD;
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
    Tiller = pEm->Tiller_4F4;
    b.x = v5;
    b.y = v5;
    b.z = v5;
    v7 = 50.0;
    if ( (Tiller & 1) != 0 )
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
    if ( (Tiller & 2) != 0 )
    {
      b.x = v5;
      b.y = b.x;
      b.z = -15.0;
    }
    if ( (Tiller & 0xC) != 0 )
    {
      if ( (Tiller & 1) == 0 )
      {
        if ( pEm->pBoss_418 )
        {
          if ( (Tiller & 4) != 0 )
            pEm->Tiller_rot_444 = -0.19634955;
          if ( (Tiller & 8) != 0 )
            pEm->Tiller_rot_444 = 0.19634955;
          v9 = v7;
          v10 = v5;
          v11 = v9;
          b.x = v10;
          b.y = v10;
        }
        else
        {
          if ( (Tiller & 4) != 0 )
            pEm->Tiller_rot_444 = -0.39269909;
          if ( (Tiller & 8) != 0 )
            pEm->Tiller_rot_444 = 0.39269909;
          b.x = v5;
          b.y = v5;
          v11 = 25.0;
        }
        b.z = v11;
        if ( (Tiller & 2) != 0 )
          b.z = b.z * -0.5;
        goto LABEL_44;
      }
      if ( (Tiller & 4) != 0 )
        pEm->Tiller_rot_444 = -0.15707964;
      if ( (Tiller & 8) == 0 )
      {
LABEL_44:
        PSVECScale(&b, &b, pG->deltaTime_70);
        Tiller_rot = pEm->ang_A0.y + pEm->Tiller_rot_444;
        PSMTXRotRad(m, 0x79, Tiller_rot);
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
  if ( (Be_flg & 2) != 0 )
  {
    Sailing_timer = pEm->Sailing_timer_468;
    pEm->Be_flg_408 = Be_flg & 0xFFFFFFFD;
    if ( Sailing_timer <= 60.0 )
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
// call: void __usercall pl0fBoatChaseBoss(cPl0f *a1@<esi>)
//======================================================================
void pl0fBoatChaseBoss(cPl0f *pl0f)
{
  cEm *pBoss;
  float y;
  float z;
  double v4;
  double v5;
  double v6;
  float src2;
  float sqrtfRet;
  Vec dst;
  Vec src;

  pBoss = pl0f->pBoss_418;
  if ( pBoss )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -2000.0;
    PSMTXMultVec(pBoss->mat_C, &src, &src);
    src.y = pl0f->Boat_ctrl_570[0].Pos_10.y;
    y = src.y;
    z = src.z;
    pl0f->Boat_ctrl_570[0].Fix_34.x = src.x;
    pl0f->Boat_ctrl_570[0].Fix_34.y = y;
    pl0f->Boat_ctrl_570[0].Flg_0 = 1;
    pl0f->Boat_ctrl_570[0].Fix_34.z = z;
    if ( (pBoss->flag_3D0 & 8) != 0 )
    {
      v4 = 500000.0;
    }
    else
    {
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = -2000.0;
      PSMTXMultVec(pBoss->mat_C, &dst, &dst);
      v5 = pl0f->Boat_ctrl_570[0].Pos_10.x - dst.x;
      v6 = pl0f->Boat_ctrl_570[0].Pos_10.z - dst.z;
      src2 = v6 * v6 + v5 * v5;
      sqrtfRet = SQRTF(src2);
      v4 = sqrtfRet;
      if ( pl0f->Boat_ctrl_570[0].Fix_len_40 <= (double)sqrtfRet || v4 <= 25000.0 )
        v4 = pl0f->Boat_ctrl_570[0].Fix_len_40 * 0.9700000286102295 + 750.0;
    }
    pl0f->Boat_ctrl_570[0].Fix_len_40 = v4;
  }
}

//======================================================================
// pl0fRideCamMove
// FO: 0x004E9D70 | RVA: 0x004EA970 | VA: 0x008EA970 | address: VERIFIED
// 1.1.0 FO: 0x004EAFE0 | RVA: 0x004EBBE0 | VA: 0x008EBBE0 | code: same
// called by: pl0f_plboat_R2_R10dIn, pl0f_plboat_R2_R10dOut, pl0f_plboat_R2_R10eIn, pl0f_plboat_R2_R10eIn2, pl0f_plboat_R2_R10eOut, pl0f_plboat_R2_R10eOut2, pl0f_plboat_R2_Ride
//======================================================================
void pl0fRideCamMove(cPl0f *pl0f)
{
  int v1;
  GLOBAL_WK *game;
  int v3;
  cPlayer *player;
  float *l_mat;
  cParts *PartsPtr;
  float z;
  float src2;
  Vec dst;
  Vec pos2;
  float m[3][4];

  game = pG;
  v3 = v1;
  PSMTXRotRad(m, 0x79, *(float *)(v1 + 0xA4));
  TransMatrix(m, (Vec *)(v3 + 0x94));
  PSMTXMultVec(m, &stru_82836C, &dst);
  player = pPL;
  l_mat = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])l_mat, &player->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &player->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, player->mat_C);
  cModel::partsWorldCalc(pPL);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  pos2.x = PartsPtr->world_70.x;
  pos2.y = PartsPtr->world_70.y;
  z = PartsPtr->world_70.z;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  pos2.z = z;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, *(float *)&pl0f);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, *(float *)&pl0f);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}
// 4EBBF9: variable 'v1' is possibly undefined

//======================================================================
// pl0fGetoffCamMove
// FO: 0x004E9F60 | RVA: 0x004EAB60 | VA: 0x008EAB60 | address: VERIFIED
// 1.1.0 FO: 0x004EB1D0 | RVA: 0x004EBDD0 | VA: 0x008EBDD0 | code: same
// called by: pl0f_plboat_R2_Getoff
// call: __thiscall
//======================================================================
void pl0fGetoffCamMove(cPl0f *this)
{
  GLOBAL_WK *game;
  cPlayer *player;
  float *l_mat;
  cParts *PartsPtr;
  float z;
  float src2;
  Vec dst;
  Vec pos2;
  float m[3][4];

  game = pG;
  PSMTXRotRad(m, 0x79, this->ang_A0.y);
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_82837C, &dst);
  player = pPL;
  l_mat = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])l_mat, &player->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &player->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, player->mat_C);
  cModel::partsWorldCalc(pPL);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  pos2.x = PartsPtr->world_70.x;
  pos2.y = PartsPtr->world_70.y;
  z = PartsPtr->world_70.z;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  pos2.z = z;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl0fHideModeCamSet
// FO: 0x004EA150 | RVA: 0x004EAD50 | VA: 0x008EAD50 | address: VERIFIED
// 1.1.0 FO: 0x004EB3C0 | RVA: 0x004EBFC0 | VA: 0x008EBFC0 | code: same
// called by: pl0f_plboat_R2_SpearSet2
// call: __thiscall
//======================================================================
void pl0fHideModeCamSet(cPl0f *this)
{
  GLOBAL_WK *game;
  float src2;
  Vec dst;
  Vec pos2;
  float m[3][4];

  game = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828164, &dst);
  PSMTXMultVec(m, &stru_828268, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl0fHideModeCamMove
// FO: 0x004EA2E0 | RVA: 0x004EAEE0 | VA: 0x008EAEE0 | address: VERIFIED
// 1.1.0 FO: 0x004EB550 | RVA: 0x004EC150 | VA: 0x008EC150 | code: same
// called by: pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow2
// call: __thiscall
//======================================================================
void pl0fHideModeCamMove(cPl0f *this)
{
  GLOBAL_WK *game;
  float src2;
  Vec dst;
  Vec pos2;
  float m[3][4];

  game = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828164, &dst);
  PSMTXMultVec(m, &stru_828268, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 4.0;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 0.1);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 0.1);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl0fBossDieCamSet
// FO: 0x004EA480 | RVA: 0x004EB080 | VA: 0x008EB080 | address: VERIFIED
// 1.1.0 FO: 0x004EB6F0 | RVA: 0x004EC2F0 | VA: 0x008EC2F0 | code: same
// called by: pl0f_plboat_R2_BossDie
// call: __thiscall
//======================================================================
void pl0fBossDieCamSet(cPl0f *this)
{
  GLOBAL_WK *game;
  float src2;
  Vec dst;
  Vec pos2;
  float m[3][4];

  game = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828274, &dst);
  PSMTXMultVec(m, &stru_828280, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl0fBossDieCamMove
// FO: 0x004EA600 | RVA: 0x004EB200 | VA: 0x008EB200 | address: VERIFIED
// 1.1.0 FO: 0x004EB870 | RVA: 0x004EC470 | VA: 0x008EC470 | code: same
// called by: pl0f_plboat_R2_BossDie
// call: __thiscall
//======================================================================
void pl0fBossDieCamMove(cPl0f *this)
{
  GLOBAL_WK *game;
  float src2;
  Vec dst;
  Vec pos2;
  float m[3][4];

  game = pG;
  PSMTXRotRad(m, 0x79, *((float *)this->Cloth_508.pPtbl_54 + 0x29));
  TransMatrix(m, &this->pos_94);
  PSMTXMultVec(m, &stru_828274, &dst);
  PSMTXMultVec(m, &stru_828280, &pos2);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_plCam.CamPoint_A4.Campos_0, 1.0);
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl0fCrashAdjustSet
// FO: 0x004EA790 | RVA: 0x004EB390 | VA: 0x008EB390 | address: VERIFIED
// 1.1.0 FO: 0x004EBA00 | RVA: 0x004EC600 | VA: 0x008EC600 | code: same
// called by: pl0fCrashCk
// call: int __usercall pl0fCrashAdjustSet@<eax>(cPl0f *a1@<esi>, Vec *b, int a3)
//======================================================================
int pl0fCrashAdjustSet(cPl0f *pl0f, Vec *b, int a3)
{
  double v3;
  int result;
  float y;
  float z;
  Vec src;
  float m[3][4];

  if ( a3 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -1.0;
    PSMTXRotRad(m, 0x79, pl0f->ang_A0.y);
    PSMTXMultVecSR(m, &src, &src);
    PSVECScale(&src, &src, 300.0);
  }
  else
  {
    PSVECSubtract(&pl0f->pos_94, b, &src);
    v3 = 0.0;
    src.y = 0.0;
    if ( 0.0 != src.x )
      goto LABEL_10;
    if ( 0.0 == src.z )
    {
      src.x = 0.0;
      src.y = 0.0;
      src.z = -1.0;
      PSMTXMultVecSR(pl0f->mat_C, &src, &src);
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
  pl0f->Boat_ctrl_570[0].Spd_28.x = src.x;
  pl0f->Boat_ctrl_570[0].Spd_28.y = y;
  LODWORD(pl0f->Boat_ctrl_570[1].Spd_28.x) = result;
  pl0f->Boat_ctrl_570[1].Spd_28.y = y;
  pl0f->Boat_ctrl_570[0].Spd_28.z = z;
  pl0f->Boat_ctrl_570[1].Spd_28.z = z;
  return result;
}

//======================================================================
// pl0fScrAdjust
// FO: 0x004EA940 | RVA: 0x004EB540 | VA: 0x008EB540 | address: VERIFIED
// 1.1.0 FO: 0x004EBBB0 | RVA: 0x004EC7B0 | VA: 0x008EC7B0 | code: same
// called by: pl0fBoatControl
// call: __thiscall
//======================================================================
void pl0fScrAdjust(cPl0f *this)
{
  uint8_t type2;
  double v2;
  Vec *p_Pos;
  int v4;
  Vec *i;
  float y;
  float x;
  float z;
  double v9;
  int v10;
  float v11;
  float v12;
  float src2;
  float scale;
  Vec a;
  Vec pNorm;
  Vec b;

  type2 = this->type_101;
  if ( type2 != 1 && type2 != 2 && type2 != 3 && type2 != 4 && type2 != 5 )
  {
    v2 = 0.0;
    p_Pos = &this->Boat_ctrl_570[0].Pos_10;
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
      if ( (uint32_t)++v4 >= 2 )
        return;
    }
    src2 = v9 * v9 + b.x * b.x;
    scale = SQRTF(src2) * 1.200000047683716;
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
      PSVECAdd(p_Pos, &b, p_Pos);
      v11 = b.y;
      v12 = b.z;
      p_Pos[2].x = b.x;
      p_Pos[2].y = v11;
      p_Pos[2].z = v12;
      p_Pos = (Vec *)((char *)p_Pos + 0x4C);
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
void pl0f_plboat_R2_Ride(cPlayer *pEm)
{
  cPl0f *pBoat;
  double z;
  double limitAngleRet;
  uint32_t *pFile;
  uint32_t *pFile2;
  int32_t Work0;
  float pos_z;
  cPlayer *player;
  int32_t Work7;
  double v10;
  float v11;
  float v12;
  float v13;
  Vec src;

  pBoat = pEm->m_pBoat_55C;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_16;
  }
  else
  {
    src.x = 1500.0;
    src.y = 500.0;
    src.z = 100.0;
    PSMTXMultVec(pBoat->mat_C, &src, &src);
    pEm->pos_94.x = src.x;
    pEm->m_Work0_428 = 0x14;
    z = src.z;
    pEm->m_Work7_444 = 1;
    pEm->pos_94.z = z;
    pEm->m_Fwork0_448 = src.y - pEm->pos_94.y;
    v12 = pBoat->ang_A0.y - 1.570796370506287;
    pEm->ang_A0.y = v12;
    limitAngleRet = LIMIT_ANGLE(v12);
    pFile = pEm->pFile_380;
    pEm->ang_A0.y = limitAngleRet;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x29]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pFile2 = pEm->pFile_380;
    pEm->m_BoatPlDir_564 = 0.0;
    pEm->m_Blend_550 = 0.0;
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pFile2 + pFile2[8]);
    pEm->setRightHand(pEm, 1);
    pEm->setLeftHand(pEm, 0);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    ++pEm->r_no_3_FF;
  }
  Work0 = pEm->m_Work0_428;
  if ( Work0 )
  {
    pEm->m_Work0_428 = Work0 - 1;
  }
  else
  {
    v13 = pEm->m_Fwork0_448 * 0.1000000014901161;
    pEm->pos_94.y = pEm->pos_94.y + v13;
    pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - v13;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
    SndCall(8u, 4u, &pEm->pos_94, pBoat->id_100, 0, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
    SndCall(8u, 5u, &pEm->pos_94, pBoat->id_100, 0, 0);
  if ( MotionMove(pEm, 0) )
  {
    pBoat->Be_flg_408 |= 1u;
    src.x = pBoat->pos_94.x;
    src.y = pBoat->pos_94.y;
    pos_z = pBoat->pos_94.z;
    src.y = src.y + 500.0;
    src.z = pos_z;
    pBoat->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x20F;
    player->r_no_3_FF = 0;
  }
LABEL_16:
  Work7 = pEm->m_Work7_444;
  if ( Work7 )
  {
    v10 = 1.0;
    pEm->m_Work7_444 = Work7 - 1;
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
// call: void __usercall pl00SetSwimCam(int a1@<esi>)
//======================================================================
void pl00SetSwimCam(int player)
{
  float src2;
  float m[3][4];

  PSMTXRotRad(m, 0x79, *(float *)(*(uint32_t *)(player + 0x55C) + 0xA4));
  TransMatrix(m, (Vec *)(*(uint32_t *)(player + 0x55C) + 0x94));
  PSMTXMultVec(m, &stru_82839C, &g_plCam.CamPoint_A4.Campos_0);
  PSMTXMultVec(m, &stru_82838C, &g_plCam.CamPoint_A4.Target_C);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00SwimCamMove
// FO: 0x004EB040 | RVA: 0x004EBC40 | VA: 0x008EBC40 | address: VERIFIED
// 1.1.0 FO: 0x004EC2B0 | RVA: 0x004ECEB0 | VA: 0x008ECEB0 | code: same
// called by: pl0f_plboat_R2_Die, pl0f_plboat_R2_Swim, pl0f_plboat_R2_WaterRide
// call: __thiscall
//======================================================================
void pl00SwimCamMove(uint32_t *this)
{
  GLOBAL_WK *game;
  CAMERA *p_Camera;
  int v3;
  cModel *model;
  cParts *PartsPtr;
  float z;
  float src;
  Vec Campos;
  Vec pos2;

  game = pG;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM_CAMERA;
  p_Camera = &game->Camera_74;
  if ( pG->playerHpCur_4FB4 <= 0 )
  {
    v3 = *(this + 0x157);
    if ( v3 && (model = *(cModel **)(v3 + 0x418)) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(model, 7);
      pos2.x = PartsPtr->world_70.x;
      pos2.y = PartsPtr->world_70.y;
      z = PartsPtr->world_70.z;
    }
    else
    {
      pos2.x = p_Camera->CamPoint_A4.Target_C.x;
      pos2.y = p_Camera->CamPoint_A4.Target_C.y;
      z = p_Camera->CamPoint_A4.Target_C.z;
    }
    pos2.z = z;
    Campos = p_Camera->CamPoint_A4.Campos_0;
    PosToPos(&p_Camera->CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 1.0);
    PosToPos(&p_Camera->CamPoint_A4.Campos_0, &Campos, &g_plCam.CamPoint_A4.Campos_0, 1.0);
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
void pl00SetChaseCam(float *a1)
{
  float src2;
  float m[3][4];

  g_plCam.CamPoint_A4.Target_C = *(Vec *)(a1 + 0x25);
  PSMTXRotRad(m, 0x79, a1[0x29]);
  TransMatrix(m, (Vec *)(a1 + 0x25));
  PSMTXMultVec(m, &stru_8283AC, &g_plCam.CamPoint_A4.Campos_0);
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00ChaseCamMove
// FO: 0x004EB340 | RVA: 0x004EBF40 | VA: 0x008EBF40 | address: VERIFIED
// 1.1.0 FO: 0x004EC5B0 | RVA: 0x004ED1B0 | VA: 0x008ED1B0 | code: same
// called by: pl0f_plboat_R2_Swim
//======================================================================
void pl00ChaseCamMove(float *a1)
{
  float src2;
  Vec b;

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
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl00SetDieCam
// FO: 0x004EB500 | RVA: 0x004EC100 | VA: 0x008EC100 | address: VERIFIED
// 1.1.0 FO: 0x004EC770 | RVA: 0x004ED370 | VA: 0x008ED370 | code: same
// called by: pl0f_plboat_R2_Die
// call: __thiscall
//======================================================================
void pl00SetDieCam(float *this)
{
  float z;
  float src2;
  Vec src;
  float m[3][4];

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
  src2 = (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00DieCamMove
// FO: 0x004EB660 | RVA: 0x004EC260 | VA: 0x008EC260 | address: VERIFIED
// 1.1.0 FO: 0x004EC8D0 | RVA: 0x004ED4D0 | VA: 0x008ED4D0 | code: same
// called by: pl0f_plboat_R2_Die
// call: void __usercall pl00DieCamMove(int a1@<esi>)
//======================================================================
void pl00DieCamMove(int player)
{
  cParts *PartsPtr;
  float z;
  float src2;
  Vec src;
  float m[3][4];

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
  PSMTXRotRad(m, 0x79, ((cPlayer *)player)->ang_A0.y);
  PSMTXMultVecSR(m, &src, &g_plCam.Up_C4);
  src2 = (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
     * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
  CamCtrl.m_pExtraCamera_250 = &g_plCam;
}

//======================================================================
// pl00SetDropCam
// FO: 0x004EB7D0 | RVA: 0x004EC3D0 | VA: 0x008EC3D0 | address: VERIFIED
// 1.1.0 FO: 0x004ECA40 | RVA: 0x004ED640 | VA: 0x008ED640 | code: same
// called by: pl0f_plboat_R2_FallWater
// call: __thiscall
//======================================================================
void pl00SetDropCam(float *this)
{
  Vec *vec2;
  double v3;
  float z;
  float src2;
  Vec src;
  float m[3][4];

  PSMTXRotRad(m, 0x79, *(this + 0x29));
  vec2 = (Vec *)(this + 0x25);
  TransMatrix(m, vec2);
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
  g_plCam.CamPoint_A4.Target_C.x = vec2->x;
  g_plCam.CamPoint_A4.Target_C.y = vec2->y;
  z = vec2->z;
  g_plCam.CamPoint_A4.Fovy_1C = 40.0;
  g_plCam.CamPoint_A4.Target_C.z = z;
  g_plCam.Up_C4.x = 0.0;
  g_plCam.Up_C4.y = 1.0;
  g_plCam.Up_C4.z = 0.0;
  src2 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
     + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
     + (g_plCam.CamPoint_A4.Campos_0.z - z) * (g_plCam.CamPoint_A4.Campos_0.z - z);
  g_plCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&g_plCam);
}

//======================================================================
// pl00DropCamMove
// FO: 0x004EB940 | RVA: 0x004EC540 | VA: 0x008EC540 | address: VERIFIED
// 1.1.0 FO: 0x004ECBB0 | RVA: 0x004ED7B0 | VA: 0x008ED7B0 | code: same
// called by: pl0f_plboat_R2_FallWater
// call: void __usercall pl00DropCamMove(float *a1@<esi>)
//======================================================================
void pl00DropCamMove(float *Core_pEm)
{
  double v1;
  float v2;
  GLOBAL_WK *game;
  float v4;
  float v5;
  int v6;
  int v7;
  int v8;
  float src;
  float Ret;
  Vec pos2;
  Vec pos;

  v1 = Core_pEm[0x26] + 1000.0;
  pos.y = g_plCam.CamPoint_A4.Campos_0.y;
  v2 = Core_pEm[0x26];
  pos.y = v1;
  game = pG;
  pos.x = g_plCam.CamPoint_A4.Campos_0.x;
  v4 = Core_pEm[0x25];
  pos.z = g_plCam.CamPoint_A4.Campos_0.z;
  v5 = Core_pEm[0x27];
  g_pl00DropCam.CamPoint_A4.Fovy_1C = 40.0;
  pos2.x = v4;
  pos2.y = v2;
  pos2.z = v5;
  PosToPos(&pG->Camera_74.CamPoint_A4.Target_C, &pos2, &g_pl00DropCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &pos, &g_pl00DropCam.CamPoint_A4.Campos_0, 1.0);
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
    v6 = *((uint32_t *)Core_pEm + 0x10D);
    if ( !v6 )
    {
      if ( pos.y >= (double)Ret )
        return;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0xAu, ESP_CORE_FLAG_NONE, 0x34u, Core_pEm, 0);
      pG->Flags_STATUS_1_5020[0] |= STA_WATER_CAMERA;
      *((uint32_t *)Core_pEm + 0x10E) = 0xA;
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
          EffectEspDelete(ESP_CORE_FLAG_NONE, 0x34u, Core_pEm, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x34u, Core_pEm);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x34u, Core_pEm);
          pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
LABEL_13:
          ++*((uint32_t *)Core_pEm + 0x10D);
        }
      }
    }
    else
    {
      v8 = *((uint32_t *)Core_pEm + 0x10E);
      if ( v8 )
      {
        *((uint32_t *)Core_pEm + 0x10E) = v8 - 1;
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
// call: void __usercall plboatSetSpear(cPlayer *a1@<esi>)
//======================================================================
void plboatSetSpear(cPlayer *pEm)
{
  uint32_t *pFile;
  cObjSpear *objSpear;
  Vec pPos;
  Vec pAng;

  if ( !pEm->m_pSpear_560 )
  {
    SndCall(8u, 0, &pEm->pos_94, 0xFu, 0, 0);
    pFile = pEm->pFile_380;
    pPos.x = -70.0;
    pPos.y = -30.0;
    pPos.z = -500.0;
    pAng.x = 0.0;
    pAng.y = 3.1415927;
    pAng.z = 0.0;
    objSpear = SetSpear((cModelData *)((char *)pFile + pFile[7]), (uint32_t)pFile + pFile[6], &pPos, &pAng);
    pEm->m_pSpear_560 = objSpear;
    if ( objSpear )
      cObjSpear::setParent(objSpear, pEm, 0xAu, 0);
  }
}

//======================================================================
// plboatBlendMotSet_pl0f
// FO: 0x004EBCF0 | RVA: 0x004EC8F0 | VA: 0x008EC8F0 | address: VERIFIED
// 1.1.0 FO: 0x004ECF60 | RVA: 0x004EDB60 | VA: 0x008EDB60 | code: same
// called by: pl0f_plboat_R2_Move, pl0f_plboat_R2_R10dIn, pl0f_plboat_R2_R10dOut, pl0f_plboat_R2_R10eIn, pl0f_plboat_R2_R10eIn2, pl0f_plboat_R2_R10eOut, pl0f_plboat_R2_R10eOut2, pl0f_plboat_R2_SpearSet (+3 more)
// call: void __usercall plboatBlendMotSet_pl0f( uint16_t *a1@<ecx>, uint16_t *a2@<edx>, int a3@<esi>, uint16_t *pMot, uint16_t *a5, uint16_t *pSeq, uint16_t *a7)
//======================================================================
void plboatBlendMotSet_pl0f(
        uint16_t *pSeq2,
        uint16_t *pMot2,
        int pEm,
        uint16_t *pMot,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7)
{
  double v7;
  char v10;
  double v11;
  float v12;
  float v13;
  int v14;

  v7 = ((cPlayer *)pEm)->m_Blend_550;
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x1D8),
    pMot2,
    pSeq2,
    ((cPlayer *)pEm)->m_Hokan_549,
    (MOTION_FLAGS_mb)4u,
    ((cPlayer *)pEm)->m_Frame_544,
    0);
  if ( ((cPlayer *)pEm)->m_Blend_550 >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x474),
    pMot,
    pSeq,
    ((cPlayer *)pEm)->m_Hokan_549,
    (MOTION_FLAGS_mb)4u,
    ((cPlayer *)pEm)->m_Frame_544,
    0);
  *(uint32_t *)(pEm + 0x2A8) = pEm + 0x474;
  v12 = v7;
  ((cPlayer *)pEm)->m_SubMot_474.Brate_C8 = v12 * 0.00390625;
  v10 = ((cPlayer *)pEm)->m_Hokan_549;
  if ( v10 )
    ((cPlayer *)pEm)->m_Hokan_549 = v10 - 1;
  v13 = pG->deltaTime_70 + ((cPlayer *)pEm)->m_Frame_544;
  v11 = v13;
  v14 = ((cPlayer *)pEm)->Motion_1D8.Seq_frame_num_BC;
  ((cPlayer *)pEm)->m_Frame_544 = v11;
  if ( (double)v14 <= v11 )
    ((cPlayer *)pEm)->m_Frame_544 = 0.0;
}

//======================================================================
// subBlendMotSet_pl0f
// FO: 0x004EBE30 | RVA: 0x004ECA30 | VA: 0x008ECA30 | address: VERIFIED
// 1.1.0 FO: 0x004ED0A0 | RVA: 0x004EDCA0 | VA: 0x008EDCA0 | code: same
// called by: subBoatR10dIn, subBoatR10eIn, subBoatR10eIn2, subBoatRide_pl0f
// call: void __usercall subBlendMotSet_pl0f( uint16_t *a1@<ecx>, uint16_t *a2@<edx>, int a3@<esi>, uint16_t *pMot, uint16_t *a5, uint16_t *pSeq, uint16_t *a7)
//======================================================================
void subBlendMotSet_pl0f(
        uint16_t *pSeq2,
        uint16_t *pMot2,
        int pEm,
        uint16_t *pMot,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7)
{
  double v7;
  char v10;
  double v11;
  float v12;
  float v13;
  int v14;

  v7 = ((cSubChar *)pEm)->m_Blend_mb_444;
  if ( v7 < 0.0 )
    v7 = -v7;
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x1D8),
    pMot2,
    pSeq2,
    *(uint8_t *)(pEm + 0x439),
    (MOTION_FLAGS_mb)4u,
    ((cSubChar *)pEm)->m_Frame_434,
    0);
  if ( ((cSubChar *)pEm)->m_Blend_mb_444 >= 0.0 )
  {
    pMot = a5;
    pSeq = a7;
  }
  MotionSetCore(
    (cModel *)pEm,
    (MOTION_INFO *)(pEm + 0x48C),
    pMot,
    pSeq,
    *(uint8_t *)(pEm + 0x439),
    (MOTION_FLAGS_mb)4u,
    ((cSubChar *)pEm)->m_Frame_434,
    0);
  *(uint32_t *)(pEm + 0x2A8) = pEm + 0x48C;
  v12 = v7;
  ((cSubChar *)pEm)->subMot_48C.Brate_C8 = v12 * 0.00390625;
  v10 = *(uint8_t *)(pEm + 0x439);
  if ( v10 )
    *(uint8_t *)(pEm + 0x439) = v10 - 1;
  v13 = pG->deltaTime_70 + ((cSubChar *)pEm)->m_Frame_434;
  v11 = v13;
  v14 = ((cSubChar *)pEm)->Motion_1D8.Seq_frame_num_BC;
  ((cSubChar *)pEm)->m_Frame_434 = v11;
  if ( (double)v14 <= v11 )
    ((cSubChar *)pEm)->m_Frame_434 = 0.0;
}

//======================================================================
// plOnBoat
// FO: 0x004EBF70 | RVA: 0x004ECB70 | VA: 0x008ECB70 | address: VERIFIED
// 1.1.0 FO: 0x004ED1E0 | RVA: 0x004EDDE0 | VA: 0x008EDDE0 | code: same
// called by: pl0f_plboat_R2_BossDie, pl0f_plboat_R2_Guard, pl0f_plboat_R2_Move, pl0f_plboat_R2_R10dIn, pl0f_plboat_R2_R10dOut, pl0f_plboat_R2_R10eIn, pl0f_plboat_R2_R10eIn2, pl0f_plboat_R2_R10eOut (+5 more)
// call: void __usercall plOnBoat(cPlayer *a1@<esi>)
//======================================================================
void plOnBoat(cPlayer *player)
{
  cPl0f *pBoat;
  cPl0f *pBoat2;
  float z;
  Vec src;

  pBoat = player->m_pBoat_55C;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(pBoat->mat_C, &src, &player->pos_94);
  PSMTXCopy(player->m_pBoat_55C->mat_C, player->mat_C);
  pBoat2 = player->m_pBoat_55C;
  player->ang_A0.x = pBoat2->ang_A0.x;
  player->ang_A0.y = pBoat2->ang_A0.y;
  z = pBoat2->ang_A0.z;
  player->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  player->m_SubMot_474.Mot_flag_44 |= 0x40000000u;
  player->ang_A0.z = z;
  if ( WPadMode != 1 )
    cPlWaist::set(player->Waist_7E0, player->m_BoatPlDir_564, 0.40000001);
}

//======================================================================
// plboatSightCurGet
// FO: 0x004EC060 | RVA: 0x004ECC60 | VA: 0x008ECC60 | address: VERIFIED
// 1.1.0 FO: 0x004ED2D0 | RVA: 0x004EDED0 | VA: 0x008EDED0 | code: same
// called by: plboatSightCurMove, plboatSpearThrow
// call: Vec *__usercall plboatSightCurGet@<eax>(Vec *result@<eax>, cPlayer *a2@<ecx>)
//======================================================================
Vec *plboatSightCurGet(Vec *result, cPlayer *player)
{
  double BoatPlDir;

  BoatPlDir = player->m_BoatPlDir_564;
  if ( WPadMode == 1 )
  {
    result->x = 256.0 - BoatPlDir * 651.8986287636712;
    result->y = 180.0 - player->m_Blend_550 * 0.703125;
  }
  else
  {
    result->x = 256.0 - BoatPlDir * 488.9239715727535;
    result->y = 180.0 - player->m_Blend_550 * 0.390625;
  }
  result->z = 0.0;
  return result;
}

//======================================================================
// plboatSightCurMove
// FO: 0x004EC0E0 | RVA: 0x004ECCE0 | VA: 0x008ECCE0 | address: VERIFIED
// 1.1.0 FO: 0x004ED350 | RVA: 0x004EDF50 | VA: 0x008EDF50 | code: same
// called by: pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2
// call: __thiscall
//======================================================================
void plboatSightCurMove(cPlayer *this)
{
  Vec *vec2;
  void *Core_pEm;
  Vec result;

  vec2 = plboatSightCurGet(&result, this);
  EstSet_0(0, 0xFFFFFFFF, vec2, 0, 0xFu, 6u, ESP_CORE_FLAG_NONE, 0x35u, Core_pEm, 0);
}
// 4EDF7A: variable 'v2' is possibly undefined

//======================================================================
// plboatSpearThrow
// FO: 0x004EC130 | RVA: 0x004ECD30 | VA: 0x008ECD30 | address: VERIFIED
// 1.1.0 FO: 0x004ED3A0 | RVA: 0x004EDFA0 | VA: 0x008EDFA0 | code: same
// called by: pl0f_plboat_R2_SpearThrow, pl0f_plboat_R2_SpearThrow2
// call: void __usercall plboatSpearThrow(cPlayer *a1@<esi>)
//======================================================================
void plboatSpearThrow(cPlayer *player)
{
  cObjSpear *pSpear;
  GLOBAL_WK *game;
  cParts *PartsPtr;
  Vec ab;
  Vec src;
  Vec a;
  Vec b;

  pSpear = player->m_pSpear_560;
  game = pG;
  if ( pSpear )
  {
    plboatSightCurGet(&a, player);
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
    PSVECAdd(&game->Camera_74.CamPoint_A4.Campos_0, &b, &ab);
    src.x = -70.0;
    src.y = -30.0;
    src.z = -500.0;
    PartsPtr = cModel::getPartsPtr(player, 0xA);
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
    cObjSpear::setThrow(pSpear, &b);
    player->m_pSpear_560 = 0;
  }
}

//======================================================================
// pl0fLongRopeSet
// FO: 0x004EC3D0 | RVA: 0x004ECFD0 | VA: 0x008ECFD0 | address: VERIFIED
// 1.1.0 FO: 0x004ED640 | RVA: 0x004EE240 | VA: 0x008EE240 | code: same
// called by: pl0f_R0_Init
// call: void __usercall pl0fLongRopeSet(cPl0f *a1@<esi>)
//======================================================================
void pl0fLongRopeSet(cPl0f *pEm)
{
  uint32_t *pFile;
  cObjChain *objChain;
  cObjChain *pRope;
  Vec ang;
  Vec pos;

  pFile = pEm->pFile_380;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  objChain = SetChain(
         (cModelData *)((char *)pFile + pFile[0x23]),
         (uint32_t)pFile + pFile[0x24],
         &pos,
         &ang);
  pEm->pRope_568 = objChain;
  if ( objChain )
  {
    pEm->Cloth_508.Gravity_3C = 5.0;
    pEm->Cloth_508.Num_0 = 0x1E;
    pEm->Cloth_508.Rate_40 = 0.89999998;
    pEm->Cloth_508.pCloth_4 = (uint8_t *)&pl0fLongRopeP;
    pEm->Cloth_508.WindSin_48 = 0.0;
    pEm->Cloth_508.pLeft_8 = 0;
    pEm->Cloth_508.pRight_C = 0;
    pEm->Cloth_508.Stretchy_4C = 0.1;
    pEm->Cloth_508.pUpLeft_10 = 0;
    pEm->Cloth_508.pUpRight_14 = 0;
    pEm->Cloth_508.pParent_18 = (uint8_t *)&pl0fLongRopeUp;
    pEm->Cloth_508.Move_rate_50 = 0.0;
    pEm->Cloth_508.pChild_1C = (uint8_t *)&pl0fLongRopeDp;
    pEm->Cloth_508.pMax_28 = 0;
    pEm->Cloth_508.pWindSin_2C = 0;
    pEm->Cloth_508.pWindRate_30 = 0;
    pEm->Cloth_508.pAtset_34 = 0;
    pEm->Cloth_508.pGravity_20 = 0;
    pEm->Cloth_508.pRate_24 = 0;
    pEm->Cloth_508.At_num_38 = 0;
    pEm->Cloth_508.pEm_at_58 = pEm;
    pEm->Cloth_508.Bundle_num_44 = 100;
    pEm->Cloth_508.Flag_5C = 0x108;
    pEm->Cloth_508.pPtbl_54 = 0;
    cObjChain::setChain(objChain, &pEm->Cloth_508);
    pos.x = 0.0;
    pos.y = 600.0;
    pRope = pEm->pRope_568;
    pos.z = 2550.0;
    cObjChain::setParent(pRope, pEm, 0, &pos, 0);
  }
}

//======================================================================
// pl0fSwimPosSet
// FO: 0x004EC590 | RVA: 0x004ED190 | VA: 0x008ED190 | address: VERIFIED
// 1.1.0 FO: 0x004ED800 | RVA: 0x004EE400 | VA: 0x008EE400 | code: same
// called by: pl0f_plboat_R2_Swim
// call: __thiscall
//======================================================================
void pl0fSwimPosSet(cPl0f *this)
{
  cParts **pPtbl;
  double v3;
  double v4;
  double v5;
  double v6;
  float y;
  float z;
  float dsta;
  float dstb;
  float dst;
  Vec src;

  src.x = 37460.0;
  pPtbl = this->Cloth_508.pPtbl_54;
  src.y = *((float *)pPtbl + 0x26);
  src.z = 63360.0;
  if ( (Rnd() & 1) != 0 )
    v3 = -2.0;
  else
    v3 = 1.0;
  dsta = v3;
  dstb = fRand1_1() * 0.04908738657832146 + dsta;
  ((void (__thiscall *)(cParts **, Vec *, uint32_t))LODWORD((*pPtbl)->mat_C[1][2]))(pPtbl, &src, LODWORD(dstb));
  dst = 15000.0;
  if ( *((int16_t *)pPtbl + 0x192) < 0x384 )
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
  PSMTXMultVec((const float (*)[4])(pPtbl + 3), &src, &this->pos_94);
  y = this->pos_94.y;
  z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  this->ang_A0.y = GetXZAngle(&this->pos_94, (Vec *)(pPtbl + 0x25));
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  RotMatrix(this->l_mat_3C, &this->ang_A0);
  TransMatrix(this->l_mat_3C, &this->pos_94);
  ScaleMatrix(this->l_mat_3C, &this->scale_AC);
  PSMTXCopy(this->l_mat_3C, this->mat_C);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl);
}

//======================================================================
// pl0fHidePosSet
// FO: 0x004EC800 | RVA: 0x004ED400 | VA: 0x008ED400 | address: VERIFIED
// 1.1.0 FO: 0x004EDA70 | RVA: 0x004EE670 | VA: 0x008EE670 | code: same
// called by: pl0f_plboat_R2_SpearSet2
// call: void __usercall pl0fHidePosSet(cPl0f *a1@<edi>)
//======================================================================
void pl0fHidePosSet(cPl0f *pl0f)
{
  cParts **pPtbl;
  double v2;
  float v3;
  float v4;
  float v5[3];

  pPtbl = pl0f->Cloth_508.pPtbl_54;
  v5[0] = 40000.0;
  v5[1] = *((float *)pPtbl + 0x26);
  v5[2] = 40000.0;
  if ( (Rnd() & 1) != 0 )
    v2 = -2.45;
  else
    v2 = 0.58999997;
  v3 = v2;
  v4 = fRand1_1() * 0.04908738657832146 + v3;
  ((void (__thiscall *)(cParts **, float *, uint32_t))LODWORD((*pPtbl)->mat_C[1][2]))(pPtbl, v5, LODWORD(v4));
  pl0f->pos_94 = *(Vec *)(pPtbl + 0x25);
  pl0f->ang_A0.y = *((float *)pPtbl + 0x29);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl);
}

//======================================================================
// pl0fBossDiePosSet
// FO: 0x004EC900 | RVA: 0x004ED500 | VA: 0x008ED500 | address: VERIFIED
// 1.1.0 FO: 0x004EDB70 | RVA: 0x004EE770 | VA: 0x008EE770 | code: same
// called by: pl0f_plboat_R2_BossDie
// call: void __usercall pl0fBossDiePosSet(cPl0f *a1@<edi>)
//======================================================================
void pl0fBossDiePosSet(cPl0f *pl0f)
{
  cParts **pPtbl;
  float limitAngleRet;
  float v3[3];

  pPtbl = pl0f->Cloth_508.pPtbl_54;
  v3[0] = 24250.0;
  v3[1] = *((float *)pPtbl + 0x26);
  v3[2] = 92250.0;
  pl0f->ang_A0.y = 2.8464928;
  limitAngleRet = LIMIT_ANGLE(2.8464928);
  pl0f->ang_A0.y = limitAngleRet;
  ((void (__thiscall *)(cParts **, float *, uint32_t))LODWORD((*pPtbl)->mat_C[1][2]))(pPtbl, v3, LODWORD(limitAngleRet));
  pl0f->pos_94 = *(Vec *)(pPtbl + 0x25);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pPtbl);
}

//======================================================================
// pl0fSetAnchor
// FO: 0x004EC9F0 | RVA: 0x004ED5F0 | VA: 0x008ED5F0 | address: VERIFIED
// 1.1.0 FO: 0x004EDC60 | RVA: 0x004EE860 | VA: 0x008EE860 | code: same
// called by: pl0f_R0_Init
// call: void __usercall pl0fSetAnchor(cPl0f *a1@<esi>)
//======================================================================
void pl0fSetAnchor(cPl0f *pEm)
{
  uint32_t *pFile;
  cObj00 *obj00;
  Vec pos;
  Vec ang;

  if ( !pEm->pAnchor_56C && pG->curRoomId_4FAC == ROOM_R10B )
  {
    pFile = pEm->pFile_380;
    pos.x = 0.0;
    pos.y = 700.0;
    pos.z = 2300.0;
    ang.x = 2.3;
    ang.y = 3.1400001;
    ang.z = 0.0;
    obj00 = SetObj00(
           (cModelData *)((char *)pFile + pFile[0x25]),
           (uint32_t)pFile + pFile[0x26],
           &pos,
           &ang);
    pEm->pAnchor_56C = obj00;
    OyaSetObj00(obj00, pEm, 0);
  }
}

//======================================================================
// pl0fSetAnchorEm2f
// FO: 0x004ECAC0 | RVA: 0x004ED6C0 | VA: 0x008ED6C0 | address: VERIFIED
// 1.1.0 FO: 0x004EDD30 | RVA: 0x004EE930 | VA: 0x008EE930 | code: same
// called by: cPl0f::setBossStart
// call: void __usercall pl0fSetAnchorEm2f(cPl0f *result@<eax>)
//======================================================================
void pl0fSetAnchorEm2f(cPl0f *result)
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
// call: void __usercall pl0fSetAnchorEm2f_0(cPlayer *a1@<esi>)
//======================================================================
void pl0fSetAnchorEm2f_0(cPlayer *Core_pEm)
{
  cPl0f *pBoat;
  cEm *pBoss;
  uint32_t flag;
  double v4;
  float v5;

  pBoat = Core_pEm->m_pBoat_55C;
  if ( pBoat )
  {
    pBoss = pBoat->pBoss_418;
    if ( !pBoss )
      goto LABEL_8;
    flag = pBoss->flag_3D0;
    if ( (flag & 0x20) == 0 || (flag & 4) == 0 )
      goto LABEL_8;
    v5 = Muku(&Core_pEm->pos_94, &pBoss->pos_94, Core_pEm->ang_A0.y, 3.1415927);
    v4 = v5;
    if ( v5 < 0.0 )
      v5 = -v4;
    if ( v5 >= 0.3926990926265717 )
    {
      if ( v4 >= 0.0 )
      {
        if ( pBoat->Cursor_type_477 != 2 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm);
          pBoat->Cursor_type_477 = 2;
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0x1Eu, ESP_CORE_FLAG_NONE, 0x36u, Core_pEm, 0);
        }
      }
      else if ( pBoat->Cursor_type_477 != 1 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm);
        pBoat->Cursor_type_477 = 1;
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0x1Fu, ESP_CORE_FLAG_NONE, 0x36u, Core_pEm, 0);
      }
    }
    else
    {
LABEL_8:
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x36u, Core_pEm);
      pBoat->Cursor_type_477 = 0;
    }
  }
}

//======================================================================
// subBoatGetoff
// FO: 0x004ECD00 | RVA: 0x004ED900 | VA: 0x008ED900 | address: VERIFIED
// 1.1.0 FO: 0x004EDF70 | RVA: 0x004EEB70 | VA: 0x008EEB70 | code: same
// address taken by: pl0fActGetOff, pl0f_R1_R10dIn, pl0f_R1_R10eIn, pl0f_R1_R10eIn2
//======================================================================
void subBoatGetoff()
{
  cSubChar *partner;
  char *pFile;
  int r_no_2;
  int Work0;
  void *pFile2;
  float v5;

  partner = pSUB;
  pFile = (char *)pSUB->pEmCatch_3C0->pFile_380;
  r_no_2 = pSUB->r_no_2_FE;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_10;
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)&pFile[*((uint32_t *)pFile + 0x2D)],
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    partner->fWork0_564 = 100.0;
    ++partner->r_no_2_FE;
    partner->m_Work0_574 = 0x14;
  }
  Work0 = partner->m_Work0_574;
  if ( Work0 )
  {
    partner->m_Work0_574 = Work0 - 1;
  }
  else
  {
    v5 = partner->fWork0_564 * 0.1000000014901161;
    partner->pos_94.y = v5 + partner->pos_94.y;
    partner->fWork0_564 = partner->fWork0_564 - v5;
  }
  if ( MotionMove(partner, 0) )
    EndSubDamage();
LABEL_10:
  pFile2 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile2;
}

//======================================================================
// subOnBoat
// FO: 0x004ECE40 | RVA: 0x004EDA40 | VA: 0x008EDA40 | address: VERIFIED
// 1.1.0 FO: 0x004EE0B0 | RVA: 0x004EECB0 | VA: 0x008EECB0 | code: same
// called by: pl0f_plboat_R2_Getoff, subBoatR10dIn, subBoatR10eIn, subBoatR10eIn2, subBoatRide_pl0f
// call: void __usercall subOnBoat(float *a1@<esi>, float *a2)
//======================================================================
void subOnBoat(float *a1, float *a2)
{
  float v2;
  Vec src;
  float m[3][4];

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
  *((uint32_t *)a1 + 0x87) |= 0x40000000u;
}

//======================================================================
// cPl0f::stopEngine
// FO: 0x004ECF60 | RVA: 0x004EDB60 | VA: 0x008EDB60 | address: VERIFIED
// 1.1.0 FO: 0x004EE1D0 | RVA: 0x004EEDD0 | VA: 0x008EEDD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char cPl0f::stopEngine(cPl0f *this)
{
  char result;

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
void hit_laser_point(cPlayer *player)
{
  cParts *PartsPtr;
  float v2;
  Vec vec2;
  Vec src;

  src.x = -70.0;
  src.y = -30.0;
  src.z = -500.0;
  PartsPtr = cModel::getPartsPtr(player, 0xA);
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&vec2, pPL, pG->weapon_no_4FC0, 0xA, 1, 0) )
  {
    v2 = (vec2.y - src.y) * (vec2.y - src.y) + (vec2.x - src.x) * (vec2.x - src.x) + (vec2.z - src.z) * (vec2.z - src.z);
    if ( v2 > 1000000.0 )
      WPadAimStatus = 2;
  }
}

//======================================================================
// pl0f_R0_Init
// FO: 0x004ED0A0 | RVA: 0x004EDCA0 | VA: 0x008EDCA0 | address: VERIFIED
// 1.1.0 FO: 0x004EE310 | RVA: 0x004EEF10 | VA: 0x008EEF10 | code: same
// called by: nobody found
//======================================================================
void pl0f_R0_Init(cPl0f *pl0f)
{
  double v1;
  uint32_t v2;
  int v3;
  Vec *p_Spd;
  float *p_y;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  bool flag;
  cLight *Back_1;
  WORD curRoomId;
  int v14;
  uint32_t v15;
  float *v16;
  int v17;
  float src;
  float sqrtfRet;
  int v20;
  Vec vec2;
  Vec vec3;

  cModel::modelInit(
    pl0f,
    (cModelData *)((char *)pl0f->pFile_380 + *((uint32_t *)pl0f->pFile_380 + 5)),
    (uint32_t)pl0f->pFile_380 + *((uint32_t *)pl0f->pFile_380 + 6));
  pl0f->be_flag_4 &= ~0x10u;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 2000.0;
  vec3.y = 2000.0;
  vec3.z = 2000.0;
  pl0f->ot_type_12F = 0;
  cLightInfo::init2(&pl0f->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  pl0f->target_offset0_388.x = 0.0;
  pl0f->target_offset0_388.y = 0.0;
  pl0f->target_offset0_388.z = 0.0;
  pl0f->target_parts0_394 = 0;
  pl0f->target_offset1_3F8.x = 0.0;
  pl0f->target_parts1_404 = 0;
  pl0f->target_offset1_3F8.y = 0.0;
  pl0f->target_offset1_3F8.z = 0.0;
  cEm::setStatus(pl0f, EM_STATUS_IK_OFF);
  pl0f->atari_2B4.m_flag_1A &= 0xFCFFu;
  cAtariInfo::setPriority(&pl0f->atari_2B4, PRI_LV1);
  cEm::setStatus(pl0f, EM_STATUS_LOCKOFF);
  EspDataLoad((uint32_t)pl0f->pFile_380 + *((uint32_t *)pl0f->pFile_380 + 4), 0xFu, ESP_DATALOAD_MULTI_OK);
  v1 = 0.0;
  pl0f->Boat_ctrl_570[0].Ofs_4.x = 0.0;
  v2 = 1;
  pl0f->Boat_ctrl_570[0].Ofs_4.y = 0.0;
  v3 = 0x40;
  pl0f->Boat_ctrl_570[0].Ofs_4.z = 2500.0;
  v17 = 1;
  v20 = 0x40;
  p_Spd = &pl0f->Boat_ctrl_570[0].Spd_28;
  pl0f->Boat_ctrl_570[1].Ofs_4.x = 0.0;
  v14 = 2;
  pl0f->Boat_ctrl_570[1].Ofs_4.y = 0.0;
  pl0f->Boat_ctrl_570[1].Ofs_4.z = -1500.0;
  while ( 1 )
  {
    *(float *)((char *)&p_Spd[-3].x + v3) = v1;
    p_Spd[2].x = 25000.0;
    p_Spd->x = v1;
    p_Spd->y = v1;
    p_Spd->z = v1;
    if ( v2 < 2 )
    {
      v16 = (float *)((char *)&p_Spd[-2] + v3 - 8);
      p_y = &p_Spd[3].y;
      v15 = 2 - v2;
      do
      {
        v6 = p_Spd[-3].x - *p_y;
        v7 = v6 * v6;
        v8 = p_Spd[-3].y - p_y[1];
        v9 = v7;
        v10 = p_Spd[-3].z - p_y[2];
        src = v8 * v8 + v9 + v10 * v10;
        sqrtfRet = SQRTF(src);
        *v16 = sqrtfRet;
        *(float *)((char *)p_y + v20) = sqrtfRet;
        p_y += 0x13;
        flag = v15-- == 1;
        ++v16;
      }
      while ( !flag );
      v1 = 0.0;
      v3 = v20;
      v2 = v17;
    }
    ++v2;
    p_Spd = (Vec *)((char *)p_Spd + 0x4C);
    flag = v14-- == 1;
    v20 = v3 + 4;
    v17 = v2;
    if ( flag )
      break;
    v3 += 4;
  }
  pl0f->Roll_rot_450 = v1;
  pl0f->Be_flg_408 = 0;
  pl0f->Bank_rot_454 = v1;
  pl0f->Roll_sin_448 = v1;
  pl0f->Bank_sin_44C = v1;
  pl0f->Vib_sin_458 = v1;
  pl0f->Ripple_wait_46C = 29.0;
  pl0f->Ripple_wait_46C = 1.0 - pG->deltaTime_70 + 29.0;
  pl0f->Tiller_4F4 = 0;
  *(uint16_t *)&pl0f->First_camck_475 = 0;
  pl0f->Vib_spd_41C.x = v1;
  pl0f->Cursor_type_477 = 0;
  pl0f->Vib_spd_41C.y = v1;
  pl0f->Seid_engine_470 = 0;
  pl0f->Vib_spd_41C.z = v1;
  pl0f->Vib_rot_428.x = v1;
  pl0f->Vib_rot_428.y = v1;
  pl0f->Vib_rot_428.z = v1;
  if ( (pl0f->flag_3D0 & 0x80000000) != 0 )
  {
    Back_1 = cLightMgr::createBack_1(&LightMgr, LIT_TYPE_CORE, 3, 0, 0);
    cLight::setParent(Back_1, pl0f);
  }
  pl0f->EffKindId_474 = EspPullCoreKind();
  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId != ROOM_R10D && curRoomId != ROOM_R10E )
    EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 0xFu, ESP_CORE_FLAG_NO_DELETE, 0, pl0f, 0);
  pl0fSetAnchor(pl0f);
  pl0fLongRopeSet(pl0f);
  switch ( pl0f->type_101 )
  {
    case 1:
      *(uint32_t *)&pl0f->r_no_0_FC = 0x801;
      break;
    case 2:
      *(uint32_t *)&pl0f->r_no_0_FC = 0xA01;
      break;
    case 3:
      pl0f->type_101 = 2;
      goto LABEL_17;
    case 4:
      *(uint32_t *)&pl0f->r_no_0_FC = 0xC01;
      break;
    case 5:
      pl0f->type_101 = 4;
      *(uint32_t *)&pl0f->r_no_0_FC = 1;
      break;
    default:
      if ( pl0f->set_395 == 1 )
        *(uint32_t *)&pl0f->r_no_0_FC = 0x201;
      else
LABEL_17:
        *(uint32_t *)&pl0f->r_no_0_FC = 1;
      break;
  }
  pl0f_R0_Move(pl0f);
}

//======================================================================
// pl0fBoatControl
// FO: 0x004ED500 | RVA: 0x004EE100 | VA: 0x008EE100 | address: VERIFIED
// 1.1.0 FO: 0x004EE770 | RVA: 0x004EF370 | VA: 0x008EF370 | code: same
// called by: pl0f_R1_BossGuard, pl0f_R1_BossMove, pl0f_R1_Drop, pl0f_R1_Guard, pl0f_R1_R10dIn, pl0f_R1_R10dOut, pl0f_R1_R10eIn, pl0f_R1_R10eIn2 (+6 more)
// call: __thiscall
//======================================================================
cParts *pl0fBoatControl(cPl0f *this)
{
  cPl0f *pl0f;
  Vec *p_Pos;
  float y;
  float z;
  double v5;
  Vec *ab;
  double v7;
  uint32_t v8;
  float *p_y;
  Vec *ab2;
  double v11;
  long double v12;
  cPl0f *pl0f2;
  Vec *p_Spd;
  float v15;
  float v16;
  cPlayer *player;
  cParts *result;
  double v19;
  float scale;
  Vec *a;
  int v22;
  int v23;
  float powRet;
  float scale2;
  float v27;
  float pSVECMagRet;
  float v29;
  float v30;
  float powRet2;
  float v32;
  int v33;
  int v34;
  float atan2fRet;
  float pow2;
  float pow3;
  Vec b;
  Vec v;
  float m[3][4];

  pl0f = this;
  PSMTXRotRad(m, 0x79, this->ang_A0.y);
  TransMatrix(m, &pl0f->pos_94);
  p_Pos = &pl0f->Boat_ctrl_570[0].Pos_10;
  v22 = 2;
  do
  {
    PSMTXMultVec(m, p_Pos + 0xFFFFFFFF, p_Pos);
    y = p_Pos->y;
    z = p_Pos->z;
    p_Pos[1].x = p_Pos->x;
    p_Pos[1].y = y;
    p_Pos[1].z = z;
    PSVECScale(p_Pos + 2, &b, pG->deltaTime_70);
    PSVECAdd(p_Pos, &b, p_Pos);
    if ( LODWORD(p_Pos[-2].z) )
    {
      PSVECSubtract(p_Pos, p_Pos + 3, &v);
      v32 = v.z * v.z + v.x * v.x;
      if ( v32 > p_Pos[4].x * p_Pos[4].x )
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
        PSVECScale(&v, &v, p_Pos[4].x);
        PSVECAdd(p_Pos + 3, &v, p_Pos);
      }
    }
    p_Pos = (Vec *)((char *)p_Pos + 0x4C);
    --v22;
  }
  while ( v22 );
  v33 = 4;
  while ( 1 )
  {
    ab = &pl0f->Boat_ctrl_570[0].Pos_10;
    v23 = 0;
    a = &pl0f->Boat_ctrl_570[0].Pos_10;
    while ( 1 )
    {
      if ( LODWORD(ab[-2].z) )
      {
        PSVECSubtract(ab, ab + 3, &v);
        v27 = v.z * v.z + v.x * v.x;
        if ( v27 > ab[4].x * ab[4].x )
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
          PSVECScale(&v, &v, ab[4].x);
          PSVECAdd(ab + 3, &v, ab);
        }
      }
      v8 = 0;
      p_y = &ab[4].y;
      ab2 = &pl0f->Boat_ctrl_570[0].Pos_10;
      do
      {
        if ( v23 != v8 )
        {
          PSVECSubtract(ab2, a, &v);
          pSVECMagRet = PSVECMag(&v);
          v11 = pSVECMagRet;
          v29 = (*p_y - pSVECMagRet) * 0.5;
          v30 = 1.0 / v11 * v29;
          v12 = v30;
          if ( v30 > 0.0001 )
          {
            powRet2 = pow(v12, pG->deltaTime_70);
            v12 = powRet2;
          }
          scale = v12;
          PSVECScale(&v, &v, scale);
          PSVECAdd(ab2, &v, ab2);
          PSVECSubtract(a, &v, a);
        }
        ++v8;
        ++p_y;
        ab2 = (Vec *)((char *)ab2 + 0x4C);
      }
      while ( v8 < 2 );
      a = (Vec *)((char *)a + 0x4C);
      if ( (uint32_t)++v23 >= 2 )
        break;
      ab = a;
      pl0f = this;
    }
    if ( !--v33 )
      break;
    pl0f = this;
  }
  pl0f2 = this;
  p_Spd = &this->Boat_ctrl_570[0].Spd_28;
  v34 = 2;
  do
  {
    p_Spd[-4].z = 0.0;
    PSVECSubtract(p_Spd + 0xFFFFFFFE, &p_Spd[-1], p_Spd);
    powRet = pow(flt_8284EC, pG->deltaTime_70);
    scale2 = powRet / pG->deltaTime_70;
    PSVECScale(p_Spd, p_Spd, scale2);
    p_Spd = (Vec *)((char *)p_Spd + 0x4C);
    --v34;
  }
  while ( v34 );
  pl0fScrAdjust(pl0f2);
  PSVECSubtract(&pl0f2->Boat_ctrl_570[0].Pos_10, &pl0f2->Boat_ctrl_570[1].Pos_10, &v);
  pl0f2->ang_A0.x = 0.0;
  atan2fRet = atan2f(v.z, v.x);
  pl0f2->ang_A0.y = atan2fRet;
  RotMatrix(pl0f2->mat_C, &pl0f2->ang_A0);
  PSVECScale(&pl0f2->Boat_ctrl_570[0].Ofs_4, &v, -1.0);
  TransMatrix(pl0f2->mat_C, &pl0f2->Boat_ctrl_570[0].Pos_10);
  PSMTXMultVec(pl0f2->mat_C, &v, &v);
  TransMatrix(pl0f2->mat_C, &v);
  v15 = v.y;
  v16 = v.z;
  pl0f2->pos_94.x = v.x;
  pl0f2->pos_94.y = v15;
  pl0f2->pos_94.z = v16;
  pl0fGetBoatDir(pl0f2);
  pl0fWaterEff(pl0f2);
  pl0fBoatRoll(pl0f2);
  if ( pl0f2->Boat_spd_45C > 100.0 )
  {
    pow2 = fRand1_1() * 0.300000011920929;
    AddWaterPower(&pl0f2->Boat_ctrl_570[0].Pos_10, pow2);
    pow3 = fRand1_1() * 0.300000011920929;
    AddWaterPower(&pl0f2->Boat_ctrl_570[1].Pos_10, pow3);
  }
  player = pPL;
  result = cModel::getPartsPtr(pl0f2, 1);
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF && pPL->r_no_2_FE == 2 )
    v19 = player->m_Blend_550 * -0.003921568859368563 * 0.5235987901687622;
  else
    v19 = result->ang_A0.y * 0.8999999761581421;
  result->ang_A0.y = v19;
  return result;
}

//======================================================================
// pl0fBossCamMove
// FO: 0x004EDB30 | RVA: 0x004EE730 | VA: 0x008EE730 | address: VERIFIED
// 1.1.0 FO: 0x004EEDA0 | RVA: 0x004EF9A0 | VA: 0x008EF9A0 | code: same
// called by: pl0f_plboat_R2_Guard, pl0f_plboat_R2_Move, pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow
// call: __fastcall
//======================================================================
void pl0fBossCamMove(int a1, cPl0f *edx0)
{
  GLOBAL_WK *game;
  cEm *pBoss;
  double v6;
  float z;
  double v8;
  double v9;
  double v10;
  double v11;
  Vec *p_Boss_pos;
  float v13;
  double v14;
  double v15;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float dst_dir;
  float src3;
  float sqrtfRet2;
  float src4;
  float sqrtfRet3;
  float atan2fRet2;
  float atan2fRet3;
  float src5;
  float sqrtfRet4;
  float src6;
  float sqrtfRet5;
  float atan2fRet4;
  float atan2fRet5;
  float src7;
  float sqrtfRet6;
  float src8;
  Vec ab;
  Vec pos2;
  Vec dst;
  Vec vec2;
  Vec a;
  Vec b;
  float m[3][4];

  game = pG;
  pBoss = edx0->pBoss_418;
  if ( (pPL->stat_468 & 4) == 0 )
  {
    if ( pBoss && edx0->Boss_chase_476 )
    {
      if ( a1 )
      {
        v6 = edx0->pos_94.y + 1300.0;
        dst.x = pBoss->pos_94.x;
        dst.y = pBoss->pos_94.y;
        z = pBoss->pos_94.z;
        dst.y = v6;
        dst.z = z;
        a = *(Vec *)byte_828558;
        PSMTXMultVec(edx0->mat_C, &a, &a);
        PSVECSubtract(&dst, &a, &b);
        src2 = b.z * b.z + b.x * b.x;
        sqrtfRet = SQRTF(src2);
        atan2fRet = atan2f(sqrtfRet, b.y);
        vec2.x = -atan2fRet;
        dst_dir = atan2f(b.z, b.x);
        vec2.y = dst_dir;
        vec2.z = 0.0;
        vec2.y = Muku2(edx0->ang_A0.y, dst_dir, 0.78539819) + edx0->ang_A0.y;
        RotMatrix(m, &vec2);
        TransMatrix(m, &a);
        src3 = b.z * b.z + b.x * b.x + b.y * b.y;
        sqrtfRet2 = SQRTF(src3);
        b.x = 0.0;
        b.y = 0.0;
        b.z = sqrtfRet2;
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
        src4 = b.z * b.z + b.x * b.x;
        sqrtfRet3 = SQRTF(src4);
        atan2fRet2 = atan2f(sqrtfRet3, b.y);
        vec2.x = -atan2fRet2;
        atan2fRet3 = atan2f(b.z, b.x);
        vec2.y = atan2fRet3;
        vec2.z = 0.0;
        v10 = 0.2617994;
        if ( vec2.x > 0.2617994 || (v10 = -0.2617994, vec2.x < -0.2617994) )
          vec2.x = v10;
        RotMatrix(m, &vec2);
        TransMatrix(m, &a);
        src5 = b.z * b.z + b.x * b.x + b.y * b.y;
        sqrtfRet4 = SQRTF(src5);
        b.x = 0.0;
        b.y = 0.0;
        b.z = sqrtfRet4;
        PSMTXMultVec(m, &b, &pos2);
        g_plCam.CamPoint_A4.Fovy_1C = g_plCam.CamPoint_A4.Fovy_1C * 0.8999999761581421 + 3.0;
      }
      else
      {
        PSMTXRotRad(m, 0x79, edx0->ang_A0.y);
        TransMatrix(m, &edx0->pos_94);
        PSMTXMultVec(m, &stru_82853C, &a);
        v11 = edx0->pos_94.y + flt_828538;
        p_Boss_pos = &edx0->Boss_pos_478[edx0->Boss_pos_no_4F0];
        dst.x = p_Boss_pos->x;
        dst.y = p_Boss_pos->y;
        v13 = p_Boss_pos->z;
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
        src6 = b.z * b.z + b.x * b.x;
        sqrtfRet5 = SQRTF(src6);
        atan2fRet4 = atan2f(sqrtfRet5, b.y);
        vec2.x = -atan2fRet4;
        atan2fRet5 = atan2f(b.z, b.x);
        vec2.y = atan2fRet5;
        vec2.z = 0.0;
        v15 = 0.2617994;
        if ( vec2.x > 0.2617994 || (v15 = -0.2617994, vec2.x < -0.2617994) )
          vec2.x = v15;
        RotMatrix(m, &vec2);
        TransMatrix(m, &a);
        src7 = b.z * b.z + b.x * b.x + b.y * b.y;
        sqrtfRet6 = SQRTF(src7);
        b.x = 0.0;
        b.y = 0.0;
        b.z = sqrtfRet6;
        PSMTXMultVec(m, &b, &pos2);
      }
      PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 0.1);
      PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &a, &g_plCam.CamPoint_A4.Campos_0, 0.5);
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
      PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_plCam.CamPoint_A4.Target_C, 0.30000001);
      PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &a, &g_plCam.CamPoint_A4.Campos_0, 0.5);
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
    src8 = (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
        * (g_plCam.CamPoint_A4.Campos_0.y - g_plCam.CamPoint_A4.Target_C.y)
        + (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
        * (g_plCam.CamPoint_A4.Campos_0.x - g_plCam.CamPoint_A4.Target_C.x)
        + (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z)
        * (g_plCam.CamPoint_A4.Campos_0.z - g_plCam.CamPoint_A4.Target_C.z);
    g_plCam.cam_field_F4 = SQRTF(src8);
    CameraSetOrientationUp(&g_plCam);
    CamCtrl.m_pExtraCamera_250 = &g_plCam;
  }
}

//======================================================================
// pl0fActGetOff
// FO: 0x004EE5C0 | RVA: 0x004EF1C0 | VA: 0x008EF1C0 | address: VERIFIED
// 1.1.0 FO: 0x004EF830 | RVA: 0x004F0430 | VA: 0x008F0430 | code: same
// address taken by: pl0fGetoffActEvtCk
//======================================================================
void pl0fActGetOff(cPl0f *pEm)
{
  cPlayer *player;
  uint32_t Seid_engine;

  player = pPL;
  pPL->m_Fwork0_448 = pEm->Getoff_dir_504;
  player->m_VecWork0_44C = pEm->Getoff_pos_4F8;
  *(uint32_t *)&player->r_no_0_FC = 0x10F00;
  *(uint32_t *)&pEm->r_no_0_FC = 1;
  Seid_engine = pEm->Seid_engine_470;
  pEm->Be_flg_408 &= ~1u;
  SndStop(Seid_engine, 0);
  if ( pl0f_se_loop )
  {
    SndStop(pl0f_se_loop, 0);
    pl0f_se_loop = 0;
  }
  if ( pSUB )
    SetSubDamage(pEm, subBoatGetoff);
}

//======================================================================
// pl0fCrashCk
// FO: 0x004EE690 | RVA: 0x004EF290 | VA: 0x008EF290 | address: VERIFIED
// 1.1.0 FO: 0x004EF900 | RVA: 0x004F0500 | VA: 0x008F0500 | code: same
// called by: pl0f_R1_BossMove, pl0f_R1_Guard, pl0f_R1_RideMove
//======================================================================
int pl0fCrashCk(cPl0f *pl0f)
{
  uint32_t v1;
  cEm *pEm;
  uint32_t v3;
  Vec *p_Pos;
  int v5;
  uint8_t *p_id;
  uint8_t *v7;
  uint32_t v8;
  Vec *vec2;
  double v10;
  double v11;
  double v12;
  BOOL v14;
  uint32_t v15;
  float v16;
  float v17;
  Vec pCross;

  v1 = 0;
  v15 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      pEm = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      if ( (pEm->be_flag_4 & 0x201) == 1 && pEm->id_100 == EM_DEL_LAGO && pEm->hp_324 > 0 )
        break;
LABEL_9:
      v15 = ++v1;
      if ( v1 >= EmMgr.m_nArray_8 )
        goto LABEL_10;
    }
    v3 = 0;
    p_Pos = &pl0f->Boat_ctrl_570[0].Pos_10;
    while ( !EmYarareContactCk(pEm, p_Pos, 800.0, &pCross) )
    {
      ++v3;
      p_Pos = (Vec *)((char *)p_Pos + 0x4C);
      if ( v3 >= 2 )
      {
        v1 = v15;
        goto LABEL_9;
      }
    }
    v14 = (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0;
    if ( (pEm->flag_3D0 & 4) != 0 )
      v14 = 1;
    pl0fCrashAdjustSet(pl0f, &pCross, v14);
  }
  else
  {
LABEL_10:
    v5 = 0;
    if ( !ObjMgr.m_nArray_8 )
      return 0;
    p_id = &ObjMgr.m_Array_4->id_100;
    while ( 1 )
    {
      v7 = p_id + 0xFFFFFF00;
      if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1 && *p_id == 0x1C )
        break;
LABEL_17:
      p_id += ObjMgr.m_blockSize_C;
      if ( ++v5 >= ObjMgr.m_nArray_8 )
        return 0;
    }
    v8 = 0;
    vec2 = &pl0f->Boat_ctrl_570[0].Pos_10;
    v16 = *((float *)p_id + 0xFFFFFFEB) * 1800.0;
    v10 = v16 * v16;
    while ( 1 )
    {
      v11 = vec2->x - *((float *)p_id + 0xFFFFFFE5);
      v12 = vec2->z - *((float *)p_id + 0xFFFFFFE7);
      v17 = v12 * v12 + v11 * v11;
      if ( v17 < v10 )
        break;
      ++v8;
      vec2 = (Vec *)((char *)vec2 + 0x4C);
      if ( v8 >= 2 )
        goto LABEL_17;
    }
    cObj1c::setCrash((cObj1c *)(p_id + 0xFFFFFF00));
    pl0fCrashAdjustSet(pl0f, (Vec *)(v7 + 0x94), (pG->Flags_STATUS_1_5020[0] & STA_PL_SPEAR_SET) != 0);
  }
  return 1;
}

//======================================================================
// pl0f_plboat_R2_Getoff
// FO: 0x004EE8D0 | RVA: 0x004EF4D0 | VA: 0x008EF4D0 | address: VERIFIED
// 1.1.0 FO: 0x004EFB40 | RVA: 0x004F0740 | VA: 0x008F0740 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_Getoff(cPlayer *pEm)
{
  float *pBoat;
  float x;
  float y;
  float z;
  int32_t Work0;
  cPlayer *player;
  float a1a;
  float a1b;

  pBoat = (float *)pEm->m_pBoat_55C;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
    {
      pG->Flags_STATUS_2_5024[0] |= STA_58;
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2A)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    x = pEm->m_VecWork0_44C.x;
    a1a = pEm->m_Fwork0_448;
    y = pEm->m_VecWork0_44C.y;
    pEm->ang_A0.y = a1a;
    pEm->pos_94.x = x;
    z = pEm->m_VecWork0_44C.z;
    pEm->pos_94.y = y;
    pEm->pos_94.z = z;
    (*(void (__thiscall **)(float *, Vec *, uint32_t))(*(uint32_t *)pBoat + 0x24))(
      pBoat,
      &pEm->pos_94,
      LODWORD(a1a));
    pEm->m_Blend_550 = 0.0;
    if ( pSUB )
    {
      subOnBoat((float *)pSUB, pBoat);
      cModel::partsMatCalc(pSUB);
      cModel::partsWorldCalc(pSUB);
    }
    ++pEm->r_no_3_FF;
    pEm->m_Fwork0_448 = 100.0;
    pEm->m_Work0_428 = 0x14;
  }
  pl0fGetoffCamMove((cPl0f *)pBoat);
  Work0 = pEm->m_Work0_428;
  if ( Work0 )
  {
    pEm->m_Work0_428 = Work0 - 1;
  }
  else
  {
    a1b = pEm->m_Fwork0_448 * 0.1000000014901161;
    pEm->pos_94.y = pEm->pos_94.y + a1b;
    pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - a1b;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 30.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 31.29999923706055 )
    SndCall(5u, 2u, &pEm->pos_94, pEm->id_100, 0, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 45.700001 && pEm->Motion_1D8.Seq_frame_B8 < 46.299999 )
    SndCall(5u, 3u, &pEm->pos_94, pEm->id_100, 0, 0);
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    player = pPL;
    pPL->Wep_7D8->m_pWep_34->setMotion(pPL->Wep_7D8->m_pWep_34, pPL);
    cPlWep::setTrans(player->Wep_7D8, 1, 0);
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
void pl0f_plboat_R2_SpearSet(cPlayer *pPl)
{
  cPl0f *pBoat;
  uint8_t r_no_3;
  int32_t Work4_mb;
  uint32_t *pFile;
  cObjSpear *pSpear;
  uint32_t *pFile2;
  double v8;
  double AnalogLY;
  double v10;
  double a1d2;
  double AnalogLX;
  double v13;
  double a1f2;
  cPlayer *player;
  cPlWaist *Waist;
  cObjSpear *pSpear2;
  cPlayer *player2;
  cPl0f *pBoat2;
  int32_t Work3;
  cEm *pBoss;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;
  float a1h;

  pBoat = pPl->m_pBoat_55C;
  if ( pBoat )
    pBoss = pBoat->pBoss_418;
  else
    pBoss = 0;
  r_no_3 = pPl->r_no_3_FF;
  switch ( r_no_3 )
  {
    case 0:
      MotionSetCore(
        pPl,
        &pPl->Motion_1D8,
        (uint16_t *)((char *)pPl->pFile_380 + *((uint32_t *)pPl->pFile_380 + 0xC)),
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
    case 1:
LABEL_8:
      if ( WPadMode == 1 )
      {
        Work4_mb = pPl->m_Work4_mb_438;
        if ( Work4_mb < 7 )
        {
          pPl->m_Work4_mb_438 = Work4_mb + 1;
        }
        else
        {
          if ( Work4_mb == 7 )
          {
            pPl->m_Work4_mb_438 = 8;
            pPl->m_Frame_544 = 8.0;
            plboatSetSpear(pPl);
          }
          pFile = pPl->pFile_380;
          plboatBlendMotSet_pl0f(
            0,
            (uint16_t *)((char *)pFile + pFile[0xC]),
            (int)pPl,
            (uint16_t *)((char *)pFile + pFile[0xF]),
            (uint16_t *)((char *)pFile + pFile[0xD]),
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
      else if ( (Key.btn_on_18.lo & LO_KEY_KAMAE) == 0 || pBoss && (pBoss->flag_3D0 & 0x20) != 0 )
      {
        pSpear = pPl->m_pSpear_560;
        if ( pSpear )
        {
          cObjSpear::setLost(pSpear);
          pPl->m_pSpear_560 = 0;
        }
LABEL_86:
        pPl->m_Blend_550 = 0.0;
        player2 = pPL;
        pPL->r_no_3_FF = 0;
        *(uint16_t *)&player2->r_no_1_FD = 0x20F;
        player2->r_no_0_FC = 0;
      }
      goto LABEL_87;
    case 2:
      pPl->m_Frame_544 = 0.0;
      pPl->m_Hokan_549 = 0xA;
      pPl->r_no_3_FF = r_no_3 + 1;
      goto LABEL_27;
    case 3:
LABEL_27:
      pFile2 = pPl->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (uint16_t *)((char *)pFile2 + pFile2[0xE]),
        (int)pPl,
        (uint16_t *)((char *)pFile2 + pFile2[0xF]),
        (uint16_t *)((char *)pFile2 + pFile2[0xD]),
        0,
        0);
      if ( WPadMode == 1 )
      {
        if ( Key.AnalogLX_0 < (int)0xFFFFFFF1 || Key.AnalogLX_0 > 0xF )
        {
          a1a = (double)Key.AnalogLX_0 / -72.0 * 0.04908738657832146;
          pBoat->ang_A0.y = a1a + pBoat->ang_A0.y;
        }
        PlWepLockCtrlHarpoon(pPl);
        goto LABEL_70;
      }
      if ( (uint32_t)(Key.AnalogLY_4 + 0xF) > 0x1E )
      {
        if ( iLastUsedController >= ControllerType_XInput )
        {
          if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
            AnalogLY = (double)Key.AnalogLY_4;
          else
            AnalogLY = (double)-Key.AnalogLY_4;
          v8 = AnalogLY / 72.0 * 31.875;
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
      if ( (uint32_t)(Key.AnalogLX_0 + 0xF) > 0x1E )
      {
        AnalogLX = (double)Key.AnalogLX_0;
        if ( iLastUsedController >= ControllerType_XInput )
          v13 = AnalogLX / -72.0 * 0.04908738657832146;
        else
          v13 = AnalogLX / -1280.0;
        a1f = v13;
        a1f2 = a1f;
        a1g = pPl->m_BoatPlDir_564 + a1f;
        pPl->m_BoatPlDir_564 = a1g;
        if ( a1g > 0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = 0.39269909;
          pBoat->ang_A0.y = pBoat->ang_A0.y + a1f2;
        }
        if ( pPl->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = -0.39269909;
          pBoat->ang_A0.y = a1f2 + pBoat->ang_A0.y;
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
        a1d2 = a1d;
        a1e = pPl->m_BoatPlDir_564 + a1d;
        pPl->m_BoatPlDir_564 = a1e;
        if ( a1e > 0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = 0.39269909;
          pBoat->ang_A0.y = pBoat->ang_A0.y + a1d2;
        }
        if ( pPl->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          pPl->m_BoatPlDir_564 = -0.39269909;
          pBoat->ang_A0.y = a1d2 + pBoat->ang_A0.y;
        }
      }
LABEL_70:
      plOnBoat(pPl);
      MotionMove(pPl, 0);
      if ( WPadMode == 1 )
        hit_laser_point(pPl);
      else
        plboatSightCurMove(pPl);
      if ( pBoss && (pBoss->flag_3D0 & 0x20) != 0 )
      {
        ++pPl->r_no_3_FF;
      }
      else if ( (Key.btn_on_18.lo & LO_KEY_KAMAE) != 0 )
      {
        if ( (Key.btn_trg_20.lo & LO_KEY_FIRE) != 0 )
        {
          player = pPL;
          pPL->r_no_0_FC = 0;
          *(uint16_t *)&player->r_no_1_FD = 0x40F;
          player->r_no_3_FF = 0;
        }
      }
      else
      {
        ++pPl->r_no_3_FF;
      }
LABEL_87:
      pBoat2 = pPl->m_pBoat_55C;
      if ( pBoat2 )
      {
        Work3 = pPl->m_Work3_434;
        if ( Work3 )
        {
          pPl->m_Work3_434 = Work3 - 1;
          pl0fBossCamMove(0, pBoat2);
        }
        else
        {
          pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
          pl0fBossCamMove(1, pPl->m_pBoat_55C);
        }
      }
      return;
    case 4:
      MotionSetCore(
        pPl,
        &pPl->Motion_1D8,
        (uint16_t *)((char *)pPl->pFile_380 + *((uint32_t *)pPl->pFile_380 + 0x13)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pPl->r_no_3_FF;
      pPl->m_Work3_434 = 0x1869F;
      goto LABEL_81;
    case 5:
LABEL_81:
      Waist = pPl->Waist_7E0;
      a1h = pPl->m_BoatPlDir_564 * 0.8999999761581421;
      pPl->m_BoatPlDir_564 = a1h;
      cPlWaist::set(Waist, a1h, 0.40000001);
      cPlNeck::setY_0(pPl->Neck_7DC, 0.0, 0.40000001);
      cPlNeck::setX_0(pPl->Neck_7DC, 0.0, 0.40000001);
      plOnBoat(pPl);
      if ( pPl->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pPl->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        pSpear2 = pPl->m_pSpear_560;
        if ( pSpear2 )
        {
          cObjSpear::setLost(pSpear2);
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

//======================================================================
// pl0f_plboat_R2_SpearThrow
// FO: 0x004EF420 | RVA: 0x004F0020 | VA: 0x008F0020 | address: VERIFIED
// 1.1.0 FO: 0x004F0690 | RVA: 0x004F1290 | VA: 0x008F1290 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_SpearThrow(cPlayer *pEm)
{
  uint8_t r_no_3;
  uint32_t *pFile;
  cPlayer *player;
  int32_t Work0;
  cPl0f *pBoat;
  char v6;

  v6 = 0;
  flt_87D2B4 = pG->deltaTime_70 + flt_87D2B4;
  if ( flt_87D2B4 >= 1.0 )
  {
    v6 = 1;
    flt_87D2B4 = flt_87D2B4 - 1.0;
  }
  r_no_3 = pEm->r_no_3_FF;
  if ( r_no_3 )
  {
    if ( r_no_3 != 1 )
      goto LABEL_27;
  }
  else
  {
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0xA;
    pEm->m_Work0_428 = 0;
    pEm->r_no_3_FF = 1;
  }
  pFile = pEm->pFile_380;
  plboatBlendMotSet_pl0f(
    0,
    (uint16_t *)((char *)pFile + pFile[0x11]),
    (int)pEm,
    (uint16_t *)((char *)pFile + pFile[0x12]),
    (uint16_t *)((char *)pFile + pFile[0x10]),
    0,
    0);
  if ( WPadMode == 1 )
    PlWepLockCtrlHarpoon(pEm);
  plOnBoat(pEm);
  if ( MotionMove(pEm, 0) )
  {
    player = pPL;
    pPL->r_no_3_FF = 2;
    goto LABEL_25;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 11.7 && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
    plboatSpearThrow(pEm);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 45.700001 && pEm->Motion_1D8.Seq_frame_B8 < 46.299999 )
    plboatSetSpear(pEm);
  if ( v6 )
    ++pEm->m_Work0_428;
  Work0 = pEm->m_Work0_428;
  if ( Work0 > 0x14 && (Key.btn_on_18.lo & 0x10) == 0 )
  {
    if ( Work0 > 0x1E && Work0 < 0x32 )
    {
      pEm->m_Blend_550 = 0.0;
      player = pPL;
      *(uint16_t *)&pPL->r_no_1_FD = 0x20F;
      player->r_no_3_FF = 0;
LABEL_26:
      player->r_no_0_FC = 0;
      goto LABEL_27;
    }
    player = pPL;
    pPL->r_no_3_FF = 4;
LABEL_25:
    *(uint16_t *)&player->r_no_1_FD = 0x30F;
    goto LABEL_26;
  }
LABEL_27:
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
  pBoat = pEm->m_pBoat_55C;
  if ( pBoat )
    pl0fBossCamMove(1, pBoat);
}

//======================================================================
// pl0f_plboat_R2_SpearSet2
// FO: 0x004EF650 | RVA: 0x004F0250 | VA: 0x008F0250 | address: VERIFIED
// 1.1.0 FO: 0x004F08C0 | RVA: 0x004F14C0 | VA: 0x008F14C0 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_SpearSet2(cPlayer *pEm)
{
  cPl0f *pBoat;
  uint8_t r_no_3;
  uint32_t *pFile;
  uint32_t *pFile2;
  double v6;
  double v7;
  double a1d2;
  double AnalogLX;
  double v10;
  double a1f2;
  cPlayer *player;
  cPlWaist *Waist;
  cObjSpear *pSpear;
  cPlayer *player2;
  cEm *pBoss;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;
  float a1g;
  float a1h;

  pBoat = pEm->m_pBoat_55C;
  if ( pBoat )
    pBoss = pBoat->pBoss_418;
  else
    pBoss = 0;
  r_no_3 = pEm->r_no_3_FF;
  switch ( r_no_3 )
  {
    case 0:
      pl0fHidePosSet((cPl0f *)pEm);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->m_Frame_544 = 0.0;
      pEm->m_Hokan_549 = 0xA;
      pEm->m_Blend_550 = 0.0;
      pEm->m_Work3_mb_414 = 15.0;
      pEm->m_Work3_mb_414 = 1.0 - pG->deltaTime_70 + 15.0;
      pEm->m_Work4_418 = 0.0;
      pl0fHideModeCamSet((cPl0f *)pEm);
      if ( WPadMode == 1 )
      {
        m3r.m_Val1_4 = 0.0;
        m3r.m_Val0_0 = 0.0;
        m3r.m_Delay_8 = 0.55000001;
      }
      ++pEm->r_no_3_FF;
      goto LABEL_8;
    case 1:
LABEL_8:
      if ( WPadMode == 1 )
      {
        if ( pEm->m_Work4_418 < 89.0 )
        {
          pEm->m_Work4_418 = pG->deltaTime_70 + pEm->m_Work4_418;
        }
        else
        {
          if ( FixedFrame::operator==(&pEm->m_Work4_418, 0x59) )
          {
            pEm->m_Work4_418 = pG->deltaTime_70 + pEm->m_Work4_418;
            pEm->m_Frame_544 = 90.0;
            plboatSetSpear(pEm);
          }
          pFile = pEm->pFile_380;
          plboatBlendMotSet_pl0f(
            0,
            (uint16_t *)((char *)pFile + pFile[0xC]),
            (int)pEm,
            (uint16_t *)((char *)pFile + pFile[0xF]),
            (uint16_t *)((char *)pFile + pFile[0xD]),
            0,
            0);
          PlWepLockCtrlHarpoon(pEm);
        }
        plOnBoat(pEm);
      }
      else
      {
        plOnBoat(pEm);
        if ( pEm->Motion_1D8.Seq_frame_B8 > 89.699997 && pEm->Motion_1D8.Seq_frame_B8 < 90.300003 )
          plboatSetSpear(pEm);
      }
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_3_FF;
      goto LABEL_79;
    case 2:
      pEm->m_Frame_544 = 0.0;
      pEm->m_Hokan_549 = 0xA;
      pEm->r_no_3_FF = r_no_3 + 1;
      goto LABEL_21;
    case 3:
LABEL_21:
      cActionButton::set(&ActBtn, ACT_SEARCH_ATTACK, SCE_PRIO_5, 0, 0, ACTCTR_NONE, DISP_A_NORMAL, ACT_FUNC_NORMAL, 0);
      pFile2 = pEm->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (uint16_t *)((char *)pFile2 + pFile2[0xE]),
        (int)pEm,
        (uint16_t *)((char *)pFile2 + pFile2[0xF]),
        (uint16_t *)((char *)pFile2 + pFile2[0xD]),
        0,
        0);
      if ( WPadMode == 1 )
      {
        if ( Key.AnalogLX_0 < (int)0xFFFFFFF1 || Key.AnalogLX_0 > 0xF )
        {
          a1a = (double)Key.AnalogLX_0 / -72.0 * 0.04908738657832146 * pG->deltaTime_70;
          pBoat->ang_A0.y = a1a + pBoat->ang_A0.y;
        }
        PlWepLockCtrlHarpoon(pEm);
        goto LABEL_64;
      }
      if ( (uint32_t)(Key.AnalogLY_4 + 0xF) > 0x1E )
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
      a1c = a1b + pEm->m_Blend_550;
      pEm->m_Blend_550 = a1c;
      if ( a1c > 255.0 )
        pEm->m_Blend_550 = 255.0;
      if ( pEm->m_Blend_550 < -255.0 )
        pEm->m_Blend_550 = -255.0;
LABEL_46:
      if ( (uint32_t)(Key.AnalogLX_0 + 0xF) > 0x1E )
      {
        AnalogLX = (double)Key.AnalogLX_0;
        if ( iLastUsedController >= ControllerType_XInput )
          v10 = AnalogLX / -72.0 * 0.04908738657832146 * pG->deltaTime_70;
        else
          v10 = AnalogLX / -1280.0;
        a1f = v10;
        a1f2 = a1f;
        a1g = a1f + pEm->m_BoatPlDir_564;
        pEm->m_BoatPlDir_564 = a1g;
        if ( a1g > 0.3926990926265717 )
        {
          pEm->m_BoatPlDir_564 = 0.39269909;
          pBoat->ang_A0.y = pBoat->ang_A0.y + a1f2;
        }
        if ( pEm->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          pEm->m_BoatPlDir_564 = -0.39269909;
          pBoat->ang_A0.y = a1f2 + pBoat->ang_A0.y;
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
        a1d2 = a1d;
        a1e = a1d + pEm->m_BoatPlDir_564;
        pEm->m_BoatPlDir_564 = a1e;
        if ( a1e > 0.3926990926265717 )
        {
          pEm->m_BoatPlDir_564 = 0.39269909;
          pBoat->ang_A0.y = pBoat->ang_A0.y + a1d2;
        }
        if ( pEm->m_BoatPlDir_564 < -0.3926990926265717 )
        {
          pEm->m_BoatPlDir_564 = -0.39269909;
          pBoat->ang_A0.y = a1d2 + pBoat->ang_A0.y;
        }
      }
LABEL_64:
      plOnBoat(pEm);
      MotionMove(pEm, 0);
      if ( WPadMode == 1 )
        hit_laser_point(pEm);
      else
        plboatSightCurMove(pEm);
      if ( !pBoss || (pBoss->flag_3D0 & 0x20) != 0 )
      {
        if ( (Key.btn_trg_20.lo & 0x80) != 0 )
        {
          player = pPL;
          pPL->r_no_0_FC = 0;
          *(uint16_t *)&player->r_no_1_FD = 0xB0F;
          player->r_no_3_FF = 0;
        }
      }
      else
      {
        ++pEm->r_no_3_FF;
      }
LABEL_79:
      if ( pEm->m_pBoat_55C )
      {
        if ( pEm->m_Work3_mb_414 <= 0.0 )
        {
          pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
          pl0fHideModeCamMove((cPl0f *)pEm);
        }
        else
        {
          pEm->m_Work3_mb_414 = pEm->m_Work3_mb_414 - pG->deltaTime_70;
          pl0fBossCamMove(0, pEm->m_pBoat_55C);
        }
      }
      return;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->m_Work3_mb_414 = 99999.0;
      pEm->m_Work3_mb_414 = 1.0 - pG->deltaTime_70 + 99999.0;
      ++pEm->r_no_3_FF;
      goto LABEL_73;
    case 5:
LABEL_73:
      Waist = pEm->Waist_7E0;
      a1h = pEm->m_BoatPlDir_564 * 0.8999999761581421;
      pEm->m_BoatPlDir_564 = a1h;
      cPlWaist::set(Waist, a1h, 0.40000001);
      cPlNeck::setY_0(pEm->Neck_7DC, 0.0, 0.40000001);
      cPlNeck::setX_0(pEm->Neck_7DC, 0.0, 0.40000001);
      plOnBoat(pEm);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        pSpear = pEm->m_pSpear_560;
        if ( pSpear )
        {
          cObjSpear::setLost(pSpear);
          pEm->m_pSpear_560 = 0;
        }
      }
      if ( MotionMove(pEm, 0) )
      {
        player2 = pPL;
        pPL->r_no_0_FC = 0;
        *(uint16_t *)&player2->r_no_1_FD = 0x20F;
        player2->r_no_3_FF = 0;
      }
      goto LABEL_79;
    default:
      goto LABEL_79;
  }
}

//======================================================================
// pl0f_plboat_R2_SpearThrow2
// FO: 0x004EFFC0 | RVA: 0x004F0BC0 | VA: 0x008F0BC0 | address: VERIFIED
// 1.1.0 FO: 0x004F1230 | RVA: 0x004F1E30 | VA: 0x008F1E30 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_SpearThrow2(cPlayer *pEm)
{
  uint8_t r_no_3;
  uint32_t *pFile;
  cPlayer *player;

  cActionButton::set(&ActBtn, ACT_SEARCH_ATTACK, SCE_PRIO_5, 0, 0, ACTCTR_NONE, DISP_A_NORMAL, ACT_FUNC_NORMAL, 0);
  r_no_3 = pEm->r_no_3_FF;
  if ( r_no_3 )
  {
    if ( r_no_3 != 1 )
      goto LABEL_18;
  }
  else
  {
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0xA;
    pEm->m_Work0_428 = 0;
    pEm->r_no_3_FF = 1;
  }
  pFile = pEm->pFile_380;
  plboatBlendMotSet_pl0f(
    0,
    (uint16_t *)((char *)pFile + pFile[0x11]),
    (int)pEm,
    (uint16_t *)((char *)pFile + pFile[0x12]),
    (uint16_t *)((char *)pFile + pFile[0x10]),
    0,
    0);
  if ( WPadMode == 1 )
    PlWepLockCtrlHarpoon(pEm);
  plOnBoat(pEm);
  if ( MotionMove(pEm, 0) )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0xA0F;
    player->r_no_3_FF = 2;
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 11.7 && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
      plboatSpearThrow(pEm);
    if ( WPadMode == 1 && pEm->m_pSpear_560 )
      hit_laser_point(pEm);
    if ( pEm->Motion_1D8.Seq_frame_B8 > 45.700001 && pEm->Motion_1D8.Seq_frame_B8 < 46.299999 )
      plboatSetSpear(pEm);
  }
LABEL_18:
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SPEAR_SET;
  pl0fHideModeCamMove((cPl0f *)pEm);
}

//======================================================================
// pl0f_plboat_R2_BossDie
// FO: 0x004F0160 | RVA: 0x004F0D60 | VA: 0x008F0D60 | address: VERIFIED
// 1.1.0 FO: 0x004F13D0 | RVA: 0x004F1FD0 | VA: 0x008F1FD0 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_BossDie(cPlayer *pEm)
{
  int32_t Work0;
  cObjSpear *pSpear;
  cPlayer *player;

  switch ( pEm->r_no_3_FF )
  {
    case 0:
      pl0fBossDiePosSet((cPl0f *)pEm);
      plboatSetSpear(pEm);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pl0fBossDieCamSet((cPl0f *)pEm);
      ++pEm->r_no_3_FF;
      pEm->m_Work0_428 = 0x12C;
      goto LABEL_3;
    case 1:
LABEL_3:
      plOnBoat(pEm);
      MotionMove(pEm, 0);
      Work0 = pEm->m_Work0_428;
      if ( Work0 )
        pEm->m_Work0_428 = Work0 - 1;
      else
        ++pEm->r_no_3_FF;
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_3_FF;
      pEm->m_Work3_434 = 0x1869F;
      goto LABEL_7;
    case 3:
LABEL_7:
      plOnBoat(pEm);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        pSpear = pEm->m_pSpear_560;
        if ( pSpear )
        {
          cObjSpear::setLost(pSpear);
          pEm->m_pSpear_560 = 0;
        }
      }
      if ( MotionMove(pEm, 0) )
      {
        player = pPL;
        pPL->r_no_0_FC = 0;
        *(uint16_t *)&player->r_no_1_FD = 0x20F;
        player->r_no_3_FF = 0;
      }
      break;
    default:
      break;
  }
  pl0fBossDieCamMove((cPl0f *)pEm);
}

//======================================================================
// pl0f_plboat_R2_Guard
// FO: 0x004F0330 | RVA: 0x004F0F30 | VA: 0x008F0F30 | address: VERIFIED
// 1.1.0 FO: 0x004F15A0 | RVA: 0x004F21A0 | VA: 0x008F21A0 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_Guard(cPlayer *pEm)
{
  cObjSpear *pSpear;
  cPlayer *player;
  cPl0f *pBoat;

  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_9;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1E)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pSpear = pEm->m_pSpear_560;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Blend_550 = 0.0;
    pEm->m_Hokan_549 = 0xA;
    if ( pSpear )
    {
      cObjSpear::setLost(pSpear);
      pEm->m_pSpear_560 = 0;
    }
    ++pEm->r_no_3_FF;
  }
  plOnBoat(pEm);
  if ( MotionMove(pEm, 0) )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x20F;
    player->r_no_3_FF = 0;
  }
LABEL_9:
  pBoat = pEm->m_pBoat_55C;
  if ( pBoat )
    pl0fBossCamMove(0, pBoat);
}

//======================================================================
// pl0f_plboat_R2_FallWater
// FO: 0x004F0420 | RVA: 0x004F1020 | VA: 0x008F1020 | address: VERIFIED
// 1.1.0 FO: 0x004F1690 | RVA: 0x004F2290 | VA: 0x008F2290 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_FallWater(cPlayer *player)
{
  double v1;
  cPl0f *pBoat;
  cObjSpear *pSpear;
  GLOBAL_WK *game;
  cPl0f *pBoat2;
  float *p_m_Work2_mb;
  cPlayer *player2;
  float v8;
  Vec src;

  v1 = 0.0;
  pBoat = player->m_pBoat_55C;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM;
  if ( player->r_no_3_FF )
  {
    if ( player->r_no_3_FF != 1 )
      goto LABEL_26;
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x20)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    player->ang_A0.x = 0.0;
    player->ang_A0.z = 0.0;
    player->m_Blend_550 = 0.0;
    LifeDownSet2(player, 0x1F4, 0, 1u);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    pSpear = player->m_pSpear_560;
    if ( pSpear )
    {
      cObjSpear::setLost(pSpear);
      player->m_pSpear_560 = 0;
    }
    player->m_Work0_408 = 65.0;
    game = pG;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 65.0;
    player->m_Work1_40C = 23.0;
    player->m_Work1_40C = 1.0 - game->deltaTime_70 + 23.0;
    player->m_Work3_434 = 0;
    player->m_Fwork0_448 = player->ang_A0.y;
    cPlayer::endCamera(pPL);
    pl00SetDropCam((float *)player);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0xFu, 0x15u, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
    player->m_Work2_mb_410 = 26.0;
    player->m_Work2_mb_410 = 1.0 - pG->deltaTime_70 + 26.0;
    player->setRightHand(player, 0);
    SndCall(8u, 0x16u, &player->pos_94, 0xFu, 0, 0);
    if ( pG->playerHpCur_4FB4 > 0 )
      PlSetDamageSe(0);
    else
      PlSetDamageSe(0xD);
    v1 = 0.0;
    ++player->r_no_3_FF;
  }
  if ( v1 >= player->m_Work0_408 )
  {
    v8 = Muku(&player->pos_94, &player->m_pBoat_55C->pos_94, player->ang_A0.y, 0.098174773) + player->ang_A0.y;
    player->ang_A0.y = v8;
    player->ang_A0.y = LIMIT_ANGLE(v8);
    v1 = 0.0;
  }
  else
  {
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  }
  if ( v1 < player->m_Work1_40C )
  {
    player->m_Work1_40C = player->m_Work1_40C - pG->deltaTime_70;
    pBoat2 = player->m_pBoat_55C;
    src.x = v1;
    src.y = v1;
    src.z = v1;
    PSMTXMultVec(pBoat2->mat_C, &src, &player->pos_94);
    if ( FixedFrame::operator==(&player->m_Work1_40C, 0) )
      player->pos_94.y = player->pos_94.y + 150.0;
    v1 = 0.0;
  }
  p_m_Work2_mb = &player->m_Work2_mb_410;
  if ( v1 < player->m_Work2_mb_410 )
  {
    *p_m_Work2_mb = *p_m_Work2_mb - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work2_mb, 0) )
    {
      EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 0xFu, 0x14u, ESP_CORE_FLAG_NONE, 0x35u, player, 0);
      SndCall(8u, 2u, &player->pos_94, 0xFu, 0, 0);
      SndStrVolSet(0, 5, 0x46, 1);
    }
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 122.6999969482422 && player->Motion_1D8.Seq_frame_B8 < 123.3000030517578 )
  {
    SndCall(8u, 3u, &player->pos_94, 0xFu, 0, 0);
    SndStrVolReset(0, 5, 1);
  }
  if ( MotionMove(player, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    player2 = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player2->r_no_1_FD = 0x60F;
    player2->r_no_3_FF = 0;
  }
LABEL_26:
  pl00DropCamMove((float *)player);
}

//======================================================================
// pl0f_plboat_R2_Swim
// FO: 0x004F0890 | RVA: 0x004F1490 | VA: 0x008F1490 | address: VERIFIED
// 1.1.0 FO: 0x004F1B00 | RVA: 0x004F2700 | VA: 0x008F2700 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_Swim(cPlayer *player)
{
  cPl0f *pBoat;
  int v2;
  GLOBAL_WK *game;
  cPl0f *pBoat2;
  double v5;
  int32_t v6;
  uint32_t *pFile;
  double v8;
  int v9;
  uint16_t *pSeq;
  int Seq_frame_num;
  double v12;
  uint8_t dynamicDifficultyLevel;
  double v14;
  cPlayer *player2;
  float scale;
  float Ret;
  float v18;
  int v19;
  Vec b;

  pBoat = player->m_pBoat_55C;
  v2 = 0;
  if ( pBoat && !pBoat->First_camck_475 )
  {
    pBoat->First_camck_475 = 1;
    v2 = 1;
  }
  pG->Flags_STATUS_1_5020[0] |= STA_PL_SWIM;
  if ( player->r_no_3_FF )
  {
    if ( player->r_no_3_FF != 1 )
      goto LABEL_48;
  }
  else
  {
    player->ang_A0.x = 0.0;
    player->ang_A0.z = 0.0;
    pl0fSwimPosSet((cPl0f *)player);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0x34u, player, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x34u, player);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x34u, player);
    pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
    player->m_Work0_408 = 0.0;
    player->m_Work1_42C = 1;
    player->m_Work2_mb_410 = 4.0;
    game = pG;
    player->m_Work2_mb_410 = 1.0 - pG->deltaTime_70 + 4.0;
    player->m_Work4_418 = 0.0;
    player->m_Work5_mb_41C = 15.0;
    player->m_Work5_mb_41C = 1.0 - game->deltaTime_70 + 15.0;
    if ( (Rnd() & 1) != 0 || v2 )
    {
      pl00SetSwimCam((int)player);
      player->m_Work3_mb_414 = 0.0;
    }
    else
    {
      pl00SetChaseCam((float *)player);
      player->m_Work3_mb_414 = 90.0;
      player->m_Work3_mb_414 = 1.0 - pG->deltaTime_70 + 90.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0xFu, 0xEu, ESP_CORE_FLAG_NONE, 0x34u, player, 0);
      pG->Flags_STATUS_1_5020[0] |= STA_WATER_CAMERA;
    }
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x14)),
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x15)),
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pBoat2 = player->m_pBoat_55C;
    player->m_VecWork0_44C.x = 0.0;
    player->m_VecWork0_44C.y = 0.0;
    player->m_VecWork0_44C.z = 50.0;
    *(float *)&v19 = Muku(&player->pos_94, &pBoat2->pos_94, player->ang_A0.y, 3.1415927) + player->ang_A0.y;
    v5 = *(float *)&v19;
    player->ang_A0.y = *(float *)&v19;
    scale = v5;
    player->ang_A0.y = LIMIT_ANGLE(scale);
    ++player->r_no_3_FF;
  }
  v6 = (int)(player->m_Work0_408 / 20.0);
  if ( v6 > 7 )
    v6 = 7;
  if ( v6 != player->m_Work1_42C )
  {
    player->m_Work1_42C = v6;
    switch ( v6 )
    {
      case 1:
        pFile = player->pFile_380;
        v8 = 62.5;
        v9 = pFile[0x16];
        break;
      case 2:
        pFile = player->pFile_380;
        v8 = 75.0;
        v9 = pFile[0x17];
        break;
      case 3:
        pFile = player->pFile_380;
        v8 = 87.5;
        v9 = pFile[0x18];
        break;
      case 4:
        pFile = player->pFile_380;
        v8 = 100.0;
        v9 = pFile[0x19];
        break;
      case 5:
        pFile = player->pFile_380;
        v8 = 120.5;
        v9 = pFile[0x1A];
        break;
      case 6:
        pFile = player->pFile_380;
        v8 = 140.0;
        v9 = pFile[0x1B];
        break;
      case 7:
        pFile = player->pFile_380;
        v8 = 170.0;
        v9 = pFile[0x1C];
        break;
      default:
        pFile = player->pFile_380;
        v8 = 50.0;
        v9 = pFile[0x15];
        break;
    }
    pSeq = (uint16_t *)((char *)pFile + v9);
    player->m_VecWork0_44C.z = v8;
    LODWORD(v18) = *pSeq;
    Seq_frame_num = player->Motion_1D8.Seq_frame_num_BC;
    v18 = (float)SLODWORD(v18);
    *(float *)&v19 = player->Motion_1D8.Seq_frame_B8 / (double)Seq_frame_num;
    v12 = v18;
    v18 = *(float *)&v19 * v18;
    *(float *)&v19 = v18 + pG->deltaTime_70;
    if ( *(float *)&v19 >= v12 )
      *(float *)&v19 = 0.0;
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x14]),
      pSeq,
      player->Motion_1D8.Hokan_cnt_C5,
      (MOTION_FLAGS_mb)5u,
      *(float *)&v19,
      0);
  }
  if ( (player->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
  {
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0xFu, 0x11u, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
    SndCall(8u, 0x1Au, &player->pos_94, 0xFu, 0, 0);
  }
  if ( (player->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
  {
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0xFu, 0x12u, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
    SndCall(8u, 0x19u, &player->pos_94, 0xFu, 0, 0);
  }
  if ( player->m_Work2_mb_410 <= 0.0 )
  {
    player->m_Work2_mb_410 = 3.0;
    player->m_Work2_mb_410 = 1.0 - pG->deltaTime_70 + 3.0;
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0xFu, 0x10u, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
  }
  else
  {
    player->m_Work2_mb_410 = player->m_Work2_mb_410 - pG->deltaTime_70;
  }
  dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
  v19 = 8;
  if ( dynamicDifficultyLevel < 4u )
    v19 = 0xC;
  if ( dynamicDifficultyLevel > 6u )
    v19 = 4;
  player->m_Work4_418 = pG->deltaTime_70 + player->m_Work4_418;
  v18 = (float)v19;
  if ( v18 < (double)player->m_Work4_418 )
  {
    player->m_Work4_418 = v18;
    if ( player->m_Work0_408 > 0.0 )
      player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  }
  if ( KeyTrgCheck(KEY_A) )
  {
    v14 = pG->playerHpCur_4FB4 > 1
        ? player->m_Work0_408 + player->m_Work4_418
        : player->m_Work4_418 - 0.5 * player->m_Work4_418 + player->m_Work0_408;
    player->m_Work0_408 = v14;
    player->m_Work4_418 = 0.0;
    if ( player->m_Work0_408 > 159.0 )
    {
      player->m_Work0_408 = 159.0;
      player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 159.0;
    }
  }
  PSMTXMultVecSR(player->mat_C, &player->m_VecWork0_44C, &b);
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(&player->pos_94, &b, &player->pos_94);
  MotionMove(player, 0);
LABEL_48:
  if ( GetWaterHeight(&player->pos_94, &Ret) )
    player->pos_94.y = Ret - 100.0;
  if ( player->m_Work5_mb_41C <= 0.0 )
  {
    if ( player->m_pBoat_55C->l_pl_378 < 3240000.0 )
    {
      player2 = pPL;
      pPL->r_no_0_FC = 0;
      *(uint16_t *)&player2->r_no_1_FD = 0x80F;
      player2->r_no_3_FF = 0;
      player->m_pBoat_55C->r_no_0_FC = 1;
      player->m_pBoat_55C->r_no_1_FD = 5;
      player->m_pBoat_55C->r_no_2_FE = 0;
      player->m_pBoat_55C->r_no_3_FF = 0;
    }
  }
  else
  {
    player->m_Work5_mb_41C = player->m_Work5_mb_41C - pG->deltaTime_70;
  }
  if ( player->m_Work3_mb_414 > 0.0 )
  {
    player->m_Work3_mb_414 = player->m_Work3_mb_414 - pG->deltaTime_70;
    if ( FixedFrame::operator==(&player->m_Work3_mb_414, 0) )
    {
      pl00SetSwimCam((int)player);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x34u, player, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x34u, player);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x34u, player);
      pG->Flags_STATUS_1_5020[0] &= ~STA_WATER_CAMERA;
    }
  }
  if ( player->m_Work3_mb_414 <= 0.0 )
    pl00SwimCamMove(player);
  else
    pl00ChaseCamMove((float *)player);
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
void pl0f_plboat_R2_WaterRide(cPlayer *player)
{
  cPl0f *pBoat;
  cPlayer *player2;
  float v3;
  float muku2Ret;
  Vec b;
  float m[3][4];

  pBoat = player->m_pBoat_55C;
  if ( player->r_no_3_FF )
  {
    if ( player->r_no_3_FF != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x21)),
      0,
      0xFu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    player->m_BoatPlDir_564 = 0.0;
    player->m_Blend_550 = 0.0;
    PSMTXRotRad(m, 0x79, pBoat->ang_A0.y);
    TransMatrix(m, &pBoat->pos_94);
    b.x = 1604.49;
    b.y = 0.0;
    b.z = -50.0;
    PSMTXMultVec(m, &b, &b);
    PSVECSubtract(&b, &player->pos_94, &player->m_VecWork0_44C);
    v3 = player->m_pBoat_55C->ang_A0.y - 1.570796370506287;
    player->ang_A0.y = v3;
    player->ang_A0.y = LIMIT_ANGLE(v3);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0xFu, 0x16u, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
    stru_87D2BC = pBoat->pos_94;
    flt_87D2B8 = pBoat->ang_A0.y;
    ++player->r_no_3_FF;
  }
  PSVECScale(&player->m_VecWork0_44C, &b, 0.30000001);
  PSVECAdd(&player->pos_94, &b, &player->pos_94);
  PSVECSubtract(&player->m_VecWork0_44C, &b, &player->m_VecWork0_44C);
  PSVECSubtract(&pBoat->pos_94, &stru_87D2BC, &b);
  stru_87D2BC = pBoat->pos_94;
  PSVECAdd(&player->pos_94, &b, &player->pos_94);
  muku2Ret = Muku2(flt_87D2B8, pBoat->ang_A0.y, 3.1415927);
  player->ang_A0.y = player->ang_A0.y + muku2Ret;
  flt_87D2B8 = pBoat->ang_A0.y;
  if ( MotionMove(player, 0) )
  {
    cPlBody::initWepHand(player->Body_7E4, (uint32_t)player->pFile_380 + *((uint32_t *)player->pFile_380 + 8));
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 0, 0);
    player2 = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player2->r_no_1_FD = 0x20F;
    player2->r_no_3_FF = 0;
  }
LABEL_7:
  pl00SwimCamMove(player);
}

//======================================================================
// pl0f_plboat_R2_Die
// FO: 0x004F1490 | RVA: 0x004F2090 | VA: 0x008F2090 | address: VERIFIED
// 1.1.0 FO: 0x004F2700 | RVA: 0x004F3300 | VA: 0x008F3300 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_Die(cPlayer *pEm)
{
  cPl0f *pBoat;
  cEm *pBoss;
  double v3;
  cParts *PartsPtr;
  float *p_m_Work1;

  pBoat = pEm->m_pBoat_55C;
  if ( pBoat )
    pBoss = pBoat->pBoss_418;
  else
    pBoss = 0;
  v3 = 0.0;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_18;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x28)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( pBoss && SLOBYTE(pBoss->flag_3D0) < 0 && (Rnd() & 1) != 0 )
    {
      pl00SetDieCam((float *)pEm);
      pEm->m_Work0_428 = 1;
      pEm->m_Work1_40C = 60.0;
      pEm->m_Work1_40C = 1.0 - pG->deltaTime_70 + 60.0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, LOBYTE(pBoss[2].LightInfo_164.Offset_58.y), pBoss, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, LOBYTE(pBoss[2].LightInfo_164.Offset_58.y), pBoss);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, LOBYTE(pBoss[2].LightInfo_164.Offset_58.y), pBoss);
      EstSet_0(pBoss, 0xFFFFFFFF, 0, 0, 0x27u, 0xAu, ESP_CORE_FLAG_NONE, 0, pBoss, 0);
    }
    else
    {
      pEm->m_Work0_428 = 0;
      pEm->m_Work1_40C = 1.0;
    }
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
    v3 = 0.0;
    ++pEm->r_no_3_FF;
  }
  if ( pBoss )
  {
    pEm->pos_94.x = v3;
    pEm->pos_94.y = -300.0;
    pEm->pos_94.z = 700.0;
    pEm->ang_A0.x = 1.5707964;
    pEm->ang_A0.y = v3;
    pEm->ang_A0.z = v3;
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    PartsPtr = cModel::getPartsPtr(pBoss, 8);
    PSMTXConcat(PartsPtr->mat_C, pEm->mat_C, pEm->mat_C);
    pEm->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  }
  MotionMove(pEm, 0);
  p_m_Work1 = &pEm->m_Work1_40C;
  if ( pEm->m_Work1_40C > 0.0 )
  {
    *p_m_Work1 = *p_m_Work1 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work1, 0) )
      pG->playerHpCur_4FB4 = 0;
  }
LABEL_18:
  if ( pEm->m_Work0_428 )
    pl00DieCamMove((int)pEm);
  else
    pl00SwimCamMove(pEm);
}

//======================================================================
// pl0f_plboat_R2_R10dIn
// FO: 0x004F1750 | RVA: 0x004F2350 | VA: 0x008F2350 | address: VERIFIED
// 1.1.0 FO: 0x004F29C0 | RVA: 0x004F35C0 | VA: 0x008F35C0 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_R10dIn(cPlayer *pEm)
{
  uint32_t *pFile;
  int32_t Work7;

  if ( !pEm->r_no_3_FF )
  {
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
    pEm->setRightHand(pEm, 1);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    ++pEm->r_no_3_FF;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Blend_550 = 0.0;
    pEm->m_Work7_444 = 1;
    pEm->m_Hokan_549 = 0;
    goto LABEL_5;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile = pEm->pFile_380;
    plboatBlendMotSet_pl0f(
      0,
      (uint16_t *)((char *)pFile + pFile[9]),
      (int)pEm,
      (uint16_t *)((char *)pFile + pFile[0xB]),
      (uint16_t *)((char *)pFile + pFile[0xA]),
      0,
      0);
    plOnBoat(pEm);
    MotionMove(pEm, 0);
  }
  Work7 = pEm->m_Work7_444;
  if ( Work7 )
  {
    pEm->m_Work7_444 = Work7 - 1;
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
void pl0f_plboat_R2_R10dOut(cPlayer *pEm)
{
  cPl0f *pBoat;
  double z;
  double limitAngleRet;
  uint32_t *pFile;
  uint32_t *pFile2;
  int32_t Work7;
  double v7;
  int32_t Work0;
  float pos_z;
  float y;
  float pos_z2;
  uint32_t *pFile3;
  float v13;
  float v14;
  float v15;
  Vec pos;
  Vec src;

  pBoat = pEm->m_pBoat_55C;
  switch ( pEm->r_no_3_FF )
  {
    case 0:
      src.x = 1500.0;
      src.y = 500.0;
      src.z = 100.0;
      PSMTXMultVec(pBoat->mat_C, &src, &src);
      pEm->pos_94.x = src.x;
      pEm->m_Work0_428 = 0x14;
      z = src.z;
      pEm->m_Work7_444 = 1;
      pEm->pos_94.z = z;
      pEm->m_Fwork0_448 = src.y - pEm->pos_94.y;
      v14 = pBoat->ang_A0.y - 1.570796370506287;
      pEm->ang_A0.y = v14;
      limitAngleRet = LIMIT_ANGLE(v14);
      pFile = pEm->pFile_380;
      pEm->ang_A0.y = limitAngleRet;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pFile2 = pEm->pFile_380;
      pEm->m_BoatPlDir_564 = 0.0;
      pEm->m_Blend_550 = 0.0;
      cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pFile2 + pFile2[8]);
      pEm->setRightHand(pEm, 1);
      cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
      ++pEm->r_no_3_FF;
      goto LABEL_3;
    case 1:
LABEL_3:
      Work7 = pEm->m_Work7_444;
      if ( Work7 )
      {
        v7 = 1.0;
        pEm->m_Work7_444 = Work7 - 1;
      }
      else
      {
        v7 = 0.050000001;
      }
      v13 = v7;
      pl0fRideCamMove((cPl0f *)LODWORD(v13));
      Work0 = pEm->m_Work0_428;
      if ( Work0 )
      {
        pEm->m_Work0_428 = Work0 - 1;
      }
      else
      {
        v15 = pEm->m_Fwork0_448 * 0.1000000014901161;
        pEm->pos_94.y = pEm->pos_94.y + v15;
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - v15;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
        SndCall(8u, 4u, &pEm->pos_94, pBoat->id_100, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        SndCall(8u, 5u, &pEm->pos_94, pBoat->id_100, 0, 0);
      if ( MotionMove(pEm, 0) )
      {
        pBoat->Be_flg_408 |= 1u;
        src.x = pBoat->pos_94.x;
        src.y = pBoat->pos_94.y;
        pos_z = pBoat->pos_94.z;
        src.y = src.y + 500.0;
        src.z = pos_z;
        pBoat->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
        ++pEm->r_no_3_FF;
      }
      return;
    case 2:
      pEm->m_Frame_544 = 0.0;
      pEm->m_Blend_550 = 0.0;
      pEm->m_Hokan_549 = 0;
      pEm->pos_94.x = 30.0;
      pEm->pos_94.y = -2490.0;
      pEm->pos_94.z = -14520.0;
      pEm->ang_A0.y = -0.05043;
      ((void (__thiscall *)(cPl0f *, Vec *, uint32_t))pBoat->setPos)(pBoat, &pEm->pos_94, -0.05043);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat);
      ++pEm->r_no_3_FF;
      pEm->m_Work0_428 = 0;
      goto LABEL_18;
    case 3:
LABEL_18:
      ++pEm->m_Work0_428;
      if ( (pEm->m_Work0_428 & 1) != 0 )
        EstSet_0(pBoat, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
      if ( !(pEm->m_Work0_428 % 0x14) )
      {
        y = pEm->pos_94.y;
        pos_z2 = pEm->pos_94.z;
        pos.x = pEm->pos_94.x;
        pos.y = y + 500.0;
        pos.z = pos_z2;
        SndCall(8u, 0x12u, &pos, 0xFu, 0, 0);
      }
      pBoat->Tiller_4F4 |= 1u;
      pl0fRideCamMove(COERCE_CPL0F_(1.0));
      pFile3 = pEm->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (uint16_t *)((char *)pFile3 + pFile3[9]),
        (int)pEm,
        (uint16_t *)((char *)pFile3 + pFile3[0xB]),
        (uint16_t *)((char *)pFile3 + pFile3[0xA]),
        0,
        0);
      plOnBoat(pEm);
      MotionMove(pEm, 0);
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
void pl0f_plboat_R2_R10eIn(cPlayer *pEm)
{
  uint32_t *pFile;
  int32_t Work7;

  if ( !pEm->r_no_3_FF )
  {
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
    pEm->setRightHand(pEm, 1);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    ++pEm->r_no_3_FF;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Blend_550 = 0.0;
    pEm->m_Work7_444 = 1;
    pEm->m_Hokan_549 = 0;
    goto LABEL_5;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile = pEm->pFile_380;
    plboatBlendMotSet_pl0f(
      0,
      (uint16_t *)((char *)pFile + pFile[9]),
      (int)pEm,
      (uint16_t *)((char *)pFile + pFile[0xB]),
      (uint16_t *)((char *)pFile + pFile[0xA]),
      0,
      0);
    plOnBoat(pEm);
    MotionMove(pEm, 0);
  }
  Work7 = pEm->m_Work7_444;
  if ( Work7 )
  {
    pEm->m_Work7_444 = Work7 - 1;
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
void pl0f_plboat_R2_R10eOut(cPlayer *pEm)
{
  cPl0f *pBoat;
  double z;
  double limitAngleRet;
  uint32_t *pFile;
  uint32_t *pFile2;
  int32_t Work7;
  double v7;
  int32_t Work0;
  float pos_z;
  float x;
  float y;
  float pos_z2;
  uint32_t *pFile3;
  float v14;
  float v15;
  float v16;
  Vec pos;
  Vec src;

  pBoat = pEm->m_pBoat_55C;
  switch ( pEm->r_no_3_FF )
  {
    case 0:
      src.x = 1500.0;
      src.y = 500.0;
      src.z = 100.0;
      PSMTXMultVec(pBoat->mat_C, &src, &src);
      pEm->pos_94.x = src.x;
      pEm->m_Work0_428 = 0x14;
      z = src.z;
      pEm->m_Work7_444 = 1;
      pEm->pos_94.z = z;
      pEm->m_Fwork0_448 = src.y - pEm->pos_94.y;
      v15 = pBoat->ang_A0.y - 1.570796370506287;
      pEm->ang_A0.y = v15;
      limitAngleRet = LIMIT_ANGLE(v15);
      pFile = pEm->pFile_380;
      pEm->ang_A0.y = limitAngleRet;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pFile2 = pEm->pFile_380;
      pEm->m_BoatPlDir_564 = 0.0;
      pEm->m_Blend_550 = 0.0;
      cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pFile2 + pFile2[8]);
      pEm->setRightHand(pEm, 1);
      cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
      ++pEm->r_no_3_FF;
      goto LABEL_3;
    case 1:
LABEL_3:
      Work7 = pEm->m_Work7_444;
      if ( Work7 )
      {
        v7 = 1.0;
        pEm->m_Work7_444 = Work7 - 1;
      }
      else
      {
        v7 = 0.050000001;
      }
      v14 = v7;
      pl0fRideCamMove((cPl0f *)LODWORD(v14));
      Work0 = pEm->m_Work0_428;
      if ( Work0 )
      {
        pEm->m_Work0_428 = Work0 - 1;
      }
      else
      {
        v16 = pEm->m_Fwork0_448 * 0.1000000014901161;
        pEm->pos_94.y = pEm->pos_94.y + v16;
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - v16;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
        SndCall(8u, 4u, &pEm->pos_94, pBoat->id_100, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        SndCall(8u, 5u, &pEm->pos_94, pBoat->id_100, 0, 0);
      if ( MotionMove(pEm, 0) )
      {
        pBoat->Be_flg_408 |= 1u;
        src.x = pBoat->pos_94.x;
        src.y = pBoat->pos_94.y;
        pos_z = pBoat->pos_94.z;
        src.y = src.y + 500.0;
        src.z = pos_z;
        pBoat->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
        ++pEm->r_no_3_FF;
      }
      return;
    case 2:
      pEm->m_Frame_544 = 0.0;
      pEm->m_Blend_550 = 0.0;
      pEm->m_Hokan_549 = 0;
      pEm->pos_94.x = 36030.0;
      pEm->pos_94.y = -15000.0;
      pEm->pos_94.z = 54920.0;
      pEm->ang_A0.y = -1.5702209;
      ((void (__thiscall *)(cPl0f *, Vec *, uint32_t))pBoat->setPos)(pBoat, &pEm->pos_94, -1.5702209);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat);
      pEm->m_Work0_408 = 0.0;
      ++pEm->r_no_3_FF;
      goto LABEL_18;
    case 3:
LABEL_18:
      pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
      if ( ((int)pEm->m_Work0_408 & 1) != 0 )
        EstSet_0(pBoat, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
      if ( pEm->m_Work0_408 >= 20.0 )
      {
        x = pEm->pos_94.x;
        y = pEm->pos_94.y;
        pos_z2 = pEm->pos_94.z;
        pEm->m_Work0_408 = pEm->m_Work0_408 - 20.0;
        pos.x = x;
        pos.y = y + 500.0;
        pos.z = pos_z2;
        SndCall(8u, 0x12u, &pos, 0xFu, 0, 0);
      }
      pBoat->Tiller_4F4 |= 1u;
      pl0fRideCamMove(COERCE_CPL0F_(1.0));
      pFile3 = pEm->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (uint16_t *)((char *)pFile3 + pFile3[9]),
        (int)pEm,
        (uint16_t *)((char *)pFile3 + pFile3[0xB]),
        (uint16_t *)((char *)pFile3 + pFile3[0xA]),
        0,
        0);
      plOnBoat(pEm);
      MotionMove(pEm, 0);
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
void pl0f_plboat_R2_R10eIn2(cPlayer *pEm)
{
  uint32_t *pFile;
  int32_t Work7;

  if ( !pEm->r_no_3_FF )
  {
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
    pEm->setRightHand(pEm, 1);
    cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
    ++pEm->r_no_3_FF;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Blend_550 = 0.0;
    pEm->m_Work7_444 = 1;
    pEm->m_Hokan_549 = 0;
    goto LABEL_5;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
LABEL_5:
    pFile = pEm->pFile_380;
    plboatBlendMotSet_pl0f(
      0,
      (uint16_t *)((char *)pFile + pFile[9]),
      (int)pEm,
      (uint16_t *)((char *)pFile + pFile[0xB]),
      (uint16_t *)((char *)pFile + pFile[0xA]),
      0,
      0);
    plOnBoat(pEm);
    MotionMove(pEm, 0);
  }
  Work7 = pEm->m_Work7_444;
  if ( Work7 )
  {
    pEm->m_Work7_444 = Work7 - 1;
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
void pl0f_plboat_R2_R10eOut2(cPlayer *pEm)
{
  cPl0f *pBoat;
  double z;
  double limitAngleRet;
  uint32_t *pFile;
  uint32_t *pFile2;
  int32_t Work7;
  double v7;
  int32_t Work0;
  float pos_z;
  float x;
  float y;
  float pos_z2;
  uint32_t *pFile3;
  float v14;
  float v15;
  float v16;
  Vec pos;
  Vec src;

  pBoat = pEm->m_pBoat_55C;
  switch ( pEm->r_no_3_FF )
  {
    case 0:
      src.x = 1500.0;
      src.y = 500.0;
      src.z = 100.0;
      PSMTXMultVec(pBoat->mat_C, &src, &src);
      pEm->pos_94.x = src.x;
      pEm->m_Work0_428 = 0x14;
      z = src.z;
      pEm->m_Work7_444 = 1;
      pEm->pos_94.z = z;
      pEm->m_Fwork0_448 = src.y - pEm->pos_94.y;
      v15 = pBoat->ang_A0.y - 1.570796370506287;
      pEm->ang_A0.y = v15;
      limitAngleRet = LIMIT_ANGLE(v15);
      pFile = pEm->pFile_380;
      pEm->ang_A0.y = limitAngleRet;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pFile2 = pEm->pFile_380;
      pEm->m_BoatPlDir_564 = 0.0;
      pEm->m_Blend_550 = 0.0;
      cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)pFile2 + pFile2[8]);
      pEm->setRightHand(pEm, 1);
      cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
      ++pEm->r_no_3_FF;
      goto LABEL_3;
    case 1:
LABEL_3:
      Work7 = pEm->m_Work7_444;
      if ( Work7 )
      {
        v7 = 1.0;
        pEm->m_Work7_444 = Work7 - 1;
      }
      else
      {
        v7 = 0.050000001;
      }
      v14 = v7;
      pl0fRideCamMove((cPl0f *)LODWORD(v14));
      Work0 = pEm->m_Work0_428;
      if ( Work0 )
      {
        pEm->m_Work0_428 = Work0 - 1;
      }
      else
      {
        v16 = pEm->m_Fwork0_448 * 0.1000000014901161;
        pEm->pos_94.y = pEm->pos_94.y + v16;
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - v16;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
        SndCall(8u, 4u, &pEm->pos_94, pBoat->id_100, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        SndCall(8u, 5u, &pEm->pos_94, pBoat->id_100, 0, 0);
      if ( MotionMove(pEm, 0) )
      {
        pBoat->Be_flg_408 |= 1u;
        src.x = pBoat->pos_94.x;
        src.y = pBoat->pos_94.y;
        pos_z = pBoat->pos_94.z;
        src.y = src.y + 500.0;
        src.z = pos_z;
        pBoat->Seid_engine_470 = SndCall(8u, 0x11u, &src, 0xFu, 0, 0);
        ++pEm->r_no_3_FF;
      }
      return;
    case 2:
      pEm->m_Frame_544 = 0.0;
      pEm->m_Blend_550 = 0.0;
      pEm->m_Hokan_549 = 0;
      pEm->pos_94.x = -42720.0;
      pEm->pos_94.y = -15000.0;
      pEm->pos_94.z = 42580.0;
      pEm->ang_A0.y = 1.5700001;
      ((void (__thiscall *)(cPl0f *, Vec *, uint32_t))pBoat->setPos)(pBoat, &pEm->pos_94, 1.5700001);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, pBoat);
      pEm->m_Work0_408 = 0.0;
      ++pEm->r_no_3_FF;
      goto LABEL_18;
    case 3:
LABEL_18:
      pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
      if ( ((int)pEm->m_Work0_408 & 1) != 0 )
        EstSet_0(pBoat, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, pBoat, 0);
      if ( pEm->m_Work0_408 >= 20.0 )
      {
        x = pEm->pos_94.x;
        y = pEm->pos_94.y;
        pos_z2 = pEm->pos_94.z;
        pEm->m_Work0_408 = pEm->m_Work0_408 - 20.0;
        pos.x = x;
        pos.y = y + 500.0;
        pos.z = pos_z2;
        SndCall(8u, 0x12u, &pos, 0xFu, 0, 0);
      }
      pBoat->Tiller_4F4 |= 1u;
      pl0fRideCamMove(COERCE_CPL0F_(1.0));
      pFile3 = pEm->pFile_380;
      plboatBlendMotSet_pl0f(
        0,
        (uint16_t *)((char *)pFile3 + pFile3[9]),
        (int)pEm,
        (uint16_t *)((char *)pFile3 + pFile3[0xB]),
        (uint16_t *)((char *)pFile3 + pFile3[0xA]),
        0,
        0);
      plOnBoat(pEm);
      MotionMove(pEm, 0);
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
int testSearchEm2f(int pl0f)
{
  uint32_t v1;
  uint8_t *p_id;
  uint32_t *v3;
  int v5;
  int v6;
  double v7;
  double v8;
  float src2;
  float sqrtfRet;
  Vec src;

  v1 = 0;
  *(uint32_t *)(pl0f + 0x418) = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  p_id = &EmMgr.m_Array_4->id_100;
  while ( 1 )
  {
    v3 = p_id + 0xFFFFFF00;
    if ( (*((uint32_t *)p_id + 0xFFFFFFC1) & 0x201) == 1
      && *p_id == 0x2F
      && *((int16_t *)p_id + 0x112) > 0
      && p_id[0x295] == 1 )
    {
      break;
    }
    ++v1;
    p_id += EmMgr.m_blockSize_C;
    if ( v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  *(uint32_t *)(pl0f + 0x418) = v3;
  *(uint32_t *)(pl0f + 0xFC) = 0x601;
  *(uint32_t *)(pl0f + 0x950) = pl0f;
  *(uint32_t *)(pl0f + 0x478) = v3[0x25];
  *(uint32_t *)(pl0f + 0x47C) = v3[0x26];
  *(uint32_t *)(pl0f + 0x480) = v3[0x27];
  *(uint32_t *)(pl0f + 0x484) = v3[0x25];
  *(uint32_t *)(pl0f + 0x488) = v3[0x26];
  *(uint32_t *)(pl0f + 0x48C) = v3[0x27];
  *(uint32_t *)(pl0f + 0x490) = v3[0x25];
  *(uint32_t *)(pl0f + 0x494) = v3[0x26];
  *(uint32_t *)(pl0f + 0x498) = v3[0x27];
  *(uint32_t *)(pl0f + 0x49C) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4A0) = v3[0x26];
  *(uint32_t *)(pl0f + 0x4A4) = v3[0x27];
  *(uint32_t *)(pl0f + 0x4A8) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4AC) = v3[0x26];
  *(uint32_t *)(pl0f + 0x4B0) = v3[0x27];
  *(uint32_t *)(pl0f + 0x4B4) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4B8) = v3[0x26];
  *(uint32_t *)(pl0f + 0x4BC) = v3[0x27];
  *(uint32_t *)(pl0f + 0x4C0) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4C4) = v3[0x26];
  *(uint32_t *)(pl0f + 0x4C8) = v3[0x27];
  *(uint32_t *)(pl0f + 0x4CC) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4D0) = v3[0x26];
  *(uint32_t *)(pl0f + 0x4D4) = v3[0x27];
  *(uint32_t *)(pl0f + 0x4D8) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4DC) = v3[0x26];
  *(uint32_t *)(pl0f + 0x4E0) = v3[0x27];
  *(uint32_t *)(pl0f + 0x4E4) = v3[0x25];
  *(uint32_t *)(pl0f + 0x4E8) = v3[0x26];
  v5 = v3[0x27];
  src.x = 0.0;
  *(uint32_t *)(pl0f + 0x4EC) = v5;
  src.y = 0.0;
  v6 = *(uint32_t *)(pl0f + 0x418);
  src.z = -2000.0;
  ((cPl0f *)pl0f)->Boss_pos_no_4F0 = 0;
  PSMTXMultVec((const float (*)[4])(v6 + 0xC), &src, &src);
  v7 = *(float *)(pl0f + 0x580) - src.x;
  v8 = *(float *)(pl0f + 0x588) - src.z;
  src2 = v8 * v8 + v7 * v7;
  sqrtfRet = SQRTF(src2);
  if ( sqrtfRet <= 25000.0 )
    *(float *)(pl0f + 0x5B0) = 25000.0;
  else
    *(float *)(pl0f + 0x5B0) = sqrtfRet;
  return 1;
}

//======================================================================
// subBoatRide_pl0f
// FO: 0x004F2DA0 | RVA: 0x004F39A0 | VA: 0x008F39A0 | address: VERIFIED
// 1.1.0 FO: 0x004F4010 | RVA: 0x004F4C10 | VA: 0x008F4C10 | code: same
// address taken by: pl0fActRide, pl0fActRideR10d, pl0fActRideR10e, pl0fActRideR10e2, pl0f_R1_RideStart
//======================================================================
void subBoatRide_pl0f()
{
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  double v4;
  double y;
  int Work0;
  double v7;
  uint32_t *pFile2;
  cSubChar *pEm;
  uint32_t *pFile3;
  void *pFile22;
  float start_seq_frame;
  float v13;
  float v14;
  Vec src;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  v4 = 0.0;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2B)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      src.x = 984.32001;
      src.y = 500.0;
      src.z = 731.88;
      PSMTXMultVec(pEmCatch->mat_C, &src, &src);
      partner->pos_94.x = src.x;
      partner->pos_94.z = src.z;
      y = src.y;
      partner->m_Work0_574 = 0x14;
      partner->fWork0_564 = y - partner->pos_94.y;
      v13 = pEmCatch->ang_A0.y - 1.570796370506287;
      partner->ang_A0.y = v13;
      partner->ang_A0.y = LIMIT_ANGLE(v13);
      partner->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++partner->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      Work0 = partner->m_Work0_574;
      if ( Work0 )
      {
        partner->m_Work0_574 = Work0 - 1;
      }
      else
      {
        v14 = partner->fWork0_564 * 0.1000000014901161;
        partner->pos_94.y = v14 + partner->pos_94.y;
        partner->fWork0_564 = partner->fWork0_564 - v14;
      }
      if ( MotionMove(partner, 0) )
      {
        ++partner->r_no_2_FE;
      }
      else
      {
        if ( partner->Motion_1D8.Seq_frame_B8 > 21.700001 && partner->Motion_1D8.Seq_frame_B8 < 22.299999 )
          SndCall(8u, 6u, &partner->pos_94, pEmCatch->id_100, 0, 0);
        if ( partner->Motion_1D8.Seq_frame_B8 > 22.700001 && partner->Motion_1D8.Seq_frame_B8 < 23.299999 )
          SndCall(8u, 6u, &partner->pos_94, pEmCatch->id_100, 0, 0);
      }
      break;
    case 2:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2C)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v4 = 0.0;
      partner->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++partner->r_no_2_FE;
      partner->m_Work0_574 = 0;
      goto LABEL_15;
    case 3:
LABEL_15:
      v7 = pEmCatch[1].l_mat_3C[1][2];
      if ( partner->m_Work0_574 )
      {
        if ( v7 < 50.0 )
        {
          pFile2 = partner->pFile_380;
          start_seq_frame = v4;
          partner->m_Work0_574 = 0;
          MotionSetCore(
            partner,
            &partner->Motion_1D8,
            (uint16_t *)((char *)pFile2 + pFile2[0x2C]),
            0,
            5u,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
        }
      }
      else if ( v7 > 30.0 )
      {
        pEm = partner->pEm_408;
        partner->m_Work0_574 = 1;
        pEm->m_Hokan_439 = 5;
        partner->m_Frame_434 = v4;
        partner->m_Blend_mb_444 = v4;
      }
      if ( partner->m_Work0_574 )
      {
        pFile3 = partner->pFile_380;
        partner->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + partner->m_Blend_mb_444 * 0.8999999761581421;
        subBlendMotSet_pl0f(
          0,
          (uint16_t *)((char *)pFile3 + pFile3[0x2E]),
          (int)partner,
          (uint16_t *)((char *)pFile3 + pFile3[0x2F]),
          (uint16_t *)((char *)pFile3 + pFile3[0x30]),
          0,
          0);
      }
      subOnBoat((float *)partner, (float *)pEmCatch);
      MotionMove(partner, 0);
      break;
    default:
      break;
  }
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// subBoatR10dIn
// FO: 0x004F3200 | RVA: 0x004F3E00 | VA: 0x008F3E00 | address: VERIFIED
// 1.1.0 FO: 0x004F4470 | RVA: 0x004F5070 | VA: 0x008F5070 | code: same
// address taken by: pl0f_R1_R10dIn
//======================================================================
void subBoatR10dIn()
{
  double v0;
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  double v5;
  uint32_t *pFile2;
  cSubChar *pEm;
  uint32_t *pFile3;
  void *pFile22;
  float start_seq_frame;

  v0 = 0.0;
  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0 = 0.0;
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++partner->r_no_2_FE;
    partner->m_Work0_574 = 0;
  }
  v5 = pEmCatch[1].l_mat_3C[1][2];
  if ( partner->m_Work0_574 )
  {
    if ( v5 < 50.0 )
    {
      pFile2 = partner->pFile_380;
      start_seq_frame = v0;
      partner->m_Work0_574 = 0;
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0x2C]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
  }
  else if ( v5 > 30.0 )
  {
    pEm = partner->pEm_408;
    partner->m_Work0_574 = 1;
    pEm->m_Hokan_439 = 5;
    partner->m_Frame_434 = v0;
    partner->m_Blend_mb_444 = v0;
  }
  if ( partner->m_Work0_574 )
  {
    pFile3 = partner->pFile_380;
    partner->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + partner->m_Blend_mb_444 * 0.8999999761581421;
    subBlendMotSet_pl0f(
      0,
      (uint16_t *)((char *)pFile3 + pFile3[0x2E]),
      (int)partner,
      (uint16_t *)((char *)pFile3 + pFile3[0x2F]),
      (uint16_t *)((char *)pFile3 + pFile3[0x30]),
      0,
      0);
  }
  subOnBoat((float *)partner, (float *)pEmCatch);
  MotionMove(partner, 0);
LABEL_13:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// subBoatR10eIn
// FO: 0x004F3400 | RVA: 0x004F4000 | VA: 0x008F4000 | address: VERIFIED
// 1.1.0 FO: 0x004F4670 | RVA: 0x004F5270 | VA: 0x008F5270 | code: same
// address taken by: pl0f_R1_R10eIn
//======================================================================
void subBoatR10eIn()
{
  double v0;
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  double v5;
  uint32_t *pFile2;
  cSubChar *pEm;
  uint32_t *pFile3;
  void *pFile22;
  float start_seq_frame;

  v0 = 0.0;
  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0 = 0.0;
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++partner->r_no_2_FE;
    partner->m_Work0_574 = 0;
  }
  v5 = pEmCatch[1].l_mat_3C[1][2];
  if ( partner->m_Work0_574 )
  {
    if ( v5 < 50.0 )
    {
      pFile2 = partner->pFile_380;
      start_seq_frame = v0;
      partner->m_Work0_574 = 0;
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0x2C]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
  }
  else if ( v5 > 30.0 )
  {
    pEm = partner->pEm_408;
    partner->m_Work0_574 = 1;
    pEm->m_Hokan_439 = 5;
    partner->m_Frame_434 = v0;
    partner->m_Blend_mb_444 = v0;
  }
  if ( partner->m_Work0_574 )
  {
    pFile3 = partner->pFile_380;
    partner->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + partner->m_Blend_mb_444 * 0.8999999761581421;
    subBlendMotSet_pl0f(
      0,
      (uint16_t *)((char *)pFile3 + pFile3[0x2E]),
      (int)partner,
      (uint16_t *)((char *)pFile3 + pFile3[0x2F]),
      (uint16_t *)((char *)pFile3 + pFile3[0x30]),
      0,
      0);
  }
  subOnBoat((float *)partner, (float *)pEmCatch);
  MotionMove(partner, 0);
LABEL_13:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// subBoatR10eIn2
// FO: 0x004F3600 | RVA: 0x004F4200 | VA: 0x008F4200 | address: VERIFIED
// 1.1.0 FO: 0x004F4870 | RVA: 0x004F5470 | VA: 0x008F5470 | code: same
// address taken by: pl0f_R1_R10eIn2
//======================================================================
void subBoatR10eIn2()
{
  double v0;
  cSubChar *partner;
  cEm *pEmCatch;
  void *pFile;
  int r_no_2;
  double v5;
  uint32_t *pFile2;
  cSubChar *pEm;
  uint32_t *pFile3;
  void *pFile22;
  float start_seq_frame;

  v0 = 0.0;
  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  pSUB->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile;
  r_no_2 = partner->r_no_2_FE;
  partner->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_13;
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2C)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v0 = 0.0;
    partner->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++partner->r_no_2_FE;
    partner->m_Work0_574 = 0;
  }
  v5 = pEmCatch[1].l_mat_3C[1][2];
  if ( partner->m_Work0_574 )
  {
    if ( v5 < 50.0 )
    {
      pFile2 = partner->pFile_380;
      start_seq_frame = v0;
      partner->m_Work0_574 = 0;
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0x2C]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
  }
  else if ( v5 > 30.0 )
  {
    pEm = partner->pEm_408;
    partner->m_Work0_574 = 1;
    pEm->m_Hokan_439 = 5;
    partner->m_Frame_434 = v0;
    partner->m_Blend_mb_444 = v0;
  }
  if ( partner->m_Work0_574 )
  {
    pFile3 = partner->pFile_380;
    partner->m_Blend_mb_444 = pPL->m_Blend_550 * 0.1000000014901161 + partner->m_Blend_mb_444 * 0.8999999761581421;
    subBlendMotSet_pl0f(
      0,
      (uint16_t *)((char *)pFile3 + pFile3[0x2E]),
      (int)partner,
      (uint16_t *)((char *)pFile3 + pFile3[0x2F]),
      (uint16_t *)((char *)pFile3 + pFile3[0x30]),
      0,
      0);
  }
  subOnBoat((float *)partner, (float *)pEmCatch);
  MotionMove(partner, 0);
LABEL_13:
  pFile22 = partner->pFile2_384;
  partner->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  partner->pFile_380 = pFile22;
}

//======================================================================
// cPl0f::setBossStart
// FO: 0x004F3800 | RVA: 0x004F4400 | VA: 0x008F4400 | address: VERIFIED
// 1.1.0 FO: 0x004F4A70 | RVA: 0x004F5670 | VA: 0x008F5670 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPl0f::setBossStart(cPl0f *this, Vec *vec2, float a3)
{
  cPlayer *player;
  cPlayer *player2;

  if ( testSearchEm2f((int)this) )
  {
    pl0fSetAnchorEm2f(this);
    this->setPos(this, vec2, a3);
    pPL->ang_A0.y = a3;
    pPL->pos_94 = this->pos_94;
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0x35u, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x35u, this);
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x20F;
    player->r_no_3_FF = 0;
    *(uint32_t *)&this->r_no_0_FC = 0x601;
    player2 = pPL;
    cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 8));
    player2->setRightHand(player2, 1);
    cPlWep::setTrans(player2->Wep_7D8, 0, 0);
  }
}

//======================================================================
// pl0f_R1_RideMove
// FO: 0x004F3930 | RVA: 0x004F4530 | VA: 0x008F4530 | address: VERIFIED
// 1.1.0 FO: 0x004F4BA0 | RVA: 0x004F57A0 | VA: 0x008F57A0 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_RideMove(cPl0f *pEm)
{
  cEm *pBoss;
  double pos_x;
  double pos_z;
  cPlayer *player;
  cPlayer *player2;
  float a1a;

  pEm->Boss_chase_476 = 0;
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cPlayer::checkCtrl((cPlayer *)pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  pBoss = pEm->pBoss_418;
  if ( pBoss
    && (pBoss->flag_3D0 & 0x10) != 0
    && (pos_x = pBoss->pos_94.x - pEm->pos_94.x,
        pos_z = pBoss->pos_94.z - pEm->pos_94.z,
        a1a = pos_z * pos_z + pos_x * pos_x,
        a1a < 900000000.0) )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    player->r_no_3_FF = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x70F;
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
  else if ( pl0fCrashCk(pEm) )
  {
    player2 = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player2->r_no_1_FD = 0x70F;
    player2->r_no_3_FF = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
}

//======================================================================
// pl0f_R1_BossMove
// FO: 0x004F3A40 | RVA: 0x004F4640 | VA: 0x008F4640 | address: VERIFIED
// 1.1.0 FO: 0x004F4CB0 | RVA: 0x004F58B0 | VA: 0x008F58B0 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_BossMove(cPl0f *pEm)
{
  cEm *pBoss;
  cEm *pBoss2;
  double pos_x;
  double pos_z;
  cPlayer *player;
  cPlayer *player2;
  cPlayer *player3;
  cObjSpear *pSpear;
  float a1a;

  pEm->Boss_chase_476 = 1;
  pl0fBoatChaseBoss(pEm);
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  pBoss = pEm->pBoss_418;
  if ( pBoss && pBoss->hp_324 <= 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    pEm->pBoss_418 = 0;
    pEm->Boss_chase_476 = 0;
    return;
  }
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  pBoss2 = pEm->pBoss_418;
  if ( pBoss2 )
  {
    if ( (pBoss2->flag_3D0 & 0x10) != 0 )
    {
      pos_x = pBoss2->pos_94.x - pEm->pos_94.x;
      pos_z = pBoss2->pos_94.z - pEm->pos_94.z;
      a1a = pos_z * pos_z + pos_x * pos_x;
      if ( a1a < 900000000.0 )
      {
LABEL_11:
        player = pPL;
        pPL->r_no_0_FC = 0;
        *(uint16_t *)&player->r_no_1_FD = 0x70F;
        player->r_no_3_FF = 0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x701;
        return;
      }
    }
  }
  if ( pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    return;
  }
  if ( pBoss2 && pl0fCrashCk(pEm) )
  {
    if ( pEm->Boat_spd_45C <= 200.0 && (pEm->pBoss_418->flag_3D0 & 4) == 0 )
      goto LABEL_11;
    player2 = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player2->r_no_1_FD = 0x50F;
    player2->r_no_3_FF = 0;
    player3 = pPL;
    pSpear = pPL->m_pSpear_560;
    if ( pSpear )
    {
      cObjSpear::setLost(pSpear);
      player3->m_pSpear_560 = 0;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    pEm->Boss_chase_476 = 1;
  }
}

//======================================================================
// pl0f_R1_Guard
// FO: 0x004F3C60 | RVA: 0x004F4860 | VA: 0x008F4860 | address: VERIFIED
// 1.1.0 FO: 0x004F4ED0 | RVA: 0x004F5AD0 | VA: 0x008F5AD0 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_Guard(cPl0f *pEm)
{
  cEm *pBoss;
  double pos_x;
  double pos_z;
  cPlayer *player;
  cPlayer *player2;
  float a1a;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    SndCall(8u, 0x17u, &pEm->pos_94, 0xFu, 0, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
LABEL_7:
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  pBoss = pEm->pBoss_418;
  if ( pBoss
    && (pBoss->flag_3D0 & 0x10) != 0
    && (pos_x = pBoss->pos_94.x - pEm->pos_94.x,
        pos_z = pBoss->pos_94.z - pEm->pos_94.z,
        a1a = pos_z * pos_z + pos_x * pos_x,
        a1a < 900000000.0) )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    player->r_no_3_FF = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x70F;
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
  else if ( pl0fCrashCk(pEm) )
  {
    player2 = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player2->r_no_1_FD = 0x70F;
    player2->r_no_3_FF = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
}

//======================================================================
// pl0f_R1_Drop
// FO: 0x004F3E00 | RVA: 0x004F4A00 | VA: 0x008F4A00 | address: VERIFIED
// 1.1.0 FO: 0x004F5070 | RVA: 0x004F5C70 | VA: 0x008F5C70 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_Drop(cPl0f *pl0f)
{
  double v1;
  int16_t hp;
  Vec *p_Spd;
  int v4;
  float y;
  float z;
  float v7;
  float v8;
  float scale;
  Vec src;

  pl0f->Be_flg_408 |= 0xCu;
  if ( pl0f->r_no_2_FE )
  {
    if ( pl0f->r_no_2_FE != 1 )
      goto LABEL_26;
  }
  else
  {
    MotionSetCore(
      pl0f,
      &pl0f->Motion_1D8,
      (uint16_t *)((char *)pl0f->pFile_380 + *((uint32_t *)pl0f->pFile_380 + 0x1F)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 0xBu, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
    LifeDownSet2(pl0f, 0x64, 0, 1u);
    cModel::getPartsPtr(pl0f, 1)->ang_A0.y = 0.0;
    pl0f->Timer_40C = 60.0;
    pl0f->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++pl0f->r_no_2_FE;
  }
  if ( MotionMove(pl0f, 0) )
  {
    *(uint32_t *)&pl0f->r_no_0_FC = 1;
  }
  else
  {
    v1 = 0.0;
    if ( pl0f->Timer_40C > 0.0 )
    {
      pl0f->Timer_40C = pl0f->Timer_40C - pG->deltaTime_70;
      hp = pl0f->hp_324;
      scale = 300.0;
      if ( hp < 0x2BC )
        scale = 350.0;
      if ( hp < 0x190 )
        scale = 400.0;
      if ( hp <= 0 )
        scale = 450.0;
      p_Spd = &pl0f->Boat_ctrl_570[0].Spd_28;
      v4 = 2;
      while ( 1 )
      {
        y = p_Spd->y;
        z = p_Spd->z;
        src.x = p_Spd->x;
        src.y = y;
        src.z = z;
        if ( v1 != src.x )
        {
          if ( v1 != src.y && v1 != src.z )
          {
            src.x = v1;
            src.y = v1;
            src.z = -1.0;
            PSMTXMultVecSR(pl0f->mat_C, &src, &src);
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
        p_Spd->x = src.x;
        p_Spd->y = v7;
        p_Spd->z = v8;
        p_Spd = (Vec *)((char *)p_Spd + 0x4C);
        if ( !--v4 )
          break;
        v1 = 0.0;
      }
    }
  }
LABEL_26:
  pl0fBoatSpdControl(pl0f);
  pl0fBoatControl(pl0f);
  cModel::partsMatCalc(pl0f);
  cModel::partsWorldCalc(pl0f);
}

//======================================================================
// pl0f_R1_WaterRide
// FO: 0x004F40F0 | RVA: 0x004F4CF0 | VA: 0x008F4CF0 | address: VERIFIED
// 1.1.0 FO: 0x004F5360 | RVA: 0x004F5F60 | VA: 0x008F5F60 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_WaterRide(cPl0f *pl0f)
{
  pl0f->Be_flg_408 |= 4u;
  if ( pl0f->r_no_2_FE )
  {
    if ( pl0f->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      pl0f,
      &pl0f->Motion_1D8,
      (uint16_t *)((char *)pl0f->pFile_380 + *((uint32_t *)pl0f->pFile_380 + 0x22)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 0xFu, 0xCu, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
    SndCall(8u, 0x17u, &pl0f->pos_94, 0xFu, 0, 0);
    pl0f->Timer_40C = 60.0;
    pl0f->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++pl0f->r_no_2_FE;
  }
  if ( MotionMove(pl0f, 0) )
    *(uint32_t *)&pl0f->r_no_0_FC = 0x601;
LABEL_7:
  pl0fBoatControl(pl0f);
  cModel::partsMatCalc(pl0f);
  cModel::partsWorldCalc(pl0f);
}

//======================================================================
// pl0f_R1_BossGuard
// FO: 0x004F4210 | RVA: 0x004F4E10 | VA: 0x008F4E10 | address: VERIFIED
// 1.1.0 FO: 0x004F5480 | RVA: 0x004F6080 | VA: 0x008F6080 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_BossGuard(cPl0f *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    SndCall(8u, 0x17u, &pEm->pos_94, 0xFu, 0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
LABEL_7:
  pl0fBoatChaseBoss(pEm);
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// pl0f_R1_R10dOut
// FO: 0x004F42D0 | RVA: 0x004F4ED0 | VA: 0x008F4ED0 | address: VERIFIED
// 1.1.0 FO: 0x004F5540 | RVA: 0x004F6140 | VA: 0x008F6140 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_R10dOut(cPl0f *pEm)
{
  pEm->Boss_chase_476 = 0;
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// pl0f_R1_R10eOut
// FO: 0x004F4310 | RVA: 0x004F4F10 | VA: 0x008F4F10 | address: VERIFIED
// 1.1.0 FO: 0x004F5580 | RVA: 0x004F6180 | VA: 0x008F6180 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_R10eOut(cPl0f *pEm)
{
  pEm->Boss_chase_476 = 0;
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// pl0f_R1_R10eOut2
// FO: 0x004F4350 | RVA: 0x004F4F50 | VA: 0x008F4F50 | address: VERIFIED
// 1.1.0 FO: 0x004F55C0 | RVA: 0x004F61C0 | VA: 0x008F61C0 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_R10eOut2(cPl0f *pEm)
{
  pEm->Boss_chase_476 = 0;
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// pl0fGetoffActEvtCk
// FO: 0x004F4390 | RVA: 0x004F4F90 | VA: 0x008F4F90 | address: VERIFIED
// 1.1.0 FO: 0x004F5600 | RVA: 0x004F6200 | VA: 0x008F6200 | code: same
// called by: pl0f_plboat_R2_Move
// call: void __usercall pl0fGetoffActEvtCk(cPl0f *a1@<esi>)
//======================================================================
void pl0fGetoffActEvtCk(cPl0f *param2)
{
  cPlayer *player;
  int v2;
  uint32_t i;
  double v4;
  double v5;
  float v6;

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0
    && HIBYTE(pG->curRoomId_4FAC) == 1
    && (LOBYTE(pG->curRoomId_4FAC) == 0xB || LOBYTE(pG->curRoomId_4FAC) == 0x1B) )
  {
    player = pPL;
    v2 = 0;
    for ( i = 0; i < 2; ++i )
    {
      v4 = player->pos_94.x - flt_8285A4[v2];
      v5 = player->pos_94.z - flt_8285AC[v2];
      v6 = v5 * v5 + v4 * v4;
      if ( v6 < 49000000.0 )
      {
        param2->Getoff_dir_504 = flt_828594[i];
        LODWORD(param2->Getoff_pos_4F8.x) = dword_828568[v2];
        LODWORD(param2->Getoff_pos_4F8.y) = dword_82856C[v2];
        LODWORD(param2->Getoff_pos_4F8.z) = dword_828570[v2];
        cActionButton::set(
          &ActBtn,
          ACT_GET_OFF,
          SCE_PRIO_5,
          pl0fActGetOff,
          param2,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
        player = pPL;
      }
      v2 += 3;
    }
  }
}

//======================================================================
// pl0f_plboat_R2_Move
// FO: 0x004F44C0 | RVA: 0x004F50C0 | VA: 0x008F50C0 | address: VERIFIED
// 1.1.0 FO: 0x004F5730 | RVA: 0x004F6330 | VA: 0x008F6330 | code: same
// called by: nobody found
//======================================================================
void pl0f_plboat_R2_Move(cPlayer *pEm)
{
  cPl0f *pBoat;
  cEm *pBoss;
  cObjSpear *pSpear;
  uint32_t *pFile;
  char lo;
  cPlayer *player;
  cPl0f *pBoat2;
  cPl0f *pBoat3;
  cPlayer *player2;
  cPl0f *pl0f;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  pBoat = pEm->m_pBoat_55C;
  pl0f = pBoat;
  if ( pBoat )
    pBoss = pBoat->pBoss_418;
  else
    pBoss = 0;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_21;
  }
  else
  {
    pSpear = pEm->m_pSpear_560;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0xA;
    pEm->m_Blend_550 = 0.0;
    if ( pSpear )
    {
      cObjSpear::setLost(pSpear);
      pEm->m_pSpear_560 = 0;
    }
    ++pEm->r_no_3_FF;
  }
  pFile = pEm->pFile_380;
  plboatBlendMotSet_pl0f(
    0,
    (uint16_t *)((char *)pFile + pFile[9]),
    (int)pEm,
    (uint16_t *)((char *)pFile + pFile[0xB]),
    (uint16_t *)((char *)pFile + pFile[0xA]),
    0,
    0);
  lo = Key.btn_on_18.lo;
  if ( (Key.btn_on_18.lo & 0xC) != 0 )
  {
    if ( (Key.btn_on_18.lo & 8) != 0 )
    {
      a1a = pG->deltaTime_70 * 31.875 + pEm->m_Blend_550;
      pEm->m_Blend_550 = a1a;
      if ( a1a > 255.0 )
        pEm->m_Blend_550 = 255.0;
      lo = Key.btn_on_18.lo;
    }
    if ( (lo & 4) != 0 )
    {
      a1b = pEm->m_Blend_550 - 31.875 * pG->deltaTime_70;
      pEm->m_Blend_550 = a1b;
      if ( a1b < -255.0 )
        pEm->m_Blend_550 = -255.0;
    }
  }
  else
  {
    a1c = pow(0.8999999761581421, pG->deltaTime_70);
    pEm->m_Blend_550 = a1c * pEm->m_Blend_550;
  }
  a1d = pow(0.8999999761581421, pG->deltaTime_70);
  pEm->m_BoatPlDir_564 = a1d * pEm->m_BoatPlDir_564;
  plOnBoat(pEm);
  MotionMove(pEm, 0);
  if ( (Key.btn_on_18.lo & 0x10) != 0 )
  {
    player = pPL;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x30F;
    player->r_no_3_FF = 0;
  }
LABEL_21:
  pBoat2 = pEm->m_pBoat_55C;
  if ( pBoat2 )
    cPl0f::setTiller(pBoat2);
  pBoat3 = pEm->m_pBoat_55C;
  if ( pBoat3 )
    pl0fBossCamMove(0, pBoat3);
  if ( pBoss )
  {
    if ( (pBoss->flag_3D0 & 0x20) != 0 )
    {
      player2 = pPL;
      pPL->r_no_0_FC = 0;
      player2->r_no_3_FF = 0;
      *(uint16_t *)&player2->r_no_1_FD = 0xA0F;
    }
  }
  else
  {
    pl0fGetoffActEvtCk(pl0f);
  }
}

//======================================================================
// cPl0f::cPl0f
// FO: 0x004F4750 | RVA: 0x004F5350 | VA: 0x008F5350 | address: VERIFIED
// 1.1.0 FO: 0x004F59C0 | RVA: 0x004F65C0 | VA: 0x008F65C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cPl0f *cPl0f::cPl0f(cPl0f *this)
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
// call: __thiscall
//======================================================================
void cPl0f::cPl0f_dtor_0(cPl0f *this)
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
// call: __thiscall
//======================================================================
cPl0f *cPl0f::cPl0f_dtor(cPl0f *this, int a2)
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
void PlBoatMove_pl0f(cPlayer *player)
{
  cPl0f *pBoat;
  int r_no_2;
  void *pFile;

  if ( player->m_pBoat_55C )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_PL_BOAT;
    PlSetNeck(2);
    pBoat = player->m_pBoat_55C;
    player->atari_2B4.m_flag_1A &= 0xFCFFu;
    r_no_2 = player->r_no_2_FE;
    player->m_DmgInfo_328.m_Timer_5 = 0x1E;
    pFile = pBoat->pFile_380;
    player->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    player->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    player->pFile_380 = pFile;
    funcs_8F66A0[r_no_2](player);
    player->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    player->m_SubMot_474.Mot_flag_44 &= ~0x40000000u;
    pl0fSetAnchorEm2f_0(player);
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "PlBoatMove(): m_pBoat == NULL!");
  }
}

//======================================================================
// cPl0f::cPl0f_0
// FO: 0x004F4880 | RVA: 0x004F5480 | VA: 0x008F5480 | address: VERIFIED
// 1.1.0 FO: 0x004F5AF0 | RVA: 0x004F66F0 | VA: 0x008F66F0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cPl0f *cPl0f::cPl0f_0(cPl0f *pl0f)
{
  if ( !pl0f )
    return 0;
  cEm::cEm(pl0f);
  pl0f->__vftable = &cPl0f::`vftable';
  return pl0f;
}

//======================================================================
// Pl0fInit
// FO: 0x004F48B0 | RVA: 0x004F54B0 | VA: 0x008F54B0 | address: VERIFIED
// 1.1.0 FO: 0x004F5B20 | RVA: 0x004F6720 | VA: 0x008F6720 | code: same
// address taken by: prologPl0f
//======================================================================
cEm *Pl0fInit(cPl0f *pl0f)
{
  cEm *result;

  if ( pl0f )
  {
    result = cEm::cEm(pl0f);
    pl0f->__vftable = &cPl0f::`vftable';
  }
  return result;
}

//======================================================================
// pl0f_R1_RideStart
// FO: 0x004F48E0 | RVA: 0x004F54E0 | VA: 0x008F54E0 | address: VERIFIED
// 1.1.0 FO: 0x004F5B50 | RVA: 0x004F6750 | VA: 0x008F6750 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_RideStart(cPl0f *pEm)
{
  cPlayer *player;
  cPlayer *player2;

  player = pPL;
  cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  player->m_pBoat_55C = pEm;
  player2 = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player2->r_no_1_FD = 0x20F;
  player2->r_no_3_FF = 0;
  pEm->Be_flg_408 |= 1u;
  pEm->Seid_engine_470 = SndCall(8u, 0x11u, &pEm->pos_94, 0xFu, 0, 0);
  if ( pSUB )
  {
    SetSubDamage(pEm, subBoatRide_pl0f);
    pSUB->r_no_2_FE = 2;
  }
  *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  pl0fBoatSpdControl(pEm);
  pl0fBoatControl(pEm);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// pl0f_R1_R10dIn
// FO: 0x004F49F0 | RVA: 0x004F55F0 | VA: 0x008F55F0 | address: VERIFIED
// 1.1.0 FO: 0x004F5C60 | RVA: 0x004F6860 | VA: 0x008F6860 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_R10dIn(cPl0f *pl0f)
{
  cPlayer *player;
  cPlayer *player2;
  uint32_t Seid_engine;
  float a1a;

  if ( pl0f->r_no_2_FE )
  {
    if ( pl0f->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pPL->m_pBoat_55C = pl0f;
    player = pPL;
    BoatMoveFunc = PlBoatMove_pl0f;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0xD0F;
    player->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(pl0f, subBoatR10dIn);
    pl0f->Timer_40C = 45.0;
    pl0f->Timer_40C = 1.0 - pG->deltaTime_70 + 45.0;
    a1a = pl0f->Timer_40C + 30.0;
    pl0f->Timer2_410 = a1a;
    pl0f->Timer3_414 = 0.0;
    ++pl0f->r_no_2_FE;
  }
  pl0f->Timer3_414 = pG->deltaTime_70 + pl0f->Timer3_414;
  if ( ((int)pl0f->Timer3_414 & 1) != 0 )
    EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
  if ( pl0f->Timer_40C > 0.0 )
  {
    pl0f->Timer_40C = pl0f->Timer_40C - pG->deltaTime_70;
    pl0f->Tiller_4F4 |= 1u;
  }
LABEL_11:
  pl0fBoatSpdControl(pl0f);
  pl0fBoatControl(pl0f);
  cModel::partsMatCalc(pl0f);
  cModel::partsWorldCalc(pl0f);
  if ( pl0f->Timer2_410 <= 0.0 )
  {
    player2 = pPL;
    pPL->m_Fwork0_448 = 1.47;
    *(uint32_t *)&player2->r_no_0_FC = 0x10F00;
    player2->m_VecWork0_44C.x = -500.0;
    player2->m_VecWork0_44C.y = -2280.0;
    player2->m_VecWork0_44C.z = -16870.0;
    *(uint32_t *)&pl0f->r_no_0_FC = 1;
    Seid_engine = pl0f->Seid_engine_470;
    pl0f->Be_flg_408 &= ~1u;
    SndStop(Seid_engine, 0);
    if ( pl0f_se_loop )
    {
      SndStop(pl0f_se_loop, 0);
      pl0f_se_loop = 0;
    }
    if ( pSUB )
      SetSubDamage(pl0f, subBoatGetoff);
  }
  else
  {
    pl0f->Timer2_410 = pl0f->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// pl0f_R1_R10eIn
// FO: 0x004F4C60 | RVA: 0x004F5860 | VA: 0x008F5860 | address: VERIFIED
// 1.1.0 FO: 0x004F5ED0 | RVA: 0x004F6AD0 | VA: 0x008F6AD0 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_R10eIn(cPl0f *pl0f)
{
  cPlayer *player;
  cPlayer *player2;
  uint32_t Seid_engine;
  float a1a;

  if ( pl0f->r_no_2_FE )
  {
    if ( pl0f->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pPL->m_pBoat_55C = pl0f;
    player = pPL;
    BoatMoveFunc = PlBoatMove_pl0f;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0xF0F;
    player->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(pl0f, subBoatR10eIn);
    pl0f->Timer_40C = 65.0;
    pl0f->Timer_40C = 1.0 - pG->deltaTime_70 + 65.0;
    a1a = pl0f->Timer_40C + 30.0;
    pl0f->Timer2_410 = a1a;
    pl0f->Timer3_414 = 0.0;
    ++pl0f->r_no_2_FE;
  }
  pl0f->Timer3_414 = pG->deltaTime_70 + pl0f->Timer3_414;
  if ( ((int)pl0f->Timer3_414 & 1) != 0 )
    EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
  if ( pl0f->Timer_40C > 0.0 )
  {
    pl0f->Timer_40C = pl0f->Timer_40C - pG->deltaTime_70;
    pl0f->Tiller_4F4 |= 1u;
  }
LABEL_11:
  pl0fBoatSpdControl(pl0f);
  pl0fBoatControl(pl0f);
  cModel::partsMatCalc(pl0f);
  cModel::partsWorldCalc(pl0f);
  if ( pl0f->Timer2_410 <= 0.0 )
  {
    player2 = pPL;
    pPL->m_Fwork0_448 = 1.568879;
    *(uint32_t *)&player2->r_no_0_FC = 0x10F00;
    player2->m_VecWork0_44C.x = 38250.0;
    player2->m_VecWork0_44C.y = -15000.0;
    player2->m_VecWork0_44C.z = 52360.0;
    *(uint32_t *)&pl0f->r_no_0_FC = 1;
    Seid_engine = pl0f->Seid_engine_470;
    pl0f->Be_flg_408 &= ~1u;
    SndStop(Seid_engine, 0);
    if ( pl0f_se_loop )
    {
      SndStop(pl0f_se_loop, 0);
      pl0f_se_loop = 0;
    }
    if ( pSUB )
      SetSubDamage(pl0f, subBoatGetoff);
  }
  else
  {
    pl0f->Timer2_410 = pl0f->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// pl0f_R1_R10eIn2
// FO: 0x004F4ED0 | RVA: 0x004F5AD0 | VA: 0x008F5AD0 | address: VERIFIED
// 1.1.0 FO: 0x004F6140 | RVA: 0x004F6D40 | VA: 0x008F6D40 | code: same
// called by: nobody found
//======================================================================
void pl0f_R1_R10eIn2(cPl0f *pl0f)
{
  cPlayer *player;
  cPlayer *player2;
  uint32_t Seid_engine;
  float a1a;

  if ( pl0f->r_no_2_FE )
  {
    if ( pl0f->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pPL->m_pBoat_55C = pl0f;
    player = pPL;
    BoatMoveFunc = PlBoatMove_pl0f;
    pPL->r_no_0_FC = 0;
    *(uint16_t *)&player->r_no_1_FD = 0x110F;
    player->r_no_3_FF = 0;
    if ( pSUB )
      SetSubDamage(pl0f, subBoatR10eIn2);
    pl0f->Timer_40C = 65.0;
    pl0f->Timer_40C = 1.0 - pG->deltaTime_70 + 65.0;
    a1a = pl0f->Timer_40C + 30.0;
    pl0f->Timer2_410 = a1a;
    pl0f->Timer3_414 = 0.0;
    ++pl0f->r_no_2_FE;
  }
  pl0f->Timer3_414 = pG->deltaTime_70 + pl0f->Timer3_414;
  if ( ((int)pl0f->Timer3_414 & 1) != 0 )
    EstSet_0(pl0f, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0x35u, pl0f, 0);
  if ( pl0f->Timer_40C > 0.0 )
  {
    pl0f->Timer_40C = pl0f->Timer_40C - pG->deltaTime_70;
    pl0f->Tiller_4F4 |= 1u;
  }
LABEL_11:
  pl0fBoatSpdControl(pl0f);
  pl0fBoatControl(pl0f);
  cModel::partsMatCalc(pl0f);
  cModel::partsWorldCalc(pl0f);
  if ( pl0f->Timer2_410 <= 0.0 )
  {
    player2 = pPL;
    pPL->m_Fwork0_448 = 1.5700001;
    *(uint32_t *)&player2->r_no_0_FC = 0x10F00;
    player2->m_VecWork0_44C.x = -46610.0;
    player2->m_VecWork0_44C.y = -15000.0;
    player2->m_VecWork0_44C.z = 39280.0;
    *(uint32_t *)&pl0f->r_no_0_FC = 1;
    Seid_engine = pl0f->Seid_engine_470;
    pl0f->Be_flg_408 &= ~1u;
    SndStop(Seid_engine, 0);
    if ( pl0f_se_loop )
    {
      SndStop(pl0f_se_loop, 0);
      pl0f_se_loop = 0;
    }
    if ( pSUB )
      SetSubDamage(pl0f, subBoatGetoff);
  }
  else
  {
    pl0f->Timer2_410 = pl0f->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// pl0fActRide
// FO: 0x004F5140 | RVA: 0x004F5D40 | VA: 0x008F5D40 | address: VERIFIED
// 1.1.0 FO: 0x004F63B0 | RVA: 0x004F6FB0 | VA: 0x008F6FB0 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void pl0fActRide(cPl0f *pEm)
{
  cPlayer *player;

  pPL->m_pBoat_55C = pEm;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
  player = pPL;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 0xF;
  player->r_no_3_FF = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  if ( pSUB )
  {
    pSUB->m_DmgInfo_328.m_Timer_5 = 0x1E;
    SetSubDamage(pEm, subBoatRide_pl0f);
  }
}

//======================================================================
// pl0fActRideR10d
// FO: 0x004F51D0 | RVA: 0x004F5DD0 | VA: 0x008F5DD0 | address: VERIFIED
// 1.1.0 FO: 0x004F6440 | RVA: 0x004F7040 | VA: 0x008F7040 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void pl0fActRideR10d(cPl0f *pEm)
{
  cPlayer *player;

  pPL->m_pBoat_55C = pEm;
  player = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 0xE0F;
  player->r_no_3_FF = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x901;
  if ( pSUB )
    SetSubDamage(pEm, subBoatRide_pl0f);
}

//======================================================================
// pl0fActRideR10e
// FO: 0x004F5250 | RVA: 0x004F5E50 | VA: 0x008F5E50 | address: VERIFIED
// 1.1.0 FO: 0x004F64C0 | RVA: 0x004F70C0 | VA: 0x008F70C0 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void pl0fActRideR10e(cPl0f *pEm)
{
  cPlayer *player;

  pPL->m_pBoat_55C = pEm;
  player = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 0x100F;
  player->r_no_3_FF = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
  if ( pSUB )
    SetSubDamage(pEm, subBoatRide_pl0f);
}

//======================================================================
// pl0fActRideR10e2
// FO: 0x004F52D0 | RVA: 0x004F5ED0 | VA: 0x008F5ED0 | address: VERIFIED
// 1.1.0 FO: 0x004F6540 | RVA: 0x004F7140 | VA: 0x008F7140 | code: same
// address taken by: pl0fRideActEvtCk
//======================================================================
void pl0fActRideR10e2(cPl0f *pEm)
{
  cPlayer *player;

  pPL->m_pBoat_55C = pEm;
  player = pPL;
  BoatMoveFunc = PlBoatMove_pl0f;
  pPL->r_no_0_FC = 0;
  *(uint16_t *)&player->r_no_1_FD = 0x120F;
  player->r_no_3_FF = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
  if ( pSUB )
    SetSubDamage(pEm, subBoatRide_pl0f);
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
// call: void __usercall pl0fRideActEvtCk(cPl0f *a1@<esi>)
//======================================================================
void pl0fRideActEvtCk(cPl0f *param2)
{
  double v1;
  double v2;
  float mukuRet;
  float v4;
  float pos_y;
  float v6;

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
  {
    mukuRet = Muku(&pPL->pos_94, &param2->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v4 = -v1;
      v1 = v4;
    }
    if ( v1 <= 0.7853981852531433 )
    {
      pos_y = param2->pos_94.y - pPL->pos_94.y;
      v2 = pos_y;
      if ( pos_y < 0.0 )
      {
        v6 = -v2;
        v2 = v6;
      }
      if ( v2 <= 10000.0 && param2->l_pl_378 <= 9000000.0 )
      {
        switch ( param2->type_101 )
        {
          case 1:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRideR10d,
              param2,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          case 2:
          case 3:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRideR10e,
              param2,
              ACTCTR_NONE,
              DISP_A_NORMAL,
              ACT_FUNC_NORMAL,
              0);
            break;
          case 4:
          case 5:
            cActionButton::set(
              &ActBtn,
              ACT_RIDE,
              SCE_PRIO_5,
              pl0fActRideR10e2,
              param2,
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
              param2,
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
void pl0f_R1_Wait(cPl0f *pl0f)
{
  uint32_t Be_flg;
  double Sailing_timer;

  Be_flg = pl0f->Be_flg_408;
  if ( (Be_flg & 2) != 0 )
  {
    Sailing_timer = pl0f->Sailing_timer_468;
    pl0f->Be_flg_408 = Be_flg & 0xFFFFFFFD;
    if ( Sailing_timer <= 60.0 )
      SndCall(8u, 0x10u, &pl0f->pos_94, 0xFu, 0, 0);
    else
      SndCall(8u, 0xBu, &pl0f->pos_94, 0xFu, 0, 0);
    pl0f->Sailing_timer_468 = 0.0;
    pl0f->Tiller_4F4 = 0;
  }
  pl0f->Boss_chase_476 = 0;
  pl0fBoatControl(pl0f);
  cModel::partsMatCalc(pl0f);
  cModel::partsWorldCalc(pl0f);
  pl0fRideActEvtCk(pl0f);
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

