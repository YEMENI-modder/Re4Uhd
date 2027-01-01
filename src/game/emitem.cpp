// game/emitem.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x001AF180 .. 0x006FC170

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmItem_R0_move_tbl[2])(cEmItem *pEm) = { &emItem_R0_Init, &emItem_R0_Move }; // EXE VA 0x00C005FC (1.1.0: 0x00C015FC) LIKELY
void (__cdecl *EmItem_R1_move_tbl[5])(cEmItem *pEm) = // EXE VA 0x00C0060C (1.1.0: 0x00C0160C) LIKELY
{
  &emItem_R1_Set,
  &emItem_R1_MedalSet,
  &emItem_R1_Parent,
  &emItem_R1_Drop,
  &emItem_R1_Break
};
float flt_801624 = 1.5707964; // weak | EXE VA 0x00C00624 (1.1.0: 0x00C01624) VERIFIED
float flt_8570E0; // weak | EXE VA 0x00C53860 (1.1.0: 0x00C570E0) VERIFIED

//======================================================================
// cEmItem::cEmItem_0
// FO: 0x001AF180 | RVA: 0x001AFD80 | VA: 0x005AFD80 | address: VERIFIED
// 1.1.0 FO: 0x001AF2B0 | RVA: 0x001AFEB0 | VA: 0x005AFEB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmItem *cEmItem::cEmItem_0(cEmItem *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmItem::`vftable';
  return this;
}

//======================================================================
// cEmItem::cEmItem_dtor_0
// FO: 0x001AF1C0 | RVA: 0x001AFDC0 | VA: 0x005AFDC0 | address: VERIFIED
// 1.1.0 FO: 0x001AF2F0 | RVA: 0x001AFEF0 | VA: 0x005AFEF0 | code: same
// GameCube name: cEmItem::~cEmItem
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmItem::cEmItem_dtor_0(cEmItem *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmItem::cEmItem_dtor
// FO: 0x001AF1E0 | RVA: 0x001AFDE0 | VA: 0x005AFDE0 | address: VERIFIED
// 1.1.0 FO: 0x001AF310 | RVA: 0x001AFF10 | VA: 0x005AFF10 | code: same
// GameCube name: cEmItem::~cEmItem
// called by: nobody found
// call: __thiscall
//======================================================================
cEmItem *cEmItem::cEmItem_dtor(cEmItem *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emItemDmCk
// FO: 0x001CD6D0 | RVA: 0x001CE2D0 | VA: 0x005CE2D0 | address: VERIFIED
// 1.1.0 FO: 0x001CD800 | RVA: 0x001CE400 | VA: 0x005CE400 | code: same
// called by: cEmItem::move
// call: void __usercall emItemDmCk(cEmItem *pEm@<esi>)
//======================================================================
void emItemDmCk(cEmItem *pEm)
{
  uint8_t Wep;
  cParts *PartsPtr;
  Vec pPos;
  Vec pFrom;

  if ( pEm->hp_324 <= 0 )
  {
LABEL_6:
    if ( pEm->m_DmgInfo_328.m_Flag_4 )
    {
      Wep = pEm->m_DmgInfo_328.m_Wep_6;
      pEm->m_DmgInfo_328.m_Flag_4 = 0;
      if ( Wep != 0x14
        && Wep != 0x16
        && Wep != 0x17
        && Wep != 0x2A
        && Wep != 0xE
        && Wep != 0x19
        && Wep != 0x1F
        && Wep != 0x20 )
      {
        pEm->Status_414 = 3;
        if ( pEm->type_101 == 1 )
        {
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_669, 0, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
        else
        {
          pEm->hp_324 = 0;
          if ( !EmGetDmPos(pEm, &pPos, &pFrom) )
          {
            pFrom.x = 0.0;
            pFrom.y = 0.0;
            pFrom.z = 0.0;
          }
          PartsPtr = cModel::getPartsPtr(pEm, 0);
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, &pFrom, 0, 0x57u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        }
        if ( pEm->type_101 == 1 )
          SndCall(6u, 0x2Eu, &pEm->pos_94, 0, 0, pEm);
        pG->coin_pos_4F84.x = pEm->mat_C[0][3];
        pG->coin_pos_4F84.y = pEm->mat_C[1][3];
        pG->coin_pos_4F84.z = pEm->mat_C[2][3];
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
        if ( pEm->type_101 == 1 )
        {
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_669, 0, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
        else
        {
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        }
        break;
      default:
        goto LABEL_6;
    }
  }
}

//======================================================================
// cEmItem::move
// FO: 0x001CD970 | RVA: 0x001CE570 | VA: 0x005CE570 | address: VERIFIED
// 1.1.0 FO: 0x001CDAA0 | RVA: 0x001CE6A0 | VA: 0x005CE6A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmItem::move(cEmItem *this)
{
  int r_no_0;

  emItemDmCk(this);
  r_no_0 = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmItem_R0_move_tbl[r_no_0](this);
}

//======================================================================
// emItem_R0_Init
// FO: 0x001CD9A0 | RVA: 0x001CE5A0 | VA: 0x005CE5A0 | address: VERIFIED
// 1.1.0 FO: 0x001CDAD0 | RVA: 0x001CE6D0 | VA: 0x005CE6D0 | code: same
// called by: nobody found
//======================================================================
void emItem_R0_Init(cEmItem *pEm)
{
  if ( pEm->type_101 == 1 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  else
    *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emItem_R0_Move
// FO: 0x001CD9E0 | RVA: 0x001CE5E0 | VA: 0x005CE5E0 | address: VERIFIED
// 1.1.0 FO: 0x001CDB10 | RVA: 0x001CE710 | VA: 0x005CE710 | code: same
// called by: nobody found
//======================================================================
void emItem_R0_Move(cEmItem *pEm)
{
  EmItem_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emItem_R1_Set
// FO: 0x001CDA10 | RVA: 0x001CE610 | VA: 0x005CE610 | address: VERIFIED
// 1.1.0 FO: 0x001CDB40 | RVA: 0x001CE740 | VA: 0x005CE740 | code: same
// called by: nobody found
//======================================================================
void emItem_R1_Set(cEmItem *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emItem_R1_Drop
// FO: 0x001CDA90 | RVA: 0x001CE690 | VA: 0x005CE690 | address: VERIFIED
// 1.1.0 FO: 0x001CDBC0 | RVA: 0x001CE7C0 | VA: 0x005CE7C0 | code: same
// called by: nobody found
//======================================================================
void emItem_R1_Drop(cEmItem *pEm)
{
  double v1;
  float above_limit;
  float floor;

  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      if ( pEm->r_no_2_FE == 2 )
        pEm->be_flag_4 |= 0x4000u;
      return;
    }
  }
  else
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    v1 = 0.0;
    pEm->Spd_62C.x = 0.0;
    pEm->Spd_62C.y = -10.0;
    pEm->Spd_62C.z = 0.0;
    ++pEm->r_no_2_FE;
  }
  pEm->Spd_62C.y = pEm->Spd_62C.y - 10.0;
  above_limit = v1;
  floor = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, above_limit, 100000.0, 0);
  PSVECAdd(&pEm->pos_94, &pEm->Spd_62C, &pEm->pos_94);
  if ( floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = floor;
    pEm->Status_414 = 1;
    ++pEm->r_no_2_FE;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emItem_R1_Break
// FO: 0x001CDC20 | RVA: 0x001CE820 | VA: 0x005CE820 | address: VERIFIED
// 1.1.0 FO: 0x001CDD50 | RVA: 0x001CE950 | VA: 0x005CE950 | code: same
// called by: nobody found
//======================================================================
void emItem_R1_Break(cEmItem *pEm)
{
  uint16_t *EtcFlgPtr;

  if ( !pEm->r_no_2_FE )
  {
    pEm->Status_414 = 2;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_66A, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    ++pEm->r_no_2_FE;
    goto LABEL_7;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_7:
    pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emItemYarareInit
// FO: 0x001CDCA0 | RVA: 0x001CE8A0 | VA: 0x005CE8A0 | address: VERIFIED
// 1.1.0 FO: 0x001CDDD0 | RVA: 0x001CE9D0 | VA: 0x005CE9D0 | code: same
// called by: SetEmItem
// call: void __usercall emItemYarareInit(cEmItem *pEm@<eax>)
//======================================================================
void emItemYarareInit(cEmItem *pEm)
{
  float w;
  float extent;
  float v3;
  float v4;
  float y;
  float v6;

  v3 = pEm->Size_z_640 * 0.5 + 50.0;
  extent = v3;
  if ( pEm->type_101 == 1 )
  {
    v6 = 0.5 * pEm->Size_x_638 + 50.0;
    YarareInitCube(pEm, 0.0, -1000.0, 0.0, v6, pEm->Size_y_63C, extent, 1, 1u);
  }
  else
  {
    v4 = pEm->Size_x_638 * 0.5 + 50.0;
    w = v4;
    y = -(0.5 * pEm->Size_y_63C);
    YarareInitCube(pEm, 0.0, y, 0.0, w, pEm->Size_y_63C, extent, 0, 1u);
  }
}

//======================================================================
// cEmItem::setEff
// FO: 0x001CDDB0 | RVA: 0x001CE9B0 | VA: 0x005CE9B0 | address: VERIFIED
// 1.1.0 FO: 0x001CDEE0 | RVA: 0x001CEAE0 | VA: 0x005CEAE0 | code: same
// called by: Et1a_init
// call: __thiscall
//======================================================================
void cEmItem::setEff(cEmItem *this, uint8_t eff_id)
{
  this->Eff_id_669 = eff_id;
}

//======================================================================
// cEmItem::ckStatus
// FO: 0x001CDDD0 | RVA: 0x001CE9D0 | VA: 0x005CE9D0 | address: VERIFIED
// 1.1.0 FO: 0x001CDF00 | RVA: 0x001CEB00 | VA: 0x005CEB00 | code: same
// called by: SceAtCheck, r103_checkCesspit1, r105_checkCesspit1, r12b_checkCesspit1_mb, r12c_checkCesspit1_mb, r505_checkCesspit1, r506_checkCesspit1, sceAtItemFindCheck
// call: __thiscall
//======================================================================
uint32_t cEmItem::ckStatus(cEmItem *this)
{
  return this->Status_414;
}

//======================================================================
// cEmItem::setParent
// FO: 0x001CDDE0 | RVA: 0x001CE9E0 | VA: 0x005CE9E0 | address: VERIFIED
// 1.1.0 FO: 0x001CDF10 | RVA: 0x001CEB10 | VA: 0x005CEB10 | code: same
// called by: r103_setSubMissionTarget
// call: __thiscall
//======================================================================
void cEmItem::setParent(cEmItem *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->pEm_oya_418 = pEm;
  this->oya_parts_41C = oya_parts;
  this->oya_scale_420 = mode;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cEmItem::setRotType
// FO: 0x001CDE30 | RVA: 0x001CEA30 | VA: 0x005CEA30 | address: VERIFIED
// 1.1.0 FO: 0x001CDF60 | RVA: 0x001CEB60 | VA: 0x005CEB60 | code: same
// called by: r103_setSubMissionTarget
// call: __thiscall
//======================================================================
void cEmItem::setRotType(cEmItem *this, uint8_t type)
{
  this->Rot_type_668 = type;
}

//======================================================================
// emItemRotMove
// FO: 0x001CDE50 | RVA: 0x001CEA50 | VA: 0x005CEA50 | address: VERIFIED
// 1.1.0 FO: 0x001CDF80 | RVA: 0x001CEB80 | VA: 0x005CEB80 | code: same
// called by: emItem_R1_MedalSet, emItem_R1_Parent
// call: __thiscall
//======================================================================
void emItemRotMove(cEmItem *pEm)
{
  cParts *part;
  cParts *PartsPtr;
  float *mat;
  float rad;
  float Sin_z_max;
  float Sin_y_max;
  float Sin_x;
  float Sin_y;
  float Sin_z;
  float m[3][4];

  if ( pEm->Rot_type_668 == 1 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    rad = SINF(pEm->Sin_x_644) * pEm->Sin_x_max_65C;
    PSMTXRotRad(m, 0x78, rad);
    mat = PartsPtr->mat_C[0];
    PSMTXConcat(m, PartsPtr->mat_C, PartsPtr->mat_C);
    PartsPtr = (cParts *)((char *)PartsPtr + 0x70);
    TransMatrix((float (*)[4])mat, (Vec *)PartsPtr);
    Sin_z_max = SINF(pEm->Sin_z_64C) * pEm->Sin_z_max_664;
    PSMTXRotRad(m, 0x7A, Sin_z_max);
    PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
    TransMatrix((float (*)[4])mat, (Vec *)PartsPtr);
    Sin_y_max = SINF(pEm->Sin_y_648) * pEm->Sin_y_max_660;
    PSMTXRotRad(m, 0x79, Sin_y_max);
    PSMTXConcat((const float (*)[4])mat, m, (float (*)[4])mat);
    TransMatrix((float (*)[4])mat, (Vec *)PartsPtr);
    Sin_x = pEm->Sin_x_add_650 + pEm->Sin_x_644;
    pEm->Sin_x_644 = Sin_x;
    pEm->Sin_x_644 = LIMIT_ANGLE(Sin_x);
    Sin_y = pEm->Sin_y_add_654 + pEm->Sin_y_648;
    pEm->Sin_y_648 = Sin_y;
    pEm->Sin_y_648 = LIMIT_ANGLE(Sin_y);
    Sin_z = pEm->Sin_z_add_658 + pEm->Sin_z_64C;
    pEm->Sin_z_64C = Sin_z;
    pEm->Sin_z_64C = LIMIT_ANGLE(Sin_z);
  }
  else if ( pEm->Rot_type_668 == 2 )
  {
    part = cModel::getPartsPtr(pEm, 0);
    RotMatrix(part->mat_C, &pEm->ang_A0);
    TransMatrix(part->mat_C, &part->world_70);
  }
}

//======================================================================
// cEmItem::setWind
// FO: 0x001CE070 | RVA: 0x001CEC70 | VA: 0x005CEC70 | address: VERIFIED
// 1.1.0 FO: 0x001CE1A0 | RVA: 0x001CEDA0 | VA: 0x005CEDA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmItem::setWind(cEmItem *this, Vec *pMax, Vec *pSpd)
{
  *(Vec *)&this->Sin_x_add_650 = *pSpd;
  *(Vec *)&this->Sin_x_max_65C = *pMax;
}

//======================================================================
// emItem_R1_MedalSet
// FO: 0x001CE0D0 | RVA: 0x001CECD0 | VA: 0x005CECD0 | address: VERIFIED
// 1.1.0 FO: 0x001CE200 | RVA: 0x001CEE00 | VA: 0x005CEE00 | code: same
// called by: nobody found
//======================================================================
void emItem_R1_MedalSet(cEmItem *pEm)
{
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  emItemRotMove(pEm);
}

//======================================================================
// emItem_R1_Parent
// FO: 0x001CE130 | RVA: 0x001CED30 | VA: 0x005CED30 | address: VERIFIED
// 1.1.0 FO: 0x001CE260 | RVA: 0x001CEE60 | VA: 0x005CEE60 | code: same
// called by: nobody found
//======================================================================
void emItem_R1_Parent(cEmItem *pEm)
{
  cModel *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pEm->pEm_oya_418;
  mat = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_41C);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])mat, ab);
    if ( !pEm->oya_scale_420 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      vec2.x = ab[0][2];
      vec2.y = ab[1][2];
      vec2.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_18;
      if ( 0.0 == vec2.z )
        vec2.z = 1.0;
      if ( 0.0 == vec2.z )
      {
        vec2.z = 0.0;
        vec2.y = 0.0;
        vec2.x = 0.0;
      }
      else
      {
LABEL_18:
        PSVECNormalize(&vec2, &vec2);
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = vec2.x;
      ab[1][2] = vec2.y;
      ab[2][2] = vec2.z;
    }
    PSMTXCopy(ab, (float (*)[4])mat);
  }
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    pEm->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pEm, 0);
  }
  else
  {
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
  emItemRotMove(pEm);
}

//======================================================================
// SetEmItem
// FO: 0x001CE430 | RVA: 0x001CF030 | VA: 0x005CF030 | address: VERIFIED
// 1.1.0 FO: 0x001CE560 | RVA: 0x001CF160 | VA: 0x005CF160 | code: same
// called by: Et1a_init, SceAtSetShootDownItem
//======================================================================
cEmItem *SetEmItem(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmItem *emItem;
  double v8;
  int type2;
  uint16_t *EtcFlgPtr;
  Vec vec2;
  Vec vec3;

  emItem = (cEmItem *)cManager_cEm_::create(&EmMgr, 0x5Cu);
  if ( !emItem )
    return 0;
  if ( pPos )
    emItem->pos_94 = *pPos;
  if ( pAng )
    emItem->ang_A0 = *pAng;
  if ( !cModel::modelInit(emItem, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetEmItem() failed.");
    cEmMgr::destroy(&EmMgr, emItem);
    return 0;
  }
  emItem->be_flag_4 |= 0x4000u;
  emItem->type_101 = type;
  EtcSetAddAmb(emItem, ETC_AMB_ITEM);
  emItem->Eff_id_669 = 0xFF;
  if ( emItem->type_101 == 1 )
  {
    emItem->Size_x_638 = 100.0;
    emItem->Size_y_63C = 200.0;
    v8 = 10.0;
  }
  else
  {
    v8 = 200.0;
    emItem->Size_x_638 = 200.0;
    emItem->Size_y_63C = 300.0;
  }
  emItem->Size_z_640 = v8;
  cAtariInfo::init0(&emItem->atari_2B4, 0.0, 0.0, 0.0, 700.0, 400.0, 500.0, 500.0, 0, 2u, 0);
  cAtariInfo::setPriority(&emItem->atari_2B4, PRI_LV3);
  emItem->atari_2B4.m_flag_1A &= 0xFCFFu;
  emItemYarareInit(emItem);
  type2 = emItem->type_101;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  *(uint32_t *)&emItem->hp_324 = 0x3E803E8;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 0.0;
  if ( type2 == 1 )
    cLightInfo::init2(&emItem->LightInfo_164, 0, 1, &vec2, &vec3, 0x20u);
  else
    cLightInfo::init2(&emItem->LightInfo_164, 0, 1, &vec2, &vec3, 0x20u);
  emItem->target_offset0_388.x = 0.0;
  emItem->target_offset0_388.y = 0.0;
  emItem->target_offset0_388.z = 0.0;
  emItem->target_parts0_394 = 0;
  emItem->target_offset1_3F8.x = 0.0;
  emItem->target_parts1_404 = 0;
  emItem->target_offset1_3F8.y = 0.0;
  emItem->target_offset1_3F8.z = 0.0;
  cEm::setStatus(emItem, EM_STATUS_LOCKOFF);
  emItem->be_flag_4 &= 0xFEFFFFEF;
  emItem->Be_flg_408 = 0;
  emItem->Rot_type_668 = 0;
  emItem->Status_414 = 0;
  emItem->Sin_x_644 = fRand1_1() * 3.141592741012573;
  emItem->Sin_y_648 = fRand1_1() * 3.141592741012573;
  emItem->Sin_z_64C = fRand1_1() * 3.141592741012573;
  emItem->Sin_x_add_650 = fRand0_1() * 0.01745329300562541 + 0.05235987901687622;
  emItem->Sin_y_add_654 = fRand0_1() * 0.03490658601125082 + 0.08726646502812704;
  emItem->Sin_z_add_658 = fRand0_1() * 0.01745329300562541 + 0.05235987901687622;
  if ( (Rnd() & 1) != 0 )
    emItem->Sin_x_add_650 = emItem->Sin_x_add_650 * -1.0;
  if ( (Rnd() & 1) != 0 )
    emItem->Sin_y_add_654 = emItem->Sin_y_add_654 * -1.0;
  if ( (Rnd() & 1) != 0 )
    emItem->Sin_z_add_658 = emItem->Sin_z_add_658 * -1.0;
  emItem->Sin_x_max_65C = 0.17453294;
  emItem->Sin_y_max_660 = 0.52359879;
  emItem->Sin_z_max_664 = 0.17453294;
  if ( emItem->type_101 == 1 )
  {
    emItem->Etc_no_66A = etc_no;
    EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
    {
      if ( (*(uint8_t *)EtcFlgPtr & 1) != 0 )
        emItem->hp_324 = 0;
    }
  }
  if ( emItem->hp_324 > 0 )
  {
    if ( emItem->type_101 == 1 )
      *(uint32_t *)&emItem->r_no_0_FC = 0x101;
    else
      *(uint32_t *)&emItem->r_no_0_FC = 1;
    return emItem;
  }
  else
  {
    *(uint32_t *)&emItem->r_no_0_FC = 0x401;
    return emItem;
  }
}

//======================================================================
// dynInit_flt_8570E0_plusPi_6FCD70
// FO: 0x006FC170 | RVA: 0x006FCD70 | VA: 0x00AFCD70 | address: VERIFIED
// 1.1.0 FO: 0x006FD4C0 | RVA: 0x006FE0C0 | VA: 0x00AFE0C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570E0_plusPi_6FCD70()
{
  flt_8570E0 = flt_801624 + 3.141592741012573;
}

