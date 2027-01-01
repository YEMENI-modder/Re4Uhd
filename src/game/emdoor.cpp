// game/emdoor.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 63 | FO 0x001AEC80 .. 0x006FC130

#include "bio4.h"

// ---- Globals used only by this file ----
int16_t emDoor_xflip_tbl[20] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19 }; // EXE VA 0x00C00518 (1.1.0: 0x00C01518) VERIFIED
void (__cdecl *EmDoor_R0_move_tbl[5])(cEmDoor *pEm) = { &emDoor_R0_Init, &emDoor_R0_Move, NULL, NULL, &Em_R0_Scenario }; // EXE VA 0x00C00540 (1.1.0: 0x00C01540) LIKELY
void (__cdecl *EmDoor_R1_move_tbl[10])(cEmDoor *pEm) = // EXE VA 0x00C00554 (1.1.0: 0x00C01554) LIKELY
{
  &emDoor_R1_Set,
  &emDoor_R1_Open,
  &emDoor_R1_Open2,
  &emDoor_R1_Close,
  &emDoor_R1_Break,
  &emDoor_R1_Shock,
  &emDoor_R1_OpenLock,
  &emDoor_R1_CloseLock,
  &emDoor_R1_Down,
  &emDoor_R1_Downed
};
float flt_801580 = 1.5707964; // weak | EXE VA 0x00C00580 (1.1.0: 0x00C01580) VERIFIED
float flt_8570D8; // weak | EXE VA 0x00C53858 (1.1.0: 0x00C570D8) VERIFIED

//======================================================================
// cEmDoor::cEmDoor_0
// FO: 0x001AEC80 | RVA: 0x001AF880 | VA: 0x005AF880 | address: VERIFIED
// 1.1.0 FO: 0x001AEDB0 | RVA: 0x001AF9B0 | VA: 0x005AF9B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmDoor *cEmDoor::cEmDoor_0(cEmDoor *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmDoor::`vftable';
  return this;
}

//======================================================================
// cEmDoor::cEmDoor_dtor_0
// FO: 0x001AECC0 | RVA: 0x001AF8C0 | VA: 0x005AF8C0 | address: VERIFIED
// 1.1.0 FO: 0x001AEDF0 | RVA: 0x001AF9F0 | VA: 0x005AF9F0 | code: same
// GameCube name: cEmDoor::~cEmDoor
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmDoor::cEmDoor_dtor_0(cEmDoor *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmDoor::cEmDoor_dtor
// FO: 0x001AECE0 | RVA: 0x001AF8E0 | VA: 0x005AF8E0 | address: VERIFIED
// 1.1.0 FO: 0x001AEE10 | RVA: 0x001AFA10 | VA: 0x005AFA10 | code: same
// GameCube name: cEmDoor::~cEmDoor
// called by: nobody found
// call: __thiscall
//======================================================================
cEmDoor *cEmDoor::cEmDoor_dtor(cEmDoor *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emDoorSetDmgLock_L
// FO: 0x001C36D0 | RVA: 0x001C42D0 | VA: 0x005C42D0 | address: VERIFIED
// 1.1.0 FO: 0x001C3800 | RVA: 0x001C4400 | VA: 0x005C4400 | code: same
// called by: cEmDoor::setBreak, cEmDoor::setOpen, cEmDoor::setOpen2, emDoorDmCkIron, emDoorDmCkIron2, emDoorDmCkIronDown, emDoorDmCkWood, emDoorSetBrkDoor (+6 more)
// call: void __usercall emDoorSetDmgLock_L(cEmDoor *pEm@<esi>, uint32_t type)
//======================================================================
void emDoorSetDmgLock_L(cEmDoor *pEm, uint32_t type)
{
  EM_LIST *p_Em_list;
  cModel *pLockL;
  cModel *pLockL2;
  uint16_t *EtcFlgPtr;
  Vec src;

  p_Em_list = &pG->Em_list_5410[pEm->emListIndex_3A0];
  if ( pEm->pLockL_830 )
  {
    if ( type == 1 )
    {
      pEm->Lock_L_hp_78C = 0;
      SndCall(6u, 0x53u, &pEm->pos_94, 0, 0, pEm);
      pLockL2 = pEm->pLockL_830;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 20.0;
      PSMTXMultVecSR(pLockL2->mat_C, &src, &src);
      cObj12::setFall((cObj12 *)pEm->pLockL_830, &src, 4u);
      cObj12::setFallSe((cObj12 *)pEm->pLockL_830, 6u, 0x3Cu, 0);
      SndCall(6u, 0x52u, &pEm->pos_94, 0, 0, pEm);
      EmDmBloodSet2(pEm, 0xCDu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      EstSet_0(pEm->pLockL_830, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pEm->pLockL_830, 0);
      p_Em_list->flag_4 &= ~0x80000000;
      pEm->flag_3D0 &= ~0x80000000;
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      cEm::clearStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
      pEm->pLockL_830 = 0;
      pEm->YarareTbl_430[0xC].flag_24 &= ~1u;
    }
    else
    {
      if ( (pEm->Be_flg_408 & 2) != 0 )
        --pEm->Lock_L_hp_78C;
      else
        pEm->Lock_L_hp_78C = 0;
      SndCall(6u, 0x52u, &pEm->pos_94, 0, 0, pEm);
      EmDmBloodSet2(pEm, 0xCDu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      EstSet_0(pEm->pLockL_830, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pEm->pLockL_830, 0);
      if ( pEm->Lock_L_hp_78C <= 0 )
      {
        SndCall(6u, 0x53u, &pEm->pos_94, 0, 0, pEm);
        pLockL = pEm->pLockL_830;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 20.0;
        PSMTXMultVecSR(pLockL->mat_C, &src, &src);
        cObj12::setFall((cObj12 *)pEm->pLockL_830, &src, 4u);
        cObj12::setFallSe((cObj12 *)pEm->pLockL_830, 6u, 0x3Cu, 0);
        p_Em_list->flag_4 &= ~0x80000000;
        pEm->flag_3D0 &= ~0x80000000;
        cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
        cEm::clearStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
        pEm->pLockL_830 = 0;
        pEm->YarareTbl_430[0xC].flag_24 &= ~1u;
      }
      pEm->Lock_L_bend_794 = 0.78539819;
    }
    if ( pEm->Lock_L_hp_78C <= 0 )
    {
      EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
      if ( EtcFlgPtr )
        *EtcFlgPtr |= 4u;
    }
  }
}

//======================================================================
// emDoorSetDmgLock_R
// FO: 0x001C39E0 | RVA: 0x001C45E0 | VA: 0x005C45E0 | address: VERIFIED
// 1.1.0 FO: 0x001C3B10 | RVA: 0x001C4710 | VA: 0x005C4710 | code: same
// called by: cEmDoor::setBreak, cEmDoor::setOpen, cEmDoor::setOpen2, emDoorDmCkIron, emDoorDmCkIron2, emDoorDmCkIronDown, emDoorDmCkWood, emDoorSetBrkDoor (+6 more)
// call: void __usercall emDoorSetDmgLock_R(cEmDoor *pEm@<esi>, uint32_t type)
//======================================================================
void emDoorSetDmgLock_R(cEmDoor *pEm, uint32_t type)
{
  EM_LIST *p_Em_list;
  cModel *pLockR;
  uint16_t *EtcFlgPtr;
  cModel *pLockR2;
  uint16_t *etcFlgPtr;
  Vec src;

  p_Em_list = &pG->Em_list_5410[pEm->emListIndex_3A0];
  if ( pEm->pLockR_834 )
  {
    if ( type == 1 )
    {
      pEm->Lock_R_hp_790 = 0;
      SndCall(6u, 0x53u, &pEm->pos_94, 0, 0, pEm);
      pLockR2 = pEm->pLockR_834;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 20.0;
      PSMTXMultVecSR(pLockR2->mat_C, &src, &src);
      cObj12::setFall((cObj12 *)pEm->pLockR_834, &src, 4u);
      cObj12::setFallSe((cObj12 *)pEm->pLockR_834, 6u, 0x3Cu, 0);
      SndCall(6u, 0x52u, &pEm->pos_94, 0, 0, pEm);
      EmDmBloodSet2(pEm, 0xCDu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      EstSet_0(pEm->pLockR_834, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pEm->pLockR_834, 0);
      p_Em_list->flag_4 &= ~0x40000000u;
      pEm->flag_3D0 &= ~0x40000000u;
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      cEm::clearStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
      pEm->pLockR_834 = 0;
      pEm->YarareTbl_430[0xB].flag_24 &= ~1u;
    }
    else
    {
      if ( (pEm->Be_flg_408 & 2) != 0 )
        --pEm->Lock_R_hp_790;
      else
        pEm->Lock_R_hp_790 = 0;
      SndCall(6u, 0x52u, &pEm->pos_94, 0, 0, pEm);
      EmDmBloodSet2(pEm, 0xCDu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      EstSet_0(pEm->pLockR_834, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pEm->pLockR_834, 0);
      if ( pEm->Lock_R_hp_790 <= 0 )
      {
        SndCall(6u, 0x53u, &pEm->pos_94, 0, 0, pEm);
        pLockR = pEm->pLockR_834;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 20.0;
        PSMTXMultVecSR(pLockR->mat_C, &src, &src);
        cObj12::setFall((cObj12 *)pEm->pLockR_834, &src, 4u);
        cObj12::setFallSe((cObj12 *)pEm->pLockR_834, 6u, 0x3Cu, 0);
        p_Em_list->flag_4 &= ~0x40000000u;
        pEm->flag_3D0 &= ~0x40000000u;
        cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
        cEm::clearStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
        EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 4u;
        pEm->pLockR_834 = 0;
        pEm->YarareTbl_430[0xB].flag_24 &= ~1u;
      }
      pEm->Lock_R_bend_798 = 0.78539819;
    }
    if ( pEm->Lock_R_hp_790 <= 0 )
    {
      etcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
      if ( etcFlgPtr )
        *etcFlgPtr |= 2u;
    }
  }
}

//======================================================================
// emDoorSetDmgChain
// FO: 0x001C3D20 | RVA: 0x001C4920 | VA: 0x005C4920 | address: VERIFIED
// 1.1.0 FO: 0x001C3E50 | RVA: 0x001C4A50 | VA: 0x005C4A50 | code: same
// called by: cEmDoor::setBreak, cEmDoor::setOpen, cEmDoor::setOpen2, cEmDoor::setShock, emDoorDmCkIron, emDoorDmCkIron2, emDoorDmCkIronDown, emDoorDmCkWood (+7 more)
// call: void __usercall emDoorSetDmgChain(cEmDoor *pEm@<esi>, uint32_t no@<eax>)
//======================================================================
void emDoorSetDmgChain(cEmDoor *pEm, uint32_t no)
{
  uint16_t *EtcFlgPtr;
  cParts *part;
  cParts *PartsPtr;
  cParts *part2;

  if ( pEm->pChain_838 && pEm->Chain_hp_780[no] > 0 )
  {
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
    if ( no )
    {
      if ( no == 1 )
      {
        pEm->YarareTbl_430[0xE].flag_24 &= ~1u;
        pEm->Chain_hp_780[1] = 0;
        PartsPtr = cModel::getPartsPtr(pEm->pChain_838, 2);
        EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, &pEm->pChain_838->ang_A0, 0xCFu, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        PartsPtr->scale_AC.x = 0.0;
        PartsPtr->scale_AC.y = 0.0;
        PartsPtr->scale_AC.z = 0.0;
        SndCall(6u, 0x16u, &pEm->pos_94, 0, 0, pEm);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 0x10u;
      }
      else if ( no == 2 )
      {
        pEm->YarareTbl_430[0xF].flag_24 &= ~1u;
        pEm->Chain_hp_780[2] = 0;
        part = cModel::getPartsPtr(pEm->pChain_838, 3);
        EstSet_0(0, 0xFFFFFFFF, &part->world_70, &pEm->pChain_838->ang_A0, 0xCFu, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        part->scale_AC.x = 0.0;
        part->scale_AC.y = 0.0;
        part->scale_AC.z = 0.0;
        SndCall(6u, 0x16u, &pEm->pos_94, 0, 0, pEm);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 0x20u;
      }
    }
    else
    {
      pEm->YarareTbl_430[0xD].flag_24 &= ~1u;
      pEm->Chain_hp_780[0] = 0;
      part2 = cModel::getPartsPtr(pEm->pChain_838, 1);
      EstSet_0(0, 0xFFFFFFFF, &part2->world_70, &pEm->pChain_838->ang_A0, 0xCFu, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      part2->scale_AC.x = 0.0;
      part2->scale_AC.y = 0.0;
      part2->scale_AC.z = 0.0;
      SndCall(6u, 0x16u, &pEm->pos_94, 0, 0, pEm);
      if ( EtcFlgPtr )
        *EtcFlgPtr |= 8u;
    }
    pEm->cEmDoor_field_deltaTimeRelated_848 = 20.0;
    pEm->cEmDoor_field_deltaTimeRelated_848 = 1.0 - pG->deltaTime_70 + 20.0;
  }
}

//======================================================================
// emDoorSetDmgDoor
// FO: 0x001C3FB0 | RVA: 0x001C4BB0 | VA: 0x005C4BB0 | address: VERIFIED
// 1.1.0 FO: 0x001C40E0 | RVA: 0x001C4CE0 | VA: 0x005C4CE0 | code: same
// called by: emDoorDmCkIron2, emDoorDmCkWood
// call: void __usercall emDoorSetDmgDoor(cEmDoor *pEm@<esi>)
//======================================================================
void emDoorSetDmgDoor(cEmDoor *pEm)
{
  YARARE_INFO *pDamageYarare;
  int16_t parts_no;
  cParts *part;
  cParts *PartsPtr;
  Vec *p_world;
  double v6;
  uint16_t *EtcFlgPtr;
  uint8_t Eff_id;
  uint32_t v9;
  uint32_t v10;
  YARARE_INFO *i;
  uint8_t Eff_id2;
  uint8_t Wep;
  EM_LIST *p_Em_list;
  float atan2fRet;
  float dst_dir;
  float muku2Ret;
  float v18;
  Vec src;
  Vec pAng;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  parts_no = pDamageYarare->parts_no_26;
  p_Em_list = &pG->Em_list_5410[pEm->emListIndex_3A0];
  if ( parts_no && (part = cModel::getPartsPtr(pEm, parts_no - 1), pEm->Door_hp_77C <= 0.0) )
  {
    pEm->Door_hp_77C = (float)((Rnd() & 1) + 1);
    part->scale_AC.x = 0.0;
    part->scale_AC.y = 0.0;
    part->scale_AC.z = 0.0;
    pDamageYarare->flag_24 &= ~1u;
    if ( pEm->type_101 == 4 )
    {
      if ( pEm->Eff_id_844 != 0xFF )
      {
        PartsPtr = cModel::getPartsPtr(pEm, pDamageYarare->parts_no_26 - 1);
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &src, &src);
        pAng.x = 0.0;
        atan2fRet = atan2f(src.z, src.x);
        pAng.y = atan2fRet;
        p_world = &PartsPtr->world_70;
        pAng.z = 0.0;
        dst_dir = GetXZAngle(p_world, &pEm->m_DmgInfo_328.m_PosFrom_8);
        muku2Ret = Muku2(pAng.y, dst_dir, 3.1415927);
        v6 = muku2Ret;
        if ( muku2Ret < 0.0 )
        {
          v18 = -v6;
          v6 = v18;
        }
        if ( v6 > 1.570796370506287 )
        {
          pAng.y = pAng.y + 3.141592741012573;
          pAng.y = LIMIT_ANGLE(pAng.y);
        }
        EstSet_0(0, 0xFFFFFFFF, p_world, &pAng, pEm->Eff_id_844, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0x3Bu, &pEm->pos_94, 0, 0, pEm);
        EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 8u;
      }
    }
    else
    {
      Eff_id = pEm->Eff_id_844;
      if ( Eff_id != 0xFF )
        EmDmBloodSet2(pEm, Eff_id, 0, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(6u, 0x36u, &pEm->pos_94, 0, 0, pEm);
    }
    v9 = 0x8000;
    v10 = 3;
    for ( i = &pEm->YarareTbl_430[3]; pDamageYarare != i; ++i )
    {
      ++v10;
      v9 >>= 1;
      if ( v10 > 0xA )
        return;
    }
    pEm->flag_3D0 |= v9;
    p_Em_list->flag_4 |= v9;
  }
  else
  {
    Eff_id2 = pEm->Eff_id_844;
    if ( Eff_id2 != 0xFF )
    {
      Wep = pEm->m_DmgInfo_328.m_Wep_6;
      if ( Wep >= 7u && (Wep <= 8u || Wep == 0x21) )
        EmDmBloodSet2(pEm, Eff_id2, 3u, 0, ESP_CORE_FLAG_NONE, 0);
      else
        EmDmBloodSet2(pEm, Eff_id2, 2u, 0, ESP_CORE_FLAG_NONE, 0);
    }
  }
}

//======================================================================
// emDoorBrkCk
// FO: 0x001C4300 | RVA: 0x001C4F00 | VA: 0x005C4F00 | address: VERIFIED
// 1.1.0 FO: 0x001C4430 | RVA: 0x001C5030 | VA: 0x005C5030 | code: same
// called by: emDoorDmCkWood
// call: BOOL __usercall emDoorBrkCk@<eax>(cEmDoor *pEm@<ecx>)
//======================================================================
BOOL emDoorBrkCk(cEmDoor *pEm)
{
  BOOL result;
  uint32_t flag;
  uint32_t v3;

  result = 0;
  if ( pEm->hp_324 > 0 )
  {
    flag = pEm->flag_3D0;
    v3 = (flag & 0x8000) != 0;
    if ( (flag & 0x4000) != 0 )
      ++v3;
    if ( (flag & 0x2000) != 0 )
      ++v3;
    if ( (flag & 0x1000) != 0 )
      ++v3;
    if ( (flag & 0x800) != 0 )
      ++v3;
    if ( (flag & 0x400) != 0 )
      ++v3;
    if ( (flag & 0x200) != 0 )
      ++v3;
    if ( (flag & 0x100) != 0 )
      ++v3;
    return v3 >= 4;
  }
  return result;
}

//======================================================================
// emDoor_R0_Init
// FO: 0x001C4380 | RVA: 0x001C4F80 | VA: 0x005C4F80 | address: VERIFIED
// 1.1.0 FO: 0x001C44B0 | RVA: 0x001C50B0 | VA: 0x005C50B0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R0_Init(cEmDoor *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emDoor_R0_Move
// FO: 0x001C43A0 | RVA: 0x001C4FA0 | VA: 0x005C4FA0 | address: VERIFIED
// 1.1.0 FO: 0x001C44D0 | RVA: 0x001C50D0 | VA: 0x005C50D0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R0_Move(cEmDoor *pEm)
{
  float *p_cEmDoor_field_deltaTimeRelated;
  double v2;

  EmDoor_R1_move_tbl[pEm->r_no_1_FD](pEm);
  if ( pEm->type_101 == 3 )
  {
    p_cEmDoor_field_deltaTimeRelated = &pEm->cEmDoor_field_deltaTimeRelated_848;
    if ( pEm->cEmDoor_field_deltaTimeRelated_848 > 0.0 )
    {
      *p_cEmDoor_field_deltaTimeRelated = *p_cEmDoor_field_deltaTimeRelated - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_cEmDoor_field_deltaTimeRelated, 0) )
      {
        if ( pEm->Chain_hp_780[0] > 0 )
        {
          pEm->target_offset1_3F8.x = -650.0;
          v2 = 1450.0;
LABEL_10:
          pEm->target_offset1_3F8.y = v2;
          pEm->target_parts1_404 = 0;
          pEm->target_offset1_3F8.z = 50.0;
          return;
        }
        if ( pEm->Chain_hp_780[1] > 0 )
        {
          pEm->target_offset1_3F8.x = -650.0;
          v2 = 1150.0;
          goto LABEL_10;
        }
        if ( pEm->Chain_hp_780[2] > 0 )
        {
          pEm->target_offset1_3F8.x = -650.0;
          v2 = 1000.0;
          goto LABEL_10;
        }
        cEm::clearStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
      }
    }
  }
}

//======================================================================
// emDoor_R1_Downed
// FO: 0x001C44B0 | RVA: 0x001C50B0 | VA: 0x005C50B0 | address: VERIFIED
// 1.1.0 FO: 0x001C45E0 | RVA: 0x001C51E0 | VA: 0x005C51E0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Downed(cEmDoor *pEm)
{
  double v1;
  double y;

  if ( !pEm->r_no_2_FE )
  {
    pEm->hp_324 = 0;
    if ( pEm->Open_flag_845 )
      v1 = -1.5707964;
    else
      v1 = 1.5707964;
    pEm->flag_3D0 |= 0x30000000u;
    pEm->ang_A0.x = v1;
    y = pEm->pos_94.y;
    pEm->r_no_2_FE = 1;
    pEm->pos_94.y = y + 40.0;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoor_R1_Close
// FO: 0x001C4570 | RVA: 0x001C5170 | VA: 0x005C5170 | address: VERIFIED
// 1.1.0 FO: 0x001C46A0 | RVA: 0x001C52A0 | VA: 0x005C52A0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Close(cEmDoor *pEm)
{
  int Timer;
  double base_dir;
  float pEma;
  float pEmb;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_8;
  }
  else
  {
    pEm->flag_3D0 &= 0xCFFFFFFF;
    pEm->Timer_40C = 0x14;
    ++pEm->r_no_2_FE;
  }
  pEma = Muku2(pEm->ang_A0.y, pEm->base_dir_7A0, 3.1415927) * 0.300000011920929;
  pEmb = pEma + pEm->ang_A0.y;
  pEm->ang_A0.y = pEmb;
  pEm->ang_A0.y = LIMIT_ANGLE(pEmb);
  Timer = pEm->Timer_40C;
  if ( Timer )
  {
    pEm->Timer_40C = Timer - 1;
  }
  else
  {
    base_dir = pEm->base_dir_7A0;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    pEm->ang_A0.y = base_dir;
  }
LABEL_8:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoor_R1_OpenLock
// FO: 0x001C46B0 | RVA: 0x001C52B0 | VA: 0x005C52B0 | address: VERIFIED
// 1.1.0 FO: 0x001C47E0 | RVA: 0x001C53E0 | VA: 0x005C53E0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_OpenLock(cEmDoor *pEm)
{
  double base_dir;
  double v3;
  float pEma;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pEm->flag_3D0 |= 0x30000000u;
    base_dir = pEm->base_dir_7A0;
    pEm->Timer_40C = 0x14;
    if ( pEm->r_no_3_FF )
    {
      v3 = base_dir - 1.570796370506287;
      pEm->Open_flag_845 = 1;
    }
    else
    {
      v3 = base_dir + 1.570796370506287;
      pEm->Open_flag_845 = 0;
    }
    ++pEm->r_no_2_FE;
    pEma = v3;
    pEm->ang_A0.y = pEma;
  }
  if ( (pEm->Be_flg_408 & 1) == 0 )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
LABEL_10:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoor_R1_CloseLock
// FO: 0x001C47A0 | RVA: 0x001C53A0 | VA: 0x005C53A0 | address: VERIFIED
// 1.1.0 FO: 0x001C48D0 | RVA: 0x001C54D0 | VA: 0x005C54D0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_CloseLock(cEmDoor *pEm)
{
  int Timer;
  float pEma;
  float pEmb;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    pEm->flag_3D0 &= 0xCFFFFFFF;
    pEm->Timer_40C = 0x14;
    ++pEm->r_no_2_FE;
  }
  pEma = Muku2(pEm->ang_A0.y, pEm->base_dir_7A0, 3.1415927) * 0.300000011920929;
  pEmb = pEma + pEm->ang_A0.y;
  pEm->ang_A0.y = pEmb;
  pEm->ang_A0.y = LIMIT_ANGLE(pEmb);
  Timer = pEm->Timer_40C;
  if ( Timer )
  {
    pEm->Timer_40C = Timer - 1;
  }
  else
  {
    pEm->ang_A0.y = pEm->base_dir_7A0;
    if ( (pEm->Be_flg_408 & 1) == 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
LABEL_9:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoorLockBendMove
// FO: 0x001C48E0 | RVA: 0x001C54E0 | VA: 0x005C54E0 | address: VERIFIED
// 1.1.0 FO: 0x001C4A10 | RVA: 0x001C5610 | VA: 0x005C5610 | code: same
// called by: cEmDoor::move
// call: void __usercall emDoorLockBendMove(cEmDoor *pEm@<esi>)
//======================================================================
void emDoorLockBendMove(cEmDoor *pEm)
{
  cModel *pLockL;
  cModel *pLockR;
  cModel *pChain;

  pLockL = pEm->pLockL_830;
  if ( pLockL )
  {
    cModel::getPartsPtr(pLockL, 1)->ang_A0.x = pEm->Lock_L_bend_794;
    pEm->Lock_L_bend_794 = pEm->Lock_L_bend_794 * 0.699999988079071;
  }
  pLockR = pEm->pLockR_834;
  if ( pLockR )
  {
    cModel::getPartsPtr(pLockR, 1)->ang_A0.x = pEm->Lock_R_bend_798;
    pEm->Lock_R_bend_798 = pEm->Lock_R_bend_798 * 0.699999988079071;
  }
  pChain = pEm->pChain_838;
  if ( pChain )
  {
    cModel::getPartsPtr(pChain, 1)->ang_A0.x = pEm->Chain_bend_79C;
    cModel::getPartsPtr(pEm->pChain_838, 2)->ang_A0.x = pEm->Chain_bend_79C;
    cModel::getPartsPtr(pEm->pChain_838, 3)->ang_A0.x = pEm->Chain_bend_79C;
    pEm->Chain_bend_79C = pEm->Chain_bend_79C * 0.699999988079071;
  }
}

//======================================================================
// emDoorLockMove
// FO: 0x001C49D0 | RVA: 0x001C55D0 | VA: 0x005C55D0 | address: VERIFIED
// 1.1.0 FO: 0x001C4B00 | RVA: 0x001C5700 | VA: 0x005C5700 | code: same
// called by: cEmDoor::move
// call: void __usercall emDoorLockMove(cEmDoor *pEm@<ecx>)
//======================================================================
void emDoorLockMove(cEmDoor *pEm)
{
  float x;
  float z;
  cModel *pLockR;
  float ang_z;
  float ang_x;
  float y;
  cModel *pChain;
  float limitAngleRet;
  float v10;
  float v11;
  Vec src;

  if ( pEm->pLockL_830 )
  {
    src.x = -1160.0;
    src.y = 1050.0;
    src.z = 80.0;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    pEm->pLockL_830->pos_94 = src;
    pEm->pLockL_830->ang_A0 = pEm->ang_A0;
  }
  if ( pEm->pLockR_834 )
  {
    x = pEm->ang_A0.x;
    z = pEm->ang_A0.z;
    v11 = pEm->ang_A0.y + 3.141592741012573;
    limitAngleRet = LIMIT_ANGLE(v11);
    src.x = -1160.0;
    src.y = 1050.0;
    src.z = -80.0;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    pEm->pLockR_834->pos_94 = src;
    pLockR = pEm->pLockR_834;
    pLockR->ang_A0.x = x;
    pLockR->ang_A0.y = limitAngleRet;
    pLockR->ang_A0.z = z;
  }
  if ( pEm->pChain_838 )
  {
    ang_z = pEm->ang_A0.z;
    ang_x = pEm->ang_A0.x;
    src.x = -650.0;
    y = pEm->ang_A0.y;
    src.y = 1550.0;
    src.z = 30.0;
    v10 = ang_z;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    pEm->pChain_838->pos_94 = src;
    pChain = pEm->pChain_838;
    pChain->ang_A0.x = ang_x;
    pChain->ang_A0.y = y;
    pChain->ang_A0.z = v10;
  }
}

//======================================================================
// emDoorYarareInit
// FO: 0x001C4C20 | RVA: 0x001C5820 | VA: 0x005C5820 | address: VERIFIED
// 1.1.0 FO: 0x001C4D50 | RVA: 0x001C5950 | VA: 0x005C5950 | code: same
// called by: SetDoor
// call: void __usercall emDoorYarareInit(cEmDoor *pEm@<esi>)
//======================================================================
void emDoorYarareInit(cEmDoor *pEm)
{
  uint8_t type2;
  int flag;
  int v3;
  double v4;
  float x;
  float xa;
  float xb;
  float xc;
  float xd;
  float xe;
  float y;
  float z;
  float w;
  float height;
  float extent;
  float extenta;
  uint16_t flag2;
  float v18;
  float v19;
  float v20;
  float height2;
  float v22;
  float v23;

  type2 = pEm->type_101;
  if ( type2 != 2 && type2 != 7 )
  {
    flag = type2 != 0 ? 0x41 : 0x21;
    v3 = type2 - 4;
    extent = 55.0;
    if ( v3 )
    {
      x = -pEm->Width_42C;
      if ( v3 == 1 )
      {
        YarareInitCube(pEm, x, 0.0, 0.0, pEm->Width_42C, 1350.0, extent, 0, flag);
        v20 = pEm->Height_428 - 600.0;
        xb = -pEm->Width_42C;
        YarareAddCube(pEm, pEm->YarareTbl_430, xb, v20, 0.0, pEm->Width_42C, 600.0, 55.0, 0, flag);
        YarareAddCube(pEm, &pEm->YarareTbl_430[1], -75.0, 0.0, 0.0, 75.0, pEm->Height_428, 55.0, 0, flag);
        flag2 = flag;
        extenta = 55.0;
        height = pEm->Height_428;
        w = 75.0;
        z = 0.0;
        y = 0.0;
        v19 = -(pEm->Width_42C + pEm->Width_42C - 75.0);
      }
      else
      {
        YarareInitCube(pEm, x, 0.0, 0.0, pEm->Width_42C, pEm->Height_428, extent, 0, flag);
        v18 = pEm->Height_428 - 300.0;
        xa = -pEm->Width_42C;
        YarareAddCube(pEm, pEm->YarareTbl_430, xa, v18, 0.0, pEm->Width_42C, 300.0, 55.0, 0, flag);
        YarareAddCube(pEm, &pEm->YarareTbl_430[1], -100.0, 0.0, 0.0, 100.0, pEm->Height_428, 55.0, 0, flag);
        flag2 = flag;
        extenta = 55.0;
        height = pEm->Height_428;
        w = 100.0;
        z = 0.0;
        y = 0.0;
        v19 = -(pEm->Width_42C + pEm->Width_42C - 100.0);
      }
      v4 = v19;
    }
    else
    {
      height2 = pEm->Height_428 - 1000.0;
      xc = -pEm->Width_42C;
      YarareInitCube(pEm, xc, 0.0, 0.0, pEm->Width_42C, height2, extent, 0, flag);
      v22 = pEm->Height_428 - 370.0;
      xd = -pEm->Width_42C;
      YarareAddCube(pEm, pEm->YarareTbl_430, xd, v22, 0.0, pEm->Width_42C, 370.0, 55.0, 0, flag);
      YarareAddCube(pEm, &pEm->YarareTbl_430[1], -170.0, 0.0, 0.0, 170.0, pEm->Height_428, 55.0, 0, flag);
      flag2 = flag;
      extenta = 55.0;
      height = pEm->Height_428;
      w = 170.0;
      z = 0.0;
      y = 0.0;
      v23 = -(pEm->Width_42C + pEm->Width_42C - 170.0);
      v4 = v23;
    }
    xe = v4;
    YarareAddCube(pEm, &pEm->YarareTbl_430[2], xe, y, z, w, height, extenta, 0, flag2);
  }
}

//======================================================================
// cEmDoor::ckLock
// FO: 0x001C50E0 | RVA: 0x001C5CE0 | VA: 0x005C5CE0 | address: VERIFIED
// 1.1.0 FO: 0x001C5210 | RVA: 0x001C5E10 | VA: 0x005C5E10 | code: same
// called by: R20fMain, r20a_DoorLock, r212_DoorLock
// does: Tells whether a door still has a lock.
// call: __thiscall
//======================================================================
BOOL cEmDoor::ckLock(cEmDoor *this)
{
  return this->pLockL_830 || this->pLockR_834 != 0;
}

//======================================================================
// cEmDoor::setChain
// FO: 0x001C5110 | RVA: 0x001C5D10 | VA: 0x005C5D10 | address: VERIFIED
// 1.1.0 FO: 0x001C5240 | RVA: 0x001C5E40 | VA: 0x005C5E40 | code: same
// called by: Et09_init
// call: __thiscall
//======================================================================
void cEmDoor::setChain(cEmDoor *this, cModelData *bin, uint32_t tpl)
{
  uint16_t *EtcFlgPtr;
  uint16_t *EtcFlgPtr2;
  cObj12 *obj12;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  double v10;
  Vec src;
  Mtx m;

  if ( this->hp_324 > 0 )
  {
    EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
    src.x = -650.0;
    src.y = 1550.0;
    EtcFlgPtr2 = EtcFlgPtr;
    src.z = 30.0;
    RotMatrix(m, &this->ang_A0);
    TransMatrix(m, &this->pos_94);
    ScaleMatrix(m, &this->scale_AC);
    PSMTXMultVec(m, &src, &src);
    obj12 = SetObj12(bin, tpl, &src, &this->ang_A0);
    this->pChain_838 = obj12;
    if ( obj12 )
    {
      obj12->LightInfo_164.EnableMask_50 = 0x10;
      this->pChain_838->setNoSuspend(this->pChain_838, 1);
      if ( EtcFlgPtr2 )
      {
        if ( (*(uint8_t *)EtcFlgPtr2 & 8) != 0 )
        {
          PartsPtr = cModel::getPartsPtr(this->pChain_838, 1);
          PartsPtr->scale_AC.x = 0.0;
          PartsPtr->scale_AC.y = 0.0;
          PartsPtr->scale_AC.z = 0.0;
        }
        else
        {
          YarareAddCube(this, &this->YarareTbl_430[0xD], -650.0, 1350.0, 50.0, 650.0, 350.0, 100.0, 0, 1u);
          this->Chain_hp_780[0] = 2;
        }
        if ( (*(uint8_t *)EtcFlgPtr2 & 0x10) != 0 )
        {
          part = cModel::getPartsPtr(this->pChain_838, 2);
          part->scale_AC.x = 0.0;
          part->scale_AC.y = 0.0;
          part->scale_AC.z = 0.0;
        }
        else
        {
          YarareAddCube(this, &this->YarareTbl_430[0xE], -650.0, 1000.0, 50.0, 650.0, 350.0, 100.0, 0, 1u);
          this->Chain_hp_780[1] = 2;
        }
        if ( (*(uint8_t *)EtcFlgPtr2 & 0x20) != 0 )
        {
          part2 = cModel::getPartsPtr(this->pChain_838, 3);
          part2->scale_AC.x = 0.0;
          part2->scale_AC.y = 0.0;
          part2->scale_AC.z = 0.0;
        }
        else
        {
          YarareAddCube(this, &this->YarareTbl_430[0xF], -650.0, 700.0, 50.0, 650.0, 300.0, 100.0, 0, 1u);
          this->Chain_hp_780[2] = 2;
        }
      }
      cEm::setStatus(this, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
      if ( this->Chain_hp_780[0] > 0 )
      {
        this->target_offset1_3F8.x = -650.0;
        v10 = 1450.0;
LABEL_17:
        this->target_offset1_3F8.y = v10;
        this->target_offset1_3F8.z = 50.0;
        this->target_parts1_404 = 0;
        return;
      }
      if ( this->Chain_hp_780[1] > 0 )
      {
        this->target_offset1_3F8.x = -650.0;
        v10 = 1150.0;
        goto LABEL_17;
      }
      cEm::clearStatus(this, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    }
  }
}

//======================================================================
// cEmDoor::setEff
// FO: 0x001C54C0 | RVA: 0x001C60C0 | VA: 0x005C60C0 | address: VERIFIED
// 1.1.0 FO: 0x001C55F0 | RVA: 0x001C61F0 | VA: 0x005C61F0 | code: same
// called by: Et03_init, Et09_init, Et0d_init, Et13_init, Et16_init, Et17_init, Et18_init, Et20_init (+31 more)
// call: __thiscall
//======================================================================
void cEmDoor::setEff(cEmDoor *this, uint8_t eff_id)
{
  this->Eff_id_844 = eff_id;
}

//======================================================================
// cEmDoor::setYarare
// FO: 0x001C54E0 | RVA: 0x001C60E0 | VA: 0x005C60E0 | address: VERIFIED
// 1.1.0 FO: 0x001C5610 | RVA: 0x001C6210 | VA: 0x005C6210 | code: same
// called by: Et03_init, Et13_init, Et18_init, Et20_init, Et22_init, Et32_init, Et33_init, Et3d_init (+3 more)
// call: __thiscall
//======================================================================
void cEmDoor::setYarare(cEmDoor *this)
{
  uint8_t type2;
  uint16_t flag;
  bool flag2;
  double v5;
  cParts *part;
  double v7;
  cParts *part2;
  double v9;
  cParts *part3;
  double v11;
  cParts *part4;
  double v13;
  cParts *part5;
  double v15;
  cParts *part6;
  double v17;
  cParts *part7;
  cParts *part8;
  cParts *PartsPtr;
  float x;
  float xa;
  float xb;
  float xc;
  float xd;
  float xe;
  float xf;
  float z;
  float za;
  float zb;
  float zc;
  float zd;
  float ze;
  float zf;
  uint16_t *EtcFlgPtr;

  type2 = this->type_101;
  if ( (!type2 || (flag = 0x41, type2 == 4)) && (flag = 0x21, type2 == 4) )
  {
    EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
    PartsPtr = cModel::getPartsPtr(this, 1);
    YarareAddCube(this, &this->YarareTbl_430[3], 0.0, -350.0, 0.0, 350.0, 700.0, 65.0, 2, 0x21u);
    PartsPtr->scale_AC.x = 1.0;
    PartsPtr->scale_AC.y = 1.0;
    PartsPtr->scale_AC.z = 1.0;
    if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 8) != 0 )
    {
      this->YarareTbl_430[3].flag_24 &= ~1u;
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
      this->flag_3D0 |= 0xFFC0u;
    }
  }
  else
  {
    flag2 = (this->flag_3D0 & 0x8000) == 0;
    this->yarare_344.height_1C = 500.0;
    if ( flag2 )
    {
      YarareAddCube(this, &this->YarareTbl_430[3], 0.0, -300.0, 0.0, 300.0, 600.0, 65.0, 2, flag);
      v5 = 0.0;
    }
    else
    {
      part = cModel::getPartsPtr(this, 1);
      v5 = 0.0;
      part->scale_AC.x = 0.0;
      part->scale_AC.y = 0.0;
      part->scale_AC.z = 0.0;
    }
    if ( (this->flag_3D0 & 0x4000) != 0 )
    {
      part2 = cModel::getPartsPtr(this, 2);
      v7 = 0.0;
      part2->scale_AC.x = 0.0;
      part2->scale_AC.y = 0.0;
      part2->scale_AC.z = 0.0;
    }
    else
    {
      z = v5;
      x = v5;
      YarareAddCube(this, &this->YarareTbl_430[4], x, -300.0, z, 300.0, 600.0, 65.0, 3, flag);
      v7 = 0.0;
    }
    if ( (this->flag_3D0 & 0x2000) != 0 )
    {
      part3 = cModel::getPartsPtr(this, 3);
      v9 = 0.0;
      part3->scale_AC.x = 0.0;
      part3->scale_AC.y = 0.0;
      part3->scale_AC.z = 0.0;
    }
    else
    {
      za = v7;
      xa = v7;
      YarareAddCube(this, &this->YarareTbl_430[5], xa, -300.0, za, 300.0, 600.0, 65.0, 4, flag);
      v9 = 0.0;
    }
    if ( (this->flag_3D0 & 0x1000) != 0 )
    {
      part4 = cModel::getPartsPtr(this, 4);
      v11 = 0.0;
      part4->scale_AC.x = 0.0;
      part4->scale_AC.y = 0.0;
      part4->scale_AC.z = 0.0;
    }
    else
    {
      zb = v9;
      xb = v9;
      YarareAddCube(this, &this->YarareTbl_430[6], xb, -300.0, zb, 300.0, 600.0, 65.0, 5, flag);
      v11 = 0.0;
    }
    if ( (this->flag_3D0 & 0x800) != 0 )
    {
      part5 = cModel::getPartsPtr(this, 5);
      v13 = 0.0;
      part5->scale_AC.x = 0.0;
      part5->scale_AC.y = 0.0;
      part5->scale_AC.z = 0.0;
    }
    else
    {
      zc = v11;
      xc = v11;
      YarareAddCube(this, &this->YarareTbl_430[7], xc, -300.0, zc, 300.0, 600.0, 65.0, 6, flag);
      v13 = 0.0;
    }
    if ( (this->flag_3D0 & 0x400) != 0 )
    {
      part6 = cModel::getPartsPtr(this, 6);
      v15 = 0.0;
      part6->scale_AC.x = 0.0;
      part6->scale_AC.y = 0.0;
      part6->scale_AC.z = 0.0;
    }
    else
    {
      zd = v13;
      xd = v13;
      YarareAddCube(this, &this->YarareTbl_430[8], xd, -300.0, zd, 300.0, 600.0, 65.0, 7, flag);
      v15 = 0.0;
    }
    if ( (this->flag_3D0 & 0x200) != 0 )
    {
      part7 = cModel::getPartsPtr(this, 7);
      v17 = 0.0;
      part7->scale_AC.x = 0.0;
      part7->scale_AC.y = 0.0;
      part7->scale_AC.z = 0.0;
    }
    else
    {
      ze = v15;
      xe = v15;
      YarareAddCube(this, &this->YarareTbl_430[9], xe, -300.0, ze, 300.0, 600.0, 65.0, 8, flag);
      v17 = 0.0;
    }
    if ( (this->flag_3D0 & 0x100) != 0 )
    {
      part8 = cModel::getPartsPtr(this, 8);
      part8->scale_AC.x = 0.0;
      part8->scale_AC.y = 0.0;
      part8->scale_AC.z = 0.0;
    }
    else
    {
      zf = v17;
      xf = v17;
      YarareAddCube(this, &this->YarareTbl_430[0xA], xf, -300.0, zf, 300.0, 600.0, 65.0, 9, flag);
    }
  }
}

//======================================================================
// cEmDoor::ckKick
// FO: 0x001C5AB0 | RVA: 0x001C66B0 | VA: 0x005C66B0 | address: VERIFIED
// 1.1.0 FO: 0x001C5BE0 | RVA: 0x001C67E0 | VA: 0x005C67E0 | code: same
// called by: plemDoorKick, subDoorKick
// call: __thiscall
//======================================================================
BOOL cEmDoor::ckKick(cEmDoor *this, Vec *pPos)
{
  KEY_FLAG Key_flag;
  Vec src;
  float m[3][4];

  Key_flag = this->Key_flag_804;
  if ( Key_flag != 0x99 /* no key */
    && ((0x80000000 >> (Key_flag & 0x1F)) & pG->Flags_KEY_LOCK_0_52EC[Key_flag >> 5]) == 0
    || this->Lock_L_hp_78C > 1
    || this->Lock_R_hp_790 > 1
    || this->Chain_hp_780[0] + this->Chain_hp_780[1] + this->Chain_hp_780[2] > 1 )
  {
    return 0;
  }
  PSMTXRotRad(m, 0x79, this->base_dir_7A0);
  TransMatrix(m, &this->pos_94);
  src.x = -1000.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(m, &src, &src);
  return 1;
}

//======================================================================
// cEmDoor::setOpen
// FO: 0x001C5BC0 | RVA: 0x001C67C0 | VA: 0x005C67C0 | address: VERIFIED
// 1.1.0 FO: 0x001C5CF0 | RVA: 0x001C68F0 | VA: 0x005C68F0 | code: same
// called by: R20bEmSetMain, R50eInit, R517_CleanupRoomAndOpenDoor, em10DoorOpenCk, em10SetDamageDoor, em22DoorOpenCk, em2cDoorOpenCk2, em2dDoorOpenCk (+6 more)
// does: Opens a door away from a position.
// call: __thiscall
//======================================================================
void cEmDoor::setOpen(cEmDoor *this, Vec *pPos, uint32_t mode, uint32_t se_off, uint32_t down_ck)
{
  Vec *p_pos;
  Vec *p_pos2;
  cEmDoor *pMod;

  if ( this->hp_324 > 0 )
  {
    this->Open_pos_80C = *pPos;
    if ( (uint8_t)(this->type_101 - 2) <= 1u || down_ck )
      *(uint32_t *)&this->r_no_0_FC = mode ? 0x1000801 : 0x801;
    else
      *(uint32_t *)&this->r_no_0_FC = mode ? 0x1000101 : 0x101;
    this->flag_3D0 |= 0x20000000u;
    emDoorSetDmgLock_L(this, 1u);
    emDoorSetDmgLock_R(this, 1u);
    emDoorSetDmgChain(this, 0);
    emDoorSetDmgChain(this, 1u);
    emDoorSetDmgChain(this, 2u);
    if ( !se_off )
    {
      switch ( this->type_101 )
      {
        case 1:
        case 4:
        case 5:
        case 7:
          pMod = this;
          p_pos = &this->pos_94;
          if ( !mode )
            goto LABEL_14;
          SndCall(1u, 0x20u, p_pos, 0, 0, this);
          break;
        case 2:
          pMod = this;
          p_pos = &this->pos_94;
          if ( mode )
            SndCall(6u, 0x17u, p_pos, 0, 0, this);
          else
LABEL_14:
            SndCall(1u, 0x1Cu, p_pos, 0, 0, pMod);
          break;
        case 3:
          SndCall(6u, 0x2Cu, &this->pos_94, 0, 0, this);
          break;
        default:
          p_pos2 = &this->pos_94;
          if ( mode )
            SndCall(1u, 0x1Eu, p_pos2, 0, 0, this);
          else
            SndCall(1u, 0x19u, p_pos2, 0, 0, this);
          break;
      }
    }
  }
}

//======================================================================
// cEmDoor::setOpen2
// FO: 0x001C5DC0 | RVA: 0x001C69C0 | VA: 0x005C69C0 | address: VERIFIED
// 1.1.0 FO: 0x001C5EF0 | RVA: 0x001C6AF0 | VA: 0x005C6AF0 | code: same
// called by: plemDoorOpen
// call: __thiscall
//======================================================================
void cEmDoor::setOpen2(cEmDoor *this, uint32_t type)
{
  if ( this->hp_324 > 0 )
  {
    if ( pSUB && pSUB->l_pl_378 < 25000000.0 )
    {
      if ( type )
        *(uint32_t *)&this->r_no_0_FC = 0x3000201;
      else
        *(uint32_t *)&this->r_no_0_FC = 0x2000201;
    }
    else if ( type )
    {
      *(uint32_t *)&this->r_no_0_FC = 0x1000201;
    }
    else
    {
      *(uint32_t *)&this->r_no_0_FC = 0x201;
    }
    this->flag_3D0 |= 0x20000000u;
    emDoorSetDmgLock_L(this, 1u);
    emDoorSetDmgLock_R(this, 1u);
    emDoorSetDmgChain(this, 0);
    emDoorSetDmgChain(this, 1u);
    emDoorSetDmgChain(this, 2u);
  }
}

//======================================================================
// cEmDoor::setShock
// FO: 0x001C5E90 | RVA: 0x001C6A90 | VA: 0x005C6A90 | address: VERIFIED
// 1.1.0 FO: 0x001C5FC0 | RVA: 0x001C6BC0 | VA: 0x005C6BC0 | code: same
// called by: em10SetDamageDoor, em2cDoorOpenCk, plemDoorKick, subDoorKick
// call: __thiscall
//======================================================================
void cEmDoor::setShock(cEmDoor *this, uint32_t mode, Vec *pPos, uint32_t se_off)
{
  cModel *pLockL;
  cModel *pLockR;
  cModel *pChain;
  uint32_t v8;
  int *Chain_hp;
  uint32_t v10;
  int Lock_L_hp;
  int Lock_L_hp2;
  int Lock_R_hp;
  int Lock_R_hp2;
  uint32_t no2;
  int *Chain_hp2;
  Vec *p_pos;
  Vec *p_pos2;
  float a2a;

  if ( this->hp_324 <= 0 )
    return;
  a2a = Muku(&this->pos_94, pPos, this->base_dir_7A0, 3.1415927);
  if ( a2a < 0.0 )
    a2a = -a2a;
  if ( a2a >= 1.570796370506287 )
  {
    pLockR = this->pLockR_834;
    if ( pLockR )
    {
      EstSet_0(pLockR, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pLockR, 0);
      this->Lock_R_bend_798 = -1.5707964;
    }
  }
  else
  {
    pLockL = this->pLockL_830;
    if ( pLockL )
    {
      EstSet_0(pLockL, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pLockL, 0);
      this->Lock_L_bend_794 = -1.5707964;
    }
  }
  pChain = this->pChain_838;
  if ( !pChain )
    goto LABEL_22;
  v8 = 0;
  Chain_hp = this->Chain_hp_780;
  while ( *Chain_hp <= 0 )
  {
    ++v8;
    ++Chain_hp;
    if ( v8 >= 3 )
      goto LABEL_20;
  }
  if ( v8 )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
        EstSet_0(pChain, 0xFFFFFFFF, 0, 0, 0xCFu, 6u, ESP_CORE_FLAG_NONE, 0, pChain, 0);
    }
    else
    {
      EstSet_0(pChain, 0xFFFFFFFF, 0, 0, 0xCFu, 5u, ESP_CORE_FLAG_NONE, 0, pChain, 0);
    }
  }
  else
  {
    EstSet_0(pChain, 0xFFFFFFFF, 0, 0, 0xCFu, 4u, ESP_CORE_FLAG_NONE, 0, pChain, 0);
  }
LABEL_20:
  this->Chain_bend_79C = -1.5707964;
  if ( mode != 2 )
  {
    SndCall(6u, 0x15u, &this->pos_94, 0, 0, this);
LABEL_22:
    if ( mode != 2 )
    {
      if ( a2a >= 1.570796370506287 )
      {
        if ( this->pLockR_834 )
        {
          Lock_R_hp = this->Lock_R_hp_790;
          if ( Lock_R_hp > 1 )
          {
            this->Lock_R_hp_790 = Lock_R_hp - 1;
            if ( (Rnd() & 1) != 0 && (this->Be_flg_408 & 2) == 0 )
            {
              Lock_R_hp2 = this->Lock_R_hp_790;
              if ( Lock_R_hp2 > 1 )
                this->Lock_R_hp_790 = Lock_R_hp2 - 1;
            }
          }
          EstSet_0(this->pLockR_834, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, this->pLockR_834, 0);
          this->Lock_R_bend_798 = -1.5707964;
        }
      }
      else if ( this->pLockL_830 )
      {
        Lock_L_hp = this->Lock_L_hp_78C;
        if ( Lock_L_hp > 1 )
        {
          this->Lock_L_hp_78C = Lock_L_hp - 1;
          if ( (Rnd() & 1) != 0 && (this->Be_flg_408 & 2) == 0 )
          {
            Lock_L_hp2 = this->Lock_L_hp_78C;
            if ( Lock_L_hp2 > 1 )
              this->Lock_L_hp_78C = Lock_L_hp2 - 1;
          }
        }
        EstSet_0(this->pLockL_830, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, this->pLockL_830, 0);
        this->Lock_L_bend_794 = -1.5707964;
      }
      if ( this->pChain_838 )
      {
        no2 = 0;
        Chain_hp2 = this->Chain_hp_780;
        while ( *Chain_hp2 <= 0 )
        {
          ++no2;
          ++Chain_hp2;
          if ( no2 >= 3 )
            goto LABEL_45;
        }
        if ( --this->Chain_hp_780[no2] <= 0 )
        {
          this->Chain_hp_780[no2] = 1;
          emDoorSetDmgChain(this, no2);
        }
      }
LABEL_45:
      if ( !se_off )
      {
        switch ( this->type_101 )
        {
          case 1:
          case 2:
          case 4:
          case 5:
          case 7:
            p_pos = &this->pos_94;
            if ( mode )
              SndCall(1u, 0x1Fu, p_pos, 0, 0, this);
            else
              SndCall(1u, 0x1Bu, p_pos, 0, 0, this);
            break;
          case 3:
            SndCall(6u, 0x2Bu, &this->pos_94, 0, 0, this);
            break;
          default:
            p_pos2 = &this->pos_94;
            if ( mode )
              SndCall(1u, 0x1Du, p_pos2, 0, 0, this);
            else
              SndCall(1u, 0x18u, p_pos2, 0, 0, this);
            break;
        }
        if ( this->pLockR_834 || this->pLockL_830 )
          SndCall(6u, 0x5Du, &this->pos_94, 0, 0, this);
      }
      *(uint32_t *)&this->r_no_0_FC = 0x501;
    }
  }
}

//======================================================================
// cEmDoor::setBreak
// FO: 0x001C62A0 | RVA: 0x001C6EA0 | VA: 0x005C6EA0 | address: VERIFIED
// 1.1.0 FO: 0x001C63D0 | RVA: 0x001C6FD0 | VA: 0x005C6FD0 | code: same
// called by: destroy_3, em10SetDamageDoor, em39_R1_AtkDoor, emDoorDmCkWood, r11e_sakuA_destroy, r11e_sakuB_destroy, r320_appear_d, r320_appear_e (+2 more)
// does: Breaks a door.
// call: __thiscall
//======================================================================
void cEmDoor::setBreak(cEmDoor *this, Vec *pPos)
{
  if ( this->hp_324 > 0 )
  {
    emDoorSetDmgLock_L(this, 1u);
    emDoorSetDmgLock_R(this, 1u);
    emDoorSetDmgChain(this, 0);
    emDoorSetDmgChain(this, 1u);
    emDoorSetDmgChain(this, 2u);
    if ( (uint8_t)(this->type_101 - 2) > 1u )
    {
      EstSet_0(this, 0xFFFFFFFF, 0, 0, this->Eff_id_844, 6u, ESP_CORE_FLAG_NONE, 0, this, 0);
      SndCall(6u, 0x37u, &this->pos_94, 0, 0, this);
      this->hp_324 = 0;
      *(uint32_t *)&this->r_no_0_FC = 0x401;
    }
    else if ( this->hp_324 > 0 )
    {
      this->Open_pos_80C = *pPos;
      if ( (uint8_t)(this->type_101 - 2) > 1u )
        *(uint32_t *)&this->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&this->r_no_0_FC = 0x801;
      this->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L(this, 1u);
      emDoorSetDmgLock_R(this, 1u);
      emDoorSetDmgChain(this, 0);
      emDoorSetDmgChain(this, 1u);
      emDoorSetDmgChain(this, 2u);
      switch ( this->type_101 )
      {
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
          SndCall(1u, 0x1Cu, &this->pos_94, 0, 0, this);
          break;
        case 3:
          SndCall(6u, 0x2Cu, &this->pos_94, 0, 0, this);
          break;
        default:
          SndCall(1u, 0x19u, &this->pos_94, 0, 0, this);
          break;
      }
    }
  }
}

//======================================================================
// cEmDoor::setOpenLock
// FO: 0x001C64B0 | RVA: 0x001C70B0 | VA: 0x005C70B0 | address: VERIFIED
// 1.1.0 FO: 0x001C65E0 | RVA: 0x001C71E0 | VA: 0x005C71E0 | code: same
// called by: R129EventS00_mb, R500_OpenDoorAndBreakRack, r100_DoorCk, r101_DoorCk, r104_execEvent00, r122_DoorCk_mb, r123_DoorCk_mb, r124_DoorCk_mb (+3 more)
// call: __thiscall
//======================================================================
void cEmDoor::setOpenLock(cEmDoor *this, uint8_t type)
{
  this->flag_3D0 |= 0x20000000u;
  *(uint16_t *)&this->r_no_0_FC = 0x601;
  this->r_no_2_FE = 0;
  this->r_no_3_FF = type;
  this->Be_flg_408 |= 1u;
}

//======================================================================
// cEmDoor::setCloseLock
// FO: 0x001C6500 | RVA: 0x001C7100 | VA: 0x005C7100 | address: VERIFIED
// 1.1.0 FO: 0x001C6630 | RVA: 0x001C7230 | VA: 0x005C7230 | code: same
// called by: Evt_R209S00_Func, Evt_R209S00_Func_R232, R105Main, R117Init, R133Init, R203Init, R205Init, R209Init (+32 more)
// call: __thiscall
//======================================================================
void cEmDoor::setCloseLock(cEmDoor *this)
{
  this->flag_3D0 &= ~0x20000000u;
  *(uint32_t *)&this->r_no_0_FC = 0x701;
  this->Be_flg_408 |= 1u;
}

//======================================================================
// cEmDoor::setClose
// FO: 0x001C6530 | RVA: 0x001C7130 | VA: 0x005C7130 | address: VERIFIED
// 1.1.0 FO: 0x001C6660 | RVA: 0x001C7260 | VA: 0x005C7260 | code: same
// called by: Evt_R209S00_Func, Evt_R209S00_Func_R232
// call: __thiscall
//======================================================================
void cEmDoor::setClose(cEmDoor *this)
{
  float *mat;

  this->ang_A0.y = this->base_dir_7A0;
  mat = this->mat_C[0];
  *(uint32_t *)&this->r_no_0_FC = 1;
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix((float (*)[4])mat, &this->pos_94);
  ScaleMatrix((float (*)[4])mat, &this->scale_AC);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}

//======================================================================
// cEmDoor::setDowned
// FO: 0x001C65A0 | RVA: 0x001C71A0 | VA: 0x005C71A0 | address: VERIFIED
// 1.1.0 FO: 0x001C66D0 | RVA: 0x001C72D0 | VA: 0x005C72D0 | code: same
// called by: R20cEmSetMain, R50fEmSetMain_mb
// call: __thiscall
//======================================================================
void cEmDoor::setDowned(cEmDoor *this, uint8_t type)
{
  uint16_t *EtcFlgPtr;
  uint16_t v4;

  this->Open_flag_845 = type;
  EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
  if ( EtcFlgPtr )
  {
    *EtcFlgPtr |= 1u;
    v4 = *EtcFlgPtr;
    if ( !this->Open_flag_845 )
    {
      *EtcFlgPtr = v4 | 0x40;
      *(uint32_t *)&this->r_no_0_FC = 0x901;
      return;
    }
    *EtcFlgPtr = v4 | 0x80;
  }
  *(uint32_t *)&this->r_no_0_FC = 0x901;
}

//======================================================================
// cEmDoor::setNormal
// FO: 0x001C6630 | RVA: 0x001C7230 | VA: 0x005C7230 | address: VERIFIED
// 1.1.0 FO: 0x001C6760 | RVA: 0x001C7360 | VA: 0x005C7360 | code: same
// called by: R129EventS00_mb, R22C_WORK::itemSave, R31bExecRoom03U3DieEnd, R31bInit, R507EventS00_mb, R50a_Event_Function_37E0, R514_showMessage_3C0F10, cR209Door::open (+22 more)
// call: __thiscall
//======================================================================
void cEmDoor::setNormal(cEmDoor *this)
{
  this->Be_flg_408 &= ~1u;
}

//======================================================================
// cEmDoor::setKey
// FO: 0x001C6640 | RVA: 0x001C7240 | VA: 0x005C7240 | address: VERIFIED
// 1.1.0 FO: 0x001C6770 | RVA: 0x001C7370 | VA: 0x005C7370 | code: same
// called by: R11dInit, R30cInit, R338Init
// call: __thiscall
//======================================================================
void cEmDoor::setKey(cEmDoor *this, uint32_t key_flag)
{
  this->Key_flag_804 = key_flag;
}

//======================================================================
// subDoorKick
// FO: 0x001C6660 | RVA: 0x001C7260 | VA: 0x005C7260 | address: VERIFIED
// 1.1.0 FO: 0x001C6790 | RVA: 0x001C7390 | VA: 0x005C7390 | code: same
// address taken by: SubOpenDoorSet
//======================================================================
void subDoorKick()
{
  cSubChar *partner;
  cEm *pEmCatch;
  int Work0;
  int v3;
  int Work02;
  int v5;
  uint16_t call_no;
  Vec *p_pos;
  cModel *model;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  if ( !pSUB->r_no_2_FE && cEmDoor::ckKick((cEmDoor *)pEmCatch, &pSUB->pos_94) )
    partner->r_no_2_FE = 2;
  switch ( partner->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2E)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++partner->r_no_2_FE;
      partner->m_Work0_574 = 0xE;
      goto LABEL_6;
    case 1:
LABEL_6:
      Work0 = partner->m_Work0_574;
      if ( Work0 )
      {
        v3 = Work0 - 1;
        partner->m_Work0_574 = v3;
        if ( !v3 )
        {
          cEmDoor::setShock((cEmDoor *)pEmCatch, 1u, &partner->pos_94, 0);
          pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
          pG->SeInfo_4F3C.pos_0 = partner->pos_94;
          pG->SeInfo_4F3C.type_C = 0;
        }
      }
      if ( MotionMove(partner, 0) )
      {
        EndSubDamage();
        cDmgInfo::set(&partner->m_DmgInfo_328, 0, 0x1Eu);
      }
      return;
    case 2:
      MotionSetCore(
        partner,
        &partner->Motion_1D8,
        (uint16_t *)((char *)partner->pFile_380 + *((uint32_t *)partner->pFile_380 + 0x2D)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++partner->r_no_2_FE;
      partner->m_Work0_574 = 0xE;
      goto LABEL_13;
    case 3:
LABEL_13:
      Work02 = partner->m_Work0_574;
      if ( Work02 )
      {
        v5 = Work02 - 1;
        partner->m_Work0_574 = v5;
        if ( !v5 )
        {
          if ( pEmCatch->hp_324 > 0 )
          {
            pEmCatch[1].target_parts1_404 = LODWORD(partner->pos_94.x);
            pEmCatch[2].__vftable = (cEm_vtbl *)LODWORD(partner->pos_94.y);
            pEmCatch[2].be_flag_4 = LODWORD(partner->pos_94.z);
            if ( (uint8_t)(pEmCatch->type_101 - 2) > 1u )
              *(uint32_t *)&pEmCatch->r_no_0_FC = 0x1000101;
            else
              *(uint32_t *)&pEmCatch->r_no_0_FC = 0x1000801;
            pEmCatch->flag_3D0 |= 0x20000000u;
            emDoorSetDmgLock_L((cEmDoor *)pEmCatch, 1u);
            emDoorSetDmgLock_R((cEmDoor *)pEmCatch, 1u);
            emDoorSetDmgChain((cEmDoor *)pEmCatch, 0);
            emDoorSetDmgChain((cEmDoor *)pEmCatch, 1u);
            emDoorSetDmgChain((cEmDoor *)pEmCatch, 2u);
            switch ( pEmCatch->type_101 )
            {
              case 1:
              case 4:
              case 5:
              case 7:
                model = pEmCatch;
                p_pos = &pEmCatch->pos_94;
                call_no = 0x20;
                goto LABEL_24;
              case 2:
                SndCall(6u, 0x17u, &pEmCatch->pos_94, 0, 0, pEmCatch);
                break;
              case 3:
                SndCall(6u, 0x2Cu, &pEmCatch->pos_94, 0, 0, pEmCatch);
                break;
              default:
                model = pEmCatch;
                p_pos = &pEmCatch->pos_94;
                call_no = 0x1E;
LABEL_24:
                SndCall(1u, call_no, p_pos, 0, 0, model);
                break;
            }
          }
          pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
          pG->SeInfo_4F3C.pos_0 = partner->pos_94;
          pG->SeInfo_4F3C.type_C = 0;
        }
      }
      if ( MotionMove(partner, 0) )
        EndSubDamage();
      break;
    default:
      return;
  }
}

//======================================================================
// cEmDoor::setDoor
// FO: 0x001C69F0 | RVA: 0x001C75F0 | VA: 0x005C75F0 | address: VERIFIED
// 1.1.0 FO: 0x001C6B20 | RVA: 0x001C7720 | VA: 0x005C7720 | code: same
// called by: R004Init, R104Init, R107Init, R129Init, R12aInit, R20bInit, R213Init, R218Init (+7 more)
// call: __thiscall
//======================================================================
void cEmDoor::setDoor(cEmDoor *this, cEmDoor *pDoor)
{
  if ( pDoor )
  {
    this->pDoor_83C = pDoor;
    pDoor->pDoor_83C = this;
  }
}

//======================================================================
// cEmDoor::setSeCancel
// FO: 0x001C6A10 | RVA: 0x001C7610 | VA: 0x005C7610 | address: VERIFIED
// 1.1.0 FO: 0x001C6B40 | RVA: 0x001C7740 | VA: 0x005C7740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmDoor::setSeCancel(cEmDoor *this)
{
  this->Se_cancel_846 = 1;
}

//======================================================================
// emDoorDmCkIron
// FO: 0x001C6A20 | RVA: 0x001C7620 | VA: 0x005C7620 | address: VERIFIED
// 1.1.0 FO: 0x001C6B50 | RVA: 0x001C7750 | VA: 0x005C7750 | code: same
// called by: cEmDoor::move
// call: void __usercall emDoorDmCkIron(cEmDoor *pEm@<eax>)
//======================================================================
void emDoorDmCkIron(cEmDoor *pEm)
{
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  uint8_t Eff_id;
  uint8_t type2;
  uint8_t Eff_id2;
  float mukuRet;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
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
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep != 0x10
        || (pEm->m_DmgInfo_328.m_Timer_5 = 0x11, pDamageYarare == &pEm->YarareTbl_430[0xC])
        || pDamageYarare == &pEm->YarareTbl_430[0xB]
        || pDamageYarare == &pEm->YarareTbl_430[0xD]
        || pDamageYarare == &pEm->YarareTbl_430[0xE]
        || pDamageYarare == &pEm->YarareTbl_430[0xF] )
      {
        switch ( Wep )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 0xB:
          case 0xC:
          case 0x10:
          case 0x11:
          case 0x15:
          case 0x1B:
          case 0x1D:
          case 0x26:
          case 0x27:
          case 0x2B:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
              goto LABEL_44;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
              goto LABEL_49;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( pDamageYarare != &pEm->YarareTbl_430[0xF] )
              goto LABEL_63;
            goto LABEL_25;
          case 7:
          case 8:
          case 0x21:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
            {
              if ( pEm->l_pl_378 < 25000000.0 )
              {
                if ( (pEm->Be_flg_408 & 2) != 0 )
                  goto LABEL_28;
                pEm->Lock_L_hp_78C = 0;
              }
LABEL_44:
              emDoorSetDmgLock_L(pEm, 0);
              return;
            }
            if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
            {
              if ( pEm->l_pl_378 < 25000000.0 )
              {
                if ( (pEm->Be_flg_408 & 2) != 0 )
                  goto LABEL_32;
                pEm->Lock_R_hp_790 = 0;
              }
LABEL_49:
              emDoorSetDmgLock_R(pEm, 0);
              return;
            }
            if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
              goto LABEL_25;
            Eff_id = pEm->Eff_id_844;
            if ( Eff_id != 0xFF )
              EmDmBloodSet2(pEm, Eff_id, 3u, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 9:
          case 0xA:
          case 0x28:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
            {
              if ( (pEm->Be_flg_408 & 2) != 0 )
              {
LABEL_28:
                pEm->Lock_L_hp_78C -= 4;
                emDoorSetDmgLock_L(pEm, 0);
              }
              else
              {
                emDoorSetDmgLock_L(pEm, 1u);
              }
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
            {
              if ( (pEm->Be_flg_408 & 2) != 0 )
              {
LABEL_32:
                pEm->Lock_R_hp_790 -= 4;
                emDoorSetDmgLock_R(pEm, 0);
              }
              else
              {
                emDoorSetDmgLock_R(pEm, 1u);
              }
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
            {
LABEL_21:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 0);
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
            {
LABEL_23:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 1u);
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
            {
LABEL_25:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 2u);
            }
            else
            {
LABEL_63:
              Eff_id2 = pEm->Eff_id_844;
              if ( Eff_id2 != 0xFF )
                EmDmBloodSet2(pEm, Eff_id2, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            break;
          default:
            type2 = pEm->type_101;
            if ( type2 >= 2u && (type2 <= 3u || type2 == 7) )
            {
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
            }
            else
            {
              mukuRet = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
              if ( fabsf(mukuRet) >= 1.570796370506287 )
                emDoorSetDmgLock_R(pEm, 1u);
              else
                emDoorSetDmgLock_L(pEm, 1u);
            }
            emDoorSetDmgChain(pEm, 0);
            emDoorSetDmgChain(pEm, 1u);
            emDoorSetDmgChain(pEm, 2u);
            goto LABEL_63;
        }
      }
      else
      {
        pEm->m_DmgInfo_328.m_Timer_5 = 0;
      }
    }
  }
}

//======================================================================
// emDoorDmCkIron2
// FO: 0x001C6FC0 | RVA: 0x001C7BC0 | VA: 0x005C7BC0 | address: VERIFIED
// 1.1.0 FO: 0x001C70F0 | RVA: 0x001C7CF0 | VA: 0x005C7CF0 | code: same
// called by: cEmDoor::move
// call: void __usercall emDoorDmCkIron2(cEmDoor *pEm@<eax>)
//======================================================================
void emDoorDmCkIron2(cEmDoor *pEm)
{
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  uint8_t Eff_id;
  uint8_t type2;
  uint8_t Eff_id2;
  float mukuRet;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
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
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep != 0x10
        || (pEm->m_DmgInfo_328.m_Timer_5 = 0x11, pDamageYarare == &pEm->YarareTbl_430[0xC])
        || pDamageYarare == &pEm->YarareTbl_430[0xB]
        || pDamageYarare == &pEm->YarareTbl_430[0xD]
        || pDamageYarare == &pEm->YarareTbl_430[0xE]
        || pDamageYarare == &pEm->YarareTbl_430[0xF] )
      {
        switch ( Wep )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 0xB:
          case 0xC:
          case 0x10:
          case 0x11:
          case 0x15:
          case 0x1B:
          case 0x1D:
          case 0x26:
          case 0x27:
          case 0x2B:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
              goto LABEL_39;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
              goto LABEL_44;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              goto LABEL_46;
            if ( pDamageYarare != &pEm->YarareTbl_430[0xE] )
              goto LABEL_33;
            goto LABEL_48;
          case 7:
          case 8:
          case 0x21:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
            {
              if ( pEm->l_pl_378 < 25000000.0 )
              {
                if ( (pEm->Be_flg_408 & 2) != 0 )
                  goto LABEL_25;
                pEm->Lock_L_hp_78C = 0;
              }
LABEL_39:
              emDoorSetDmgLock_L(pEm, 0);
              return;
            }
            if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
            {
              if ( pEm->l_pl_378 < 25000000.0 )
              {
                if ( (pEm->Be_flg_408 & 2) != 0 )
                  goto LABEL_29;
                pEm->Lock_R_hp_790 = 0;
              }
LABEL_44:
              emDoorSetDmgLock_R(pEm, 0);
              return;
            }
            if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              goto LABEL_46;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
              goto LABEL_48;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
              goto LABEL_34;
            if ( !pDamageYarare->parts_no_26 )
            {
              Eff_id = pEm->Eff_id_844;
              if ( Eff_id != 0xFF )
                EmDmBloodSet2(pEm, Eff_id, 3u, 0, ESP_CORE_FLAG_NONE, 0);
              return;
            }
            goto LABEL_62;
          case 9:
          case 0xA:
          case 0x28:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
            {
              if ( (pEm->Be_flg_408 & 2) != 0 )
              {
LABEL_25:
                pEm->Lock_L_hp_78C -= 4;
                emDoorSetDmgLock_L(pEm, 0);
              }
              else
              {
                emDoorSetDmgLock_L(pEm, 1u);
              }
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
            {
              if ( (pEm->Be_flg_408 & 2) != 0 )
              {
LABEL_29:
                pEm->Lock_R_hp_790 -= 4;
                emDoorSetDmgLock_R(pEm, 0);
              }
              else
              {
                emDoorSetDmgLock_R(pEm, 1u);
              }
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
            {
LABEL_46:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 0);
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
            {
LABEL_48:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 1u);
            }
            else
            {
LABEL_33:
              if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
              {
LABEL_34:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 2u);
              }
              else
              {
LABEL_61:
                if ( pDamageYarare->parts_no_26 )
                {
LABEL_62:
                  pEm->Door_hp_77C = 0.0;
                  emDoorSetDmgDoor(pEm);
                }
                else
                {
                  Eff_id2 = pEm->Eff_id_844;
                  if ( Eff_id2 != 0xFF )
                    EmDmBloodSet2(pEm, Eff_id2, 2u, 0, ESP_CORE_FLAG_NONE, 0);
                }
              }
            }
            break;
          default:
            type2 = pEm->type_101;
            if ( type2 >= 2u && (type2 <= 3u || type2 == 7) )
            {
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
            }
            else
            {
              mukuRet = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
              if ( fabsf(mukuRet) >= 1.570796370506287 )
                emDoorSetDmgLock_R(pEm, 1u);
              else
                emDoorSetDmgLock_L(pEm, 1u);
            }
            emDoorSetDmgChain(pEm, 0);
            emDoorSetDmgChain(pEm, 1u);
            emDoorSetDmgChain(pEm, 2u);
            goto LABEL_61;
        }
      }
      else
      {
        pEm->m_DmgInfo_328.m_Timer_5 = 0;
      }
    }
  }
}

//======================================================================
// emDoorDmCkIronDown
// FO: 0x001C7500 | RVA: 0x001C8100 | VA: 0x005C8100 | address: VERIFIED
// 1.1.0 FO: 0x001C7630 | RVA: 0x001C8230 | VA: 0x005C8230 | code: same
// called by: cEmDoor::move
// call: void __usercall emDoorDmCkIronDown(cEmDoor *pEm@<eax>)
//======================================================================
void emDoorDmCkIronDown(cEmDoor *pEm)
{
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  uint8_t Eff_id;
  uint8_t type2;
  uint8_t Eff_id2;
  float mukuRet;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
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
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep != 0x10
        || (pEm->m_DmgInfo_328.m_Timer_5 = 0x11, pDamageYarare == &pEm->YarareTbl_430[0xC])
        || pDamageYarare == &pEm->YarareTbl_430[0xB]
        || pDamageYarare == &pEm->YarareTbl_430[0xD]
        || pDamageYarare == &pEm->YarareTbl_430[0xE]
        || pDamageYarare == &pEm->YarareTbl_430[0xF] )
      {
        switch ( Wep )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 0xB:
          case 0xC:
          case 0x10:
          case 0x11:
          case 0x15:
          case 0x1B:
          case 0x1D:
          case 0x26:
          case 0x27:
          case 0x2B:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
              goto LABEL_44;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
              goto LABEL_49;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( pDamageYarare != &pEm->YarareTbl_430[0xF] )
              goto LABEL_63;
            goto LABEL_25;
          case 7:
          case 8:
          case 0x21:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
            {
              if ( pEm->l_pl_378 < 25000000.0 )
              {
                if ( (pEm->Be_flg_408 & 2) != 0 )
                  goto LABEL_28;
                pEm->Lock_L_hp_78C = 0;
              }
LABEL_44:
              emDoorSetDmgLock_L(pEm, 0);
              return;
            }
            if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
            {
              if ( pEm->l_pl_378 < 25000000.0 )
              {
                if ( (pEm->Be_flg_408 & 2) != 0 )
                  goto LABEL_32;
                pEm->Lock_R_hp_790 = 0;
              }
LABEL_49:
              emDoorSetDmgLock_R(pEm, 0);
              return;
            }
            if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
              goto LABEL_25;
            Eff_id = pEm->Eff_id_844;
            if ( Eff_id != 0xFF )
              EmDmBloodSet2(pEm, Eff_id, 3u, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 9:
          case 0xA:
          case 0x28:
            if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
            {
              if ( (pEm->Be_flg_408 & 2) != 0 )
              {
LABEL_28:
                pEm->Lock_L_hp_78C -= 4;
                emDoorSetDmgLock_L(pEm, 0);
              }
              else
              {
                emDoorSetDmgLock_L(pEm, 1u);
              }
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
            {
              if ( (pEm->Be_flg_408 & 2) != 0 )
              {
LABEL_32:
                pEm->Lock_R_hp_790 -= 4;
                emDoorSetDmgLock_R(pEm, 0);
              }
              else
              {
                emDoorSetDmgLock_R(pEm, 1u);
              }
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
            {
LABEL_21:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 0);
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
            {
LABEL_23:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 1u);
            }
            else if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
            {
LABEL_25:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 2u);
            }
            else
            {
LABEL_63:
              Eff_id2 = pEm->Eff_id_844;
              if ( Eff_id2 != 0xFF )
                EmDmBloodSet2(pEm, Eff_id2, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            break;
          default:
            type2 = pEm->type_101;
            if ( type2 >= 2u && (type2 <= 3u || type2 == 7) )
            {
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
            }
            else
            {
              mukuRet = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
              if ( fabsf(mukuRet) >= 1.570796370506287 )
                emDoorSetDmgLock_R(pEm, 1u);
              else
                emDoorSetDmgLock_L(pEm, 1u);
            }
            emDoorSetDmgChain(pEm, 0);
            emDoorSetDmgChain(pEm, 1u);
            emDoorSetDmgChain(pEm, 2u);
            goto LABEL_63;
        }
      }
      else
      {
        pEm->m_DmgInfo_328.m_Timer_5 = 0;
      }
    }
  }
}

//======================================================================
// emDoorSetBrkDoor
// FO: 0x001C7AA0 | RVA: 0x001C86A0 | VA: 0x005C86A0 | address: VERIFIED
// 1.1.0 FO: 0x001C7BD0 | RVA: 0x001C87D0 | VA: 0x005C87D0 | code: same
// called by: emDoorDmCkWood
// call: void __usercall emDoorSetBrkDoor(cEmDoor *pEm@<eax>, Vec *pPos@<ecx>)
//======================================================================
void emDoorSetBrkDoor(cEmDoor *pEm, Vec *pPos)
{
  double v3;
  float mukuRet;
  float v5;

  if ( pEm->hp_324 > 0 )
  {
    if ( (uint8_t)(pEm->type_101 - 2) > 1u )
    {
      if ( pEm->Eff_id_844 != 0xFF )
      {
        mukuRet = Muku(&pEm->pos_94, pPos, pEm->ang_A0.y, 3.1415927);
        v3 = mukuRet;
        if ( mukuRet < 0.0 )
        {
          v5 = -v3;
          v3 = v5;
        }
        if ( v3 >= 1.570796370506287 )
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 4u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        else
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 5u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      SndCall(6u, 0x37u, &pEm->pos_94, 0, 0, pEm);
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
    else
    {
      pEm->Open_pos_80C = *pPos;
      if ( (uint8_t)(pEm->type_101 - 2) > 1u )
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
      pEm->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L(pEm, 1u);
      emDoorSetDmgLock_R(pEm, 1u);
      emDoorSetDmgChain(pEm, 0);
      emDoorSetDmgChain(pEm, 1u);
      emDoorSetDmgChain(pEm, 2u);
      switch ( pEm->type_101 )
      {
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
          SndCall(1u, 0x1Cu, &pEm->pos_94, 0, 0, pEm);
          break;
        case 3:
          SndCall(6u, 0x2Cu, &pEm->pos_94, 0, 0, pEm);
          break;
        default:
          SndCall(1u, 0x19u, &pEm->pos_94, 0, 0, pEm);
          break;
      }
    }
  }
}

//======================================================================
// cEmDoor::setLock
// FO: 0x001C7CE0 | RVA: 0x001C88E0 | VA: 0x005C88E0 | address: VERIFIED
// 1.1.0 FO: 0x001C7E10 | RVA: 0x001C8A10 | VA: 0x005C8A10 | code: same
// called by: R004Init, R101Init, R106Init, R126Init, R127Init, R128Init, R20bInit, R20cExecCageDown (+10 more)
// call: __thiscall
//======================================================================
void cEmDoor::setLock(cEmDoor *this, cModelData *bin, uint32_t tpl, uint32_t type, uint32_t mode)
{
  uint16_t *EtcFlgPtr;
  cObj12 *obj12;
  float x;
  float z;
  cObj12 *obj122;
  float extent;
  float extenta;
  Vec ang;
  Vec src;
  float m[3][4];

  EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
  if ( this->hp_324 > 0 )
  {
    if ( type )
    {
      if ( !EtcFlgPtr || (*(uint8_t *)EtcFlgPtr & 4) == 0 )
      {
        this->flag_3D0 |= 0x80000000;
        this->target_offset0_388.x = -1160.0;
        this->target_parts0_394 = 0;
        this->target_parts1_404 = 0;
        this->target_offset0_388.y = 1050.0;
        this->target_offset0_388.z = 150.0;
        this->target_offset1_3F8.x = -1160.0;
        this->target_offset1_3F8.y = 1050.0;
        this->target_offset1_3F8.z = 150.0;
        cEm::clearStatus(this, EM_STATUS_LOCKOFF);
        src.x = -1160.0;
        src.y = 1050.0;
        src.z = 80.0;
        RotMatrix(m, &this->ang_A0);
        TransMatrix(m, &this->pos_94);
        ScaleMatrix(m, &this->scale_AC);
        PSMTXMultVec(m, &src, &src);
        obj12 = SetObj12(bin, tpl, &src, &this->ang_A0);
        this->pLockL_830 = obj12;
        if ( obj12 )
        {
          obj12->LightInfo_164.EnableMask_50 = 0x10;
          this->pLockL_830->setNoSuspend(this->pLockL_830, 1);
        }
        extent = 80.0;
        if ( mode )
        {
          YarareAddCube(this, &this->YarareTbl_430[0xC], -1150.0, 700.0, 80.0, 250.0, 450.0, extent, 0, 1u);
          this->Be_flg_408 |= 2u;
          this->Lock_L_hp_78C = 0xF;
        }
        else
        {
          YarareAddCube(this, &this->YarareTbl_430[0xC], -1150.0, 800.0, 80.0, 130.0, 350.0, extent, 0, 1u);
          this->Lock_L_hp_78C = (Rnd() & 1) + 3;
        }
      }
    }
    else if ( !EtcFlgPtr || (*(uint8_t *)EtcFlgPtr & 2) == 0 )
    {
      this->flag_3D0 |= 0x40000000u;
      this->target_offset0_388.x = -1160.0;
      this->target_parts0_394 = 0;
      this->target_parts1_404 = 0;
      this->target_offset0_388.y = 1050.0;
      this->target_offset0_388.z = -150.0;
      this->target_offset1_3F8.x = -1160.0;
      this->target_offset1_3F8.y = 1050.0;
      this->target_offset1_3F8.z = -150.0;
      cEm::clearStatus(this, EM_STATUS_LOCKOFF);
      src.x = -1160.0;
      src.y = 1050.0;
      src.z = -80.0;
      RotMatrix(m, &this->ang_A0);
      TransMatrix(m, &this->pos_94);
      ScaleMatrix(m, &this->scale_AC);
      PSMTXMultVec(m, &src, &src);
      x = this->ang_A0.x;
      z = this->ang_A0.z;
      ang.y = this->ang_A0.y;
      ang.x = x;
      ang.z = z;
      ang.y = ang.y + 3.141592741012573;
      ang.y = LIMIT_ANGLE(ang.y);
      obj122 = SetObj12(bin, tpl, &src, &ang);
      this->pLockR_834 = obj122;
      if ( obj122 )
      {
        obj122->LightInfo_164.EnableMask_50 = 4;
        this->pLockR_834->setNoSuspend(this->pLockR_834, 1);
      }
      extenta = 80.0;
      if ( mode )
      {
        YarareAddCube(this, &this->YarareTbl_430[0xB], -1150.0, 700.0, -80.0, 250.0, 450.0, extenta, 0, 1u);
        this->Be_flg_408 |= 2u;
        this->Lock_R_hp_790 = 0xF;
      }
      else
      {
        YarareAddCube(this, &this->YarareTbl_430[0xB], -1150.0, 800.0, -80.0, 130.0, 350.0, extenta, 0, 1u);
        this->Lock_R_hp_790 = (Rnd() & 1) + 3;
      }
    }
  }
}

//======================================================================
// plemDoorKick
// FO: 0x001C8230 | RVA: 0x001C8E30 | VA: 0x005C8E30 | address: VERIFIED
// 1.1.0 FO: 0x001C8360 | RVA: 0x001C8F60 | VA: 0x005C8F60 | code: same
// address taken by: emDoorAction, emDoorAction2, plemDoorOpen
//======================================================================
void plemDoorKick(cPlayer *pEm)
{
  cEm *pEmCatch;
  uint8_t r_no_2;
  cEmDoor *emDoor;
  uint32_t v4;
  cEmDoor *emDoor2;
  cEmDoor *emDoor3;
  float y;
  float z;
  float v9;
  uint16_t call_no;
  uint16_t call_no2;
  Vec *p_pos;
  Vec *pos3;
  float start_seq_frame;
  float start_seq_framea;
  cModel *model;
  cModel *pMod;
  cEm *pEmCatch2;
  Vec src;

  pEmCatch = pEm->pEmCatch_3C0;
  pEmCatch2 = pPL->pEmCatch_3C0;
  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pEmCatch2->pFile_380;
  if ( !r_no_2 || r_no_2 == 4 )
  {
    if ( cEmDoor::ckKick((cEmDoor *)pEmCatch, &pPL->pos_94) )
    {
      emDoor = (cEmDoor *)LODWORD(pEmCatch2[2].mat_C[2][0]);
      if ( !emDoor || cEmDoor::ckKick(emDoor, &pPL->pos_94) )
      {
        if ( !pEm->r_no_2_FE )
          pEm->r_no_2_FE = 2;
        if ( pEm->r_no_2_FE == 4 )
          pEm->r_no_2_FE = 6;
      }
    }
  }
  v4 = 0;
  if ( pEm->r_no_2_FE == 4 )
  {
    pEm->r_no_2_FE = 0;
    v4 = 6;
  }
  if ( pEm->r_no_2_FE == 6 )
  {
    pEm->r_no_2_FE = 2;
    v4 = 6;
  }
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      start_seq_frame = (float)v4;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1D]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_16;
    case 1:
LABEL_16:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        cEmDoor::setShock((cEmDoor *)pEmCatch, 1u, &pEm->pos_94, 0);
        if ( pEm->r_no_3_FF )
        {
          emDoor2 = (cEmDoor *)LODWORD(pEmCatch2[2].mat_C[2][0]);
          if ( emDoor2 )
          {
            if ( (emDoor2->flag_3D0 & 0x10000000) == 0 )
              cEmDoor::setShock(emDoor2, 1u, &pEm->pos_94, 1u);
          }
        }
        pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
        pG->SeInfo_4F3C.pos_0 = pEm->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 16.700001 && pEm->Motion_1D8.Seq_frame_B8 < 17.299999 )
      {
        cEmDoor::setShock((cEmDoor *)pEmCatch, 2u, &pEm->pos_94, 0);
        if ( pEm->r_no_3_FF )
        {
          emDoor3 = (cEmDoor *)LODWORD(pEmCatch2[2].mat_C[2][0]);
          if ( emDoor3 )
          {
            if ( (emDoor3->flag_3D0 & 0x10000000) == 0 )
              cEmDoor::setShock(emDoor3, 2u, &pEm->pos_94, 1u);
          }
        }
      }
      goto LABEL_57;
    case 2:
      start_seq_framea = (float)v4;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1C]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_framea,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_30;
    case 3:
LABEL_30:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = -500.0;
        PSMTXMultVec(pEm->mat_C, &src, &src);
        if ( pEmCatch->hp_324 > 0 )
        {
          y = src.y;
          z = src.z;
          pEmCatch[1].target_parts1_404 = LODWORD(src.x);
          *(float *)&pEmCatch[2].__vftable = y;
          *(float *)&pEmCatch[2].be_flag_4 = z;
          if ( (uint8_t)(pEmCatch->type_101 - 2) > 1u )
            *(uint32_t *)&pEmCatch->r_no_0_FC = 0x1000101;
          else
            *(uint32_t *)&pEmCatch->r_no_0_FC = 0x1000801;
          pEmCatch->flag_3D0 |= 0x20000000u;
          emDoorSetDmgLock_L((cEmDoor *)pEmCatch, 1u);
          emDoorSetDmgLock_R((cEmDoor *)pEmCatch, 1u);
          emDoorSetDmgChain((cEmDoor *)pEmCatch, 0);
          emDoorSetDmgChain((cEmDoor *)pEmCatch, 1u);
          emDoorSetDmgChain((cEmDoor *)pEmCatch, 2u);
          switch ( pEmCatch->type_101 )
          {
            case 1:
            case 4:
            case 5:
            case 7:
              model = pEmCatch;
              p_pos = &pEmCatch->pos_94;
              call_no = 0x20;
              goto LABEL_41;
            case 2:
              SndCall(6u, 0x17u, &pEmCatch->pos_94, 0, 0, pEmCatch);
              break;
            case 3:
              SndCall(6u, 0x2Cu, &pEmCatch->pos_94, 0, 0, pEmCatch);
              break;
            default:
              model = pEmCatch;
              p_pos = &pEmCatch->pos_94;
              call_no = 0x1E;
LABEL_41:
              SndCall(1u, call_no, p_pos, 0, 0, model);
              break;
          }
        }
        if ( pEm->r_no_3_FF )
        {
          v9 = pEmCatch2[2].mat_C[2][0];
          if ( v9 != 0.0 && (*(uint32_t *)(LODWORD(v9) + 0x3D0) & 0x10000000) == 0 )
          {
            if ( *(int16_t *)(LODWORD(v9) + 0x324) > 0 )
            {
              *(Vec *)(LODWORD(v9) + 0x80C) = src;
              if ( (uint8_t)(*(uint8_t *)(LODWORD(v9) + 0x101) - 2) > 1u )
                *(uint32_t *)(LODWORD(v9) + 0xFC) = 0x1000101;
              else
                *(uint32_t *)(LODWORD(v9) + 0xFC) = 0x1000801;
              *(uint32_t *)(LODWORD(v9) + 0x3D0) |= 0x20000000u;
              emDoorSetDmgLock_L((cEmDoor *)LODWORD(v9), 1u);
              emDoorSetDmgLock_R((cEmDoor *)LODWORD(v9), 1u);
              emDoorSetDmgChain((cEmDoor *)LODWORD(v9), 0);
              emDoorSetDmgChain((cEmDoor *)LODWORD(v9), 1u);
              emDoorSetDmgChain((cEmDoor *)LODWORD(v9), 2u);
              switch ( *(uint8_t *)(LODWORD(v9) + 0x101) )
              {
                case 1:
                case 4:
                case 5:
                case 7:
                  pMod = (cModel *)LODWORD(v9);
                  pos3 = (Vec *)(LODWORD(v9) + 0x94);
                  call_no2 = 0x20;
                  goto LABEL_54;
                case 2:
                  SndCall(6u, 0x17u, (Vec *)(LODWORD(v9) + 0x94), 0, 0, (cModel *)LODWORD(v9));
                  break;
                case 3:
                  SndCall(6u, 0x2Cu, (Vec *)(LODWORD(v9) + 0x94), 0, 0, (cModel *)LODWORD(v9));
                  break;
                default:
                  pMod = (cModel *)LODWORD(v9);
                  pos3 = (Vec *)(LODWORD(v9) + 0x94);
                  call_no2 = 0x1E;
LABEL_54:
                  SndCall(1u, call_no2, pos3, 0, 0, pMod);
                  break;
              }
            }
            *(uint8_t *)(LODWORD(pEmCatch2[2].mat_C[2][0]) + 0x846) = 1;
          }
        }
        pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
        pG->SeInfo_4F3C.pos_0 = pEm->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
      }
LABEL_57:
      if ( MotionMove(pEm, 0) )
        EndPlDamage();
      break;
    default:
      break;
  }
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// plemDoorOpen
// FO: 0x001C8930 | RVA: 0x001C9530 | VA: 0x005C9530 | address: VERIFIED
// 1.1.0 FO: 0x001C8A60 | RVA: 0x001C9660 | VA: 0x005C9660 | code: same
// address taken by: emDoorAction, emDoorAction2
//======================================================================
void plemDoorOpen(cPlayer *pEm)
{
  cEm *pEmCatch;
  int r_no_2;
  cEm *pEmCatch2;
  double v4;
  float *v5;
  cEm *pEmCatch3;
  cEmDoor *emDoor;
  cEm *pEmCatch4;
  cEmDoor *emDoor2;
  int32_t Work0;
  uint8_t r_no_3;
  cEm *em;
  float muku2Ret;
  float v14;
  float v15;
  float v16;
  Vec b;

  pEmCatch = pPL->pEmCatch_3C0;
  r_no_2 = pEm->r_no_2_FE;
  pEmCatch2 = pEm->pEmCatch_3C0;
  em = pEmCatch;
  pEm->pFile_380 = pEmCatch->pFile_380;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_38;
    goto LABEL_29;
  }
  muku2Ret = Muku2(pEm->ang_A0.y, pEmCatch2->ang_A0.y, 3.1415927);
  v4 = muku2Ret;
  if ( muku2Ret < 0.0 )
  {
    v14 = -v4;
    v4 = v14;
  }
  v5 = pEm->pEmCatch_3C0->cEm::mat_C[0];
  b.x = -638.53998;
  b.y = 0.0;
  if ( v4 <= 1.570796370506287 )
  {
    b.z = -440.39999;
    PSMTXMultVec((const float (*)[4])v5, &b, &b);
    PSVECSubtract(&b, &pPL->pos_94, &pEm->m_VecWork0_44C);
    pEmCatch4 = pEm->pEmCatch_3C0;
    pEm->m_VecWork0_44C.y = 0.0;
    pEm->m_Fwork0_448 = pEmCatch4->ang_A0.y;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1E]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pEmCatch2->hp_324 > 0 )
    {
      if ( pSUB && pSUB->l_pl_378 < 25000000.0 )
        *(uint32_t *)&pEmCatch2->r_no_0_FC = 0x3000201;
      else
        *(uint32_t *)&pEmCatch2->r_no_0_FC = 0x1000201;
      pEmCatch2->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L((cEmDoor *)pEmCatch2, 1u);
      emDoorSetDmgLock_R((cEmDoor *)pEmCatch2, 1u);
      emDoorSetDmgChain((cEmDoor *)pEmCatch2, 0);
      emDoorSetDmgChain((cEmDoor *)pEmCatch2, 1u);
      emDoorSetDmgChain((cEmDoor *)pEmCatch2, 2u);
    }
    if ( !pEm->r_no_3_FF )
      goto LABEL_28;
    emDoor2 = (cEmDoor *)LODWORD(pEmCatch[2].mat_C[2][0]);
    if ( !emDoor2 || (emDoor2->flag_3D0 & 0x10000000) != 0 )
      goto LABEL_28;
    cEmDoor::setOpen2(emDoor2, 0);
  }
  else
  {
    b.z = 440.39999;
    PSMTXMultVec((const float (*)[4])v5, &b, &b);
    PSVECSubtract(&b, &pPL->pos_94, &pEm->m_VecWork0_44C);
    pEmCatch3 = pEm->pEmCatch_3C0;
    pEm->m_VecWork0_44C.y = 0.0;
    v15 = pEmCatch3->ang_A0.y + 3.141592741012573;
    pEm->m_Fwork0_448 = v15;
    pEm->m_Fwork0_448 = LIMIT_ANGLE(v15);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1E]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pEmCatch2->hp_324 > 0 )
    {
      if ( pSUB && pSUB->l_pl_378 < 25000000.0 )
        *(uint32_t *)&pEmCatch2->r_no_0_FC = 0x2000201;
      else
        *(uint32_t *)&pEmCatch2->r_no_0_FC = 0x201;
      pEmCatch2->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L((cEmDoor *)pEmCatch2, 1u);
      emDoorSetDmgLock_R((cEmDoor *)pEmCatch2, 1u);
      emDoorSetDmgChain((cEmDoor *)pEmCatch2, 0);
      emDoorSetDmgChain((cEmDoor *)pEmCatch2, 1u);
      emDoorSetDmgChain((cEmDoor *)pEmCatch2, 2u);
    }
    if ( !pEm->r_no_3_FF )
      goto LABEL_28;
    emDoor = (cEmDoor *)LODWORD(pEmCatch[2].mat_C[2][0]);
    if ( !emDoor || (emDoor->flag_3D0 & 0x10000000) != 0 )
      goto LABEL_28;
    cEmDoor::setOpen2(emDoor, 1u);
  }
  *(uint8_t *)(LODWORD(pEmCatch[2].mat_C[2][0]) + 0x846) = 1;
LABEL_28:
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x26u);
  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  ++pEm->r_no_2_FE;
  pEm->m_Work0_428 = 0x2D;
LABEL_29:
  v16 = Muku2(pEm->ang_A0.y, pEm->m_Fwork0_448, 0.19634955) + pEm->ang_A0.y;
  pEm->ang_A0.y = v16;
  pEm->ang_A0.y = LIMIT_ANGLE(v16);
  if ( !pEm->r_no_3_FF )
  {
    PSVECScale(&pEm->m_VecWork0_44C, &b, 0.1);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    PSVECSubtract(&pEm->m_VecWork0_44C, &b, &pEm->m_VecWork0_44C);
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->atari_2B4.m_flag_1A |= 0x200u;
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  }
  else
  {
    Work0 = pEm->m_Work0_428;
    if ( Work0 )
    {
      pEm->m_Work0_428 = Work0 - 1;
      if ( (Key.btn_trg_20.lo & 0x400) != 0 )
      {
        r_no_3 = pEm->r_no_3_FF;
        SetPlDamage(pEm->pEmCatch_3C0, plemDoorKick);
        pEm->r_no_3_FF = r_no_3;
        pEm->r_no_2_FE = 4;
        *(uint32_t *)&pEmCatch2->r_no_0_FC = 1;
        if ( pEm->r_no_3_FF )
        {
          if ( LODWORD(em[2].mat_C[2][0]) )
          {
            *(uint8_t *)(LODWORD(em[2].mat_C[2][0]) + 0xFC) = 1;
            *(uint8_t *)(LODWORD(em[2].mat_C[2][0]) + 0xFD) = 0;
            *(uint8_t *)(LODWORD(em[2].mat_C[2][0]) + 0xFE) = 0;
            *(uint8_t *)(LODWORD(em[2].mat_C[2][0]) + 0xFF) = 0;
          }
        }
      }
    }
  }
LABEL_38:
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// cEmDoor::ckObj
// FO: 0x001C8F10 | RVA: 0x001C9B10 | VA: 0x005C9B10 | address: VERIFIED
// 1.1.0 FO: 0x001C9040 | RVA: 0x001C9C40 | VA: 0x005C9C40 | code: same
// called by: cEmDoor::ckOpen, emDoorDoorAutoCloseCk, emDoor_R1_Shock
// call: __thiscall
//======================================================================
BOOL cEmDoor::ckObj(cEmDoor *this)
{
  cEmDoor *emDoor;
  double Width;
  uint32_t i2;
  char *blockSize;
  double v5;
  double v6;
  const float *base_im;
  cEmDoor *emDoor2;
  float v10;
  uint32_t i;
  float Width2;
  Vec src;

  emDoor = this;
  Width = this->Width_42C;
  i2 = 0;
  Width2 = Width;
  emDoor2 = emDoor;
  for ( i = 0; i2 < EmMgr.m_nArray_8; i = ++i2 )
  {
    blockSize = (char *)EmMgr.m_Array_4 + i2 * EmMgr.m_blockSize_C;
    if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x55 && *((int16_t *)blockSize + 0x192) > 0 )
    {
      v5 = emDoor->pos_94.x - *((float *)blockSize + 0x25);
      v6 = emDoor->pos_94.z - *((float *)blockSize + 0x27);
      v10 = v6 * v6 + v5 * v5;
      if ( v10 <= 16000000.0 )
      {
        src.x = *((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = *((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        base_im = emDoor->base_im_7D4[0];
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = *((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = -*((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = -*((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = *((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = -*((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = -*((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = 0.0;
        src.y = 0.0;
        src.z = *((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = 0.0;
        src.y = 0.0;
        src.z = -*((float *)blockSize + 0x107);
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = *((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = 0.0;
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = -*((float *)blockSize + 0x105);
        src.y = 0.0;
        src.z = 0.0;
        PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])base_im, &src, &src);
        if ( Width2 > (double)src.x && -Width2 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        i2 = i;
        emDoor = emDoor2;
      }
    }
  }
  return 1;
}

//======================================================================
// SubOpenDoorSet
// FO: 0x001C9610 | RVA: 0x001CA210 | VA: 0x005CA210 | address: VERIFIED
// 1.1.0 FO: 0x001C9740 | RVA: 0x001CA340 | VA: 0x005CA340 | code: same
// called by: cSubChar::doorCheck
//======================================================================
void SubOpenDoorSet(cEmDoor *pDoor)
{
  SetSubDamage(pDoor, subDoorKick);
}

//======================================================================
// emDoorDropWeapon
// FO: 0x001C9630 | RVA: 0x001CA230 | VA: 0x005CA230 | address: VERIFIED
// 1.1.0 FO: 0x001C9760 | RVA: 0x001CA360 | VA: 0x005CA360 | code: same
// called by: emDoor_R1_Down, emDoor_R1_Open, emDoor_R1_Open2
// call: void __usercall emDoorDropWeapon(cEmDoor *pEm@<edi>)
//======================================================================
void emDoorDropWeapon(cEmDoor *pEm)
{
  uint32_t i;
  float *v2;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  float v8;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (float *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( ((uint32_t)v2[1] & 0x201) == 1 && *((uint8_t *)v2 + 0x100) == 0x52 )
    {
      pos_x = v2[0x25] - pEm->pos_94.x;
      v4 = pos_x * pos_x;
      pos_y = v2[0x26] - pEm->pos_94.y;
      v6 = v4;
      pos_z = v2[0x27] - pEm->pos_94.z;
      v8 = pos_y * pos_y + v6 + pos_z * pos_z;
      if ( v8 <= 25000000.0 )
        cEmWep::setWaitDrop((cEmWep *)v2);
    }
  }
}

//======================================================================
// emDoorDmCkWood
// FO: 0x001C96F0 | RVA: 0x001CA2F0 | VA: 0x005CA2F0 | address: VERIFIED
// 1.1.0 FO: 0x001C9820 | RVA: 0x001CA420 | VA: 0x005CA420 | code: same
// called by: cEmDoor::move
// call: __thiscall
//======================================================================
void emDoorDmCkWood(cEmDoor *pEm)
{
  double v1;
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  uint32_t Be_flg;
  uint8_t Eff_id;
  Vec pFrom;
  Vec src;

  v1 = 0.0;
  if ( pEm->hp_324 <= 0 || (pEm->Be_flg_408 & 1) != 0 )
  {
LABEL_6:
    if ( pEm->m_DmgInfo_328.m_Flag_4 )
    {
      Wep = pEm->m_DmgInfo_328.m_Wep_6;
      pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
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
        pEm->m_DmgInfo_328.m_Timer_5 = 1;
        if ( Wep == 0x10 )
          pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
        Be_flg = pEm->Be_flg_408;
        if ( (Be_flg & 1) != 0 )
        {
          Eff_id = pEm->Eff_id_844;
          if ( Eff_id != 0xFF )
            EmDmBloodSet2(pEm, Eff_id, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        }
        else if ( Wep != 0x10
               || pDamageYarare == &pEm->YarareTbl_430[0xC]
               || pDamageYarare == &pEm->YarareTbl_430[0xB]
               || pDamageYarare == &pEm->YarareTbl_430[0xD]
               || pDamageYarare == &pEm->YarareTbl_430[0xE]
               || pDamageYarare == &pEm->YarareTbl_430[0xF] )
        {
          switch ( Wep )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 0xB:
            case 0xC:
            case 0x10:
            case 0x11:
            case 0x15:
            case 0x1B:
            case 0x1D:
            case 0x26:
            case 0x27:
            case 0x2B:
              if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
                goto LABEL_61;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
                goto LABEL_67;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
                goto LABEL_48;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
                goto LABEL_50;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
                goto LABEL_52;
              if ( !pDamageYarare->parts_no_26 )
                goto LABEL_55;
              if ( pEm->l_pl_378 < 9000000.0 && !(Rnd() % 5) )
              {
                pEm->Door_hp_77C = 0.0;
                emDoorSetDmgDoor(pEm);
                goto LABEL_76;
              }
              pEm->Door_hp_77C = pEm->Door_hp_77C - 1.0;
              goto LABEL_55;
            case 7:
            case 8:
            case 0x21:
              if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
              {
                if ( pEm->l_pl_378 < 25000000.0 )
                {
                  if ( (Be_flg & 2) != 0 )
                    goto LABEL_41;
                  pEm->Lock_L_hp_78C = 0;
                }
LABEL_61:
                emDoorSetDmgLock_L(pEm, 0);
                return;
              }
              if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
              {
                if ( pEm->l_pl_378 < 25000000.0 )
                {
                  if ( (Be_flg & 2) != 0 )
                  {
                    pEm->Lock_R_hp_790 -= 4;
                    emDoorSetDmgLock_R(pEm, 0);
                    return;
                  }
                  pEm->Lock_R_hp_790 = 0;
                }
LABEL_67:
                emDoorSetDmgLock_R(pEm, 0);
                return;
              }
              if ( pDamageYarare->parts_no_26 && pDamageYarare->len_28 < 64000000.0 )
                pEm->Door_hp_77C = v1;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
                goto LABEL_48;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
                goto LABEL_50;
              if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
                goto LABEL_52;
              goto LABEL_55;
            case 9:
            case 0xA:
            case 0x28:
              if ( pDamageYarare == &pEm->YarareTbl_430[0xC] )
              {
                if ( (Be_flg & 2) != 0 )
                {
LABEL_41:
                  pEm->Lock_L_hp_78C -= 4;
                  emDoorSetDmgLock_L(pEm, 0);
                }
                else
                {
                  emDoorSetDmgLock_L(pEm, 1u);
                }
              }
              else if ( pDamageYarare == &pEm->YarareTbl_430[0xB] )
              {
                if ( (Be_flg & 2) != 0 )
                {
                  pEm->Lock_L_hp_78C -= 4;
                  emDoorSetDmgLock_R(pEm, 0);
                }
                else
                {
                  emDoorSetDmgLock_R(pEm, 1u);
                }
              }
              else if ( pDamageYarare == &pEm->YarareTbl_430[0xD] )
              {
LABEL_48:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 0);
              }
              else if ( pDamageYarare == &pEm->YarareTbl_430[0xE] )
              {
LABEL_50:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 1u);
              }
              else if ( pDamageYarare == &pEm->YarareTbl_430[0xF] )
              {
LABEL_52:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 2u);
              }
              else
              {
                if ( pDamageYarare->parts_no_26 )
                  pEm->Door_hp_77C = v1;
LABEL_55:
                emDoorSetDmgDoor(pEm);
LABEL_76:
                if ( emDoorBrkCk(pEm) )
                {
                  emDoorSetDmgLock_L(pEm, 1u);
                  emDoorSetDmgLock_R(pEm, 1u);
                  emDoorSetDmgChain(pEm, 0);
                  emDoorSetDmgChain(pEm, 1u);
                  emDoorSetDmgChain(pEm, 2u);
                  EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 6u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
                  SndCall(6u, 0x37u, &pEm->pos_94, 0, 0, pEm);
                  *(uint32_t *)&pEm->r_no_0_FC = 0x401;
                }
              }
              break;
            default:
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
              emDoorSetDmgChain(pEm, 0);
              emDoorSetDmgChain(pEm, 1u);
              emDoorSetDmgChain(pEm, 2u);
              emDoorSetBrkDoor(pEm, &pEm->m_DmgInfo_328.m_PosFrom_8);
              goto LABEL_76;
          }
        }
        else
        {
          pEm->m_DmgInfo_328.m_Timer_5 = 0;
        }
      }
    }
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(pEm->base_mat_7A4, &src, &src);
    switch ( cDmgMgr::hitCheck(&DmgMgr, &src, &pFrom) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        cEmDoor::setBreak(pEm, &pFrom);
        break;
      default:
        v1 = 0.0;
        goto LABEL_6;
    }
  }
}

//======================================================================
// emDoor_R1_Open
// FO: 0x001C9EE0 | RVA: 0x001CAAE0 | VA: 0x005CAAE0 | address: VERIFIED
// 1.1.0 FO: 0x001CA010 | RVA: 0x001CAC10 | VA: 0x005CAC10 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Open(cEmDoor *pEm)
{
  double v1;
  double base_dir;
  double v3;
  double v4;
  int Timer2;
  double v6;
  int16_t hp;
  double base_dir2;
  double v9;
  int Timer;
  float add;
  float ang_y;
  float v13;
  float muku2Ret;
  float v15;
  float v16;
  float mukuRet;
  float v18;
  float v19;
  float limitAngleRet;
  float v21;
  float v22;
  Vec src;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->flag_3D0 |= 0x20000000u;
      pEm->Timer_40C = 0x14;
      pEm->Timer2_410 = 1;
      pEm->Open_timer_808 = 150.0;
      pEm->Open_timer_808 = 1.0 - pG->deltaTime_70 + 150.0;
      emDoorSetDmgLock_L(pEm, 1u);
      emDoorSetDmgLock_R(pEm, 1u);
      emDoorSetDmgChain(pEm, 0);
      emDoorSetDmgChain(pEm, 1u);
      emDoorSetDmgChain(pEm, 2u);
      pEm->hp_324 = 0x3E8;
      mukuRet = Muku(&pEm->pos_94, &pEm->Open_pos_80C, pEm->base_dir_7A0, 3.1415927);
      v1 = mukuRet;
      if ( mukuRet < 0.0 )
      {
        v18 = -v1;
        v1 = v18;
      }
      pEm->Open_flag_845 = v1 <= 1.570796370506287;
      emDoorDropWeapon(pEm);
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      base_dir = pEm->base_dir_7A0;
      if ( pEm->Open_flag_845 )
      {
        v19 = base_dir - 1.570796370506287;
        limitAngleRet = LIMIT_ANGLE(v19);
        v3 = 0.52359879;
      }
      else
      {
        v21 = base_dir + 1.570796370506287;
        limitAngleRet = LIMIT_ANGLE(v21);
        v3 = 0.44879895;
      }
      add = v3;
      muku2Ret = Muku2(pEm->ang_A0.y, limitAngleRet, add);
      ang_y = muku2Ret + pEm->ang_A0.y;
      pEm->ang_A0.y = ang_y;
      pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
      v4 = muku2Ret;
      if ( muku2Ret < 0.0 )
      {
        v15 = -v4;
        v4 = v15;
      }
      if ( v4 < 0.003067961661145091 )
      {
        ++pEm->r_no_2_FE;
        pEm->ang_A0.y = limitAngleRet;
      }
      Timer2 = pEm->Timer2_410;
      if ( Timer2 )
      {
        src.x = 0.0;
        pEm->Timer2_410 = Timer2 - 1;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
        src.y = pEm->Width_42C;
        v6 = pEm->Open_flag_845 ? -600.0 : 600.0;
        src.z = v6;
        PSMTXMultVec(pEm->base_mat_7A4, &src, &src);
        if ( pEm->r_no_3_FF )
        {
          hp = 0;
          if ( pSUB )
          {
            hp = pSUB->hp_324;
            pSUB->hp_324 = 0;
          }
          if ( PlWepHitCheck3(&src, 0x18u, 400.0, 0xAu) )
            SndCall(1u, 0xFu, &src, 0, 0, pEm);
          if ( pSUB )
            pSUB->hp_324 = hp;
        }
      }
      break;
    case 2:
      pEm->Timer_40C = 2;
      ++pEm->r_no_2_FE;
      goto LABEL_27;
    case 3:
LABEL_27:
      base_dir2 = pEm->base_dir_7A0;
      if ( pEm->Open_flag_845 )
        v9 = base_dir2 - 1.570796370506287;
      else
        v9 = base_dir2 + 1.570796370506287;
      Timer = pEm->Timer_40C;
      v22 = v9;
      if ( Timer )
      {
        pEm->Timer_40C = Timer - 1;
        v16 = fRand0_1() * 0.02454369328916073 + 0.02454369328916073;
        if ( (pG->frameCounter_530C & 1) != 0 )
          v16 = v16 * -1.0;
        v13 = v16 + v22;
        pEm->ang_A0.y = v13;
        pEm->ang_A0.y = LIMIT_ANGLE(v13);
      }
      else
      {
        pEm->flag_3D0 |= 0x10000000u;
        pEm->ang_A0.y = v22;
        *(uint32_t *)&pEm->r_no_0_FC = 1;
        pEm->Se_cancel_846 = 0;
      }
      break;
    default:
      break;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoor_R1_Open2
// FO: 0x001CA390 | RVA: 0x001CAF90 | VA: 0x005CAF90 | address: VERIFIED
// 1.1.0 FO: 0x001CA4C0 | RVA: 0x001CB0C0 | VA: 0x005CB0C0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Open2(cEmDoor *pEm)
{
  uint32_t *pOption;
  uint32_t v2;
  MOTION_INFO *p_Motion;
  uint32_t sndCallRet;
  float start_seq_frame;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_22;
    goto LABEL_12;
  }
  pEm->flag_3D0 |= 0x20000000u;
  emDoorSetDmgLock_L(pEm, 1u);
  emDoorSetDmgLock_R(pEm, 1u);
  emDoorSetDmgChain(pEm, 0);
  emDoorSetDmgChain(pEm, 1u);
  emDoorSetDmgChain(pEm, 2u);
  pEm->hp_324 = 0x3E8;
  start_seq_frame = 0.0;
  if ( pEm->r_no_3_FF == 1 )
  {
    pOption = pG->pOption_50;
    v2 = pOption[0x1F];
    p_Motion = &pEm->Motion_1D8;
    goto LABEL_10;
  }
  if ( pEm->r_no_3_FF == 2 )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1F]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_11;
  }
  pOption = pG->pOption_50;
  v2 = pOption[0x1F];
  p_Motion = &pEm->Motion_1D8;
  if ( pEm->r_no_3_FF == 3 )
  {
LABEL_10:
    MotionSetCore(
      pEm,
      p_Motion,
      (uint16_t *)((char *)pOption + v2),
      0,
      0,
      (MOTION_FLAGS_mb)0x41u,
      start_seq_frame,
      0);
    goto LABEL_11;
  }
  MotionSetCore(
    pEm,
    p_Motion,
    (uint16_t *)((char *)pOption + v2),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_11:
  emDoorDropWeapon(pEm);
  ++pEm->r_no_2_FE;
LABEL_12:
  if ( pEm->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
  {
    if ( !pEm->Se_cancel_846 )
    {
      switch ( pEm->type_101 )
      {
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
          sndCallRet = SndCall(1u, 0x41u, &pEm->pos_94, 0, 0, pEm);
          break;
        default:
          sndCallRet = SndCall(1u, 0x42u, &pEm->pos_94, 0, 0, pEm);
          break;
      }
      pEm->Seid_open_840 = sndCallRet;
    }
    pEm->Se_cancel_846 = 0;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->flag_3D0 |= 0x30000000u;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
LABEL_22:
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoor_R1_Down
// FO: 0x001CA590 | RVA: 0x001CB190 | VA: 0x005CB190 | address: VERIFIED
// 1.1.0 FO: 0x001CA6C0 | RVA: 0x001CB2C0 | VA: 0x005CB2C0 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Down(cEmDoor *pEm)
{
  double v1;
  uint16_t *EtcFlgPtr;
  uint16_t v3;
  uint16_t v4;
  BOOL pos_y;
  double v6;
  double TmpF;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  int Timer2;
  bool flag;
  double v15;
  int16_t hp;
  BOOL pos_y2;
  double v18;
  int Timer;
  double fRand0Ret;
  float Ret;
  float v22;
  Vec src;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->flag_3D0 |= 0x20000000u;
      pEm->Timer_40C = 0x14;
      pEm->Timer2_410 = 1;
      pEm->Open_timer_808 = 150.0;
      pEm->Open_timer_808 = 1.0 - pG->deltaTime_70 + 150.0;
      emDoorSetDmgLock_L(pEm, 1u);
      emDoorSetDmgLock_R(pEm, 1u);
      emDoorSetDmgChain(pEm, 0);
      emDoorSetDmgChain(pEm, 1u);
      emDoorSetDmgChain(pEm, 2u);
      v22 = Muku(&pEm->pos_94, &pEm->Open_pos_80C, pEm->base_dir_7A0, 3.1415927);
      v1 = v22;
      if ( v22 < 0.0 )
      {
        v22 = -v1;
        v1 = v22;
      }
      pEm->Open_flag_845 = v1 <= 1.570796370506287;
      EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
      if ( EtcFlgPtr )
      {
        *EtcFlgPtr |= 1u;
        v3 = *EtcFlgPtr;
        if ( pEm->Open_flag_845 )
          v4 = v3 | 0x80;
        else
          v4 = v3 | 0x40;
        *EtcFlgPtr = v4;
      }
      pos_y = 0;
      if ( GetWaterHeight(&pEm->pos_94, &Ret) )
        pos_y = Ret > (double)pEm->pos_94.y;
      if ( (uint8_t)(pEm->type_101 - 2) <= 1u )
      {
        if ( pos_y )
        {
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 0xAu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          SndCall(6u, 3u, &pEm->pos_94, 0, 0, pEm);
        }
        else
        {
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 7u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
      }
      pEm->TmpF_414 = 0.01745329300562541 * 0.0;
      emDoorDropWeapon(pEm);
      pEm->hp_324 = 0;
      if ( pEm->Open_flag_845 )
        v6 = -0.12217305;
      else
        v6 = 0.12217305;
      pEm->TmpF_414 = v6;
      ++pEm->r_no_2_FE;
      pEm->pos_94.y = pEm->pos_94.y + 40.0;
      goto LABEL_22;
    case 1:
LABEL_22:
      TmpF = pEm->TmpF_414;
      if ( pEm->Open_flag_845 )
      {
        v22 = TmpF - 0.01745329300562541;
        v8 = v22;
        pEm->TmpF_414 = v22;
        v22 = v8 + pEm->ang_A0.x;
        v9 = v22;
        pEm->ang_A0.x = v22;
        if ( v9 >= -1.570796370506287 )
          goto LABEL_28;
        v10 = -1.5707964;
      }
      else
      {
        v22 = TmpF + 0.01745329300562541;
        v11 = v22;
        pEm->TmpF_414 = v22;
        v22 = v11 + pEm->ang_A0.x;
        v12 = v22;
        pEm->ang_A0.x = v22;
        if ( v12 <= 1.570796370506287 )
          goto LABEL_28;
        v10 = 1.5707964;
      }
      ++pEm->r_no_2_FE;
      pEm->ang_A0.x = v10;
LABEL_28:
      Timer2 = pEm->Timer2_410;
      if ( Timer2 )
      {
        src.x = 0.0;
        pEm->Timer2_410 = Timer2 - 1;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
        flag = pEm->Open_flag_845 == 0;
        src.y = pEm->Width_42C;
        v15 = flag ? 600.0 : -600.0;
        src.z = v15;
        PSMTXMultVec(pEm->base_mat_7A4, &src, &src);
        if ( pEm->r_no_3_FF )
        {
          hp = 0;
          if ( pSUB )
          {
            hp = pSUB->hp_324;
            pSUB->hp_324 = 0;
          }
          if ( PlWepHitCheck3(&src, 0x14u, 400.0, 0xAu) )
            SndCall(1u, 0xFu, &pPL->pos_94, 0, 0, pPL);
          if ( pSUB )
            pSUB->hp_324 = hp;
        }
      }
LABEL_59:
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
      cModel::partsMatCalc(pEm);
      cModel::partsWorldCalc(pEm);
      return;
    case 2:
      pEm->Timer_40C = 2;
      pos_y2 = 0;
      if ( GetWaterHeight(&pEm->pos_94, &Ret) )
        pos_y2 = Ret > (double)pEm->pos_94.y;
      if ( (uint8_t)(pEm->type_101 - 2) <= 1u )
      {
        if ( pos_y2 )
        {
          if ( pEm->Open_flag_845 )
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 0xCu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          else
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 0xBu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          SndCall(6u, 3u, &pEm->pos_94, 0, 0, pEm);
        }
        else if ( pEm->Open_flag_845 )
        {
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 9u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
        else
        {
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->Eff_id_844, 8u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
      }
      ++pEm->r_no_2_FE;
      goto LABEL_51;
    case 3:
LABEL_51:
      if ( pEm->Open_flag_845 )
        v18 = -1.5707964;
      else
        v18 = 1.5707964;
      pEm->ang_A0.x = v18;
      Timer = pEm->Timer_40C;
      if ( Timer )
      {
        pEm->Timer_40C = Timer - 1;
        fRand0Ret = fRand0_1();
        flag = (pG->frameCounter_530C & 1) == 0;
        v22 = fRand0Ret * 0.02454369328916073 + 0.02454369328916073;
        if ( !flag )
          v22 = v22 * -1.0;
        pEm->ang_A0.x = pEm->ang_A0.x + v22;
      }
      else
      {
        pEm->flag_3D0 |= 0x10000000u;
        ++pEm->r_no_2_FE;
      }
      goto LABEL_59;
    default:
      goto LABEL_59;
  }
}

//======================================================================
// emDoor_R1_Shock
// FO: 0x001CAC20 | RVA: 0x001CB820 | VA: 0x005CB820 | address: VERIFIED
// 1.1.0 FO: 0x001CAD50 | RVA: 0x001CB950 | VA: 0x005CB950 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Shock(cEmDoor *pEm)
{
  int Timer;
  double base_dir;
  float pEma;
  float pEmb;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    pEm->Timer_40C = 7;
    if ( cEmDoor::ckObj(pEm) )
      pEm->hp_324 -= 0x32;
    else
      pEm->hp_324 -= 0x19;
    if ( pEm->hp_324 <= 0 )
      pEm->hp_324 = 1;
    ++pEm->r_no_2_FE;
  }
  Timer = pEm->Timer_40C;
  if ( Timer )
  {
    pEm->Timer_40C = Timer - 1;
    pEma = fRand0_1() * 0.02454369328916073 + 0.02454369328916073;
    if ( (pG->frameCounter_530C & 1) != 0 )
      pEma = pEma * -1.0;
    pEmb = pEm->base_dir_7A0 + pEma;
    pEm->ang_A0.y = pEmb;
    base_dir = LIMIT_ANGLE(pEmb);
  }
  else
  {
    base_dir = pEm->base_dir_7A0;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
  pEm->ang_A0.y = base_dir;
LABEL_16:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emDoorSatClear
// FO: 0x001CAD80 | RVA: 0x001CB980 | VA: 0x005CB980 | address: VERIFIED
// 1.1.0 FO: 0x001CAEB0 | RVA: 0x001CBAB0 | VA: 0x005CBAB0 | code: same
// called by: emDoorSatSet, emDoor_R1_Break
// call: void __usercall emDoorSatClear(cEmDoor *pEm@<eax>)
//======================================================================
void emDoorSatClear(cEmDoor *pEm)
{
  cSat *pSat;
  cSat *pEatUnder;
  cSat *pEatCenter;
  cSat *pEatTop;
  cSat *pEatLeft;
  cSat *pEatRight;

  pSat = pEm->pSat_818;
  if ( pSat )
    pSat->m_Flag_2A &= ~4u;
  pEm->atari_2B4.m_flag_1A &= ~SAT_OBA_ENABLE;
  pEatUnder = pEm->pEatUnder_81C;
  if ( pEatUnder )
    pEatUnder->m_Flag_2A &= ~4u;
  pEatCenter = pEm->pEatCenter_820;
  if ( pEatCenter )
    pEatCenter->m_Flag_2A &= ~4u;
  pEatTop = pEm->pEatTop_824;
  if ( pEatTop )
    pEatTop->m_Flag_2A &= ~4u;
  pEatLeft = pEm->pEatLeft_828;
  if ( pEatLeft )
    pEatLeft->m_Flag_2A &= ~4u;
  pEatRight = pEm->pEatRight_82C;
  if ( pEatRight )
    pEatRight->m_Flag_2A &= ~4u;
}

//======================================================================
// emDoorDoorAutoCloseCk
// FO: 0x001CAE00 | RVA: 0x001CBA00 | VA: 0x005CBA00 | address: VERIFIED
// 1.1.0 FO: 0x001CAF30 | RVA: 0x001CBB30 | VA: 0x005CBB30 | code: same
// called by: emDoor_R1_Set
// call: BOOL __usercall emDoorDoorAutoCloseCk@<eax>(cEmDoor *pEm@<edi>)
//======================================================================
BOOL emDoorDoorAutoCloseCk(cEmDoor *pEm)
{
  char v2;
  bool flag;
  char v4;
  bool flag2;
  BOOL v6;
  double v7;
  double x;
  double v9;
  char v10;
  bool flag3;
  char v12;
  bool flag4;
  BOOL v14;
  double v15;
  double v16;
  double v17;
  int v18;
  cEmDoor *emDoor;
  char id2;
  char v21;
  bool flag5;
  char v23;
  bool flag6;
  BOOL v25;
  double v26;
  double v27;
  double v28;
  Vec dst;

  if ( (pEm->flag_3D0 & 0x20000000) == 0 )
    return 0;
  PSMTXMultVec(pEm->base_im_7D4, &pPL->pos_94, &dst);
  flag = dst.z < 1500.0;
  v4 = 0;
  flag2 = dst.z == 1500.0;
  v6 = (v2 & 0x41) != 0;
  if ( dst.z < -1500.0 )
    v6 = 0;
  if ( dst.y > 500.0 )
    v6 = 0;
  if ( dst.y < -500.0 )
    v6 = 0;
  v7 = pEm->Width_42C + 150.0;
  if ( dst.x > v7 )
    v6 = 0;
  if ( pEm->pDoor_83C )
  {
    x = dst.x;
    v9 = pEm->Width_42C * 3.0 + 150.0;
  }
  else
  {
    v9 = v7;
    x = dst.x;
  }
  if ( -v9 <= x && v6 )
    return 0;
  if ( pSUB )
  {
    PSMTXMultVec(pEm->base_im_7D4, &pSUB->pos_94, &dst);
    flag3 = dst.z < 1500.0;
    v12 = 0;
    flag4 = dst.z == 1500.0;
    v14 = (v10 & 0x41) != 0;
    if ( dst.z < -1500.0 )
      v14 = 0;
    if ( dst.y > 500.0 )
      v14 = 0;
    if ( dst.y < -500.0 )
      v14 = 0;
    v15 = pEm->Width_42C + 150.0;
    if ( dst.x > v15 )
      v14 = 0;
    if ( pEm->pDoor_83C )
    {
      v16 = dst.x;
      v17 = pEm->Width_42C * 3.0 + 150.0;
    }
    else
    {
      v17 = v15;
      v16 = dst.x;
    }
    if ( -v17 <= v16 && v14 )
      return 0;
  }
  v18 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      emDoor = (cEmDoor *)((char *)EmMgr.m_Array_4 + v18 * EmMgr.m_blockSize_C);
      if ( (emDoor->be_flag_4 & 0x201) == 1 )
      {
        if ( cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v18 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
        {
          id2 = emDoor->id_100;
          if ( ((uint8_t)id2 < 0x50u || (uint8_t)id2 > 0x5Au) && emDoor != pEm )
          {
            PSMTXMultVec(pEm->base_im_7D4, &emDoor->pos_94, &dst);
            flag5 = dst.z < 1500.0;
            v23 = 0;
            flag6 = dst.z == 1500.0;
            v25 = (v21 & 0x41) != 0;
            if ( dst.z < -1500.0 )
              v25 = 0;
            if ( dst.y > 500.0 )
              v25 = 0;
            if ( dst.y < -500.0 )
              v25 = 0;
            v26 = pEm->Width_42C + 150.0;
            if ( dst.x > v26 )
              v25 = 0;
            if ( pEm->pDoor_83C )
            {
              v27 = dst.x;
              v28 = pEm->Width_42C * 3.0 + 150.0;
            }
            else
            {
              v28 = v26;
              v27 = dst.x;
            }
            if ( -v28 <= v27 && v25 )
              return 0;
          }
        }
      }
    }
    while ( ++v18 < EmMgr.m_nArray_8 );
  }
  if ( !cEmDoor::ckObj(pEm) )
    return 0;
  pEm->flag_3D0 &= ~0x20000000u;
  *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  return 1;
}
// 1CBB91: variable 'v2' is possibly undefined
// 1CBC4A: variable 'v10' is possibly undefined
// 1CBD69: variable 'v21' is possibly undefined

//======================================================================
// cEmDoor::ckOpen
// FO: 0x001CB1D0 | RVA: 0x001CBDD0 | VA: 0x005CBDD0 | address: VERIFIED
// 1.1.0 FO: 0x001CB300 | RVA: 0x001CBF00 | VA: 0x005CBF00 | code: same
// called by: DoorOpenCk, R20bEmSetMain, em10AtkDoorCk, em10DoorOpenCk, em10SetDamageDoor, em22DoorOpenCk, em2cDoorOpenCk, em2cDoorOpenCk2 (+9 more)
// call: __thiscall
//======================================================================
uint32_t cEmDoor::ckOpen(cEmDoor *this)
{
  uint32_t result;
  KEY_FLAG Key_flag;

  result = 1;
  if ( this->hp_324 > 0 )
  {
    if ( (this->Be_flg_408 & 1) != 0 )
      return 3;
    if ( (this->flag_3D0 & 0x20000000) == 0 )
    {
      if ( this->Lock_L_hp_78C > 0
        || this->Lock_R_hp_790 > 0
        || this->Chain_hp_780[0] > 0
        || this->Chain_hp_780[1] > 0
        || this->Chain_hp_780[2] > 0 )
      {
        return 3;
      }
      if ( cEmDoor::ckObj(this) )
      {
        Key_flag = this->Key_flag_804;
        if ( Key_flag != 0x99 /* no key */ && !Flags_KEY_LOCK_CheckBit(Key_flag) )
          return 3;
        return 0;
      }
      else
      {
        return 2;
      }
    }
  }
  return result;
}

//======================================================================
// emDoorAction
// FO: 0x001CB280 | RVA: 0x001CBE80 | VA: 0x005CBE80 | address: VERIFIED
// 1.1.0 FO: 0x001CB3B0 | RVA: 0x001CBFB0 | VA: 0x005CBFB0 | code: same
// address taken by: emDoorActEvtCk
//======================================================================
void emDoorAction(cEmDoor *ptr)
{
  BOOL v1;
  cEmDoor *pDoor;

  v1 = cEmDoor::ckOpen(ptr) != 0;
  pDoor = ptr->pDoor_83C;
  if ( pDoor && cEmDoor::ckOpen(pDoor) > 1 )
    v1 = 1;
  if ( ptr->type_101 == 2 || ptr->type_101 == 3 || v1 )
    SetPlDamage(ptr, plemDoorKick);
  else
    SetPlDamage(ptr, plemDoorOpen);
}

//======================================================================
// emDoorAction2
// FO: 0x001CB310 | RVA: 0x001CBF10 | VA: 0x005CBF10 | address: VERIFIED
// 1.1.0 FO: 0x001CB440 | RVA: 0x001CC040 | VA: 0x005CC040 | code: same
// address taken by: emDoorActEvtCk
//======================================================================
void emDoorAction2(cEmDoor *ptr)
{
  BOOL v1;
  cEmDoor *pDoor;

  v1 = cEmDoor::ckOpen(ptr) != 0;
  pDoor = ptr->pDoor_83C;
  if ( pDoor && cEmDoor::ckOpen(pDoor) > 1 )
    v1 = 1;
  if ( ptr->type_101 == 2 || ptr->type_101 == 3 || v1 )
  {
    SetPlDamage(ptr, plemDoorKick);
    pPL->r_no_3_FF = 1;
  }
  else
  {
    SetPlDamage(ptr, plemDoorOpen);
    pPL->r_no_3_FF = 1;
  }
}

//======================================================================
// DoorOpenCk
// FO: 0x001CB3C0 | RVA: 0x001CBFC0 | VA: 0x005CBFC0 | address: VERIFIED
// 1.1.0 FO: 0x001CB4F0 | RVA: 0x001CC0F0 | VA: 0x005CC0F0 | code: same
// called by: cSubChar::doorCheck
//======================================================================
cEmDoor *DoorOpenCk(cEm *pEm)
{
  cEm *em;
  uint32_t i;
  cEmDoor *emDoor;
  const Vec *p_pos;
  double pos_x;
  double v6;
  double pos_y;
  double v8;
  double pos_z;
  double v10;
  double z;
  float v13;
  float v14;
  Vec dst;

  em = pEm;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    emDoor = (cEmDoor *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (emDoor->be_flag_4 & 0x201) != 1 )
      continue;
    if ( emDoor->id_100 != EM_DOOR )
      continue;
    if ( emDoor->hp_324 <= 0 )
      continue;
    p_pos = &em->pos_94;
    pos_x = em->pos_94.x - emDoor->pos_94.x;
    v6 = pos_x * pos_x;
    pos_y = em->pos_94.y - emDoor->pos_94.y;
    v8 = v6;
    pos_z = em->pos_94.z - emDoor->pos_94.z;
    v13 = pos_y * pos_y + v8 + pos_z * pos_z;
    if ( v13 > 4000000.0 )
      continue;
    v14 = Muku2(emDoor->base_dir_7A0, em->ang_A0.y, 3.1415927);
    v10 = v14;
    if ( v14 < 0.0 )
    {
      v14 = -v10;
      v10 = v14;
    }
    if ( v10 <= 0.7853981852531433 || v10 >= 2.35619455575943 )
    {
      PSMTXMultVec(emDoor->base_im_7D4, p_pos, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_16:
          if ( emDoor->Width_42C >= (double)dst.x
            && -emDoor->Width_42C <= dst.x
            && dst.y <= 500.0
            && dst.y >= -500.0
            && cEmDoor::ckOpen(emDoor) != 1 )
          {
            return emDoor;
          }
        }
      }
      else if ( dst.z <= 0.0 && z >= -800.0 )
      {
        goto LABEL_16;
      }
    }
    em = pEm;
  }
  return 0;
}

//======================================================================
// emDoor_R1_Set
// FO: 0x001CB640 | RVA: 0x001CC240 | VA: 0x005CC240 | address: VERIFIED
// 1.1.0 FO: 0x001CB770 | RVA: 0x001CC370 | VA: 0x005CC370 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Set(cEmDoor *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 && (pEm->flag_3D0 & 0xFFC0) != 0 )
    {
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
      cModel::partsMatCalc(pEm);
      cModel::partsWorldCalc(pEm);
    }
  }
  else
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    ++pEm->r_no_2_FE;
    SndStop(pEm->Seid_open_840, 0);
  }
  if ( !emDoorDoorAutoCloseCk(pEm) && (pEm->flag_3D0 & 0xFFC0) == 0 )
    pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emDoor_R1_Break
// FO: 0x001CB750 | RVA: 0x001CC350 | VA: 0x005CC350 | address: VERIFIED
// 1.1.0 FO: 0x001CB880 | RVA: 0x001CC480 | VA: 0x005CC480 | code: same
// called by: nobody found
//======================================================================
void emDoor_R1_Break(cEmDoor *pEm)
{
  uint16_t *EtcFlgPtr;
  KEY_FLAG Key_flag;

  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    emDoorSatClear(pEm);
    pEm->flag_3D0 |= 0x30000000u;
    EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
    if ( EtcFlgPtr )
      *EtcFlgPtr |= 1u;
    Key_flag = pEm->Key_flag_804;
    if ( Key_flag != 0x99 /* no key */ )
      pG->Flags_KEY_LOCK_0_52EC[Key_flag >> 5] |= 0x80000000 >> (Key_flag & 0x1F);
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// emDoorSatSet
// FO: 0x001CB810 | RVA: 0x001CC410 | VA: 0x005CC410 | address: VERIFIED
// 1.1.0 FO: 0x001CB940 | RVA: 0x001CC540 | VA: 0x005CC540 | code: same
// called by: SetDoor, cEmDoor::move
// call: void __usercall emDoorSatSet(cEmDoor *pEm@<esi>)
//======================================================================
void emDoorSatSet(cEmDoor *pEm)
{
  cSat *pSat;
  int type2;
  cSat *pEatUnder;
  double v4;
  cSat *pEatCenter;
  int v6;
  double v7;
  cSat *pEatTop;
  double v9;
  cSat *sat;
  cSat *pEatLeft;
  cSat *sat2;
  cSat *pEatRight;
  cSat *sat3;
  float height;
  uint32_t attr;
  float Width;
  float height2;
  float Width2;
  float height3;
  float Width3;
  float height4;
  float Width4;
  float v24;
  float v25;
  float v26;
  float v27;
  float Width5;
  float v29;
  float Width6;
  Vec pVec;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float x;
  float v39;
  float v40;

  emDoorSatClear(pEm);
  if ( pEm->hp_324 <= 0 )
    return;
  pEm->atari_2B4.m_flag_1A |= SAT_OBA_ENABLE;
  pSat = pEm->pSat_818;
  if ( pSat )
  {
    pSat->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pSat_818, &pEm->pos_94, &pEm->ang_A0);
  }
  else
  {
    Width = -pEm->Width_42C - pEm->Width_42C;
    pVec.x = Width;
    x = Width;
    pVec.y = 0.0;
    v32 = 0.0;
    v33 = 0.0;
    v35 = 0.0;
    v36 = 0.0;
    v39 = 0.0;
    pVec.z = -50.0;
    v34 = -50.0;
    v37 = 50.0;
    v40 = 50.0;
    height2 = pEm->Height_428 + 50.0;
    pEm->pSat_818 = cSatMgr::create_0(&SatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height2, 0x40u, 0);
  }
  type2 = pEm->type_101;
  switch ( pEm->type_101 )
  {
    case 1:
    case 4:
    case 5:
      attr = 0;
      break;
    case 2:
      attr = 0x404000;
      break;
    default:
      attr = 0x400000;
      break;
  }
  pEatUnder = pEm->pEatUnder_81C;
  if ( pEatUnder )
  {
    pEatUnder->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pEatUnder_81C, &pEm->pos_94, &pEm->ang_A0);
  }
  else
  {
    Width2 = -pEm->Width_42C - pEm->Width_42C;
    pVec.x = Width2;
    pVec.y = 0.0;
    pVec.z = -50.0;
    v34 = -50.0;
    v32 = 0.0;
    v33 = 0.0;
    v35 = 0.0;
    v36 = 0.0;
    v37 = 50.0;
    v40 = 50.0;
    x = Width2;
    v39 = 0.0;
    if ( type2 == 4 )
    {
      v4 = 1300.0;
    }
    else if ( type2 == 5 )
    {
      v4 = 1350.0;
    }
    else
    {
      v4 = 800.0;
    }
    height3 = v4;
    pEm->pEatUnder_81C = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height3, attr, 0);
  }
  if ( (pEm->flag_3D0 & 0x7500) == 0 )
  {
    pEatCenter = pEm->pEatCenter_820;
    if ( pEatCenter )
    {
      pEatCenter->m_Flag_2A |= 4u;
      cSat::setCoord(pEm->pEatCenter_820, &pEm->pos_94, &pEm->ang_A0);
    }
    else
    {
      v6 = pEm->type_101 - 4;
      Width3 = -pEm->Width_42C - pEm->Width_42C;
      pVec.x = Width3;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          pVec.y = 1800.0;
          pVec.z = -50.0;
          v32 = 0.0;
          v35 = 0.0;
          v33 = 1800.0;
          v36 = 1800.0;
          v34 = -50.0;
          v37 = 50.0;
          v40 = 50.0;
          x = Width3;
          v39 = 1800.0;
          v7 = pEm->Height_428 - 1800.0;
        }
        else
        {
          pVec.y = 800.0;
          pVec.z = -50.0;
          v32 = 0.0;
          v35 = 0.0;
          v33 = 800.0;
          v36 = 800.0;
          v34 = -50.0;
          v37 = 50.0;
          v40 = 50.0;
          x = Width3;
          v39 = 800.0;
          v7 = 600.0;
        }
      }
      else
      {
        pVec.y = 1880.0;
        pVec.z = -50.0;
        v32 = 0.0;
        v35 = 0.0;
        v33 = 1880.0;
        v36 = 1880.0;
        v34 = -50.0;
        v37 = 50.0;
        v40 = 50.0;
        x = Width3;
        v39 = 1880.0;
        v7 = pEm->Height_428 - 1880.0;
      }
      height4 = v7;
      pEm->pEatCenter_820 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height4, attr, 0);
    }
  }
  if ( (pEm->flag_3D0 & 0x8AC0) == 0 )
  {
    pEatTop = pEm->pEatTop_824;
    if ( !pEatTop )
    {
      if ( pEm->type_101 == 4 )
      {
        v26 = 320.0 - (pEm->Width_42C + pEm->Width_42C);
        pVec.x = v26;
        pVec.y = 1300.0;
        pVec.z = -50.0;
        v34 = -50.0;
        v32 = -320.0;
        v35 = -320.0;
        v33 = 1300.0;
        v36 = 1300.0;
        v37 = 50.0;
        v40 = 50.0;
        x = v26;
        v39 = 1300.0;
        v9 = 580.0;
      }
      else
      {
        if ( pEm->type_101 == 5 )
        {
          v25 = 150.0 - (pEm->Width_42C + pEm->Width_42C);
          pVec.x = v25;
          pVec.y = 1350.0;
          pVec.z = -50.0;
          v34 = -50.0;
          v32 = -150.0;
          v35 = -150.0;
          v33 = 1350.0;
          v36 = 1350.0;
          v37 = 50.0;
          v40 = 50.0;
          x = v25;
          v39 = 1350.0;
          sat = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 500.0, 0x404000u, 0);
LABEL_34:
          pEm->pEatTop_824 = sat;
          goto LABEL_36;
        }
        Width4 = -pEm->Width_42C - pEm->Width_42C;
        pVec.x = Width4;
        pVec.y = 1400.0;
        pVec.z = -50.0;
        v32 = 0.0;
        v35 = 0.0;
        v33 = 1400.0;
        v36 = 1400.0;
        v34 = -50.0;
        v37 = 50.0;
        v40 = 50.0;
        x = Width4;
        v39 = 1400.0;
        v24 = pEm->Height_428 - 1400.0;
        v9 = v24;
      }
      height = v9;
      sat = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height, attr, 0);
      goto LABEL_34;
    }
    pEatTop->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pEatTop_824, &pEm->pos_94, &pEm->ang_A0);
  }
LABEL_36:
  pEatLeft = pEm->pEatLeft_828;
  if ( pEatLeft )
  {
    pEatLeft->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pEatLeft_828, &pEm->pos_94, &pEm->ang_A0);
  }
  else
  {
    if ( pEm->type_101 == 4 )
    {
      v29 = -pEm->Width_42C * 2.0;
      pVec.x = v29;
      pVec.y = 1300.0;
      pVec.z = -50.0;
      Width6 = 320.0 - 2.0 * pEm->Width_42C;
      v32 = Width6;
      v35 = Width6;
      v33 = 1300.0;
      v36 = 1300.0;
      v34 = -50.0;
      v37 = 50.0;
      v40 = 50.0;
      x = pVec.x;
      v39 = 1300.0;
      sat2 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    else
    {
      if ( pEm->type_101 != 5 )
        goto LABEL_43;
      v27 = -pEm->Width_42C * 2.0;
      pVec.x = v27;
      pVec.y = 1300.0;
      pVec.z = -50.0;
      Width5 = 150.0 - 2.0 * pEm->Width_42C;
      v32 = Width5;
      v35 = Width5;
      v33 = 1300.0;
      v36 = 1300.0;
      v34 = -50.0;
      v37 = 50.0;
      v40 = 50.0;
      x = pVec.x;
      v39 = 1300.0;
      sat2 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    pEm->pEatLeft_828 = sat2;
  }
LABEL_43:
  pEatRight = pEm->pEatRight_82C;
  if ( pEatRight )
  {
    pEatRight->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pEatRight_82C, &pEm->pos_94, &pEm->ang_A0);
  }
  else
  {
    if ( pEm->type_101 == 4 )
    {
      pVec.x = -320.0;
      pVec.y = 1300.0;
      pVec.z = -50.0;
      v32 = 0.0;
      v35 = 0.0;
      v33 = 1300.0;
      v36 = 1300.0;
      v34 = -50.0;
      v37 = 50.0;
      v40 = 50.0;
      x = -320.0;
      v39 = 1300.0;
      sat3 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    else
    {
      if ( pEm->type_101 != 5 )
        return;
      pVec.x = -150.0;
      pVec.y = 1300.0;
      pVec.z = -50.0;
      v32 = 0.0;
      v35 = 0.0;
      v33 = 1300.0;
      v36 = 1300.0;
      v34 = -50.0;
      v37 = 50.0;
      v40 = 50.0;
      x = -150.0;
      v39 = 1300.0;
      sat3 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    pEm->pEatRight_82C = sat3;
  }
}

//======================================================================
// emDoorActEvtCk
// FO: 0x001CC0F0 | RVA: 0x001CCCF0 | VA: 0x005CCCF0 | address: VERIFIED
// 1.1.0 FO: 0x001CC220 | RVA: 0x001CCE20 | VA: 0x005CCE20 | code: same
// called by: cEmDoor::move
// call: void __usercall emDoorActEvtCk(cEmDoor *pEm@<esi>)
//======================================================================
void emDoorActEvtCk(cEmDoor *pEm)
{
  KEY_FLAG Key_flag;
  double v2;
  double z;
  double x;
  cEmDoor *pDoor;
  double v6;
  double Width;
  float v8;
  Vec dst;

  if ( (pEm->flag_3D0 & 0x20000000) == 0 && pEm->hp_324 > 0 && (pEm->Be_flg_408 & 1) == 0 )
  {
    Key_flag = pEm->Key_flag_804;
    if ( Key_flag == 0x99 /* no key */
      || ((0x80000000 >> (Key_flag & 0x1F)) & pG->Flags_KEY_LOCK_0_52EC[Key_flag >> 5]) != 0 )
    {
      v8 = Muku2(pEm->base_dir_7A0, pPL->ang_A0.y, 3.1415927);
      v2 = v8;
      if ( v8 < 0.0 )
      {
        v8 = -v2;
        v2 = v8;
      }
      if ( v2 <= 0.7853981852531433 || v2 >= 2.35619455575943 )
      {
        PSMTXMultVec(pEm->base_im_7D4, &pPL->pos_94, &dst);
        z = dst.z;
        if ( v8 < 1.570796370506287 )
        {
          if ( dst.z > 0.0 )
            return;
          if ( z < -800.0 )
            return;
          x = dst.x;
          if ( pEm->Width_42C < (double)dst.x )
            return;
          pDoor = pEm->pDoor_83C;
          if ( pDoor )
          {
            v6 = -(pEm->Width_42C + 250.0);
LABEL_22:
            if ( v6 <= x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              if ( !pDoor || x >= -250.0 || cEmDoor::ckOpen(pDoor) )
                cActionButton::set(
                  &ActBtn,
                  ACT_OPEN,
                  SCE_PRIO_5,
                  emDoorAction,
                  pEm,
                  ACTCTR_NONE,
                  DISP_A_NORMAL,
                  ACT_FUNC_NORMAL,
                  0);
              else
                cActionButton::set(
                  &ActBtn,
                  ACT_OPEN,
                  SCE_PRIO_5,
                  emDoorAction2,
                  pEm,
                  ACTCTR_NONE,
                  DISP_A_NORMAL,
                  ACT_FUNC_NORMAL,
                  0);
            }
            return;
          }
LABEL_21:
          v6 = -pEm->Width_42C;
          goto LABEL_22;
        }
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
          pDoor = pEm->pDoor_83C;
          x = dst.x;
          Width = pEm->Width_42C;
          if ( pDoor )
            Width = Width + 250.0;
          if ( Width >= x )
            goto LABEL_21;
        }
      }
    }
  }
}

//======================================================================
// SetDoor
// FO: 0x001CC3D0 | RVA: 0x001CCFD0 | VA: 0x005CCFD0 | address: VERIFIED
// 1.1.0 FO: 0x001CC500 | RVA: 0x001CD100 | VA: 0x005CD100 | code: same
// called by: Et03_init, Et09_init, Et0d_init, Et13_init, Et16_init, Et17_init, Et18_init, Et20_init (+31 more)
//======================================================================
cEmDoor *SetDoor(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmDoor *door;
  double v8;
  int v9;
  uint16_t *EtcFlgPtr;
  uint16_t *EtcFlgPtr2;
  float ox;
  float rs;
  float h;
  float tex_addra;
  float tex_addrb;
  float tex_addrc;
  float tex_addr;
  float tex_addrd;
  Vec vec2;
  Vec vec3;
  Vec src;

  door = (cEmDoor *)cManager_cEm_::createBack(&EmMgr, 0x51u);
  if ( !door )
    return 0;
  if ( pPos )
    door->pos_94 = *pPos;
  if ( pAng )
    door->ang_A0 = *pAng;
  if ( !cModel::modelInit(door, (cModelData *)bin, tpl) )
  {
    cEmMgr::destroy(&EmMgr, door);
    return 0;
  }
  door->type_101 = type;
  if ( type == 6 )
  {
    door->Height_428 = 4400.0;
    door->Width_42C = 650.0;
    door->type_101 = 1;
  }
  else
  {
    door->Height_428 = 2300.0;
    door->Width_42C = 650.0;
  }
  door->pXFlip_2AC = emDoor_xflip_tbl;
  EtcSetAddAmb(door, ETC_AMB_DOOR);
  v8 = door->Height_428 * 0.5;
  door->Eff_id_844 = 0xFF;
  tex_addra = v8 + 50.0;
  h = tex_addra;
  tex_addrb = door->Width_42C + 50.0;
  rs = tex_addrb;
  tex_addrc = v8;
  ox = -door->Width_42C;
  cAtariInfo::init0(&door->atari_2B4, ox, tex_addrc, 0.0, rs, 150.0, 150.0, h, 0, 2u, 0);
  cAtariInfo::setPriority(&door->atari_2B4, PRI_LV3);
  door->atari_2B4.m_flag_1A &= ~0x100u;
  cEm::setStatus(door, EM_STATUS_ACTIVE);
  door->pSat_818 = 0;
  door->pEatTop_824 = 0;
  door->pEatCenter_820 = 0;
  door->pEatUnder_81C = 0;
  door->pEatLeft_828 = 0;
  door->pEatRight_82C = 0;
  emDoorYarareInit(door);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 3000.0;
  vec3.y = 3000.0;
  vec3.z = 3000.0;
  *(uint32_t *)&door->hp_324 = 0x3E803E8;
  cLightInfo::init2(&door->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  door->target_offset0_388.x = 0.0;
  door->target_offset0_388.y = 0.0;
  door->target_offset0_388.z = 0.0;
  door->target_parts0_394 = 0;
  door->target_offset1_3F8.x = 0.0;
  door->target_parts1_404 = 0;
  door->target_offset1_3F8.y = 0.0;
  door->target_offset1_3F8.z = 0.0;
  cEm::setStatus(door, EM_STATUS_LOCKOFF);
  cEm::setStatus(door, EM_STATUS_ASHLEY_NO_HELP);
  cEm::clearStatus(door, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  door->be_flag_4 &= 0xFEFFFFEF;
  door->Lock_L_bend_794 = 0.0;
  door->Lock_R_bend_798 = 0.0;
  door->Lock_L_hp_78C = 0;
  door->Chain_bend_79C = 0.0;
  door->Lock_R_hp_790 = 0;
  door->Chain_hp_780[0] = 0;
  door->Chain_hp_780[1] = 0;
  door->Chain_hp_780[2] = 0;
  door->pLockL_830 = 0;
  door->pLockR_834 = 0;
  door->pChain_838 = 0;
  door->Key_flag_804 = 0x99 /* no key */;
  door->Se_cancel_846 = 0;
  door->Be_flg_408 = 0;
  v9 = Rnd() % 5;
  tex_addr = (float)v9;
  door->Se_wait_774 = tex_addr;
  if ( v9 > 1 )
    door->Se_wait_774 = tex_addr + 1.0 - pG->deltaTime_70;
  door->Door_hp_77C = (float)((Rnd() & 1) + 1);
  door->Open_timer_808 = 0.0;
  door->pDoor_83C = 0;
  door->Seid_open_840 = 0;
  tex_addrd = door->ang_A0.y;
  door->base_dir_7A0 = tex_addrd;
  PSMTXRotRad(door->base_mat_7A4, 0x79, tex_addrd);
  TransMatrix(door->base_mat_7A4, &door->pos_94);
  src.x = -door->Width_42C;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(door->base_mat_7A4, &src, &src);
  TransMatrix(door->base_mat_7A4, &src);
  PSMTXInverse(door->base_mat_7A4, door->base_im_7D4);
  door->Etc_no_847 = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  EtcFlgPtr2 = EtcFlgPtr;
  if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 1) != 0 )
    door->hp_324 = 0;
  if ( door->hp_324 > 0 )
  {
    *(uint32_t *)&door->r_no_0_FC = 1;
    cEm::setStatus(door, EM_STATUS_ACTIVE);
  }
  else
  {
    *(uint32_t *)&door->r_no_0_FC = 0x401;
    cEm::clearStatus(door, EM_STATUS_ACTIVE);
    if ( EtcFlgPtr2 && (*EtcFlgPtr2 & 0xC0) != 0 )
    {
      door->Open_flag_845 = (*EtcFlgPtr2 & 0x40) == 0;
      *(uint32_t *)&door->r_no_0_FC = 0x901;
    }
  }
  if ( door->hp_324 > 0 )
    emDoorSatSet(door);
  return door;
}

//======================================================================
// cEmDoor::move
// FO: 0x001CC900 | RVA: 0x001CD500 | VA: 0x005CD500 | address: VERIFIED
// 1.1.0 FO: 0x001CCA30 | RVA: 0x001CD630 | VA: 0x005CD630 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmDoor::move(cEmDoor *this)
{
  cEmDoor *pDoor;
  int r_no_0;

  switch ( this->type_101 )
  {
    case 1:
    case 5:
    case 7:
      emDoorDmCkIron(this);
      break;
    case 2:
      emDoorDmCkIronDown(this);
      break;
    case 4:
      emDoorDmCkIron2(this);
      break;
    default:
      emDoorDmCkWood(this);
      break;
  }
  pDoor = this->pDoor_83C;
  if ( pDoor && pDoor->hp_324 <= 0 )
    this->pDoor_83C = 0;
  emDoorActEvtCk(this);
  r_no_0 = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmDoor_R0_move_tbl[r_no_0](this);
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  if ( this->hp_324 > 0 )
  {
    emDoorLockBendMove(this);
    emDoorLockMove(this);
  }
  emDoorSatSet(this);
}

//======================================================================
// dynInit_flt_8570D8_plusPi_6FCD30
// FO: 0x006FC130 | RVA: 0x006FCD30 | VA: 0x00AFCD30 | address: VERIFIED
// 1.1.0 FO: 0x006FD480 | RVA: 0x006FE080 | VA: 0x00AFE080 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570D8_plusPi_6FCD30()
{
  flt_8570D8 = flt_801580 + 3.141592741012573;
}

