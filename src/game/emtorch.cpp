// game/emtorch.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x001AEF00 .. 0x006FC250

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmTorch_R0_move_tbl[2])(cEmTorch *pEm) = { &emTorch_R0_Init, &emTorch_R0_Move }; // EXE VA 0x00C00854 (1.1.0: 0x00C01854) LIKELY
void (__cdecl *EmTorch_R1_move_tbl[4])(cEmTorch *pEm) = { &emTorch_R1_Set, &emTorch_R1_Parent, &emTorch_R1_Break, &emTorch_R1_Fall }; // EXE VA 0x00C00864 (1.1.0: 0x00C01864) LIKELY
float flt_801878 = 1.5707964; // weak | EXE VA 0x00C00878 (1.1.0: 0x00C01878) VERIFIED
float flt_857228; // weak | EXE VA 0x00C539A8 (1.1.0: 0x00C57228) VERIFIED

//======================================================================
// cEmTorch::cEmTorch_0
// FO: 0x001AEF00 | RVA: 0x001AFB00 | VA: 0x005AFB00 | address: VERIFIED
// 1.1.0 FO: 0x001AF030 | RVA: 0x001AFC30 | VA: 0x005AFC30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmTorch *cEmTorch::cEmTorch_0(cEmTorch *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmTorch::`vftable';
  return this;
}

//======================================================================
// cEmTorch::cEmTorch_dtor_0
// FO: 0x001AEF40 | RVA: 0x001AFB40 | VA: 0x005AFB40 | address: VERIFIED
// 1.1.0 FO: 0x001AF070 | RVA: 0x001AFC70 | VA: 0x005AFC70 | code: same
// GameCube name: cEmTorch::~cEmTorch
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTorch::cEmTorch_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEmTorch::cEmTorch_dtor
// FO: 0x001AEF60 | RVA: 0x001AFB60 | VA: 0x005AFB60 | address: VERIFIED
// 1.1.0 FO: 0x001AF090 | RVA: 0x001AFC90 | VA: 0x005AFC90 | code: same
// GameCube name: cEmTorch::~cEmTorch
// called by: nobody found
// call: __thiscall
//======================================================================
cEmTorch *cEmTorch::cEmTorch_dtor(cEmTorch *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emTorchSetBreak
// FO: 0x001DE1C0 | RVA: 0x001DEDC0 | VA: 0x005DEDC0 | address: VERIFIED
// 1.1.0 FO: 0x001DE2F0 | RVA: 0x001DEEF0 | VA: 0x005DEEF0 | code: same
// called by: cEmTorch::setBreak, emTorchDmCk
// call: void __usercall emTorchSetBreak(cEmTorch *pEm@<eax>, uint32_t type)
//======================================================================
void emTorchSetBreak(cEmTorch *pEm, uint32_t type)
{
  uint16_t blk;
  uint16_t call_no;
  Vec *p_pos;
  cEmTorch *emTorch;

  pEm->hp_324 = 0;
  cEm::clearStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  if ( pEm->Eff_id_46D != 0xFF && pEm->type_101 != 5 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, pEm->EffKindId_46C, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, pEm->EffKindId_46C, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, pEm->EffKindId_46C, pEm);
    if ( type == 2 )
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_46D, 3u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    else
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_46D, 2u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
  }
  switch ( pEm->type_101 )
  {
    case 0:
      emTorch = pEm;
      p_pos = &pEm->pos_94;
      call_no = 0x40;
      blk = 1;
      goto LABEL_8;
    case 1:
    case 4:
      emTorch = pEm;
      p_pos = &pEm->pos_94;
      call_no = 0x2A;
      blk = 6;
LABEL_8:
      pEm->be_flag_4 &= ~2u;
      SndCall(blk, call_no, p_pos, 0, 0, emTorch);
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      break;
    case 2:
    case 3:
      SndCall(6u, 0x12u, &pEm->pos_94, 0, 0, pEm);
      break;
    case 5:
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      break;
    default:
      return;
  }
}

//======================================================================
// emTorch_R0_Init
// FO: 0x001DE340 | RVA: 0x001DEF40 | VA: 0x005DEF40 | address: VERIFIED
// 1.1.0 FO: 0x001DE470 | RVA: 0x001DF070 | VA: 0x005DF070 | code: same
// called by: nobody found
//======================================================================
void emTorch_R0_Init(cEmTorch *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emTorch_R0_Move
// FO: 0x001DE360 | RVA: 0x001DEF60 | VA: 0x005DEF60 | address: VERIFIED
// 1.1.0 FO: 0x001DE490 | RVA: 0x001DF090 | VA: 0x005DF090 | code: same
// called by: nobody found
//======================================================================
void emTorch_R0_Move(cEmTorch *pEm)
{
  EmTorch_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emTorch_R1_Set
// FO: 0x001DE390 | RVA: 0x001DEF90 | VA: 0x005DEF90 | address: VERIFIED
// 1.1.0 FO: 0x001DE4C0 | RVA: 0x001DF0C0 | VA: 0x005DF0C0 | code: same
// called by: nobody found
//======================================================================
void emTorch_R1_Set(cEmTorch *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    pEm->Timer_40C = 0x1E;
    ++pEm->r_no_2_FE;
    cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emTorch_R1_Parent
// FO: 0x001DE420 | RVA: 0x001DF020 | VA: 0x005DF020 | address: VERIFIED
// 1.1.0 FO: 0x001DE550 | RVA: 0x001DF150 | VA: 0x005DF150 | code: same
// called by: nobody found
//======================================================================
void emTorch_R1_Parent(cEmTorch *pEm)
{
  cEm *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pEm->pEm_oya_414;
  mat = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_418);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])mat, ab);
    if ( (pEm->Be_flg_408 & 1) == 0 )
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
}

//======================================================================
// emTorch_R1_Break
// FO: 0x001DE720 | RVA: 0x001DF320 | VA: 0x005DF320 | address: VERIFIED
// 1.1.0 FO: 0x001DE850 | RVA: 0x001DF450 | VA: 0x005DF450 | code: same
// called by: nobody found
//======================================================================
void emTorch_R1_Break(cEmTorch *pEm)
{
  uint16_t *EtcFlgPtr;

  if ( !pEm->r_no_2_FE )
  {
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_46E, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    pEm->Lost_wait_468 = 0x96;
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emTorch_R1_Fall
// FO: 0x001DE7A0 | RVA: 0x001DF3A0 | VA: 0x005DF3A0 | address: VERIFIED
// 1.1.0 FO: 0x001DE8D0 | RVA: 0x001DF4D0 | VA: 0x005DF4D0 | code: same
// called by: nobody found
//======================================================================
void emTorch_R1_Fall(cEmTorch *pEm)
{
  uint16_t *EtcFlgPtr;
  float Floor;
  Vec b;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_46E, pG->curRoomId_4FAC);
      if ( EtcFlgPtr )
        *EtcFlgPtr |= 1u;
      pEm->be_flag_4 &= ~2u;
      pEm->hp_324 = 0;
      pEm->Spd_45C.x = 0.0;
      pEm->Spd_45C.y = 0.0;
      pEm->Spd_45C.z = 0.0;
      SndCall(6u, 0x2Du, &pEm->pos_94, 0, 0, pEm);
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      PSVECScale(&pEm->Spd_45C, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      pEm->Spd_45C.y = pEm->Spd_45C.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor > (double)pEm->pos_94.y )
      {
        pEm->pos_94.y = Floor;
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, pEm->EffKindId_46C, pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, pEm->EffKindId_46C, pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, pEm->EffKindId_46C, pEm);
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, pEm->Eff_id_46D, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0x58u, &pEm->pos_94, 0, 0, pEm);
        cDmgMgr::set(&DmgMgr, DMG_TYPE_LAMP, 0x4Bu, &pEm->pos_94, 2500.0, 1500.0);
        pEm->be_flag_4 &= ~2u;
        ++pEm->r_no_2_FE;
        return;
      }
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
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
      goto LABEL_14;
    case 2:
LABEL_14:
      pEm->be_flag_4 |= 0x4000u;
      break;
  }
}

//======================================================================
// emTorchYarareInit
// FO: 0x001DEA80 | RVA: 0x001DF680 | VA: 0x005DF680 | address: VERIFIED
// 1.1.0 FO: 0x001DEBB0 | RVA: 0x001DF7B0 | VA: 0x005DF7B0 | code: same
// called by: SetTorch
// call: void __usercall emTorchYarareInit(cEmTorch *pEm@<eax>)
//======================================================================
void emTorchYarareInit(cEmTorch *pEm)
{
  float y;
  float w;
  float extent;
  float extenta;
  float extentb;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;

  switch ( pEm->type_101 )
  {
    case 1:
      v6 = pEm->Size_z_458 * 0.5 + 50.0;
      extent = v6;
      v7 = 0.5 * pEm->Size_x_450 + 50.0;
      y = -pEm->Size_y_454;
      YarareInitCube(pEm, 0.0, y, 0.0, v7, pEm->Size_y_454, extent, 0, 1u);
      break;
    case 2:
    case 3:
      return;
    case 5:
      v8 = pEm->Size_z_458 * 0.5 + 50.0;
      extenta = v8;
      v9 = 0.5 * pEm->Size_x_450 + 50.0;
      w = v9;
      v10 = -pEm->Size_y_454 - 100.0;
      YarareInitCube(pEm, 0.0, v10, 0.0, w, pEm->Size_y_454, extenta, 0, 1u);
      break;
    default:
      v11 = pEm->Size_z_458 * 0.5 + 50.0;
      extentb = v11;
      v12 = 0.5 * pEm->Size_x_450 + 50.0;
      YarareInitCube(pEm, 0.0, 0.0, 0.0, v12, pEm->Size_y_454, extentb, 0, 1u);
      break;
  }
}

//======================================================================
// cEmTorch::setBreak
// FO: 0x001DECA0 | RVA: 0x001DF8A0 | VA: 0x005DF8A0 | address: VERIFIED
// 1.1.0 FO: 0x001DEDD0 | RVA: 0x001DF9D0 | VA: 0x005DF9D0 | code: same
// called by: koyaA_destroy, koyaB_destroy, koyaC_destroy, r131_koyaA_destroy, r131_koyaB_destroy, r131_koyaC_destroy, r132_koyaA_destroy, r132_koyaB_destroy (+2 more)
// call: __thiscall
//======================================================================
void cEmTorch::setBreak(cEmTorch *this)
{
  if ( this->hp_324 > 0 )
  {
    emTorchSetBreak(this, 0);
    cEm::clearStatus(this, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  }
}

//======================================================================
// cEmTorch::setDelete
// FO: 0x001DECD0 | RVA: 0x001DF8D0 | VA: 0x005DF8D0 | address: VERIFIED
// 1.1.0 FO: 0x001DEE00 | RVA: 0x001DFA00 | VA: 0x005DFA00 | code: same
// called by: R109Init
// call: __thiscall
//======================================================================
void cEmTorch::setDelete(cEmTorch *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cEmTorch::setEff
// FO: 0x001DECE0 | RVA: 0x001DF8E0 | VA: 0x005DF8E0 | address: VERIFIED
// 1.1.0 FO: 0x001DEE10 | RVA: 0x001DFA10 | VA: 0x005DFA10 | code: same
// called by: Et0a_init, Et0b_init, Et0c_init, Et10_init, Et14_init, Et19_init, Et1c_init, Et38_init
// call: __thiscall
//======================================================================
void cEmTorch::setEff(cEmTorch *this, uint8_t eff_id)
{
  this->Eff_id_46D = eff_id;
  if ( this->hp_324 > 0 )
    EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, 0, ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_46C, this, 0);
}

//======================================================================
// cEmTorch::setFireOff
// FO: 0x001DED30 | RVA: 0x001DF930 | VA: 0x005DF930 | address: VERIFIED
// 1.1.0 FO: 0x001DEE60 | RVA: 0x001DFA60 | VA: 0x005DFA60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTorch::setFireOff(cEmTorch *this)
{
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_46C, this, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_46C, this);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, this->EffKindId_46C, this);
  this->hp_324 = 0;
}

//======================================================================
// cEmTorch::setParent
// FO: 0x001DED90 | RVA: 0x001DF990 | VA: 0x005DF990 | address: VERIFIED
// 1.1.0 FO: 0x001DEEC0 | RVA: 0x001DFAC0 | VA: 0x005DFAC0 | code: same
// called by: cLanternUnit::throwLantern
// call: __thiscall
//======================================================================
void cEmTorch::setParent(cEmTorch *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_418 = oya_parts;
  this->pEm_oya_414 = pEm;
  if ( mode )
    this->Be_flg_408 |= 1u;
  else
    this->Be_flg_408 &= ~1u;
  *(uint32_t *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// emTorchDmCk
// FO: 0x001DEDF0 | RVA: 0x001DF9F0 | VA: 0x005DF9F0 | address: VERIFIED
// 1.1.0 FO: 0x001DEF20 | RVA: 0x001DFB20 | VA: 0x005DFB20 | code: same
// called by: cEmTorch::move
// call: void __usercall emTorchDmCk(cEmTorch *pEm@<esi>)
//======================================================================
void emTorchDmCk(cEmTorch *pEm)
{
  uint8_t Wep;
  int dm_val;
  uint8_t Eff_id;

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
      switch ( Wep )
      {
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          pEm->m_DmgInfo_328.m_Timer_5 = 0;
          break;
        default:
          break;
      }
      switch ( Wep )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0x10:
        case 0x11:
        case 0x15:
        case 0x1B:
        case 0x1D:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x2B:
          dm_val = 0x3E7;
          break;
        case 7:
        case 8:
        case 0x21:
          dm_val = 0x270F;
          if ( pEm->l_pl_378 > 36000000.0 )
            dm_val = 0x3E7;
          break;
        default:
          dm_val = 0x270F;
          break;
      }
      LifeDownSet(pEm, dm_val, 0);
      if ( pEm->type_101 == 5 )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, pEm->Eff_id_46D, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( pEm->hp_324 > 0 )
      {
        if ( !pEm->type_101 )
          SndCall(1u, 0x3Fu, &pEm->pos_94, 0, 0, pEm);
        Eff_id = pEm->Eff_id_46D;
        if ( Eff_id != 0xFF )
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, Eff_id, 1u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      else
      {
        switch ( pEm->m_DmgInfo_328.m_Wep_6 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0x10:
          case 0x11:
          case 0x14:
          case 0x15:
          case 0x1B:
          case 0x1D:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x2B:
            goto LABEL_21;
          case 7:
          case 8:
          case 0x21:
            if ( pEm->m_DmgInfo_328.m_Dist_mb_14 > 36000000.0 )
LABEL_21:
              emTorchSetBreak(pEm, 0);
            else
              emTorchSetBreak(pEm, 1u);
            break;
          default:
            emTorchSetBreak(pEm, 2u);
            break;
        }
      }
    }
  }
}

//======================================================================
// cEmTorch::move
// FO: 0x001DF0D0 | RVA: 0x001DFCD0 | VA: 0x005DFCD0 | address: VERIFIED
// 1.1.0 FO: 0x001DF200 | RVA: 0x001DFE00 | VA: 0x005DFE00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTorch::move(cEmTorch *this)
{
  int r_no_0;

  emTorchDmCk(this);
  r_no_0 = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmTorch_R0_move_tbl[r_no_0](this);
}

//======================================================================
// SetTorch
// FO: 0x001DF100 | RVA: 0x001DFD00 | VA: 0x005DFD00 | address: VERIFIED
// 1.1.0 FO: 0x001DF230 | RVA: 0x001DFE30 | VA: 0x005DFE30 | code: same
// called by: Et0a_init, Et0b_init, Et0c_init, Et10_init, Et14_init, Et19_init, Et1c_init, Et38_init
//======================================================================
cEmTorch *SetTorch(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmTorch *emTorch;
  int16_t hp;
  int type2;
  int16_t v10;
  uint16_t *EtcFlgPtr;
  Vec vec2;
  Vec vec3;

  emTorch = (cEmTorch *)cManager_cEm_::create(&EmMgr, 0x57u);
  if ( !emTorch )
    return 0;
  if ( pPos )
    emTorch->pos_94 = *pPos;
  if ( pAng )
    emTorch->ang_A0 = *pAng;
  if ( !cModel::modelInit(emTorch, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetTorch() failed.");
    cEmMgr::destroy(&EmMgr, emTorch);
    return 0;
  }
  emTorch->type_101 = type;
  if ( type == 5 )
    EtcSetAddAmb(emTorch, ETC_AMB_FALL_LANTERN);
  else
    EtcSetAddAmb(emTorch, ETC_AMB_TORCH);
  emTorch->Eff_id_46D = 0xFF;
  switch ( emTorch->type_101 )
  {
    case 1:
      emTorch->Size_x_450 = 250.0;
      emTorch->Size_z_458 = 250.0;
      emTorch->Size_y_454 = 700.0;
      break;
    case 2:
      emTorch->Size_x_450 = 300.0;
      emTorch->Size_y_454 = 300.0;
      emTorch->Size_z_458 = 300.0;
      break;
    case 3:
      emTorch->Size_x_450 = 300.0;
      emTorch->Size_y_454 = 600.0;
      emTorch->Size_z_458 = 300.0;
      break;
    case 4:
      emTorch->Size_x_450 = 250.0;
      emTorch->Size_z_458 = 250.0;
      emTorch->Size_y_454 = 500.0;
      break;
    case 5:
      emTorch->Size_x_450 = 400.0;
      emTorch->Size_y_454 = 600.0;
      emTorch->Size_z_458 = 400.0;
      break;
    default:
      emTorch->Size_x_450 = 300.0;
      emTorch->Size_y_454 = 300.0;
      emTorch->Size_z_458 = 450.0;
      break;
  }
  cAtariInfo::init0(&emTorch->atari_2B4, 0.0, 0.0, 0.0, 700.0, 400.0, 500.0, 500.0, 0, 2u, 0);
  cAtariInfo::setPriority(&emTorch->atari_2B4, PRI_LV3);
  emTorch->atari_2B4.m_flag_1A &= 0xFCFFu;
  emTorchYarareInit(emTorch);
  hp = emTorch->hp_324;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  vec3.z = 1000.0;
  emTorch->hp_max_326 = hp;
  cLightInfo::init2(&emTorch->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  emTorch->target_offset0_388.x = 0.0;
  emTorch->target_offset0_388.y = 0.0;
  emTorch->target_offset0_388.z = 0.0;
  emTorch->target_parts0_394 = 0;
  emTorch->target_offset1_3F8.x = 0.0;
  emTorch->target_parts1_404 = 0;
  emTorch->target_offset1_3F8.y = 0.0;
  emTorch->target_offset1_3F8.z = 0.0;
  cEm::setStatus(emTorch, EM_STATUS_LOCKOFF);
  cEm::setStatus(emTorch, EM_STATUS_ASHLEY_NO_HELP);
  type2 = emTorch->type_101;
  emTorch->be_flag_4 &= 0xFEFFFFEF;
  switch ( type2 )
  {
    case 1:
    case 4:
      emTorch->hp_324 = 1;
      break;
    case 2:
    case 5:
      emTorch->hp_324 = 1;
      break;
    case 3:
      v10 = 1;
      goto LABEL_24;
    default:
      v10 = 0x3E8;
LABEL_24:
      emTorch->hp_324 = v10;
      break;
  }
  emTorch->Be_flg_408 = 0;
  emTorch->EffKindId_46C = 0x32;
  emTorch->Etc_no_46E = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 1) != 0 )
    emTorch->hp_324 = 0;
  if ( emTorch->hp_324 > 0 )
    *(uint32_t *)&emTorch->r_no_0_FC = 1;
  else
    *(uint32_t *)&emTorch->r_no_0_FC = 0x201;
  return emTorch;
}

//======================================================================
// dynInit_flt_857228_plusPi_6FCE50
// FO: 0x006FC250 | RVA: 0x006FCE50 | VA: 0x00AFCE50 | address: VERIFIED
// 1.1.0 FO: 0x006FD5A0 | RVA: 0x006FE1A0 | VA: 0x00AFE1A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857228_plusPi_6FCE50()
{
  flt_857228 = flt_801878 + 3.141592741012573;
}

