// game/emrack.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x001AEE00 .. 0x006FC1D0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmRack_R0_move_tbl[2])(cEmRack *pEm) = { &emRack_R0_Init, &emRack_R0_Move }; // EXE VA 0x00C006D8 (1.1.0: 0x00C016D8) LIKELY
void (__cdecl *EmRack_R1_move_tbl[4])(cEmRack *pEm) = { &emRack_R1_Set, &emRack_R1_Down, &emRack_R1_Break, &emRack_R1_Shock }; // EXE VA 0x00C006EC (1.1.0: 0x00C016EC) LIKELY
float flt_801700 = 1.5707964; // weak | EXE VA 0x00C00700 (1.1.0: 0x00C01700) VERIFIED
float flt_8570EC; // weak | EXE VA 0x00C5386C (1.1.0: 0x00C570EC) VERIFIED

//======================================================================
// cEmRack::cEmRack_0
// FO: 0x001AEE00 | RVA: 0x001AFA00 | VA: 0x005AFA00 | address: VERIFIED
// 1.1.0 FO: 0x001AEF30 | RVA: 0x001AFB30 | VA: 0x005AFB30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmRack *cEmRack::cEmRack_0(cEmRack *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmRack::`vftable';
  return this;
}

//======================================================================
// cEmRack::cEmRack_dtor_0
// FO: 0x001AEE40 | RVA: 0x001AFA40 | VA: 0x005AFA40 | address: VERIFIED
// 1.1.0 FO: 0x001AEF70 | RVA: 0x001AFB70 | VA: 0x005AFB70 | code: same
// GameCube name: cEmRack::~cEmRack
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRack::cEmRack_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEmRack::cEmRack_dtor
// FO: 0x001AEE60 | RVA: 0x001AFA60 | VA: 0x005AFA60 | address: VERIFIED
// 1.1.0 FO: 0x001AEF90 | RVA: 0x001AFB90 | VA: 0x005AFB90 | code: same
// GameCube name: cEmRack::~cEmRack
// called by: nobody found
// call: __thiscall
//======================================================================
cEmRack *cEmRack::cEmRack_dtor(cEmRack *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emRack_R0_Init
// FO: 0x001D32D0 | RVA: 0x001D3ED0 | VA: 0x005D3ED0 | address: VERIFIED
// 1.1.0 FO: 0x001D3400 | RVA: 0x001D4000 | VA: 0x005D4000 | code: same
// called by: nobody found
//======================================================================
void emRack_R0_Init(cEmRack *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emRack_R0_Move
// FO: 0x001D32F0 | RVA: 0x001D3EF0 | VA: 0x005D3EF0 | address: VERIFIED
// 1.1.0 FO: 0x001D3420 | RVA: 0x001D4020 | VA: 0x005D4020 | code: same
// called by: nobody found
//======================================================================
void emRack_R0_Move(cEmRack *pEm)
{
  EmRack_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emRack_R1_Set
// FO: 0x001D3320 | RVA: 0x001D3F20 | VA: 0x005D3F20 | address: VERIFIED
// 1.1.0 FO: 0x001D3450 | RVA: 0x001D4050 | VA: 0x005D4050 | code: same
// called by: nobody found
//======================================================================
void emRack_R1_Set(cEmRack *pEm)
{
  uint8_t Eff_id;

  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 2.0) )
  {
    Eff_id = pEm->Eff_id_504;
    if ( Eff_id != 0xFF )
    {
      if ( pEm->type_101 == 1 )
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id, 7u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      else
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id, 5u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    }
  }
  pEm->matUpdate(pEm);
}

//======================================================================
// emRack_R1_Down
// FO: 0x001D33A0 | RVA: 0x001D3FA0 | VA: 0x005D3FA0 | address: VERIFIED
// 1.1.0 FO: 0x001D34D0 | RVA: 0x001D40D0 | VA: 0x005D40D0 | code: same
// called by: nobody found
//======================================================================
void emRack_R1_Down(cEmRack *pEm)
{
  cParts *PartsPtr;
  int v3;
  double v4;
  double v5;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    pEm->TmpF_410 = 0.0;
    ++pEm->r_no_2_FE;
    pEm->hp_324 = 0;
  }
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  v3 = 0;
  if ( pEm->r_no_3_FF == 1 )
  {
    a1d = PartsPtr->ang_A0.x - pEm->TmpF_410;
    v5 = a1d;
    PartsPtr->ang_A0.x = a1d;
    goto LABEL_14;
  }
  if ( pEm->r_no_3_FF != 2 )
  {
    if ( pEm->r_no_3_FF != 3 )
    {
      a1a = PartsPtr->ang_A0.x + pEm->TmpF_410;
      v4 = a1a;
      PartsPtr->ang_A0.x = a1a;
      goto LABEL_9;
    }
    a1b = PartsPtr->ang_A0.z - pEm->TmpF_410;
    v5 = a1b;
    PartsPtr->ang_A0.z = a1b;
LABEL_14:
    if ( v5 >= -1.2566371 )
      goto LABEL_16;
    goto LABEL_15;
  }
  a1c = PartsPtr->ang_A0.z + pEm->TmpF_410;
  v4 = a1c;
  PartsPtr->ang_A0.z = a1c;
LABEL_9:
  if ( v4 <= 1.2566371 )
    goto LABEL_16;
LABEL_15:
  v3 = 1;
LABEL_16:
  pEm->TmpF_410 = pEm->TmpF_410 + 0.009999999776482582;
  if ( v3 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1000201;
LABEL_18:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emRack_R1_Shock
// FO: 0x001D3520 | RVA: 0x001D4120 | VA: 0x005D4120 | address: VERIFIED
// 1.1.0 FO: 0x001D3650 | RVA: 0x001D4250 | VA: 0x005D4250 | code: same
// called by: nobody found
//======================================================================
void emRack_R1_Shock(cEmRack *pEm)
{
  cParts *PartsPtr;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pEm->Timer_40C = 7.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 7.0;
    pEm->hp_324 -= 0x32;
    if ( pEm->hp_324 <= 0 )
      pEm->hp_324 = 1;
    SndCall(6u, 0x5Fu, &pEm->pos_94, 0, 0, pEm);
    ++pEm->r_no_2_FE;
  }
  PartsPtr = cModel::getPartsPtr(pEm, pEm->type_101 == 0);
  if ( pEm->Timer_40C <= 0.0 )
  {
    PartsPtr->ang_A0.y = 0.0;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    PartsPtr->ang_A0.x = 0.0;
    if ( (pG->frameCounter_530C & 1) != 0 )
      PartsPtr->ang_A0.x = fRand0_1() * 0.02454369328916073 + 0.02454369328916073;
  }
LABEL_11:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emRackYarareInit
// FO: 0x001D36A0 | RVA: 0x001D42A0 | VA: 0x005D42A0 | address: VERIFIED
// 1.1.0 FO: 0x001D37D0 | RVA: 0x001D43D0 | VA: 0x005D43D0 | code: same
// called by: SetRack
// call: void __usercall emRackYarareInit(cEmRack *pEm@<esi>)
//======================================================================
void emRackYarareInit(cEmRack *pEm)
{
  switch ( pEm->type_101 )
  {
    case 1:
      YarareInitCube(pEm, 0.0, 0.0, 0.0, pEm->Size_x_414, pEm->Size_y_418, pEm->Size_z_41C, 0, 1u);
      YarareAddCube(pEm, pEm->YarareTbl_420, 0.0, 1800.0, 0.0, 700.0, 200.0, 400.0, 0, 1u);
      YarareAddCube(pEm, &pEm->YarareTbl_420[1], -600.0, 0.0, 0.0, 100.0, pEm->Size_y_418, 400.0, 0, 1u);
      YarareAddCube(pEm, &pEm->YarareTbl_420[2], 600.0, 0.0, 0.0, 100.0, pEm->Size_y_418, 400.0, 0, 1u);
      YarareAddCube(pEm, &pEm->YarareTbl_420[3], 0.0, 1000.0, 0.0, 500.0, 800.0, 450.0, 2, 1u);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
      YarareInitCube(pEm, 0.0, 0.0, 0.0, pEm->Size_x_414, pEm->Size_y_418, pEm->Size_z_41C, 0, 0x41u);
      break;
    default:
      YarareInitCube(pEm, 0.0, 0.0, 0.0, pEm->Size_x_414, pEm->Size_y_418, pEm->Size_z_41C, 0, 1u);
      break;
  }
}

//======================================================================
// cEmRack::setBreak
// FO: 0x001D38E0 | RVA: 0x001D44E0 | VA: 0x005D44E0 | address: VERIFIED
// 1.1.0 FO: 0x001D3A10 | RVA: 0x001D4610 | VA: 0x005D4610 | code: same
// called by: R500_OpenDoorAndBreakRack, em32RackBreakCk, r227_checkBox0Fall, r227_checkBox1Fall, r243_checkBox0Fall_mb, r243_checkBox1Fall_mb
// call: __thiscall
//======================================================================
void cEmRack::setBreak(cEmRack *this, Vec *pPos)
{
  if ( this->type_101 == 4 )
    *(uint32_t *)&this->r_no_0_FC = 0x5000201;
  else
    *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cEmRack::setDown
// FO: 0x001D3910 | RVA: 0x001D4510 | VA: 0x005D4510 | address: VERIFIED
// 1.1.0 FO: 0x001D3A40 | RVA: 0x001D4640 | VA: 0x005D4640 | code: same
// called by: em10RackBreakCk, em10SetDamageRack, emRackDmCk
// call: __thiscall
//======================================================================
void cEmRack::setDown(cEmRack *this, Vec *pPos)
{
  double pPosa2;
  float pPosa;

  if ( this->hp_324 > 0 )
  {
    pPosa = Muku(&this->pos_94, pPos, this->ang_A0.y, 3.1415927);
    pPosa2 = pPosa;
    if ( pPosa < 0.0 )
      pPosa = -pPosa2;
    if ( pPosa2 >= 0.0 )
      this->r_no_3_FF = 2;
    else
      this->r_no_3_FF = 3;
    if ( pPosa < 0.7853981852531433 )
      this->r_no_3_FF = 1;
    if ( pPosa > 2.35619455575943 )
      this->r_no_3_FF = 0;
    if ( this->r_no_3_FF || this->type_101 != 1 )
    {
      this->r_no_1_FD = 2;
      *(uint16_t *)&this->r_no_2_FE = 0;
      this->r_no_0_FC = 1;
    }
    else
    {
      this->r_no_2_FE = 0;
      this->r_no_1_FD = 1;
      this->r_no_0_FC = 1;
    }
  }
}

//======================================================================
// cEmRack::setShock
// FO: 0x001D3A30 | RVA: 0x001D4630 | VA: 0x005D4630 | address: VERIFIED
// 1.1.0 FO: 0x001D3B60 | RVA: 0x001D4760 | VA: 0x005D4760 | code: same
// called by: em10SetDamageRack
// call: __thiscall
//======================================================================
void cEmRack::setShock(cEmRack *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmRack::setEff
// FO: 0x001D3A40 | RVA: 0x001D4640 | VA: 0x005D4640 | address: VERIFIED
// 1.1.0 FO: 0x001D3B70 | RVA: 0x001D4770 | VA: 0x005D4770 | code: same
// called by: Et04_init, Et05_init, Et15_init, Et30_init, Et66_init, R004Init
// call: __thiscall
//======================================================================
void cEmRack::setEff(cEmRack *this, uint8_t eff_id)
{
  this->Eff_id_504 = eff_id;
}

//======================================================================
// cEmRack::setRange
// FO: 0x001D3A60 | RVA: 0x001D4660 | VA: 0x005D4660 | address: VERIFIED
// 1.1.0 FO: 0x001D3B90 | RVA: 0x001D4790 | VA: 0x005D4790 | code: same
// called by: R101Init, R103Init, R106Init, R111Init, R113Init, R11cInit, R126Init, R127Init (+11 more)
// call: __thiscall
//======================================================================
void cEmRack::setRange(cEmRack *this, float n, float e, float s, float w)
{
  float *baseMat;
  double w2;
  float na;
  float nb;
  float nc;

  baseMat = this->baseMat_D88[0];
  RotMatrix(this->baseMat_D88, &this->ang_A0);
  TransMatrix((float (*)[4])baseMat, &this->pos_94);
  PSMTXInverse((const float (*)[4])baseMat, this->baseInvMat_DB8);
  w2 = 0.0;
  if ( n <= 0.0 )
    n = 0.0;
  this->rangeNorth_DE8 = n;
  if ( e <= 0.0 )
    na = 0.0;
  else
    na = e;
  this->rangeEast_DEC = na;
  if ( s <= 0.0 )
    nb = 0.0;
  else
    nb = s;
  this->rangeSouth_DF0 = nb;
  if ( w > 0.0 )
    w2 = w;
  this->dirFlag_DF8 |= 0x10u;
  nc = w2;
  this->rangeWest_DF4 = nc;
}

//======================================================================
// cEmRack::adjustRange
// FO: 0x001D3B60 | RVA: 0x001D4760 | VA: 0x005D4760 | address: VERIFIED
// 1.1.0 FO: 0x001D3C90 | RVA: 0x001D4890 | VA: 0x005D4890 | code: same
// called by: cPlPush::pushTarget
// call: __thiscall
//======================================================================
BOOL cEmRack::adjustRange(cEmRack *this, uint8_t dir)
{
  BOOL v4;
  double rangeEast;
  float rangeSouth;
  float rangeWest;
  Vec dst;

  if ( (this->dirFlag_DF8 & 0x10) == 0 )
    return 0;
  v4 = 0;
  PSMTXMultVec(this->baseInvMat_DB8, &this->pos_94, &dst);
  switch ( dir )
  {
    case 0:
      rangeSouth = -this->rangeSouth_DF0;
      if ( rangeSouth > (double)dst.z )
      {
        dst.z = -this->rangeSouth_DF0;
        goto LABEL_12;
      }
      break;
    case 1:
      if ( this->rangeEast_DEC < (double)dst.x )
      {
        rangeEast = this->rangeEast_DEC;
        goto LABEL_11;
      }
      break;
    case 2:
      if ( this->rangeNorth_DE8 < (double)dst.z )
      {
        dst.z = this->rangeNorth_DE8;
        goto LABEL_12;
      }
      break;
    case 3:
      rangeWest = -this->rangeWest_DF4;
      rangeEast = rangeWest;
      if ( rangeWest > (double)dst.x )
      {
LABEL_11:
        dst.x = rangeEast;
LABEL_12:
        v4 = 1;
        PSMTXMultVec(this->baseMat_D88, &dst, &this->pos_94);
      }
      break;
    default:
      return v4;
  }
  return v4;
}

//======================================================================
// emRackDmCk
// FO: 0x001D3CD0 | RVA: 0x001D48D0 | VA: 0x005D48D0 | address: VERIFIED
// 1.1.0 FO: 0x001D3E00 | RVA: 0x001D4A00 | VA: 0x005D4A00 | code: same
// called by: cEmRack::move
// call: void __usercall emRackDmCk(cEmRack *pEm@<esi>)
//======================================================================
void emRackDmCk(cEmRack *pEm)
{
  uint8_t Wep;
  uint8_t type2;
  uint8_t Eff_id;
  YARARE_INFO *pDamageYarare;
  uint8_t Eff_id2;
  uint8_t Eff_id3;
  cParts *PartsPtr;
  uint8_t Eff_id4;
  Vec pFrom;

  if ( pEm->hp_324 <= 0 || (pEm->flag_3D0 & 0x80000000) != 0 || pEm->type_101 > 1u )
  {
LABEL_6:
    if ( pEm->m_DmgInfo_328.m_Flag_4 )
    {
      pEm->m_DmgInfo_328.m_Flag_4 = 0;
      if ( (pEm->flag_3D0 & 0x80000000) == 0 )
      {
        Wep = pEm->m_DmgInfo_328.m_Wep_6;
        if ( Wep != 0x14
          && Wep != 0x16
          && Wep != 0x17
          && Wep != 0x2A
          && Wep != 0xE
          && Wep != 0x19
          && Wep != 0x1F
          && Wep != 0x20 )
        {
          pEm->m_DmgInfo_328.m_Timer_5 = 1;
          if ( Wep == 0x10 )
            pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
          type2 = pEm->type_101;
          if ( type2 >= 2u && (type2 <= 3u || type2 == 5) )
          {
            Eff_id = pEm->Eff_id_504;
            if ( Eff_id != 0xFF )
              EmDmBloodSet2(pEm, Eff_id, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
            pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
            switch ( Wep )
            {
              case 0:
                cEmRack::setDown(pEm, &pEm->m_DmgInfo_328.m_PosFrom_8);
                return;
              case 1:
              case 2:
              case 3:
              case 4:
              case 0xB:
              case 0x10:
              case 0x11:
              case 0x1B:
              case 0x1D:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x2B:
                Eff_id2 = pEm->Eff_id_504;
                if ( Eff_id2 != 0xFF )
                  EmDmBloodSet2(pEm, Eff_id2, 1u, 0, ESP_CORE_FLAG_NONE, 0);
                pEm->hp_324 -= 0x64;
                if ( pEm->hp_324 <= 0 )
                {
                  pEm->hp_324 = 0;
                  *(uint32_t *)&pEm->r_no_0_FC = 0x201;
                }
                return;
              case 7:
              case 8:
              case 0x21:
                if ( pDamageYarare->len_28 >= 36000000.0 )
                  goto LABEL_36;
                if ( pEm->Rack_hp_4F0 <= 0.0 )
                {
                  *(uint32_t *)&pEm->r_no_0_FC = 0x3000201;
                  return;
                }
                if ( pDamageYarare->parts_no_26 )
                {
                  Eff_id3 = pEm->Eff_id_504;
                  if ( Eff_id3 != 0xFF )
                    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id3, 6u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
                  SndCall(6u, 0x36u, &pEm->pos_94, 0, 0, pEm);
                  PartsPtr = cModel::getPartsPtr(pEm, 1);
                  PartsPtr->scale_AC.x = 0.0;
                  PartsPtr->scale_AC.y = 0.0;
                  PartsPtr->scale_AC.z = 0.0;
                  pDamageYarare->flag_24 &= ~1u;
                }
                else
                {
                  pEm->Rack_hp_4F0 = 0.0;
LABEL_36:
                  Eff_id4 = pEm->Eff_id_504;
                  if ( Eff_id4 != 0xFF )
                    EmDmBloodSet2(pEm, Eff_id4, 2u, 0, ESP_CORE_FLAG_NONE, 0);
                }
                break;
              default:
                *(uint32_t *)&pEm->r_no_0_FC = 0x2000201;
                return;
            }
          }
        }
      }
    }
  }
  else
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &pEm->pos_94, &pFrom) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        pEm->hp_324 = 0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        break;
      default:
        goto LABEL_6;
    }
  }
}

//======================================================================
// emRackSatClear
// FO: 0x001D40D0 | RVA: 0x001D4CD0 | VA: 0x005D4CD0 | address: VERIFIED
// 1.1.0 FO: 0x001D4200 | RVA: 0x001D4E00 | VA: 0x005D4E00 | code: same
// called by: nobody found
// call: void __usercall emRackSatClear(cEmRack *pEm@<eax>)
//======================================================================
void emRackSatClear(cEmRack *pEm)
{
  cSat *pEatUnder;
  cSat *pEatCenter;
  cSat *pEatTop;

  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  pEatUnder = pEm->pEatUnder_4F8;
  if ( pEatUnder )
    pEatUnder->m_Flag_2A &= ~4u;
  pEatCenter = pEm->pEatCenter_4FC;
  if ( pEatCenter )
    pEatCenter->m_Flag_2A &= ~4u;
  pEatTop = pEm->pEatTop_500;
  if ( pEatTop )
    pEatTop->m_Flag_2A &= ~4u;
}

//======================================================================
// emRack_R1_Break
// FO: 0x001D4120 | RVA: 0x001D4D20 | VA: 0x005D4D20 | address: VERIFIED
// 1.1.0 FO: 0x001D4250 | RVA: 0x001D4E50 | VA: 0x005D4E50 | code: same
// called by: nobody found
//======================================================================
void emRack_R1_Break(cEmRack *pEm)
{
  uint16_t *EtcFlgPtr;
  uint8_t Eff_id;
  uint8_t Eff_id2;
  cSat *pEatUnder;
  cSat *pEatCenter;
  cSat *pEatTop;
  EST_ID id2;

  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_505, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    switch ( pEm->type_101 )
    {
      case 2:
      case 3:
      case 5:
        break;
      case 4:
        Eff_id = pEm->Eff_id_504;
        if ( Eff_id != 0xFF )
        {
          switch ( pEm->r_no_3_FF )
          {
            case 1:
              id2 = 5;
              goto LABEL_8;
            case 2:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
            case 3:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
            case 4:
              goto LABEL_21;
            case 5:
              id2 = 3;
LABEL_8:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id, id2, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
            default:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
          }
LABEL_20:
          SndCall(6u, 0x33u, &pEm->pos_94, 0, 0, pEm);
        }
        break;
      default:
        Eff_id2 = pEm->Eff_id_504;
        if ( Eff_id2 != 0xFF )
        {
          switch ( pEm->r_no_3_FF )
          {
            case 1:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id2, 5u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              goto LABEL_20;
            case 2:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id2, 0, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              SndCall(6u, 0x33u, &pEm->pos_94, 0, 0, pEm);
              break;
            case 3:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id2, 4u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              SndCall(6u, 0x33u, &pEm->pos_94, 0, 0, pEm);
              break;
            case 4:
              goto LABEL_21;
            default:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id2, 3u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              goto LABEL_20;
          }
        }
        break;
    }
LABEL_21:
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEatUnder = pEm->pEatUnder_4F8;
    if ( pEatUnder )
      pEatUnder->m_Flag_2A &= ~4u;
    pEatCenter = pEm->pEatCenter_4FC;
    if ( pEatCenter )
      pEatCenter->m_Flag_2A &= ~4u;
    pEatTop = pEm->pEatTop_500;
    if ( pEatTop )
      pEatTop->m_Flag_2A &= ~4u;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// emRackSatSet
// FO: 0x001D43D0 | RVA: 0x001D4FD0 | VA: 0x005D4FD0 | address: VERIFIED
// 1.1.0 FO: 0x001D4500 | RVA: 0x001D5100 | VA: 0x005D5100 | code: same
// called by: SetRack, cEmRack::move
// call: void __usercall emRackSatSet(cEmRack *pEm@<esi>)
//======================================================================
void emRackSatSet(cEmRack *pEm)
{
  cSat *pEatUnder;
  cSat *pEatCenter;
  cSat *pEatTop;
  cSat *pEatUnder2;
  bool flag;
  double v6;
  double v7;
  double v8;
  cSat *pEatCenter2;
  cSat *pEatTop2;
  float v11;
  float v12;
  float v13;
  float v14;
  float height;
  Vec pVec;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;

  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  pEatUnder = pEm->pEatUnder_4F8;
  if ( pEatUnder )
    pEatUnder->m_Flag_2A &= ~4u;
  pEatCenter = pEm->pEatCenter_4FC;
  if ( pEatCenter )
    pEatCenter->m_Flag_2A &= ~4u;
  pEatTop = pEm->pEatTop_500;
  if ( pEatTop )
    pEatTop->m_Flag_2A &= ~4u;
  if ( pEm->hp_324 > 0 )
  {
    pEm->atari_2B4.m_flag_1A |= 0x200u;
    pEatUnder2 = pEm->pEatUnder_4F8;
    if ( !pEatUnder2 || pEm->l_pl_378 <= 225000000.0 )
    {
      flag = pEm->type_101 == 1;
      v13 = pEm->Size_x_414 - 100.0;
      v11 = pEm->Size_z_41C - 100.0;
      v6 = v13;
      v14 = -v13;
      pVec.x = v14;
      pVec.y = 0.0;
      v7 = v11;
      v12 = -v11;
      pVec.z = v12;
      v19 = v12;
      v17 = v6;
      v20 = v17;
      v18 = 0.0;
      v21 = 0.0;
      v24 = 0.0;
      v22 = v7;
      v25 = v22;
      v23 = v14;
      v8 = flag ? 1000.0 : pEm->Size_y_418;
      if ( pEatUnder2 )
      {
        pEatUnder2->m_Flag_2A |= FLAG_ENABLE_VAL;
        cSat::setCoord(pEm->pEatUnder_4F8, &pEm->pos_94, &pEm->ang_A0);
      }
      else
      {
        height = v8;
        pEm->pEatUnder_4F8 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height, 0x400000u, 0);
      }
      if ( pEm->type_101 == 1 )
      {
        pEatCenter2 = pEm->pEatCenter_4FC;
        pVec.y = 1000.0;
        v18 = 1000.0;
        v21 = 1000.0;
        v24 = 1000.0;
        if ( pEatCenter2 )
        {
          pEatCenter2->m_Flag_2A |= 4u;
          cSat::setCoord(pEm->pEatCenter_4FC, &pEm->pos_94, &pEm->ang_A0);
        }
        else
        {
          pEm->pEatCenter_4FC = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 500.0, 0x400000u, 0);
        }
        pEatTop2 = pEm->pEatTop_500;
        pVec.y = 1500.0;
        v18 = 1500.0;
        v21 = 1500.0;
        v24 = 1500.0;
        if ( pEatTop2 )
        {
          pEatTop2->m_Flag_2A |= 4u;
          cSat::setCoord(pEm->pEatTop_500, &pEm->pos_94, &pEm->ang_A0);
        }
        else
        {
          pEm->pEatTop_500 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 500.0, 0x400000u, 0);
        }
      }
    }
  }
}

//======================================================================
// SetRack
// FO: 0x001D4670 | RVA: 0x001D5270 | VA: 0x005D5270 | address: VERIFIED
// 1.1.0 FO: 0x001D47A0 | RVA: 0x001D53A0 | VA: 0x005D53A0 | code: same
// called by: Et04_init, Et05_init, Et15_init, Et30_init, Et66_init, R004Init
//======================================================================
cEmRack *SetRack(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmRack *emRack;
  double v8;
  bool flag;
  UNIT_BE_FLAG be_flag;
  uint16_t *EtcFlgPtr;
  float ro;
  float ra;
  float tex_addr;
  float v15;
  float rs;
  Vec vec2;
  Vec vec3;

  emRack = (cEmRack *)cManager_cEm_::create(&EmMgr, 0x55u);
  if ( !emRack )
    return 0;
  emRack->Etc_no_505 = etc_no;
  if ( pPos )
    emRack->pos_94 = *pPos;
  if ( pAng )
    emRack->ang_A0 = *pAng;
  if ( !cModel::modelInit(emRack, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetRack() failed.");
    cEmMgr::destroy(&EmMgr, emRack);
    return 0;
  }
  EtcSetAddAmb(emRack, ETC_AMB_RACK);
  emRack->Eff_id_504 = 0xFF;
  emRack->type_101 = type;
  switch ( type )
  {
    case 1:
      emRack->Size_x_414 = 700.0;
      emRack->Size_y_418 = 2000.0;
      goto LABEL_16;
    case 2:
      v8 = 750.0;
      emRack->Size_x_414 = 750.0;
      emRack->Size_y_418 = 1500.0;
      break;
    case 3:
      v8 = 600.0;
      emRack->Size_x_414 = 600.0;
      emRack->Size_y_418 = 4100.0;
      break;
    case 4:
      emRack->Size_x_414 = 1650.0;
      emRack->Size_y_418 = 2250.0;
      v8 = 1400.0;
      break;
    case 5:
      v8 = 600.0;
      emRack->Size_x_414 = 600.0;
      emRack->Size_y_418 = 2400.0;
      break;
    default:
      emRack->Size_x_414 = 700.0;
      emRack->Size_y_418 = 1000.0;
LABEL_16:
      v8 = 400.0;
      break;
  }
  emRack->Size_z_41C = v8;
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  vec2.x = 2000.0;
  vec2.y = 2000.0;
  *(uint32_t *)&emRack->hp_324 = 0x3E803E8;
  vec2.z = 2000.0;
  cLightInfo::init2(&emRack->LightInfo_164, 0, 1, &vec3, &vec2, 0x10u);
  emRack->target_offset0_388.x = 0.0;
  emRack->target_offset0_388.y = 0.0;
  emRack->target_parts0_394 = 0;
  emRack->target_offset0_388.z = 0.0;
  emRack->target_parts1_404 = 0;
  emRack->target_offset1_3F8.x = 0.0;
  emRack->target_offset1_3F8.y = 0.0;
  emRack->target_offset1_3F8.z = 0.0;
  cEm::setStatus(emRack, EM_STATUS_LOCKOFF);
  cEm::setStatus(emRack, EM_STATUS_ASHLEY_NO_HELP);
  emRack->be_flag_4 &= 0xFEFFFFEF;
  flag = emRack->type_101 <= 1u;
  be_flag = emRack->be_flag_4;
  emRack->dirFlag_DF8 = 0;
  if ( !flag )
    emRack->be_flag_4 = be_flag | 0x40000000;
  tex_addr = emRack->Size_y_418 * 0.5;
  v15 = emRack->Size_z_41C - 100.0;
  ra = v15;
  ro = v15;
  rs = emRack->Size_x_414 - 100.0;
  cAtariInfo::init0(&emRack->atari_2B4, 0.0, tex_addr, 0.0, rs, ro, ra, tex_addr, 0, 2u, 0);
  cAtariInfo::setPriority(&emRack->atari_2B4, PRI_LV3);
  emRack->atari_2B4.m_flag_1A &= ~0x100u;
  emRack->pSat_4F4 = 0;
  emRack->pEatTop_500 = 0;
  emRack->pEatCenter_4FC = 0;
  emRack->pEatUnder_4F8 = 0;
  emRackYarareInit(emRack);
  emRack->Rack_hp_4F0 = 0.0;
  emRack->Be_flg_408 = 0;
  if ( emRack->type_101 == 1 )
    emRack->Rack_hp_4F0 = 1.0;
  emRack->Etc_no_505 = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 1) != 0 )
    emRack->hp_324 = 0;
  if ( emRack->hp_324 > 0 )
    *(uint32_t *)&emRack->r_no_0_FC = 1;
  else
    *(uint32_t *)&emRack->r_no_0_FC = 0x4000201;
  emRackSatSet(emRack);
  return emRack;
}

//======================================================================
// cEmRack::move
// FO: 0x001D4AC0 | RVA: 0x001D56C0 | VA: 0x005D56C0 | address: VERIFIED
// 1.1.0 FO: 0x001D4BF0 | RVA: 0x001D57F0 | VA: 0x005D57F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRack::move(cEmRack *this)
{
  emRackDmCk(this);
  EmRack_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->hp_324 > 0 )
  {
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
  }
  emRackSatSet(this);
}

//======================================================================
// dynInit_flt_8570EC_plusPi_6FCDD0
// FO: 0x006FC1D0 | RVA: 0x006FCDD0 | VA: 0x00AFCDD0 | address: VERIFIED
// 1.1.0 FO: 0x006FD520 | RVA: 0x006FE120 | VA: 0x00AFE120 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570EC_plusPi_6FCDD0()
{
  flt_8570EC = flt_801700 + 3.141592741012573;
}

