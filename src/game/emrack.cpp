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
//======================================================================
cEmRack *__thiscall cEmRack::cEmRack_0(cEmRack *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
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
//======================================================================
void __thiscall cEmRack::cEmRack_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEmRack::cEmRack_dtor
// FO: 0x001AEE60 | RVA: 0x001AFA60 | VA: 0x005AFA60 | address: VERIFIED
// 1.1.0 FO: 0x001AEF90 | RVA: 0x001AFB90 | VA: 0x005AFB90 | code: same
// GameCube name: cEmRack::~cEmRack
// called by: nobody found
//======================================================================
cEmRack *__thiscall cEmRack::cEmRack_dtor(cEmRack *this, int a2)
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
void __cdecl emRack_R0_Init(cEmRack *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emRack_R0_Move
// FO: 0x001D32F0 | RVA: 0x001D3EF0 | VA: 0x005D3EF0 | address: VERIFIED
// 1.1.0 FO: 0x001D3420 | RVA: 0x001D4020 | VA: 0x005D4020 | code: same
// called by: nobody found
//======================================================================
void __cdecl emRack_R0_Move(cEmRack *pEm)
{
  EmRack_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emRack_R1_Set
// FO: 0x001D3320 | RVA: 0x001D3F20 | VA: 0x005D3F20 | address: VERIFIED
// 1.1.0 FO: 0x001D3450 | RVA: 0x001D4050 | VA: 0x005D4050 | code: same
// called by: nobody found
//======================================================================
void __cdecl emRack_R1_Set(cEmRack *pEm)
{
  uint8_t Eff_id_504; // al

  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 2.0) )
  {
    Eff_id_504 = pEm->Eff_id_504;
    if ( Eff_id_504 != 0xFF )
    {
      if ( pEm->type_101 == 1 )
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id_504, 7u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      else
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id_504, 5u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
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
void __cdecl emRack_R1_Down(cEmRack *pEm)
{
  cParts *PartsPtr; // eax
  int v3; // edx
  double v4; // st7
  double v5; // st7
  float a1a; // [esp+10h] [ebp+8h]
  float a1b; // [esp+10h] [ebp+8h]
  float a1c; // [esp+10h] [ebp+8h]
  float a1d; // [esp+10h] [ebp+8h]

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
    *(_DWORD *)&pEm->r_no_0_FC = 0x1000201;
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
void __cdecl emRack_R1_Shock(cEmRack *pEm)
{
  cParts *PartsPtr; // edi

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
    *(_DWORD *)&pEm->r_no_0_FC = 1;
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
//======================================================================
void __usercall emRackYarareInit(cEmRack *pEm@<esi>)
{
  switch ( pEm->type_101 )
  {
    case 1u:
      YarareInitCube(pEm, 0.0, 0.0, 0.0, pEm->Size_x_414, pEm->Size_y_418, pEm->Size_z_41C, 0, 1u);
      YarareAddCube(pEm, pEm->YarareTbl_420, 0.0, 1800.0, 0.0, 700.0, 200.0, 400.0, 0, 1u);
      YarareAddCube(pEm, &pEm->YarareTbl_420[1], -600.0, 0.0, 0.0, 100.0, pEm->Size_y_418, 400.0, 0, 1u);
      YarareAddCube(pEm, &pEm->YarareTbl_420[2], 600.0, 0.0, 0.0, 100.0, pEm->Size_y_418, 400.0, 0, 1u);
      YarareAddCube(pEm, &pEm->YarareTbl_420[3], 0.0, 1000.0, 0.0, 500.0, 800.0, 450.0, 2, 1u);
      break;
    case 2u:
    case 3u:
    case 4u:
    case 5u:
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
//======================================================================
void __thiscall cEmRack::setBreak(cEmRack *this, Vec *pPos)
{
  if ( this->type_101 == 4 )
    *(_DWORD *)&this->r_no_0_FC = 0x5000201;
  else
    *(_DWORD *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cEmRack::setDown
// FO: 0x001D3910 | RVA: 0x001D4510 | VA: 0x005D4510 | address: VERIFIED
// 1.1.0 FO: 0x001D3A40 | RVA: 0x001D4640 | VA: 0x005D4640 | code: same
// called by: em10RackBreakCk, em10SetDamageRack, emRackDmCk
//======================================================================
void __thiscall cEmRack::setDown(cEmRack *this, Vec *pPos)
{
  double v3; // st6
  float pPosa; // [esp+18h] [ebp+8h]

  if ( this->hp_324 > 0 )
  {
    pPosa = Muku(&this->pos_94, pPos, this->ang_A0.y, 3.1415927);
    v3 = pPosa;
    if ( pPosa < 0.0 )
      pPosa = -v3;
    if ( v3 >= 0.0 )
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
      *(_WORD *)&this->r_no_2_FE = 0;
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
//======================================================================
void __thiscall cEmRack::setShock(cEmRack *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmRack::setEff
// FO: 0x001D3A40 | RVA: 0x001D4640 | VA: 0x005D4640 | address: VERIFIED
// 1.1.0 FO: 0x001D3B70 | RVA: 0x001D4770 | VA: 0x005D4770 | code: same
// called by: Et04_init, Et05_init, Et15_init, Et30_init, Et66_init, R004Init
//======================================================================
void __thiscall cEmRack::setEff(cEmRack *this, uint8_t eff_id)
{
  this->Eff_id_504 = eff_id;
}

//======================================================================
// cEmRack::setRange
// FO: 0x001D3A60 | RVA: 0x001D4660 | VA: 0x005D4660 | address: VERIFIED
// 1.1.0 FO: 0x001D3B90 | RVA: 0x001D4790 | VA: 0x005D4790 | code: same
// called by: R101Init, R103Init, R106Init, R111Init, R113Init, R11cInit, R126Init, R127Init (+11 more)
//======================================================================
void __thiscall cEmRack::setRange(cEmRack *this, float n, float e, float s, float w)
{
  float *v6; // edi
  double v7; // st7
  float na; // [esp+10h] [ebp+8h]
  float nb; // [esp+10h] [ebp+8h]
  float nc; // [esp+10h] [ebp+8h]

  v6 = this->baseMat_D88[0];
  RotMatrix(this->baseMat_D88, &this->ang_A0);
  TransMatrix((float (*)[4])v6, &this->pos_94);
  PSMTXInverse((const float (*)[4])v6, this->baseInvMat_DB8);
  v7 = 0.0;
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
    v7 = w;
  this->dirFlag_DF8 |= 0x10u;
  nc = v7;
  this->rangeWest_DF4 = nc;
}

//======================================================================
// cEmRack::adjustRange
// FO: 0x001D3B60 | RVA: 0x001D4760 | VA: 0x005D4760 | address: VERIFIED
// 1.1.0 FO: 0x001D3C90 | RVA: 0x001D4890 | VA: 0x005D4890 | code: same
// called by: cPlPush::pushTarget
//======================================================================
BOOL __thiscall cEmRack::adjustRange(cEmRack *this, uint8_t dir)
{
  BOOL v4; // edi
  double rangeEast_DEC; // st7
  float v6; // [esp+4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-14h]
  Vec dst; // [esp+8h] [ebp-10h] BYREF

  if ( (this->dirFlag_DF8 & 0x10) == 0 )
    return 0;
  v4 = 0;
  PSMTXMultVec(this->baseInvMat_DB8, &this->pos_94, &dst);
  switch ( dir )
  {
    case 0u:
      v6 = -this->rangeSouth_DF0;
      if ( v6 > (double)dst.z )
      {
        dst.z = -this->rangeSouth_DF0;
        goto LABEL_12;
      }
      break;
    case 1u:
      if ( this->rangeEast_DEC < (double)dst.x )
      {
        rangeEast_DEC = this->rangeEast_DEC;
        goto LABEL_11;
      }
      break;
    case 2u:
      if ( this->rangeNorth_DE8 < (double)dst.z )
      {
        dst.z = this->rangeNorth_DE8;
        goto LABEL_12;
      }
      break;
    case 3u:
      v7 = -this->rangeWest_DF4;
      rangeEast_DEC = v7;
      if ( v7 > (double)dst.x )
      {
LABEL_11:
        dst.x = rangeEast_DEC;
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
//======================================================================
void __usercall emRackDmCk(cEmRack *pEm@<esi>)
{
  uint8_t m_Wep_6; // al
  uint8_t type_101; // cl
  uint8_t Eff_id_504; // al
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t v5; // al
  uint8_t v6; // al
  cParts *PartsPtr; // eax
  uint8_t v8; // al
  Vec pFrom; // [esp+4h] [ebp-10h] BYREF

  if ( pEm->hp_324 <= 0 || (pEm->flag_3D0 & 0x80000000) != 0 || pEm->type_101 > 1u )
  {
LABEL_6:
    if ( pEm->m_DmgInfo_328.m_Flag_4 )
    {
      pEm->m_DmgInfo_328.m_Flag_4 = 0;
      if ( (pEm->flag_3D0 & 0x80000000) == 0 )
      {
        m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
        if ( m_Wep_6 != 0x14
          && m_Wep_6 != 0x16
          && m_Wep_6 != 0x17
          && m_Wep_6 != 0x2A
          && m_Wep_6 != 0xE
          && m_Wep_6 != 0x19
          && m_Wep_6 != 0x1F
          && m_Wep_6 != 0x20 )
        {
          pEm->m_DmgInfo_328.m_Timer_5 = 1;
          if ( m_Wep_6 == 0x10 )
            pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
          type_101 = pEm->type_101;
          if ( type_101 >= 2u && (type_101 <= 3u || type_101 == 5) )
          {
            Eff_id_504 = pEm->Eff_id_504;
            if ( Eff_id_504 != 0xFF )
              EmDmBloodSet2(pEm, Eff_id_504, 1u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          else
          {
            m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
            switch ( m_Wep_6 )
            {
              case 0u:
                cEmRack::setDown(pEm, &pEm->m_DmgInfo_328.m_PosFrom_8);
                return;
              case 1u:
              case 2u:
              case 3u:
              case 4u:
              case 0xBu:
              case 0x10u:
              case 0x11u:
              case 0x1Bu:
              case 0x1Du:
              case 0x26u:
              case 0x27u:
              case 0x28u:
              case 0x2Bu:
                v5 = pEm->Eff_id_504;
                if ( v5 != 0xFF )
                  EmDmBloodSet2(pEm, v5, 1u, 0, ESP_CORE_FLAG_NONE, 0);
                pEm->hp_324 -= 0x64;
                if ( pEm->hp_324 <= 0 )
                {
                  pEm->hp_324 = 0;
                  *(_DWORD *)&pEm->r_no_0_FC = 0x201;
                }
                return;
              case 7u:
              case 8u:
              case 0x21u:
                if ( m_pDamageYarare_18->len_28 >= 36000000.0 )
                  goto LABEL_36;
                if ( pEm->Rack_hp_4F0 <= 0.0 )
                {
                  *(_DWORD *)&pEm->r_no_0_FC = 0x3000201;
                  return;
                }
                if ( m_pDamageYarare_18->parts_no_26 )
                {
                  v6 = pEm->Eff_id_504;
                  if ( v6 != 0xFF )
                    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, v6, 6u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
                  SndCall(6u, 0x36u, &pEm->pos_94, 0, 0, pEm);
                  PartsPtr = cModel::getPartsPtr(pEm, 1);
                  PartsPtr->scale_AC.x = 0.0;
                  PartsPtr->scale_AC.y = 0.0;
                  PartsPtr->scale_AC.z = 0.0;
                  m_pDamageYarare_18->flag_24 &= ~1u;
                }
                else
                {
                  pEm->Rack_hp_4F0 = 0.0;
LABEL_36:
                  v8 = pEm->Eff_id_504;
                  if ( v8 != 0xFF )
                    EmDmBloodSet2(pEm, v8, 2u, 0, ESP_CORE_FLAG_NONE, 0);
                }
                break;
              default:
                *(_DWORD *)&pEm->r_no_0_FC = 0x2000201;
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
        *(_DWORD *)&pEm->r_no_0_FC = 0x201;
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
//======================================================================
void __usercall emRackSatClear(cEmRack *pEm@<eax>)
{
  cSat *pEatUnder_4F8; // ecx
  cSat *pEatCenter_4FC; // ecx
  cSat *pEatTop_500; // eax

  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  pEatUnder_4F8 = pEm->pEatUnder_4F8;
  if ( pEatUnder_4F8 )
    pEatUnder_4F8->m_Flag_2A &= ~4u;
  pEatCenter_4FC = pEm->pEatCenter_4FC;
  if ( pEatCenter_4FC )
    pEatCenter_4FC->m_Flag_2A &= ~4u;
  pEatTop_500 = pEm->pEatTop_500;
  if ( pEatTop_500 )
    pEatTop_500->m_Flag_2A &= ~4u;
}

//======================================================================
// emRack_R1_Break
// FO: 0x001D4120 | RVA: 0x001D4D20 | VA: 0x005D4D20 | address: VERIFIED
// 1.1.0 FO: 0x001D4250 | RVA: 0x001D4E50 | VA: 0x005D4E50 | code: same
// called by: nobody found
//======================================================================
void __cdecl emRack_R1_Break(cEmRack *pEm)
{
  uint16_t *EtcFlgPtr; // eax
  uint8_t Eff_id_504; // al
  uint8_t v3; // al
  cSat *pEatUnder_4F8; // eax
  cSat *pEatCenter_4FC; // eax
  cSat *pEatTop_500; // eax
  EST_ID v7; // [esp-18h] [ebp-1Ch]

  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_505, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    switch ( pEm->type_101 )
    {
      case 2u:
      case 3u:
      case 5u:
        break;
      case 4u:
        Eff_id_504 = pEm->Eff_id_504;
        if ( Eff_id_504 != 0xFF )
        {
          switch ( pEm->r_no_3_FF )
          {
            case 1u:
              v7 = 5;
              goto LABEL_8;
            case 2u:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id_504, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
            case 3u:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id_504, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
            case 4u:
              goto LABEL_21;
            case 5u:
              v7 = 3;
LABEL_8:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id_504, v7, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
            default:
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, Eff_id_504, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              break;
          }
LABEL_20:
          SndCall(6u, 0x33u, &pEm->pos_94, 0, 0, pEm);
        }
        break;
      default:
        v3 = pEm->Eff_id_504;
        if ( v3 != 0xFF )
        {
          switch ( pEm->r_no_3_FF )
          {
            case 1u:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, v3, 5u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              goto LABEL_20;
            case 2u:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, v3, 0, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              SndCall(6u, 0x33u, &pEm->pos_94, 0, 0, pEm);
              break;
            case 3u:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, v3, 4u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              SndCall(6u, 0x33u, &pEm->pos_94, 0, 0, pEm);
              break;
            case 4u:
              goto LABEL_21;
            default:
              EstSet_0(pEm, 0xFFFFFFFF, 0, 0, v3, 3u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
              goto LABEL_20;
          }
        }
        break;
    }
LABEL_21:
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEatUnder_4F8 = pEm->pEatUnder_4F8;
    if ( pEatUnder_4F8 )
      pEatUnder_4F8->m_Flag_2A &= ~4u;
    pEatCenter_4FC = pEm->pEatCenter_4FC;
    if ( pEatCenter_4FC )
      pEatCenter_4FC->m_Flag_2A &= ~4u;
    pEatTop_500 = pEm->pEatTop_500;
    if ( pEatTop_500 )
      pEatTop_500->m_Flag_2A &= ~4u;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// emRackSatSet
// FO: 0x001D43D0 | RVA: 0x001D4FD0 | VA: 0x005D4FD0 | address: VERIFIED
// 1.1.0 FO: 0x001D4500 | RVA: 0x001D5100 | VA: 0x005D5100 | code: same
// called by: SetRack, cEmRack::move
//======================================================================
void __usercall emRackSatSet(cEmRack *pEm@<esi>)
{
  cSat *pEatUnder_4F8; // eax
  cSat *pEatCenter_4FC; // eax
  cSat *pEatTop_500; // eax
  cSat *v4; // ecx
  bool v5; // zf
  double v6; // st7
  double v7; // st4
  double v8; // st7
  cSat *v9; // eax
  cSat *v10; // eax
  float v11; // [esp+14h] [ebp-3Ch]
  float v12; // [esp+14h] [ebp-3Ch]
  float v13; // [esp+18h] [ebp-38h]
  float v14; // [esp+18h] [ebp-38h]
  float height; // [esp+18h] [ebp-38h]
  Vec pVec; // [esp+1Ch] [ebp-34h] BYREF
  float v17; // [esp+28h] [ebp-28h]
  float v18; // [esp+2Ch] [ebp-24h]
  float v19; // [esp+30h] [ebp-20h]
  float v20; // [esp+34h] [ebp-1Ch]
  float v21; // [esp+38h] [ebp-18h]
  float v22; // [esp+3Ch] [ebp-14h]
  float v23; // [esp+40h] [ebp-10h]
  float v24; // [esp+44h] [ebp-Ch]
  float v25; // [esp+48h] [ebp-8h]

  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  pEatUnder_4F8 = pEm->pEatUnder_4F8;
  if ( pEatUnder_4F8 )
    pEatUnder_4F8->m_Flag_2A &= ~4u;
  pEatCenter_4FC = pEm->pEatCenter_4FC;
  if ( pEatCenter_4FC )
    pEatCenter_4FC->m_Flag_2A &= ~4u;
  pEatTop_500 = pEm->pEatTop_500;
  if ( pEatTop_500 )
    pEatTop_500->m_Flag_2A &= ~4u;
  if ( pEm->hp_324 > 0 )
  {
    pEm->atari_2B4.m_flag_1A |= 0x200u;
    v4 = pEm->pEatUnder_4F8;
    if ( !v4 || pEm->l_pl_378 <= 225000000.0 )
    {
      v5 = pEm->type_101 == 1;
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
      v8 = v5 ? 1000.0 : pEm->Size_y_418;
      if ( v4 )
      {
        v4->m_Flag_2A |= FLAG_ENABLE_VAL;
        cSat::setCoord(pEm->pEatUnder_4F8, &pEm->pos_94, &pEm->ang_A0);
      }
      else
      {
        height = v8;
        pEm->pEatUnder_4F8 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height, 0x400000u, 0);
      }
      if ( pEm->type_101 == 1 )
      {
        v9 = pEm->pEatCenter_4FC;
        pVec.y = 1000.0;
        v18 = 1000.0;
        v21 = 1000.0;
        v24 = 1000.0;
        if ( v9 )
        {
          v9->m_Flag_2A |= 4u;
          cSat::setCoord(pEm->pEatCenter_4FC, &pEm->pos_94, &pEm->ang_A0);
        }
        else
        {
          pEm->pEatCenter_4FC = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 500.0, 0x400000u, 0);
        }
        v10 = pEm->pEatTop_500;
        pVec.y = 1500.0;
        v18 = 1500.0;
        v21 = 1500.0;
        v24 = 1500.0;
        if ( v10 )
        {
          v10->m_Flag_2A |= 4u;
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
cEmRack *__cdecl SetRack(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmRack *v6; // esi
  double v8; // st6
  bool v9; // cc
  UNIT_BE_FLAG be_flag_4; // eax
  uint16_t *EtcFlgPtr; // eax
  float ro; // [esp+10h] [ebp-48h]
  float ra; // [esp+14h] [ebp-44h]
  float tex_addr; // [esp+34h] [ebp-24h]
  float v15; // [esp+38h] [ebp-20h]
  float rs; // [esp+38h] [ebp-20h]
  Vec a5; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a4; // [esp+48h] [ebp-10h] BYREF

  v6 = (cEmRack *)cManager_cEm_::create(&EmMgr, 0x55u);
  if ( !v6 )
    return 0;
  v6->Etc_no_505 = etc_no;
  if ( pPos )
    v6->pos_94 = *pPos;
  if ( pAng )
    v6->ang_A0 = *pAng;
  if ( !cModel::modelInit(v6, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetRack() failed.");
    cEmMgr::destroy(&EmMgr, v6);
    return 0;
  }
  EtcSetAddAmb(v6, ETC_AMB_RACK);
  v6->Eff_id_504 = 0xFF;
  v6->type_101 = type;
  switch ( type )
  {
    case 1u:
      v6->Size_x_414 = 700.0;
      v6->Size_y_418 = 2000.0;
      goto LABEL_16;
    case 2u:
      v8 = 750.0;
      v6->Size_x_414 = 750.0;
      v6->Size_y_418 = 1500.0;
      break;
    case 3u:
      v8 = 600.0;
      v6->Size_x_414 = 600.0;
      v6->Size_y_418 = 4100.0;
      break;
    case 4u:
      v6->Size_x_414 = 1650.0;
      v6->Size_y_418 = 2250.0;
      v8 = 1400.0;
      break;
    case 5u:
      v8 = 600.0;
      v6->Size_x_414 = 600.0;
      v6->Size_y_418 = 2400.0;
      break;
    default:
      v6->Size_x_414 = 700.0;
      v6->Size_y_418 = 1000.0;
LABEL_16:
      v8 = 400.0;
      break;
  }
  v6->Size_z_41C = v8;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  *(_DWORD *)&v6->hp_324 = 0x3E803E8;
  a5.z = 2000.0;
  cLightInfo::init2(&v6->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  v6->target_offset0_388.x = 0.0;
  v6->target_offset0_388.y = 0.0;
  v6->target_parts0_394 = 0;
  v6->target_offset0_388.z = 0.0;
  v6->target_parts1_404 = 0;
  v6->target_offset1_3F8.x = 0.0;
  v6->target_offset1_3F8.y = 0.0;
  v6->target_offset1_3F8.z = 0.0;
  cEm::setStatus(v6, EM_STATUS_LOCKOFF);
  cEm::setStatus(v6, EM_STATUS_ASHLEY_NO_HELP);
  v6->be_flag_4 &= 0xFEFFFFEF;
  v9 = v6->type_101 <= 1u;
  be_flag_4 = v6->be_flag_4;
  v6->dirFlag_DF8 = 0;
  if ( !v9 )
    v6->be_flag_4 = be_flag_4 | 0x40000000;
  tex_addr = v6->Size_y_418 * 0.5;
  v15 = v6->Size_z_41C - 100.0;
  ra = v15;
  ro = v15;
  rs = v6->Size_x_414 - 100.0;
  cAtariInfo::init0(&v6->atari_2B4, 0.0, tex_addr, 0.0, rs, ro, ra, tex_addr, 0, 2u, 0);
  cAtariInfo::setPriority(&v6->atari_2B4, PRI_LV3);
  v6->atari_2B4.m_flag_1A &= ~0x100u;
  v6->pSat_4F4 = 0;
  v6->pEatTop_500 = 0;
  v6->pEatCenter_4FC = 0;
  v6->pEatUnder_4F8 = 0;
  emRackYarareInit(v6);
  v6->Rack_hp_4F0 = 0.0;
  v6->Be_flg_408 = 0;
  if ( v6->type_101 == 1 )
    v6->Rack_hp_4F0 = 1.0;
  v6->Etc_no_505 = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    v6->hp_324 = 0;
  if ( v6->hp_324 > 0 )
    *(_DWORD *)&v6->r_no_0_FC = 1;
  else
    *(_DWORD *)&v6->r_no_0_FC = 0x4000201;
  emRackSatSet(v6);
  return v6;
}

//======================================================================
// cEmRack::move
// FO: 0x001D4AC0 | RVA: 0x001D56C0 | VA: 0x005D56C0 | address: VERIFIED
// 1.1.0 FO: 0x001D4BF0 | RVA: 0x001D57F0 | VA: 0x005D57F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmRack::move(cEmRack *this)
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
// 801700: using guessed type float flt_801700;
// 8570EC: using guessed type float flt_8570EC;

