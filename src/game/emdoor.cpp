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
//======================================================================
cEmDoor *__thiscall cEmDoor::cEmDoor_0(cEmDoor *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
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
//======================================================================
void __thiscall cEmDoor::cEmDoor_dtor_0(cEmDoor *this)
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
//======================================================================
cEmDoor *__thiscall cEmDoor::cEmDoor_dtor(cEmDoor *this, int a2)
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
//======================================================================
void __usercall emDoorSetDmgLock_L(cEmDoor *pEm@<esi>, uint32_t type)
{
  EM_LIST *v2; // edi
  cModel *v3; // ecx
  cModel *pLockL_830; // eax
  uint16_t *EtcFlgPtr; // eax
  Vec src; // [esp+4h] [ebp-10h] BYREF

  v2 = &pG->Em_list_5410[pEm->emListIndex_3A0];
  if ( pEm->pLockL_830 )
  {
    if ( type == 1 )
    {
      pEm->Lock_L_hp_78C = 0;
      SndCall(6u, 0x53u, &pEm->pos_94, 0, 0, pEm);
      pLockL_830 = pEm->pLockL_830;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 20.0;
      PSMTXMultVecSR(pLockL_830->mat_C, &src, &src);
      cObj12::setFall((cObj12 *)pEm->pLockL_830, &src, 4u);
      cObj12::setFallSe((cObj12 *)pEm->pLockL_830, 6u, 0x3Cu, 0);
      SndCall(6u, 0x52u, &pEm->pos_94, 0, 0, pEm);
      EmDmBloodSet2(pEm, 0xCDu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      EstSet_0(pEm->pLockL_830, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pEm->pLockL_830, 0);
      v2->flag_4 &= ~0x80000000;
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
        v3 = pEm->pLockL_830;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 20.0;
        PSMTXMultVecSR(v3->mat_C, &src, &src);
        cObj12::setFall((cObj12 *)pEm->pLockL_830, &src, 4u);
        cObj12::setFallSe((cObj12 *)pEm->pLockL_830, 6u, 0x3Cu, 0);
        v2->flag_4 &= ~0x80000000;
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
//======================================================================
void __usercall emDoorSetDmgLock_R(cEmDoor *pEm@<esi>, uint32_t type)
{
  EM_LIST *v2; // edi
  cModel *v3; // ecx
  uint16_t *EtcFlgPtr; // eax
  cModel *pLockR_834; // eax
  uint16_t *v6; // eax
  Vec src; // [esp+4h] [ebp-10h] BYREF

  v2 = &pG->Em_list_5410[pEm->emListIndex_3A0];
  if ( pEm->pLockR_834 )
  {
    if ( type == 1 )
    {
      pEm->Lock_R_hp_790 = 0;
      SndCall(6u, 0x53u, &pEm->pos_94, 0, 0, pEm);
      pLockR_834 = pEm->pLockR_834;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 20.0;
      PSMTXMultVecSR(pLockR_834->mat_C, &src, &src);
      cObj12::setFall((cObj12 *)pEm->pLockR_834, &src, 4u);
      cObj12::setFallSe((cObj12 *)pEm->pLockR_834, 6u, 0x3Cu, 0);
      SndCall(6u, 0x52u, &pEm->pos_94, 0, 0, pEm);
      EmDmBloodSet2(pEm, 0xCDu, 0, 0, ESP_CORE_FLAG_NONE, 0);
      EstSet_0(pEm->pLockR_834, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pEm->pLockR_834, 0);
      v2->flag_4 &= ~0x40000000u;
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
        v3 = pEm->pLockR_834;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 20.0;
        PSMTXMultVecSR(v3->mat_C, &src, &src);
        cObj12::setFall((cObj12 *)pEm->pLockR_834, &src, 4u);
        cObj12::setFallSe((cObj12 *)pEm->pLockR_834, 6u, 0x3Cu, 0);
        v2->flag_4 &= ~0x40000000u;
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
      v6 = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
      if ( v6 )
        *v6 |= 2u;
    }
  }
}

//======================================================================
// emDoorSetDmgChain
// FO: 0x001C3D20 | RVA: 0x001C4920 | VA: 0x005C4920 | address: VERIFIED
// 1.1.0 FO: 0x001C3E50 | RVA: 0x001C4A50 | VA: 0x005C4A50 | code: same
// called by: cEmDoor::setBreak, cEmDoor::setOpen, cEmDoor::setOpen2, cEmDoor::setShock, emDoorDmCkIron, emDoorDmCkIron2, emDoorDmCkIronDown, emDoorDmCkWood (+7 more)
//======================================================================
void __usercall emDoorSetDmgChain(cEmDoor *pEm@<esi>, uint32_t no@<eax>)
{
  uint16_t *EtcFlgPtr; // ebx
  cParts *v4; // edi
  cParts *PartsPtr; // edi
  cParts *v6; // edi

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
        v4 = cModel::getPartsPtr(pEm->pChain_838, 3);
        EstSet_0(0, 0xFFFFFFFF, &v4->world_70, &pEm->pChain_838->ang_A0, 0xCFu, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        v4->scale_AC.x = 0.0;
        v4->scale_AC.y = 0.0;
        v4->scale_AC.z = 0.0;
        SndCall(6u, 0x16u, &pEm->pos_94, 0, 0, pEm);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 0x20u;
      }
    }
    else
    {
      pEm->YarareTbl_430[0xD].flag_24 &= ~1u;
      pEm->Chain_hp_780[0] = 0;
      v6 = cModel::getPartsPtr(pEm->pChain_838, 1);
      EstSet_0(0, 0xFFFFFFFF, &v6->world_70, &pEm->pChain_838->ang_A0, 0xCFu, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v6->scale_AC.x = 0.0;
      v6->scale_AC.y = 0.0;
      v6->scale_AC.z = 0.0;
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
//======================================================================
void __usercall emDoorSetDmgDoor(cEmDoor *pEm@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // ebx
  int16_t parts_no_26; // ax
  cParts *v3; // edi
  cParts *PartsPtr; // edi
  Vec *p_world_70; // edi
  double v6; // st7
  uint16_t *EtcFlgPtr; // eax
  uint8_t Eff_id_844; // al
  unsigned int v9; // ecx
  unsigned int v10; // eax
  YARARE_INFO *i; // edx
  uint8_t v12; // al
  uint8_t m_Wep_6; // cl
  EM_LIST *v14; // [esp+14h] [ebp-24h]
  float v15; // [esp+18h] [ebp-20h]
  float dst_dir; // [esp+18h] [ebp-20h]
  float v17; // [esp+18h] [ebp-20h]
  float v18; // [esp+18h] [ebp-20h]
  Vec src; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+28h] [ebp-10h] BYREF

  m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  parts_no_26 = m_pDamageYarare_18->parts_no_26;
  v14 = &pG->Em_list_5410[pEm->emListIndex_3A0];
  if ( parts_no_26 && (v3 = cModel::getPartsPtr(pEm, parts_no_26 - 1), pEm->Door_hp_77C <= 0.0) )
  {
    pEm->Door_hp_77C = (float)((Rnd() & 1) + 1);
    v3->scale_AC.x = 0.0;
    v3->scale_AC.y = 0.0;
    v3->scale_AC.z = 0.0;
    m_pDamageYarare_18->flag_24 &= ~1u;
    if ( pEm->type_101 == 4 )
    {
      if ( pEm->Eff_id_844 != 0xFF )
      {
        PartsPtr = cModel::getPartsPtr(pEm, m_pDamageYarare_18->parts_no_26 - 1);
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &src, &src);
        pAng.x = 0.0;
        v15 = atan2f(src.z, src.x);
        pAng.y = v15;
        p_world_70 = &PartsPtr->world_70;
        pAng.z = 0.0;
        dst_dir = GetXZAngle(p_world_70, &pEm->m_DmgInfo_328.m_PosFrom_8);
        v17 = Muku2(pAng.y, dst_dir, 3.1415927);
        v6 = v17;
        if ( v17 < 0.0 )
        {
          v18 = -v6;
          v6 = v18;
        }
        if ( v6 > 1.570796370506287 )
        {
          pAng.y = pAng.y + 3.141592741012573;
          pAng.y = LIMIT_ANGLE(pAng.y);
        }
        EstSet_0(0, 0xFFFFFFFF, p_world_70, &pAng, pEm->Eff_id_844, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 0x3Bu, &pEm->pos_94, 0, 0, pEm);
        EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_847, pG->curRoomId_4FAC);
        if ( EtcFlgPtr )
          *EtcFlgPtr |= 8u;
      }
    }
    else
    {
      Eff_id_844 = pEm->Eff_id_844;
      if ( Eff_id_844 != 0xFF )
        EmDmBloodSet2(pEm, Eff_id_844, 0, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(6u, 0x36u, &pEm->pos_94, 0, 0, pEm);
    }
    v9 = 0x8000;
    v10 = 3;
    for ( i = &pEm->YarareTbl_430[3]; m_pDamageYarare_18 != i; ++i )
    {
      ++v10;
      v9 >>= 1;
      if ( v10 > 0xA )
        return;
    }
    pEm->flag_3D0 |= v9;
    v14->flag_4 |= v9;
  }
  else
  {
    v12 = pEm->Eff_id_844;
    if ( v12 != 0xFF )
    {
      m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
      if ( m_Wep_6 >= 7u && (m_Wep_6 <= 8u || m_Wep_6 == 0x21) )
        EmDmBloodSet2(pEm, v12, 3u, 0, ESP_CORE_FLAG_NONE, 0);
      else
        EmDmBloodSet2(pEm, v12, 2u, 0, ESP_CORE_FLAG_NONE, 0);
    }
  }
}

//======================================================================
// emDoorBrkCk
// FO: 0x001C4300 | RVA: 0x001C4F00 | VA: 0x005C4F00 | address: VERIFIED
// 1.1.0 FO: 0x001C4430 | RVA: 0x001C5030 | VA: 0x005C5030 | code: same
// called by: emDoorDmCkWood
//======================================================================
BOOL __usercall emDoorBrkCk@<eax>(cEmDoor *pEm@<ecx>)
{
  BOOL result; // eax
  uint32_t flag_3D0; // ecx
  unsigned int v3; // eax

  result = 0;
  if ( pEm->hp_324 > 0 )
  {
    flag_3D0 = pEm->flag_3D0;
    v3 = (flag_3D0 & 0x8000) != 0;
    if ( (flag_3D0 & 0x4000) != 0 )
      ++v3;
    if ( (flag_3D0 & 0x2000) != 0 )
      ++v3;
    if ( (flag_3D0 & 0x1000) != 0 )
      ++v3;
    if ( (flag_3D0 & 0x800) != 0 )
      ++v3;
    if ( (flag_3D0 & 0x400) != 0 )
      ++v3;
    if ( (flag_3D0 & 0x200) != 0 )
      ++v3;
    if ( (flag_3D0 & 0x100) != 0 )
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
void __cdecl emDoor_R0_Init(cEmDoor *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emDoor_R0_Move
// FO: 0x001C43A0 | RVA: 0x001C4FA0 | VA: 0x005C4FA0 | address: VERIFIED
// 1.1.0 FO: 0x001C44D0 | RVA: 0x001C50D0 | VA: 0x005C50D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emDoor_R0_Move(cEmDoor *pEm)
{
  float *p_cEmDoor_field_deltaTimeRelated_848; // ecx
  double v2; // st7

  EmDoor_R1_move_tbl[pEm->r_no_1_FD](pEm);
  if ( pEm->type_101 == 3 )
  {
    p_cEmDoor_field_deltaTimeRelated_848 = &pEm->cEmDoor_field_deltaTimeRelated_848;
    if ( pEm->cEmDoor_field_deltaTimeRelated_848 > 0.0 )
    {
      *p_cEmDoor_field_deltaTimeRelated_848 = *p_cEmDoor_field_deltaTimeRelated_848 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_cEmDoor_field_deltaTimeRelated_848, 0) )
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
void __cdecl emDoor_R1_Downed(cEmDoor *pEm)
{
  double v1; // st7
  double y; // st7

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
void __cdecl emDoor_R1_Close(cEmDoor *pEm)
{
  int Timer_40C; // eax
  double base_dir_7A0; // st7
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]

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
  Timer_40C = pEm->Timer_40C;
  if ( Timer_40C )
  {
    pEm->Timer_40C = Timer_40C - 1;
  }
  else
  {
    base_dir_7A0 = pEm->base_dir_7A0;
    *(_DWORD *)&pEm->r_no_0_FC = 1;
    pEm->ang_A0.y = base_dir_7A0;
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
void __cdecl emDoor_R1_OpenLock(cEmDoor *pEm)
{
  double base_dir_7A0; // st7
  double v3; // st7
  float pEma; // [esp+10h] [ebp+8h]

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    pEm->flag_3D0 |= 0x30000000u;
    base_dir_7A0 = pEm->base_dir_7A0;
    pEm->Timer_40C = 0x14;
    if ( pEm->r_no_3_FF )
    {
      v3 = base_dir_7A0 - 1.570796370506287;
      pEm->Open_flag_845 = 1;
    }
    else
    {
      v3 = base_dir_7A0 + 1.570796370506287;
      pEm->Open_flag_845 = 0;
    }
    ++pEm->r_no_2_FE;
    pEma = v3;
    pEm->ang_A0.y = pEma;
  }
  if ( (pEm->Be_flg_408 & 1) == 0 )
    *(_DWORD *)&pEm->r_no_0_FC = 1;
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
void __cdecl emDoor_R1_CloseLock(cEmDoor *pEm)
{
  int Timer_40C; // eax
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]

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
  Timer_40C = pEm->Timer_40C;
  if ( Timer_40C )
  {
    pEm->Timer_40C = Timer_40C - 1;
  }
  else
  {
    pEm->ang_A0.y = pEm->base_dir_7A0;
    if ( (pEm->Be_flg_408 & 1) == 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 1;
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
//======================================================================
void __usercall emDoorLockBendMove(cEmDoor *pEm@<esi>)
{
  cModel *pLockL_830; // ecx
  cModel *pLockR_834; // ecx
  cModel *pChain_838; // ecx

  pLockL_830 = pEm->pLockL_830;
  if ( pLockL_830 )
  {
    cModel::getPartsPtr(pLockL_830, 1)->ang_A0.x = pEm->Lock_L_bend_794;
    pEm->Lock_L_bend_794 = pEm->Lock_L_bend_794 * 0.699999988079071;
  }
  pLockR_834 = pEm->pLockR_834;
  if ( pLockR_834 )
  {
    cModel::getPartsPtr(pLockR_834, 1)->ang_A0.x = pEm->Lock_R_bend_798;
    pEm->Lock_R_bend_798 = pEm->Lock_R_bend_798 * 0.699999988079071;
  }
  pChain_838 = pEm->pChain_838;
  if ( pChain_838 )
  {
    cModel::getPartsPtr(pChain_838, 1)->ang_A0.x = pEm->Chain_bend_79C;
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
//======================================================================
void __usercall emDoorLockMove(cEmDoor *pEm@<ecx>)
{
  float x; // edi
  float z; // ebx
  cModel *pLockR_834; // eax
  float v5; // eax
  float v6; // edi
  float y; // ebx
  cModel *pChain_838; // esi
  float v9; // [esp+14h] [ebp-1Ch]
  float v10; // [esp+18h] [ebp-18h]
  float v11; // [esp+1Ch] [ebp-14h]
  Vec src; // [esp+20h] [ebp-10h] BYREF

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
    v9 = LIMIT_ANGLE(v11);
    src.x = -1160.0;
    src.y = 1050.0;
    src.z = -80.0;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    pEm->pLockR_834->pos_94 = src;
    pLockR_834 = pEm->pLockR_834;
    pLockR_834->ang_A0.x = x;
    pLockR_834->ang_A0.y = v9;
    pLockR_834->ang_A0.z = z;
  }
  if ( pEm->pChain_838 )
  {
    v5 = pEm->ang_A0.z;
    v6 = pEm->ang_A0.x;
    src.x = -650.0;
    y = pEm->ang_A0.y;
    src.y = 1550.0;
    src.z = 30.0;
    v10 = v5;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    pEm->pChain_838->pos_94 = src;
    pChain_838 = pEm->pChain_838;
    pChain_838->ang_A0.x = v6;
    pChain_838->ang_A0.y = y;
    pChain_838->ang_A0.z = v10;
  }
}

//======================================================================
// emDoorYarareInit
// FO: 0x001C4C20 | RVA: 0x001C5820 | VA: 0x005C5820 | address: VERIFIED
// 1.1.0 FO: 0x001C4D50 | RVA: 0x001C5950 | VA: 0x005C5950 | code: same
// called by: SetDoor
//======================================================================
void __usercall emDoorYarareInit(cEmDoor *pEm@<esi>)
{
  uint8_t type_101; // al
  int v2; // edi
  int v3; // eax
  double v4; // st7
  float x; // [esp+0h] [ebp-28h]
  float xa; // [esp+0h] [ebp-28h]
  float xb; // [esp+0h] [ebp-28h]
  float xc; // [esp+0h] [ebp-28h]
  float xd; // [esp+0h] [ebp-28h]
  float xe; // [esp+0h] [ebp-28h]
  float y; // [esp+4h] [ebp-24h]
  float z; // [esp+8h] [ebp-20h]
  float w; // [esp+Ch] [ebp-1Ch]
  float height; // [esp+10h] [ebp-18h]
  float extent; // [esp+14h] [ebp-14h]
  float extenta; // [esp+14h] [ebp-14h]
  uint16_t v17; // [esp+1Ch] [ebp-Ch]
  float v18; // [esp+24h] [ebp-4h]
  float v19; // [esp+24h] [ebp-4h]
  float v20; // [esp+24h] [ebp-4h]
  float v21; // [esp+24h] [ebp-4h]
  float v22; // [esp+24h] [ebp-4h]
  float v23; // [esp+24h] [ebp-4h]

  type_101 = pEm->type_101;
  if ( type_101 != 2 && type_101 != 7 )
  {
    v2 = type_101 != 0 ? 0x41 : 0x21;
    v3 = type_101 - 4;
    extent = 55.0;
    if ( v3 )
    {
      x = -pEm->Width_42C;
      if ( v3 == 1 )
      {
        YarareInitCube(pEm, x, 0.0, 0.0, pEm->Width_42C, 1350.0, extent, 0, v2);
        v20 = pEm->Height_428 - 600.0;
        xb = -pEm->Width_42C;
        YarareAddCube(pEm, pEm->YarareTbl_430, xb, v20, 0.0, pEm->Width_42C, 600.0, 55.0, 0, v2);
        YarareAddCube(pEm, &pEm->YarareTbl_430[1], -75.0, 0.0, 0.0, 75.0, pEm->Height_428, 55.0, 0, v2);
        v17 = v2;
        extenta = 55.0;
        height = pEm->Height_428;
        w = 75.0;
        z = 0.0;
        y = 0.0;
        v19 = -(pEm->Width_42C + pEm->Width_42C - 75.0);
      }
      else
      {
        YarareInitCube(pEm, x, 0.0, 0.0, pEm->Width_42C, pEm->Height_428, extent, 0, v2);
        v18 = pEm->Height_428 - 300.0;
        xa = -pEm->Width_42C;
        YarareAddCube(pEm, pEm->YarareTbl_430, xa, v18, 0.0, pEm->Width_42C, 300.0, 55.0, 0, v2);
        YarareAddCube(pEm, &pEm->YarareTbl_430[1], -100.0, 0.0, 0.0, 100.0, pEm->Height_428, 55.0, 0, v2);
        v17 = v2;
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
      v21 = pEm->Height_428 - 1000.0;
      xc = -pEm->Width_42C;
      YarareInitCube(pEm, xc, 0.0, 0.0, pEm->Width_42C, v21, extent, 0, v2);
      v22 = pEm->Height_428 - 370.0;
      xd = -pEm->Width_42C;
      YarareAddCube(pEm, pEm->YarareTbl_430, xd, v22, 0.0, pEm->Width_42C, 370.0, 55.0, 0, v2);
      YarareAddCube(pEm, &pEm->YarareTbl_430[1], -170.0, 0.0, 0.0, 170.0, pEm->Height_428, 55.0, 0, v2);
      v17 = v2;
      extenta = 55.0;
      height = pEm->Height_428;
      w = 170.0;
      z = 0.0;
      y = 0.0;
      v23 = -(pEm->Width_42C + pEm->Width_42C - 170.0);
      v4 = v23;
    }
    xe = v4;
    YarareAddCube(pEm, &pEm->YarareTbl_430[2], xe, y, z, w, height, extenta, 0, v17);
  }
}

//======================================================================
// cEmDoor::ckLock
// FO: 0x001C50E0 | RVA: 0x001C5CE0 | VA: 0x005C5CE0 | address: VERIFIED
// 1.1.0 FO: 0x001C5210 | RVA: 0x001C5E10 | VA: 0x005C5E10 | code: same
// called by: R20fMain, r20a_DoorLock, r212_DoorLock
//======================================================================
BOOL __thiscall cEmDoor::ckLock(cEmDoor *this)
{
  return this->pLockL_830 || this->pLockR_834 != 0;
}

//======================================================================
// cEmDoor::setChain
// FO: 0x001C5110 | RVA: 0x001C5D10 | VA: 0x005C5D10 | address: VERIFIED
// 1.1.0 FO: 0x001C5240 | RVA: 0x001C5E40 | VA: 0x005C5E40 | code: same
// called by: Et09_init
//======================================================================
void __thiscall cEmDoor::setChain(cEmDoor *this, cModelData *bin, uint32_t tpl)
{
  uint16_t *EtcFlgPtr; // eax
  uint16_t *v5; // ebx
  cObj12 *v6; // eax
  cParts *PartsPtr; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  double v10; // st7
  Vec src; // [esp+38h] [ebp-40h] BYREF
  Mtx m; // [esp+44h] [ebp-34h] BYREF

  if ( this->hp_324 > 0 )
  {
    EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
    src.x = -650.0;
    src.y = 1550.0;
    v5 = EtcFlgPtr;
    src.z = 30.0;
    RotMatrix(m, &this->ang_A0);
    TransMatrix(m, &this->pos_94);
    ScaleMatrix(m, &this->scale_AC);
    PSMTXMultVec(m, &src, &src);
    v6 = SetObj12(bin, tpl, &src, &this->ang_A0);
    this->pChain_838 = v6;
    if ( v6 )
    {
      v6->LightInfo_164.EnableMask_50 = 0x10;
      this->pChain_838->setNoSuspend(this->pChain_838, 1);
      if ( v5 )
      {
        if ( (*(_BYTE *)v5 & 8) != 0 )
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
        if ( (*(_BYTE *)v5 & 0x10) != 0 )
        {
          v8 = cModel::getPartsPtr(this->pChain_838, 2);
          v8->scale_AC.x = 0.0;
          v8->scale_AC.y = 0.0;
          v8->scale_AC.z = 0.0;
        }
        else
        {
          YarareAddCube(this, &this->YarareTbl_430[0xE], -650.0, 1000.0, 50.0, 650.0, 350.0, 100.0, 0, 1u);
          this->Chain_hp_780[1] = 2;
        }
        if ( (*(_BYTE *)v5 & 0x20) != 0 )
        {
          v9 = cModel::getPartsPtr(this->pChain_838, 3);
          v9->scale_AC.x = 0.0;
          v9->scale_AC.y = 0.0;
          v9->scale_AC.z = 0.0;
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
//======================================================================
void __thiscall cEmDoor::setEff(cEmDoor *this, uint8_t eff_id)
{
  this->Eff_id_844 = eff_id;
}

//======================================================================
// cEmDoor::setYarare
// FO: 0x001C54E0 | RVA: 0x001C60E0 | VA: 0x005C60E0 | address: VERIFIED
// 1.1.0 FO: 0x001C5610 | RVA: 0x001C6210 | VA: 0x005C6210 | code: same
// called by: Et03_init, Et13_init, Et18_init, Et20_init, Et22_init, Et32_init, Et33_init, Et3d_init (+3 more)
//======================================================================
void __thiscall cEmDoor::setYarare(cEmDoor *this)
{
  uint8_t type_101; // al
  uint16_t v3; // bx
  bool v4; // zf
  double v5; // st7
  cParts *v6; // eax
  double v7; // st7
  cParts *v8; // eax
  double v9; // st7
  cParts *v10; // eax
  double v11; // st7
  cParts *v12; // eax
  double v13; // st7
  cParts *v14; // eax
  double v15; // st7
  cParts *v16; // eax
  double v17; // st7
  cParts *v18; // eax
  cParts *v19; // eax
  cParts *PartsPtr; // edi
  float x; // [esp+4h] [ebp-2Ch]
  float xa; // [esp+4h] [ebp-2Ch]
  float xb; // [esp+4h] [ebp-2Ch]
  float xc; // [esp+4h] [ebp-2Ch]
  float xd; // [esp+4h] [ebp-2Ch]
  float xe; // [esp+4h] [ebp-2Ch]
  float xf; // [esp+4h] [ebp-2Ch]
  float z; // [esp+Ch] [ebp-24h]
  float za; // [esp+Ch] [ebp-24h]
  float zb; // [esp+Ch] [ebp-24h]
  float zc; // [esp+Ch] [ebp-24h]
  float zd; // [esp+Ch] [ebp-24h]
  float ze; // [esp+Ch] [ebp-24h]
  float zf; // [esp+Ch] [ebp-24h]
  uint16_t *EtcFlgPtr; // [esp+2Ch] [ebp-4h]

  type_101 = this->type_101;
  if ( (!type_101 || (v3 = 0x41, type_101 == 4)) && (v3 = 0x21, type_101 == 4) )
  {
    EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
    PartsPtr = cModel::getPartsPtr(this, 1);
    YarareAddCube(this, &this->YarareTbl_430[3], 0.0, -350.0, 0.0, 350.0, 700.0, 65.0, 2, 0x21u);
    PartsPtr->scale_AC.x = 1.0;
    PartsPtr->scale_AC.y = 1.0;
    PartsPtr->scale_AC.z = 1.0;
    if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 8) != 0 )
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
    v4 = (this->flag_3D0 & 0x8000) == 0;
    this->yarare_344.height_1C = 500.0;
    if ( v4 )
    {
      YarareAddCube(this, &this->YarareTbl_430[3], 0.0, -300.0, 0.0, 300.0, 600.0, 65.0, 2, v3);
      v5 = 0.0;
    }
    else
    {
      v6 = cModel::getPartsPtr(this, 1);
      v5 = 0.0;
      v6->scale_AC.x = 0.0;
      v6->scale_AC.y = 0.0;
      v6->scale_AC.z = 0.0;
    }
    if ( (this->flag_3D0 & 0x4000) != 0 )
    {
      v8 = cModel::getPartsPtr(this, 2);
      v7 = 0.0;
      v8->scale_AC.x = 0.0;
      v8->scale_AC.y = 0.0;
      v8->scale_AC.z = 0.0;
    }
    else
    {
      z = v5;
      x = v5;
      YarareAddCube(this, &this->YarareTbl_430[4], x, -300.0, z, 300.0, 600.0, 65.0, 3, v3);
      v7 = 0.0;
    }
    if ( (this->flag_3D0 & 0x2000) != 0 )
    {
      v10 = cModel::getPartsPtr(this, 3);
      v9 = 0.0;
      v10->scale_AC.x = 0.0;
      v10->scale_AC.y = 0.0;
      v10->scale_AC.z = 0.0;
    }
    else
    {
      za = v7;
      xa = v7;
      YarareAddCube(this, &this->YarareTbl_430[5], xa, -300.0, za, 300.0, 600.0, 65.0, 4, v3);
      v9 = 0.0;
    }
    if ( (this->flag_3D0 & 0x1000) != 0 )
    {
      v12 = cModel::getPartsPtr(this, 4);
      v11 = 0.0;
      v12->scale_AC.x = 0.0;
      v12->scale_AC.y = 0.0;
      v12->scale_AC.z = 0.0;
    }
    else
    {
      zb = v9;
      xb = v9;
      YarareAddCube(this, &this->YarareTbl_430[6], xb, -300.0, zb, 300.0, 600.0, 65.0, 5, v3);
      v11 = 0.0;
    }
    if ( (this->flag_3D0 & 0x800) != 0 )
    {
      v14 = cModel::getPartsPtr(this, 5);
      v13 = 0.0;
      v14->scale_AC.x = 0.0;
      v14->scale_AC.y = 0.0;
      v14->scale_AC.z = 0.0;
    }
    else
    {
      zc = v11;
      xc = v11;
      YarareAddCube(this, &this->YarareTbl_430[7], xc, -300.0, zc, 300.0, 600.0, 65.0, 6, v3);
      v13 = 0.0;
    }
    if ( (this->flag_3D0 & 0x400) != 0 )
    {
      v16 = cModel::getPartsPtr(this, 6);
      v15 = 0.0;
      v16->scale_AC.x = 0.0;
      v16->scale_AC.y = 0.0;
      v16->scale_AC.z = 0.0;
    }
    else
    {
      zd = v13;
      xd = v13;
      YarareAddCube(this, &this->YarareTbl_430[8], xd, -300.0, zd, 300.0, 600.0, 65.0, 7, v3);
      v15 = 0.0;
    }
    if ( (this->flag_3D0 & 0x200) != 0 )
    {
      v18 = cModel::getPartsPtr(this, 7);
      v17 = 0.0;
      v18->scale_AC.x = 0.0;
      v18->scale_AC.y = 0.0;
      v18->scale_AC.z = 0.0;
    }
    else
    {
      ze = v15;
      xe = v15;
      YarareAddCube(this, &this->YarareTbl_430[9], xe, -300.0, ze, 300.0, 600.0, 65.0, 8, v3);
      v17 = 0.0;
    }
    if ( (this->flag_3D0 & 0x100) != 0 )
    {
      v19 = cModel::getPartsPtr(this, 8);
      v19->scale_AC.x = 0.0;
      v19->scale_AC.y = 0.0;
      v19->scale_AC.z = 0.0;
    }
    else
    {
      zf = v17;
      xf = v17;
      YarareAddCube(this, &this->YarareTbl_430[0xA], xf, -300.0, zf, 300.0, 600.0, 65.0, 9, v3);
    }
  }
}

//======================================================================
// cEmDoor::ckKick
// FO: 0x001C5AB0 | RVA: 0x001C66B0 | VA: 0x005C66B0 | address: VERIFIED
// 1.1.0 FO: 0x001C5BE0 | RVA: 0x001C67E0 | VA: 0x005C67E0 | code: same
// called by: plemDoorKick, subDoorKick
//======================================================================
BOOL __thiscall cEmDoor::ckKick(cEmDoor *this, Vec *pPos)
{
  KEY_FLAG Key_flag_804; // eax
  Vec src; // [esp+8h] [ebp-40h] BYREF
  float m[3][4]; // [esp+14h] [ebp-34h] BYREF

  Key_flag_804 = this->Key_flag_804;
  if ( Key_flag_804 != 0x99 /* no key */
    && ((0x80000000 >> (Key_flag_804 & 0x1F)) & pG->Flags_KEY_LOCK_0_52EC[Key_flag_804 >> 5]) == 0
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
//======================================================================
void __thiscall cEmDoor::setOpen(cEmDoor *this, Vec *pPos, uint32_t mode, uint32_t se_off, uint32_t down_ck)
{
  Vec *p_pos_94; // [esp-14h] [ebp-1Ch]
  Vec *v7; // [esp-14h] [ebp-1Ch]
  cEmDoor *v8; // [esp-8h] [ebp-10h]

  if ( this->hp_324 > 0 )
  {
    this->Open_pos_80C = *pPos;
    if ( (unsigned __int8)(this->type_101 - 2) <= 1u || down_ck )
      *(_DWORD *)&this->r_no_0_FC = mode ? 0x1000801 : 0x801;
    else
      *(_DWORD *)&this->r_no_0_FC = mode ? 0x1000101 : 0x101;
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
        case 1u:
        case 4u:
        case 5u:
        case 7u:
          v8 = this;
          p_pos_94 = &this->pos_94;
          if ( !mode )
            goto LABEL_14;
          SndCall(1u, 0x20u, p_pos_94, 0, 0, this);
          break;
        case 2u:
          v8 = this;
          p_pos_94 = &this->pos_94;
          if ( mode )
            SndCall(6u, 0x17u, p_pos_94, 0, 0, this);
          else
LABEL_14:
            SndCall(1u, 0x1Cu, p_pos_94, 0, 0, v8);
          break;
        case 3u:
          SndCall(6u, 0x2Cu, &this->pos_94, 0, 0, this);
          break;
        default:
          v7 = &this->pos_94;
          if ( mode )
            SndCall(1u, 0x1Eu, v7, 0, 0, this);
          else
            SndCall(1u, 0x19u, v7, 0, 0, this);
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
//======================================================================
void __thiscall cEmDoor::setOpen2(cEmDoor *this, uint32_t type)
{
  if ( this->hp_324 > 0 )
  {
    if ( pSUB && pSUB->l_pl_378 < 25000000.0 )
    {
      if ( type )
        *(_DWORD *)&this->r_no_0_FC = 0x3000201;
      else
        *(_DWORD *)&this->r_no_0_FC = 0x2000201;
    }
    else if ( type )
    {
      *(_DWORD *)&this->r_no_0_FC = 0x1000201;
    }
    else
    {
      *(_DWORD *)&this->r_no_0_FC = 0x201;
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
//======================================================================
void __thiscall cEmDoor::setShock(cEmDoor *this, uint32_t mode, Vec *pPos, uint32_t se_off)
{
  cModel *pLockL_830; // eax
  cModel *pLockR_834; // eax
  cModel *pChain_838; // eax
  unsigned int v8; // ecx
  int *Chain_hp_780; // edx
  unsigned int v10; // ecx
  int Lock_L_hp_78C; // eax
  int v12; // eax
  int Lock_R_hp_790; // eax
  int v14; // eax
  uint32_t v15; // eax
  int *v16; // ecx
  Vec *p_pos_94; // [esp-Ch] [ebp-1Ch]
  Vec *v18; // [esp-Ch] [ebp-1Ch]
  float a2a; // [esp+1Ch] [ebp+Ch]

  if ( this->hp_324 <= 0 )
    return;
  a2a = Muku(&this->pos_94, pPos, this->base_dir_7A0, 3.1415927);
  if ( a2a < 0.0 )
    a2a = -a2a;
  if ( a2a >= 1.570796370506287 )
  {
    pLockR_834 = this->pLockR_834;
    if ( pLockR_834 )
    {
      EstSet_0(pLockR_834, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pLockR_834, 0);
      this->Lock_R_bend_798 = -1.5707964;
    }
  }
  else
  {
    pLockL_830 = this->pLockL_830;
    if ( pLockL_830 )
    {
      EstSet_0(pLockL_830, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, pLockL_830, 0);
      this->Lock_L_bend_794 = -1.5707964;
    }
  }
  pChain_838 = this->pChain_838;
  if ( !pChain_838 )
    goto LABEL_22;
  v8 = 0;
  Chain_hp_780 = this->Chain_hp_780;
  while ( *Chain_hp_780 <= 0 )
  {
    ++v8;
    ++Chain_hp_780;
    if ( v8 >= 3 )
      goto LABEL_20;
  }
  if ( v8 )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
        EstSet_0(pChain_838, 0xFFFFFFFF, 0, 0, 0xCFu, 6u, ESP_CORE_FLAG_NONE, 0, pChain_838, 0);
    }
    else
    {
      EstSet_0(pChain_838, 0xFFFFFFFF, 0, 0, 0xCFu, 5u, ESP_CORE_FLAG_NONE, 0, pChain_838, 0);
    }
  }
  else
  {
    EstSet_0(pChain_838, 0xFFFFFFFF, 0, 0, 0xCFu, 4u, ESP_CORE_FLAG_NONE, 0, pChain_838, 0);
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
          Lock_R_hp_790 = this->Lock_R_hp_790;
          if ( Lock_R_hp_790 > 1 )
          {
            this->Lock_R_hp_790 = Lock_R_hp_790 - 1;
            if ( (Rnd() & 1) != 0 && (this->Be_flg_408 & 2) == 0 )
            {
              v14 = this->Lock_R_hp_790;
              if ( v14 > 1 )
                this->Lock_R_hp_790 = v14 - 1;
            }
          }
          EstSet_0(this->pLockR_834, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, this->pLockR_834, 0);
          this->Lock_R_bend_798 = -1.5707964;
        }
      }
      else if ( this->pLockL_830 )
      {
        Lock_L_hp_78C = this->Lock_L_hp_78C;
        if ( Lock_L_hp_78C > 1 )
        {
          this->Lock_L_hp_78C = Lock_L_hp_78C - 1;
          if ( (Rnd() & 1) != 0 && (this->Be_flg_408 & 2) == 0 )
          {
            v12 = this->Lock_L_hp_78C;
            if ( v12 > 1 )
              this->Lock_L_hp_78C = v12 - 1;
          }
        }
        EstSet_0(this->pLockL_830, 0xFFFFFFFF, 0, 0, 0xCDu, 1u, ESP_CORE_FLAG_NONE, 0, this->pLockL_830, 0);
        this->Lock_L_bend_794 = -1.5707964;
      }
      if ( this->pChain_838 )
      {
        v15 = 0;
        v16 = this->Chain_hp_780;
        while ( *v16 <= 0 )
        {
          ++v15;
          ++v16;
          if ( v15 >= 3 )
            goto LABEL_45;
        }
        if ( --this->Chain_hp_780[v15] <= 0 )
        {
          this->Chain_hp_780[v15] = 1;
          emDoorSetDmgChain(this, v15);
        }
      }
LABEL_45:
      if ( !se_off )
      {
        switch ( this->type_101 )
        {
          case 1u:
          case 2u:
          case 4u:
          case 5u:
          case 7u:
            p_pos_94 = &this->pos_94;
            if ( mode )
              SndCall(1u, 0x1Fu, p_pos_94, 0, 0, this);
            else
              SndCall(1u, 0x1Bu, p_pos_94, 0, 0, this);
            break;
          case 3u:
            SndCall(6u, 0x2Bu, &this->pos_94, 0, 0, this);
            break;
          default:
            v18 = &this->pos_94;
            if ( mode )
              SndCall(1u, 0x1Du, v18, 0, 0, this);
            else
              SndCall(1u, 0x18u, v18, 0, 0, this);
            break;
        }
        if ( this->pLockR_834 || this->pLockL_830 )
          SndCall(6u, 0x5Du, &this->pos_94, 0, 0, this);
      }
      *(_DWORD *)&this->r_no_0_FC = 0x501;
    }
  }
}

//======================================================================
// cEmDoor::setBreak
// FO: 0x001C62A0 | RVA: 0x001C6EA0 | VA: 0x005C6EA0 | address: VERIFIED
// 1.1.0 FO: 0x001C63D0 | RVA: 0x001C6FD0 | VA: 0x005C6FD0 | code: same
// called by: destroy_3, em10SetDamageDoor, em39_R1_AtkDoor, emDoorDmCkWood, r11e_sakuA_destroy, r11e_sakuB_destroy, r320_appear_d, r320_appear_e (+2 more)
//======================================================================
void __thiscall cEmDoor::setBreak(cEmDoor *this, Vec *pPos)
{
  if ( this->hp_324 > 0 )
  {
    emDoorSetDmgLock_L(this, 1u);
    emDoorSetDmgLock_R(this, 1u);
    emDoorSetDmgChain(this, 0);
    emDoorSetDmgChain(this, 1u);
    emDoorSetDmgChain(this, 2u);
    if ( (unsigned __int8)(this->type_101 - 2) > 1u )
    {
      EstSet_0(this, 0xFFFFFFFF, 0, 0, this->Eff_id_844, 6u, ESP_CORE_FLAG_NONE, 0, this, 0);
      SndCall(6u, 0x37u, &this->pos_94, 0, 0, this);
      this->hp_324 = 0;
      *(_DWORD *)&this->r_no_0_FC = 0x401;
    }
    else if ( this->hp_324 > 0 )
    {
      this->Open_pos_80C = *pPos;
      if ( (unsigned __int8)(this->type_101 - 2) > 1u )
        *(_DWORD *)&this->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&this->r_no_0_FC = 0x801;
      this->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L(this, 1u);
      emDoorSetDmgLock_R(this, 1u);
      emDoorSetDmgChain(this, 0);
      emDoorSetDmgChain(this, 1u);
      emDoorSetDmgChain(this, 2u);
      switch ( this->type_101 )
      {
        case 1u:
        case 2u:
        case 4u:
        case 5u:
        case 7u:
          SndCall(1u, 0x1Cu, &this->pos_94, 0, 0, this);
          break;
        case 3u:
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
//======================================================================
void __thiscall cEmDoor::setOpenLock(cEmDoor *this, uint8_t type)
{
  this->flag_3D0 |= 0x20000000u;
  *(_WORD *)&this->r_no_0_FC = 0x601;
  this->r_no_2_FE = 0;
  this->r_no_3_FF = type;
  this->Be_flg_408 |= 1u;
}

//======================================================================
// cEmDoor::setCloseLock
// FO: 0x001C6500 | RVA: 0x001C7100 | VA: 0x005C7100 | address: VERIFIED
// 1.1.0 FO: 0x001C6630 | RVA: 0x001C7230 | VA: 0x005C7230 | code: same
// called by: Evt_R209S00_Func, Evt_R209S00_Func_R232, R105Main, R117Init, R133Init, R203Init, R205Init, R209Init (+32 more)
//======================================================================
void __thiscall cEmDoor::setCloseLock(cEmDoor *this)
{
  this->flag_3D0 &= ~0x20000000u;
  *(_DWORD *)&this->r_no_0_FC = 0x701;
  this->Be_flg_408 |= 1u;
}

//======================================================================
// cEmDoor::setClose
// FO: 0x001C6530 | RVA: 0x001C7130 | VA: 0x005C7130 | address: VERIFIED
// 1.1.0 FO: 0x001C6660 | RVA: 0x001C7260 | VA: 0x005C7260 | code: same
// called by: Evt_R209S00_Func, Evt_R209S00_Func_R232
//======================================================================
void __thiscall cEmDoor::setClose(cEmDoor *this)
{
  float *v2; // edi

  this->ang_A0.y = this->base_dir_7A0;
  v2 = this->mat_C[0];
  *(_DWORD *)&this->r_no_0_FC = 1;
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix((float (*)[4])v2, &this->pos_94);
  ScaleMatrix((float (*)[4])v2, &this->scale_AC);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}

//======================================================================
// cEmDoor::setDowned
// FO: 0x001C65A0 | RVA: 0x001C71A0 | VA: 0x005C71A0 | address: VERIFIED
// 1.1.0 FO: 0x001C66D0 | RVA: 0x001C72D0 | VA: 0x005C72D0 | code: same
// called by: R20cEmSetMain, R50fEmSetMain_mb
//======================================================================
void __thiscall cEmDoor::setDowned(cEmDoor *this, uint8_t type)
{
  uint16_t *EtcFlgPtr; // eax
  uint16_t v4; // cx

  this->Open_flag_845 = type;
  EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
  if ( EtcFlgPtr )
  {
    *EtcFlgPtr |= 1u;
    v4 = *EtcFlgPtr;
    if ( !this->Open_flag_845 )
    {
      *EtcFlgPtr = v4 | 0x40;
      *(_DWORD *)&this->r_no_0_FC = 0x901;
      return;
    }
    *EtcFlgPtr = v4 | 0x80;
  }
  *(_DWORD *)&this->r_no_0_FC = 0x901;
}

//======================================================================
// cEmDoor::setNormal
// FO: 0x001C6630 | RVA: 0x001C7230 | VA: 0x005C7230 | address: VERIFIED
// 1.1.0 FO: 0x001C6760 | RVA: 0x001C7360 | VA: 0x005C7360 | code: same
// called by: R129EventS00_mb, R22C_WORK::itemSave, R31bExecRoom03U3DieEnd, R31bInit, R507EventS00_mb, R50a_Event_Function_37E0, R514_showMessage_3C0F10, cR209Door::open (+22 more)
//======================================================================
void __thiscall cEmDoor::setNormal(cEmDoor *this)
{
  this->Be_flg_408 &= ~1u;
}

//======================================================================
// cEmDoor::setKey
// FO: 0x001C6640 | RVA: 0x001C7240 | VA: 0x005C7240 | address: VERIFIED
// 1.1.0 FO: 0x001C6770 | RVA: 0x001C7370 | VA: 0x005C7370 | code: same
// called by: R11dInit, R30cInit, R338Init
//======================================================================
void __thiscall cEmDoor::setKey(cEmDoor *this, uint32_t key_flag)
{
  this->Key_flag_804 = key_flag;
}

//======================================================================
// subDoorKick
// FO: 0x001C6660 | RVA: 0x001C7260 | VA: 0x005C7260 | address: VERIFIED
// 1.1.0 FO: 0x001C6790 | RVA: 0x001C7390 | VA: 0x005C7390 | code: same
// address taken by: SubOpenDoorSet
//======================================================================
void __cdecl subDoorKick()
{
  cSubChar *v0; // edi
  cEm *pEmCatch_3C0; // esi
  int m_Work0_574; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  uint16_t v6; // [esp-Ch] [ebp-20h]
  Vec *p_pos_94; // [esp-8h] [ebp-1Ch]
  cModel *v8; // [esp+4h] [ebp-10h]

  v0 = pSUB;
  pEmCatch_3C0 = pSUB->pEmCatch_3C0;
  if ( !pSUB->r_no_2_FE && cEmDoor::ckKick((cEmDoor *)pEmCatch_3C0, &pSUB->pos_94) )
    v0->r_no_2_FE = 2;
  switch ( v0->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x2E)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++v0->r_no_2_FE;
      v0->m_Work0_574 = 0xE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      m_Work0_574 = v0->m_Work0_574;
      if ( m_Work0_574 )
      {
        v3 = m_Work0_574 - 1;
        v0->m_Work0_574 = v3;
        if ( !v3 )
        {
          cEmDoor::setShock((cEmDoor *)pEmCatch_3C0, 1u, &v0->pos_94, 0);
          pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
          pG->SeInfo_4F3C.pos_0 = v0->pos_94;
          pG->SeInfo_4F3C.type_C = 0;
        }
      }
      if ( MotionMove(v0, 0) )
      {
        EndSubDamage();
        cDmgInfo::set(&v0->m_DmgInfo_328, 0, 0x1Eu);
      }
      return;
    case 2u:
      MotionSetCore(
        v0,
        &v0->Motion_1D8,
        (uint16_t *)((char *)v0->pFile_380 + *((_DWORD *)v0->pFile_380 + 0x2D)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++v0->r_no_2_FE;
      v0->m_Work0_574 = 0xE;
      goto LABEL_13;
    case 3u:
LABEL_13:
      v4 = v0->m_Work0_574;
      if ( v4 )
      {
        v5 = v4 - 1;
        v0->m_Work0_574 = v5;
        if ( !v5 )
        {
          if ( pEmCatch_3C0->hp_324 > 0 )
          {
            pEmCatch_3C0[1].target_parts1_404 = LODWORD(v0->pos_94.x);
            pEmCatch_3C0[2].__vftable = (cEm_vtbl *)LODWORD(v0->pos_94.y);
            pEmCatch_3C0[2].be_flag_4 = LODWORD(v0->pos_94.z);
            if ( (unsigned __int8)(pEmCatch_3C0->type_101 - 2) > 1u )
              *(_DWORD *)&pEmCatch_3C0->r_no_0_FC = 0x1000101;
            else
              *(_DWORD *)&pEmCatch_3C0->r_no_0_FC = 0x1000801;
            pEmCatch_3C0->flag_3D0 |= 0x20000000u;
            emDoorSetDmgLock_L((cEmDoor *)pEmCatch_3C0, 1u);
            emDoorSetDmgLock_R((cEmDoor *)pEmCatch_3C0, 1u);
            emDoorSetDmgChain((cEmDoor *)pEmCatch_3C0, 0);
            emDoorSetDmgChain((cEmDoor *)pEmCatch_3C0, 1u);
            emDoorSetDmgChain((cEmDoor *)pEmCatch_3C0, 2u);
            switch ( pEmCatch_3C0->type_101 )
            {
              case 1u:
              case 4u:
              case 5u:
              case 7u:
                v8 = pEmCatch_3C0;
                p_pos_94 = &pEmCatch_3C0->pos_94;
                v6 = 0x20;
                goto LABEL_24;
              case 2u:
                SndCall(6u, 0x17u, &pEmCatch_3C0->pos_94, 0, 0, pEmCatch_3C0);
                break;
              case 3u:
                SndCall(6u, 0x2Cu, &pEmCatch_3C0->pos_94, 0, 0, pEmCatch_3C0);
                break;
              default:
                v8 = pEmCatch_3C0;
                p_pos_94 = &pEmCatch_3C0->pos_94;
                v6 = 0x1E;
LABEL_24:
                SndCall(1u, v6, p_pos_94, 0, 0, v8);
                break;
            }
          }
          pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
          pG->SeInfo_4F3C.pos_0 = v0->pos_94;
          pG->SeInfo_4F3C.type_C = 0;
        }
      }
      if ( MotionMove(v0, 0) )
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
//======================================================================
void __thiscall cEmDoor::setDoor(cEmDoor *this, cEmDoor *pDoor)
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
//======================================================================
void __thiscall cEmDoor::setSeCancel(cEmDoor *this)
{
  this->Se_cancel_846 = 1;
}

//======================================================================
// emDoorDmCkIron
// FO: 0x001C6A20 | RVA: 0x001C7620 | VA: 0x005C7620 | address: VERIFIED
// 1.1.0 FO: 0x001C6B50 | RVA: 0x001C7750 | VA: 0x005C7750 | code: same
// called by: cEmDoor::move
//======================================================================
void __usercall emDoorDmCkIron(cEmDoor *pEm@<eax>)
{
  uint8_t m_Wep_6; // cl
  YARARE_INFO *m_pDamageYarare_18; // eax
  uint8_t Eff_id_844; // al
  uint8_t type_101; // al
  uint8_t v6; // al
  float a4; // [esp+4h] [ebp-Ch]

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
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
      if ( m_Wep_6 != 0x10
        || (pEm->m_DmgInfo_328.m_Timer_5 = 0x11, m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC])
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
      {
        switch ( m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 0xBu:
          case 0xCu:
          case 0x10u:
          case 0x11u:
          case 0x15u:
          case 0x1Bu:
          case 0x1Du:
          case 0x26u:
          case 0x27u:
          case 0x2Bu:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
              goto LABEL_44;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
              goto LABEL_49;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( m_pDamageYarare_18 != &pEm->YarareTbl_430[0xF] )
              goto LABEL_63;
            goto LABEL_25;
          case 7u:
          case 8u:
          case 0x21u:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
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
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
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
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
              goto LABEL_25;
            Eff_id_844 = pEm->Eff_id_844;
            if ( Eff_id_844 != 0xFF )
              EmDmBloodSet2(pEm, Eff_id_844, 3u, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 9u:
          case 0xAu:
          case 0x28u:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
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
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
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
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
            {
LABEL_21:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 0);
            }
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
            {
LABEL_23:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 1u);
            }
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
            {
LABEL_25:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 2u);
            }
            else
            {
LABEL_63:
              v6 = pEm->Eff_id_844;
              if ( v6 != 0xFF )
                EmDmBloodSet2(pEm, v6, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            break;
          default:
            type_101 = pEm->type_101;
            if ( type_101 >= 2u && (type_101 <= 3u || type_101 == 7) )
            {
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
            }
            else
            {
              a4 = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
              if ( fabsf(a4) >= 1.570796370506287 )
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
//======================================================================
void __usercall emDoorDmCkIron2(cEmDoor *pEm@<eax>)
{
  uint8_t m_Wep_6; // al
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t Eff_id_844; // al
  uint8_t type_101; // al
  uint8_t v6; // al
  float a4; // [esp+4h] [ebp-10h]

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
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
      if ( m_Wep_6 != 0x10
        || (pEm->m_DmgInfo_328.m_Timer_5 = 0x11, m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC])
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
      {
        switch ( m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 0xBu:
          case 0xCu:
          case 0x10u:
          case 0x11u:
          case 0x15u:
          case 0x1Bu:
          case 0x1Du:
          case 0x26u:
          case 0x27u:
          case 0x2Bu:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
              goto LABEL_39;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
              goto LABEL_44;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              goto LABEL_46;
            if ( m_pDamageYarare_18 != &pEm->YarareTbl_430[0xE] )
              goto LABEL_33;
            goto LABEL_48;
          case 7u:
          case 8u:
          case 0x21u:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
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
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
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
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              goto LABEL_46;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
              goto LABEL_48;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
              goto LABEL_34;
            if ( !m_pDamageYarare_18->parts_no_26 )
            {
              Eff_id_844 = pEm->Eff_id_844;
              if ( Eff_id_844 != 0xFF )
                EmDmBloodSet2(pEm, Eff_id_844, 3u, 0, ESP_CORE_FLAG_NONE, 0);
              return;
            }
            goto LABEL_62;
          case 9u:
          case 0xAu:
          case 0x28u:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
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
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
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
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
            {
LABEL_46:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 0);
            }
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
            {
LABEL_48:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 1u);
            }
            else
            {
LABEL_33:
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
              {
LABEL_34:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 2u);
              }
              else
              {
LABEL_61:
                if ( m_pDamageYarare_18->parts_no_26 )
                {
LABEL_62:
                  pEm->Door_hp_77C = 0.0;
                  emDoorSetDmgDoor(pEm);
                }
                else
                {
                  v6 = pEm->Eff_id_844;
                  if ( v6 != 0xFF )
                    EmDmBloodSet2(pEm, v6, 2u, 0, ESP_CORE_FLAG_NONE, 0);
                }
              }
            }
            break;
          default:
            type_101 = pEm->type_101;
            if ( type_101 >= 2u && (type_101 <= 3u || type_101 == 7) )
            {
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
            }
            else
            {
              a4 = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
              if ( fabsf(a4) >= 1.570796370506287 )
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
//======================================================================
void __usercall emDoorDmCkIronDown(cEmDoor *pEm@<eax>)
{
  uint8_t m_Wep_6; // cl
  YARARE_INFO *m_pDamageYarare_18; // eax
  uint8_t Eff_id_844; // al
  uint8_t type_101; // al
  uint8_t v6; // al
  float a4; // [esp+4h] [ebp-Ch]

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
    m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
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
      if ( m_Wep_6 != 0x10
        || (pEm->m_DmgInfo_328.m_Timer_5 = 0x11, m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC])
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE]
        || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
      {
        switch ( m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 0xBu:
          case 0xCu:
          case 0x10u:
          case 0x11u:
          case 0x15u:
          case 0x1Bu:
          case 0x1Du:
          case 0x26u:
          case 0x27u:
          case 0x2Bu:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
              goto LABEL_44;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
              goto LABEL_49;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( m_pDamageYarare_18 != &pEm->YarareTbl_430[0xF] )
              goto LABEL_63;
            goto LABEL_25;
          case 7u:
          case 8u:
          case 0x21u:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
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
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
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
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              goto LABEL_21;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
              goto LABEL_23;
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
              goto LABEL_25;
            Eff_id_844 = pEm->Eff_id_844;
            if ( Eff_id_844 != 0xFF )
              EmDmBloodSet2(pEm, Eff_id_844, 3u, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 9u:
          case 0xAu:
          case 0x28u:
            if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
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
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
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
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
            {
LABEL_21:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 0);
            }
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
            {
LABEL_23:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 1u);
            }
            else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
            {
LABEL_25:
              SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
              EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
              emDoorSetDmgChain(pEm, 2u);
            }
            else
            {
LABEL_63:
              v6 = pEm->Eff_id_844;
              if ( v6 != 0xFF )
                EmDmBloodSet2(pEm, v6, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            break;
          default:
            type_101 = pEm->type_101;
            if ( type_101 >= 2u && (type_101 <= 3u || type_101 == 7) )
            {
              emDoorSetDmgLock_L(pEm, 1u);
              emDoorSetDmgLock_R(pEm, 1u);
            }
            else
            {
              a4 = Muku(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8, pEm->ang_A0.y, 3.1415927);
              if ( fabsf(a4) >= 1.570796370506287 )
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
//======================================================================
void __usercall emDoorSetBrkDoor(cEmDoor *pEm@<eax>, Vec *pPos@<ecx>)
{
  double v3; // st7
  float v4; // [esp+10h] [ebp-4h]
  float v5; // [esp+10h] [ebp-4h]

  if ( pEm->hp_324 > 0 )
  {
    if ( (unsigned __int8)(pEm->type_101 - 2) > 1u )
    {
      if ( pEm->Eff_id_844 != 0xFF )
      {
        v4 = Muku(&pEm->pos_94, pPos, pEm->ang_A0.y, 3.1415927);
        v3 = v4;
        if ( v4 < 0.0 )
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
      *(_DWORD *)&pEm->r_no_0_FC = 0x401;
    }
    else
    {
      pEm->Open_pos_80C = *pPos;
      if ( (unsigned __int8)(pEm->type_101 - 2) > 1u )
        *(_DWORD *)&pEm->r_no_0_FC = 0x101;
      else
        *(_DWORD *)&pEm->r_no_0_FC = 0x801;
      pEm->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L(pEm, 1u);
      emDoorSetDmgLock_R(pEm, 1u);
      emDoorSetDmgChain(pEm, 0);
      emDoorSetDmgChain(pEm, 1u);
      emDoorSetDmgChain(pEm, 2u);
      switch ( pEm->type_101 )
      {
        case 1u:
        case 2u:
        case 4u:
        case 5u:
        case 7u:
          SndCall(1u, 0x1Cu, &pEm->pos_94, 0, 0, pEm);
          break;
        case 3u:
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
//======================================================================
void __thiscall cEmDoor::setLock(cEmDoor *this, cModelData *bin, uint32_t tpl, uint32_t type, uint32_t mode)
{
  uint16_t *EtcFlgPtr; // eax
  cObj12 *v7; // eax
  float x; // eax
  float z; // edx
  cObj12 *v10; // eax
  float extent; // [esp+18h] [ebp-68h]
  float extenta; // [esp+18h] [ebp-68h]
  Vec ang; // [esp+34h] [ebp-4Ch] BYREF
  Vec src; // [esp+40h] [ebp-40h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  EtcFlgPtr = GetEtcFlgPtr(this->Etc_no_847, pG->curRoomId_4FAC);
  if ( this->hp_324 > 0 )
  {
    if ( type )
    {
      if ( !EtcFlgPtr || (*(_BYTE *)EtcFlgPtr & 4) == 0 )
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
        v7 = SetObj12(bin, tpl, &src, &this->ang_A0);
        this->pLockL_830 = v7;
        if ( v7 )
        {
          v7->LightInfo_164.EnableMask_50 = 0x10;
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
    else if ( !EtcFlgPtr || (*(_BYTE *)EtcFlgPtr & 2) == 0 )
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
      v10 = SetObj12(bin, tpl, &src, &ang);
      this->pLockR_834 = v10;
      if ( v10 )
      {
        v10->LightInfo_164.EnableMask_50 = 4;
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
void __cdecl plemDoorKick(cPlayer *pEm)
{
  cEm *pEmCatch_3C0; // esi
  uint8_t r_no_2_FE; // al
  cEmDoor *v3; // ecx
  unsigned int v4; // eax
  cEmDoor *v5; // ecx
  cEmDoor *v6; // ecx
  float y; // eax
  float z; // ecx
  float v9; // esi
  uint16_t v10; // [esp-Ch] [ebp-38h]
  uint16_t v11; // [esp-Ch] [ebp-38h]
  Vec *p_pos_94; // [esp-8h] [ebp-34h]
  Vec *v13; // [esp-8h] [ebp-34h]
  float start_seq_frame; // [esp+0h] [ebp-2Ch]
  float start_seq_framea; // [esp+0h] [ebp-2Ch]
  cModel *v16; // [esp+4h] [ebp-28h]
  cModel *v17; // [esp+4h] [ebp-28h]
  cEm *v18; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  v18 = pPL->pEmCatch_3C0;
  r_no_2_FE = pEm->r_no_2_FE;
  pEm->pFile_380 = v18->pFile_380;
  if ( !r_no_2_FE || r_no_2_FE == 4 )
  {
    if ( cEmDoor::ckKick((cEmDoor *)pEmCatch_3C0, &pPL->pos_94) )
    {
      v3 = (cEmDoor *)LODWORD(v18[2].mat_C[2][0]);
      if ( !v3 || cEmDoor::ckKick(v3, &pPL->pos_94) )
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
    case 0u:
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
    case 1u:
LABEL_16:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        cEmDoor::setShock((cEmDoor *)pEmCatch_3C0, 1u, &pEm->pos_94, 0);
        if ( pEm->r_no_3_FF )
        {
          v5 = (cEmDoor *)LODWORD(v18[2].mat_C[2][0]);
          if ( v5 )
          {
            if ( (v5->flag_3D0 & 0x10000000) == 0 )
              cEmDoor::setShock(v5, 1u, &pEm->pos_94, 1u);
          }
        }
        pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
        pG->SeInfo_4F3C.pos_0 = pEm->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 16.700001 && pEm->Motion_1D8.Seq_frame_B8 < 17.299999 )
      {
        cEmDoor::setShock((cEmDoor *)pEmCatch_3C0, 2u, &pEm->pos_94, 0);
        if ( pEm->r_no_3_FF )
        {
          v6 = (cEmDoor *)LODWORD(v18[2].mat_C[2][0]);
          if ( v6 )
          {
            if ( (v6->flag_3D0 & 0x10000000) == 0 )
              cEmDoor::setShock(v6, 2u, &pEm->pos_94, 1u);
          }
        }
      }
      goto LABEL_57;
    case 2u:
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
    case 3u:
LABEL_30:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = -500.0;
        PSMTXMultVec(pEm->mat_C, &src, &src);
        if ( pEmCatch_3C0->hp_324 > 0 )
        {
          y = src.y;
          z = src.z;
          pEmCatch_3C0[1].target_parts1_404 = LODWORD(src.x);
          *(float *)&pEmCatch_3C0[2].__vftable = y;
          *(float *)&pEmCatch_3C0[2].be_flag_4 = z;
          if ( (unsigned __int8)(pEmCatch_3C0->type_101 - 2) > 1u )
            *(_DWORD *)&pEmCatch_3C0->r_no_0_FC = 0x1000101;
          else
            *(_DWORD *)&pEmCatch_3C0->r_no_0_FC = 0x1000801;
          pEmCatch_3C0->flag_3D0 |= 0x20000000u;
          emDoorSetDmgLock_L((cEmDoor *)pEmCatch_3C0, 1u);
          emDoorSetDmgLock_R((cEmDoor *)pEmCatch_3C0, 1u);
          emDoorSetDmgChain((cEmDoor *)pEmCatch_3C0, 0);
          emDoorSetDmgChain((cEmDoor *)pEmCatch_3C0, 1u);
          emDoorSetDmgChain((cEmDoor *)pEmCatch_3C0, 2u);
          switch ( pEmCatch_3C0->type_101 )
          {
            case 1u:
            case 4u:
            case 5u:
            case 7u:
              v16 = pEmCatch_3C0;
              p_pos_94 = &pEmCatch_3C0->pos_94;
              v10 = 0x20;
              goto LABEL_41;
            case 2u:
              SndCall(6u, 0x17u, &pEmCatch_3C0->pos_94, 0, 0, pEmCatch_3C0);
              break;
            case 3u:
              SndCall(6u, 0x2Cu, &pEmCatch_3C0->pos_94, 0, 0, pEmCatch_3C0);
              break;
            default:
              v16 = pEmCatch_3C0;
              p_pos_94 = &pEmCatch_3C0->pos_94;
              v10 = 0x1E;
LABEL_41:
              SndCall(1u, v10, p_pos_94, 0, 0, v16);
              break;
          }
        }
        if ( pEm->r_no_3_FF )
        {
          v9 = v18[2].mat_C[2][0];
          if ( v9 != 0.0 && (*(_DWORD *)(LODWORD(v9) + 0x3D0) & 0x10000000) == 0 )
          {
            if ( *(__int16 *)(LODWORD(v9) + 0x324) > 0 )
            {
              *(Vec *)(LODWORD(v9) + 0x80C) = src;
              if ( (unsigned __int8)(*(_BYTE *)(LODWORD(v9) + 0x101) - 2) > 1u )
                *(_DWORD *)(LODWORD(v9) + 0xFC) = 0x1000101;
              else
                *(_DWORD *)(LODWORD(v9) + 0xFC) = 0x1000801;
              *(_DWORD *)(LODWORD(v9) + 0x3D0) |= 0x20000000u;
              emDoorSetDmgLock_L((cEmDoor *)LODWORD(v9), 1u);
              emDoorSetDmgLock_R((cEmDoor *)LODWORD(v9), 1u);
              emDoorSetDmgChain((cEmDoor *)LODWORD(v9), 0);
              emDoorSetDmgChain((cEmDoor *)LODWORD(v9), 1u);
              emDoorSetDmgChain((cEmDoor *)LODWORD(v9), 2u);
              switch ( *(_BYTE *)(LODWORD(v9) + 0x101) )
              {
                case 1:
                case 4:
                case 5:
                case 7:
                  v17 = (cModel *)LODWORD(v9);
                  v13 = (Vec *)(LODWORD(v9) + 0x94);
                  v11 = 0x20;
                  goto LABEL_54;
                case 2:
                  SndCall(6u, 0x17u, (Vec *)(LODWORD(v9) + 0x94), 0, 0, (cModel *)LODWORD(v9));
                  break;
                case 3:
                  SndCall(6u, 0x2Cu, (Vec *)(LODWORD(v9) + 0x94), 0, 0, (cModel *)LODWORD(v9));
                  break;
                default:
                  v17 = (cModel *)LODWORD(v9);
                  v13 = (Vec *)(LODWORD(v9) + 0x94);
                  v11 = 0x1E;
LABEL_54:
                  SndCall(1u, v11, v13, 0, 0, v17);
                  break;
              }
            }
            *(_BYTE *)(LODWORD(v18[2].mat_C[2][0]) + 0x846) = 1;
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
void __cdecl plemDoorOpen(cPlayer *pEm)
{
  cEm *pEmCatch_3C0; // ebx
  int r_no_2_FE; // eax
  cEm *v3; // esi
  double v4; // st6
  float *v5; // ecx
  cEm *v6; // edx
  cEmDoor *v7; // ecx
  cEm *v8; // edx
  cEmDoor *v9; // ecx
  int32_t m_Work0_428; // eax
  uint8_t r_no_3_FF; // bl
  cEm *v12; // [esp+18h] [ebp-18h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  float v15; // [esp+1Ch] [ebp-14h]
  float v16; // [esp+1Ch] [ebp-14h]
  Vec b; // [esp+20h] [ebp-10h] BYREF

  pEmCatch_3C0 = pPL->pEmCatch_3C0;
  r_no_2_FE = pEm->r_no_2_FE;
  v3 = pEm->pEmCatch_3C0;
  v12 = pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch_3C0->pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_38;
    goto LABEL_29;
  }
  v13 = Muku2(pEm->ang_A0.y, v3->ang_A0.y, 3.1415927);
  v4 = v13;
  if ( v13 < 0.0 )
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
    v8 = pEm->pEmCatch_3C0;
    pEm->m_VecWork0_44C.y = 0.0;
    pEm->m_Fwork0_448 = v8->ang_A0.y;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x1E]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( v3->hp_324 > 0 )
    {
      if ( pSUB && pSUB->l_pl_378 < 25000000.0 )
        *(_DWORD *)&v3->r_no_0_FC = 0x3000201;
      else
        *(_DWORD *)&v3->r_no_0_FC = 0x1000201;
      v3->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L((cEmDoor *)v3, 1u);
      emDoorSetDmgLock_R((cEmDoor *)v3, 1u);
      emDoorSetDmgChain((cEmDoor *)v3, 0);
      emDoorSetDmgChain((cEmDoor *)v3, 1u);
      emDoorSetDmgChain((cEmDoor *)v3, 2u);
    }
    if ( !pEm->r_no_3_FF )
      goto LABEL_28;
    v9 = (cEmDoor *)LODWORD(pEmCatch_3C0[2].mat_C[2][0]);
    if ( !v9 || (v9->flag_3D0 & 0x10000000) != 0 )
      goto LABEL_28;
    cEmDoor::setOpen2(v9, 0);
  }
  else
  {
    b.z = 440.39999;
    PSMTXMultVec((const float (*)[4])v5, &b, &b);
    PSVECSubtract(&b, &pPL->pos_94, &pEm->m_VecWork0_44C);
    v6 = pEm->pEmCatch_3C0;
    pEm->m_VecWork0_44C.y = 0.0;
    v15 = v6->ang_A0.y + 3.141592741012573;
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
    if ( v3->hp_324 > 0 )
    {
      if ( pSUB && pSUB->l_pl_378 < 25000000.0 )
        *(_DWORD *)&v3->r_no_0_FC = 0x2000201;
      else
        *(_DWORD *)&v3->r_no_0_FC = 0x201;
      v3->flag_3D0 |= 0x20000000u;
      emDoorSetDmgLock_L((cEmDoor *)v3, 1u);
      emDoorSetDmgLock_R((cEmDoor *)v3, 1u);
      emDoorSetDmgChain((cEmDoor *)v3, 0);
      emDoorSetDmgChain((cEmDoor *)v3, 1u);
      emDoorSetDmgChain((cEmDoor *)v3, 2u);
    }
    if ( !pEm->r_no_3_FF )
      goto LABEL_28;
    v7 = (cEmDoor *)LODWORD(pEmCatch_3C0[2].mat_C[2][0]);
    if ( !v7 || (v7->flag_3D0 & 0x10000000) != 0 )
      goto LABEL_28;
    cEmDoor::setOpen2(v7, 1u);
  }
  *(_BYTE *)(LODWORD(pEmCatch_3C0[2].mat_C[2][0]) + 0x846) = 1;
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
    m_Work0_428 = pEm->m_Work0_428;
    if ( m_Work0_428 )
    {
      pEm->m_Work0_428 = m_Work0_428 - 1;
      if ( (Key.btn_trg_20.lo & 0x400) != 0 )
      {
        r_no_3_FF = pEm->r_no_3_FF;
        SetPlDamage(pEm->pEmCatch_3C0, plemDoorKick);
        pEm->r_no_3_FF = r_no_3_FF;
        pEm->r_no_2_FE = 4;
        *(_DWORD *)&v3->r_no_0_FC = 1;
        if ( pEm->r_no_3_FF )
        {
          if ( LODWORD(v12[2].mat_C[2][0]) )
          {
            *(_BYTE *)(LODWORD(v12[2].mat_C[2][0]) + 0xFC) = 1;
            *(_BYTE *)(LODWORD(v12[2].mat_C[2][0]) + 0xFD) = 0;
            *(_BYTE *)(LODWORD(v12[2].mat_C[2][0]) + 0xFE) = 0;
            *(_BYTE *)(LODWORD(v12[2].mat_C[2][0]) + 0xFF) = 0;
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
//======================================================================
BOOL __thiscall cEmDoor::ckObj(cEmDoor *this)
{
  cEmDoor *v1; // ebx
  double Width_42C; // st7
  uint32_t v3; // ecx
  char *v4; // esi
  double v5; // st6
  double v6; // st5
  const float *v7; // ebx
  cEmDoor *v9; // [esp+8h] [ebp-20h]
  float v10; // [esp+Ch] [ebp-1Ch]
  uint32_t i; // [esp+10h] [ebp-18h]
  float v12; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  v1 = this;
  Width_42C = this->Width_42C;
  v3 = 0;
  v12 = Width_42C;
  v9 = v1;
  for ( i = 0; v3 < EmMgr.m_nArray_8; i = ++v3 )
  {
    v4 = (char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C;
    if ( (*((_DWORD *)v4 + 1) & 0x201) == 1 && v4[0x100] == 0x55 && *((__int16 *)v4 + 0x192) > 0 )
    {
      v5 = v1->pos_94.x - *((float *)v4 + 0x25);
      v6 = v1->pos_94.z - *((float *)v4 + 0x27);
      v10 = v6 * v6 + v5 * v5;
      if ( v10 <= 16000000.0 )
      {
        src.x = *((float *)v4 + 0x105);
        src.y = 0.0;
        src.z = *((float *)v4 + 0x107);
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        v7 = v1->base_im_7D4[0];
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = *((float *)v4 + 0x105);
        src.y = 0.0;
        src.z = -*((float *)v4 + 0x107);
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = -*((float *)v4 + 0x105);
        src.y = 0.0;
        src.z = *((float *)v4 + 0x107);
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = -*((float *)v4 + 0x105);
        src.y = 0.0;
        src.z = -*((float *)v4 + 0x107);
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = 0.0;
        src.y = 0.0;
        src.z = *((float *)v4 + 0x107);
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = 0.0;
        src.y = 0.0;
        src.z = -*((float *)v4 + 0x107);
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = *((float *)v4 + 0x105);
        src.y = 0.0;
        src.z = 0.0;
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        src.x = -*((float *)v4 + 0x105);
        src.y = 0.0;
        src.z = 0.0;
        PSMTXMultVec((const float (*)[4])(v4 + 0xC), &src, &src);
        PSMTXMultVec((const float (*)[4])v7, &src, &src);
        if ( v12 > (double)src.x && -v12 < src.x && src.z < 600.0 && src.z > -600.0 && src.y < 1000.0 && src.y > -1000.0 )
          return 0;
        v3 = i;
        v1 = v9;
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
void __cdecl SubOpenDoorSet(cEmDoor *pDoor)
{
  SetSubDamage(pDoor, subDoorKick);
}

//======================================================================
// emDoorDropWeapon
// FO: 0x001C9630 | RVA: 0x001CA230 | VA: 0x005CA230 | address: VERIFIED
// 1.1.0 FO: 0x001C9760 | RVA: 0x001CA360 | VA: 0x005CA360 | code: same
// called by: emDoor_R1_Down, emDoor_R1_Open, emDoor_R1_Open2
//======================================================================
void __usercall emDoorDropWeapon(cEmDoor *pEm@<edi>)
{
  uint32_t i; // esi
  float *v2; // ecx
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float v8; // [esp+4h] [ebp-4h]

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (float *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( ((_DWORD)v2[1] & 0x201) == 1 && *((_BYTE *)v2 + 0x100) == 0x52 )
    {
      v3 = v2[0x25] - pEm->pos_94.x;
      v4 = v3 * v3;
      v5 = v2[0x26] - pEm->pos_94.y;
      v6 = v4;
      v7 = v2[0x27] - pEm->pos_94.z;
      v8 = v5 * v5 + v6 + v7 * v7;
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
//======================================================================
void __thiscall emDoorDmCkWood(cEmDoor *pEm)
{
  double v1; // st7
  uint8_t m_Wep_6; // al
  YARARE_INFO *m_pDamageYarare_18; // ecx
  uint32_t Be_flg_408; // edx
  uint8_t Eff_id_844; // al
  Vec pFrom; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v1 = 0.0;
  if ( pEm->hp_324 <= 0 || (pEm->Be_flg_408 & 1) != 0 )
  {
LABEL_6:
    if ( pEm->m_DmgInfo_328.m_Flag_4 )
    {
      m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
      m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
      pEm->m_DmgInfo_328.m_Flag_4 = 0;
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
        Be_flg_408 = pEm->Be_flg_408;
        if ( (Be_flg_408 & 1) != 0 )
        {
          Eff_id_844 = pEm->Eff_id_844;
          if ( Eff_id_844 != 0xFF )
            EmDmBloodSet2(pEm, Eff_id_844, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        }
        else if ( m_Wep_6 != 0x10
               || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC]
               || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB]
               || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD]
               || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE]
               || m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
        {
          switch ( m_Wep_6 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 0xBu:
            case 0xCu:
            case 0x10u:
            case 0x11u:
            case 0x15u:
            case 0x1Bu:
            case 0x1Du:
            case 0x26u:
            case 0x27u:
            case 0x2Bu:
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
                goto LABEL_61;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
                goto LABEL_67;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
                goto LABEL_48;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
                goto LABEL_50;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
                goto LABEL_52;
              if ( !m_pDamageYarare_18->parts_no_26 )
                goto LABEL_55;
              if ( pEm->l_pl_378 < 9000000.0 && !(Rnd() % 5) )
              {
                pEm->Door_hp_77C = 0.0;
                emDoorSetDmgDoor(pEm);
                goto LABEL_76;
              }
              pEm->Door_hp_77C = pEm->Door_hp_77C - 1.0;
              goto LABEL_55;
            case 7u:
            case 8u:
            case 0x21u:
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
              {
                if ( pEm->l_pl_378 < 25000000.0 )
                {
                  if ( (Be_flg_408 & 2) != 0 )
                    goto LABEL_41;
                  pEm->Lock_L_hp_78C = 0;
                }
LABEL_61:
                emDoorSetDmgLock_L(pEm, 0);
                return;
              }
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
              {
                if ( pEm->l_pl_378 < 25000000.0 )
                {
                  if ( (Be_flg_408 & 2) != 0 )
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
              if ( m_pDamageYarare_18->parts_no_26 && m_pDamageYarare_18->len_28 < 64000000.0 )
                pEm->Door_hp_77C = v1;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
                goto LABEL_48;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
                goto LABEL_50;
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
                goto LABEL_52;
              goto LABEL_55;
            case 9u:
            case 0xAu:
            case 0x28u:
              if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xC] )
              {
                if ( (Be_flg_408 & 2) != 0 )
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
              else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xB] )
              {
                if ( (Be_flg_408 & 2) != 0 )
                {
                  pEm->Lock_L_hp_78C -= 4;
                  emDoorSetDmgLock_R(pEm, 0);
                }
                else
                {
                  emDoorSetDmgLock_R(pEm, 1u);
                }
              }
              else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xD] )
              {
LABEL_48:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 0);
              }
              else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xE] )
              {
LABEL_50:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 1u);
              }
              else if ( m_pDamageYarare_18 == &pEm->YarareTbl_430[0xF] )
              {
LABEL_52:
                SndCall(6u, 0x15u, &pEm->pos_94, 0, 0, pEm);
                EmDmBloodSet2(pEm, 0xCFu, 0, 0, ESP_CORE_FLAG_NONE, 0);
                emDoorSetDmgChain(pEm, 2u);
              }
              else
              {
                if ( m_pDamageYarare_18->parts_no_26 )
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
                  *(_DWORD *)&pEm->r_no_0_FC = 0x401;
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
void __cdecl emDoor_R1_Open(cEmDoor *pEm)
{
  double v1; // st7
  double base_dir_7A0; // st7
  double v3; // st7
  double v4; // st6
  int Timer2_410; // eax
  double v6; // st7
  int16_t hp_324; // di
  double v8; // st7
  double v9; // st7
  int Timer_40C; // eax
  float a4; // [esp+8h] [ebp-2Ch]
  float v12; // [esp+18h] [ebp-1Ch]
  float v13; // [esp+18h] [ebp-1Ch]
  float v14; // [esp+1Ch] [ebp-18h]
  float v15; // [esp+1Ch] [ebp-18h]
  float v16; // [esp+1Ch] [ebp-18h]
  float v17; // [esp+20h] [ebp-14h]
  float v18; // [esp+20h] [ebp-14h]
  float v19; // [esp+20h] [ebp-14h]
  float v20; // [esp+20h] [ebp-14h]
  float v21; // [esp+20h] [ebp-14h]
  float v22; // [esp+20h] [ebp-14h]
  Vec src; // [esp+24h] [ebp-10h] BYREF

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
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
      v17 = Muku(&pEm->pos_94, &pEm->Open_pos_80C, pEm->base_dir_7A0, 3.1415927);
      v1 = v17;
      if ( v17 < 0.0 )
      {
        v18 = -v1;
        v1 = v18;
      }
      pEm->Open_flag_845 = v1 <= 1.570796370506287;
      emDoorDropWeapon(pEm);
      ++pEm->r_no_2_FE;
      goto LABEL_8;
    case 1u:
LABEL_8:
      base_dir_7A0 = pEm->base_dir_7A0;
      if ( pEm->Open_flag_845 )
      {
        v19 = base_dir_7A0 - 1.570796370506287;
        v20 = LIMIT_ANGLE(v19);
        v3 = 0.52359879;
      }
      else
      {
        v21 = base_dir_7A0 + 1.570796370506287;
        v20 = LIMIT_ANGLE(v21);
        v3 = 0.44879895;
      }
      a4 = v3;
      v14 = Muku2(pEm->ang_A0.y, v20, a4);
      v12 = v14 + pEm->ang_A0.y;
      pEm->ang_A0.y = v12;
      pEm->ang_A0.y = LIMIT_ANGLE(v12);
      v4 = v14;
      if ( v14 < 0.0 )
      {
        v15 = -v4;
        v4 = v15;
      }
      if ( v4 < 0.003067961661145091 )
      {
        ++pEm->r_no_2_FE;
        pEm->ang_A0.y = v20;
      }
      Timer2_410 = pEm->Timer2_410;
      if ( Timer2_410 )
      {
        src.x = 0.0;
        pEm->Timer2_410 = Timer2_410 - 1;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
        src.y = pEm->Width_42C;
        v6 = pEm->Open_flag_845 ? -600.0 : 600.0;
        src.z = v6;
        PSMTXMultVec(pEm->base_mat_7A4, &src, &src);
        if ( pEm->r_no_3_FF )
        {
          hp_324 = 0;
          if ( pSUB )
          {
            hp_324 = pSUB->hp_324;
            pSUB->hp_324 = 0;
          }
          if ( PlWepHitCheck3(&src, 0x18u, 400.0, 0xAu) )
            SndCall(1u, 0xFu, &src, 0, 0, pEm);
          if ( pSUB )
            pSUB->hp_324 = hp_324;
        }
      }
      break;
    case 2u:
      pEm->Timer_40C = 2;
      ++pEm->r_no_2_FE;
      goto LABEL_27;
    case 3u:
LABEL_27:
      v8 = pEm->base_dir_7A0;
      if ( pEm->Open_flag_845 )
        v9 = v8 - 1.570796370506287;
      else
        v9 = v8 + 1.570796370506287;
      Timer_40C = pEm->Timer_40C;
      v22 = v9;
      if ( Timer_40C )
      {
        pEm->Timer_40C = Timer_40C - 1;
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
        *(_DWORD *)&pEm->r_no_0_FC = 1;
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
void __cdecl emDoor_R1_Open2(cEmDoor *pEm)
{
  uint32_t *pOption_50; // ecx
  uint32_t v2; // edx
  MOTION_INFO *p_Motion_1D8; // eax
  uint32_t v4; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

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
    pOption_50 = pG->pOption_50;
    v2 = pOption_50[0x1F];
    p_Motion_1D8 = &pEm->Motion_1D8;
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
  pOption_50 = pG->pOption_50;
  v2 = pOption_50[0x1F];
  p_Motion_1D8 = &pEm->Motion_1D8;
  if ( pEm->r_no_3_FF == 3 )
  {
LABEL_10:
    MotionSetCore(
      pEm,
      p_Motion_1D8,
      (uint16_t *)((char *)pOption_50 + v2),
      0,
      0,
      (MOTION_FLAGS_mb)0x41u,
      start_seq_frame,
      0);
    goto LABEL_11;
  }
  MotionSetCore(
    pEm,
    p_Motion_1D8,
    (uint16_t *)((char *)pOption_50 + v2),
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
        case 1u:
        case 2u:
        case 4u:
        case 5u:
        case 7u:
          v4 = SndCall(1u, 0x41u, &pEm->pos_94, 0, 0, pEm);
          break;
        default:
          v4 = SndCall(1u, 0x42u, &pEm->pos_94, 0, 0, pEm);
          break;
      }
      pEm->Seid_open_840 = v4;
    }
    pEm->Se_cancel_846 = 0;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->flag_3D0 |= 0x30000000u;
    *(_DWORD *)&pEm->r_no_0_FC = 1;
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
void __cdecl emDoor_R1_Down(cEmDoor *pEm)
{
  double v1; // st7
  uint16_t *EtcFlgPtr; // eax
  uint16_t v3; // cx
  uint16_t v4; // cx
  BOOL v5; // ebx
  double v6; // st7
  double TmpF_414; // st7
  double v8; // st7
  double v9; // st7
  double v10; // st7
  double v11; // st7
  double v12; // st7
  int Timer2_410; // eax
  bool v14; // zf
  double v15; // st7
  int16_t hp_324; // di
  BOOL v17; // ebx
  double v18; // st7
  int Timer_40C; // eax
  double v20; // st7
  float Ret; // [esp+14h] [ebp-18h] BYREF
  float v22; // [esp+18h] [ebp-14h]
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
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
      v5 = 0;
      if ( GetWaterHeight(&pEm->pos_94, &Ret) )
        v5 = Ret > (double)pEm->pos_94.y;
      if ( (unsigned __int8)(pEm->type_101 - 2) <= 1u )
      {
        if ( v5 )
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
    case 1u:
LABEL_22:
      TmpF_414 = pEm->TmpF_414;
      if ( pEm->Open_flag_845 )
      {
        v22 = TmpF_414 - 0.01745329300562541;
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
        v22 = TmpF_414 + 0.01745329300562541;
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
      Timer2_410 = pEm->Timer2_410;
      if ( Timer2_410 )
      {
        src.x = 0.0;
        pEm->Timer2_410 = Timer2_410 - 1;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
        v14 = pEm->Open_flag_845 == 0;
        src.y = pEm->Width_42C;
        v15 = v14 ? 600.0 : -600.0;
        src.z = v15;
        PSMTXMultVec(pEm->base_mat_7A4, &src, &src);
        if ( pEm->r_no_3_FF )
        {
          hp_324 = 0;
          if ( pSUB )
          {
            hp_324 = pSUB->hp_324;
            pSUB->hp_324 = 0;
          }
          if ( PlWepHitCheck3(&src, 0x14u, 400.0, 0xAu) )
            SndCall(1u, 0xFu, &pPL->pos_94, 0, 0, pPL);
          if ( pSUB )
            pSUB->hp_324 = hp_324;
        }
      }
LABEL_59:
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
      cModel::partsMatCalc(pEm);
      cModel::partsWorldCalc(pEm);
      return;
    case 2u:
      pEm->Timer_40C = 2;
      v17 = 0;
      if ( GetWaterHeight(&pEm->pos_94, &Ret) )
        v17 = Ret > (double)pEm->pos_94.y;
      if ( (unsigned __int8)(pEm->type_101 - 2) <= 1u )
      {
        if ( v17 )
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
    case 3u:
LABEL_51:
      if ( pEm->Open_flag_845 )
        v18 = -1.5707964;
      else
        v18 = 1.5707964;
      pEm->ang_A0.x = v18;
      Timer_40C = pEm->Timer_40C;
      if ( Timer_40C )
      {
        pEm->Timer_40C = Timer_40C - 1;
        v20 = fRand0_1();
        v14 = (pG->frameCounter_530C & 1) == 0;
        v22 = v20 * 0.02454369328916073 + 0.02454369328916073;
        if ( !v14 )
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
void __cdecl emDoor_R1_Shock(cEmDoor *pEm)
{
  int Timer_40C; // eax
  double base_dir_7A0; // st7
  float pEma; // [esp+14h] [ebp+8h]
  float pEmb; // [esp+14h] [ebp+8h]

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
  Timer_40C = pEm->Timer_40C;
  if ( Timer_40C )
  {
    pEm->Timer_40C = Timer_40C - 1;
    pEma = fRand0_1() * 0.02454369328916073 + 0.02454369328916073;
    if ( (pG->frameCounter_530C & 1) != 0 )
      pEma = pEma * -1.0;
    pEmb = pEm->base_dir_7A0 + pEma;
    pEm->ang_A0.y = pEmb;
    base_dir_7A0 = LIMIT_ANGLE(pEmb);
  }
  else
  {
    base_dir_7A0 = pEm->base_dir_7A0;
    *(_DWORD *)&pEm->r_no_0_FC = 1;
  }
  pEm->ang_A0.y = base_dir_7A0;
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
//======================================================================
void __usercall emDoorSatClear(cEmDoor *pEm@<eax>)
{
  cSat *pSat_818; // ecx
  cSat *pEatUnder_81C; // ecx
  cSat *pEatCenter_820; // ecx
  cSat *pEatTop_824; // ecx
  cSat *pEatLeft_828; // ecx
  cSat *pEatRight_82C; // eax

  pSat_818 = pEm->pSat_818;
  if ( pSat_818 )
    pSat_818->m_Flag_2A &= ~4u;
  pEm->atari_2B4.m_flag_1A &= ~SAT_OBA_ENABLE;
  pEatUnder_81C = pEm->pEatUnder_81C;
  if ( pEatUnder_81C )
    pEatUnder_81C->m_Flag_2A &= ~4u;
  pEatCenter_820 = pEm->pEatCenter_820;
  if ( pEatCenter_820 )
    pEatCenter_820->m_Flag_2A &= ~4u;
  pEatTop_824 = pEm->pEatTop_824;
  if ( pEatTop_824 )
    pEatTop_824->m_Flag_2A &= ~4u;
  pEatLeft_828 = pEm->pEatLeft_828;
  if ( pEatLeft_828 )
    pEatLeft_828->m_Flag_2A &= ~4u;
  pEatRight_82C = pEm->pEatRight_82C;
  if ( pEatRight_82C )
    pEatRight_82C->m_Flag_2A &= ~4u;
}

//======================================================================
// emDoorDoorAutoCloseCk
// FO: 0x001CAE00 | RVA: 0x001CBA00 | VA: 0x005CBA00 | address: VERIFIED
// 1.1.0 FO: 0x001CAF30 | RVA: 0x001CBB30 | VA: 0x005CBB30 | code: same
// called by: emDoor_R1_Set
//======================================================================
BOOL __usercall emDoorDoorAutoCloseCk@<eax>(cEmDoor *pEm@<edi>)
{
  char v2; // fps^1
  bool v3; // c0
  char v4; // c2
  bool v5; // c3
  BOOL v6; // ecx
  double v7; // st7
  double x; // st7
  double v9; // st6
  char v10; // fps^1
  bool v11; // c0
  char v12; // c2
  bool v13; // c3
  BOOL v14; // ecx
  double v15; // st7
  double v16; // st7
  double v17; // st6
  int v18; // ebx
  cEmDoor *v19; // esi
  char id_100; // al
  char v21; // fps^1
  bool v22; // c0
  char v23; // c2
  bool v24; // c3
  BOOL v25; // ecx
  double v26; // st7
  double v27; // st7
  double v28; // st6
  Vec dst; // [esp+0h] [ebp-10h] BYREF

  if ( (pEm->flag_3D0 & 0x20000000) == 0 )
    return 0;
  PSMTXMultVec(pEm->base_im_7D4, &pPL->pos_94, &dst);
  v3 = dst.z < 1500.0;
  v4 = 0;
  v5 = dst.z == 1500.0;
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
    v11 = dst.z < 1500.0;
    v12 = 0;
    v13 = dst.z == 1500.0;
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
      v19 = (cEmDoor *)((char *)EmMgr.m_Array_4 + v18 * EmMgr.m_blockSize_C);
      if ( (v19->be_flag_4 & 0x201) == 1 )
      {
        if ( cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v18 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
        {
          id_100 = v19->id_100;
          if ( ((unsigned __int8)id_100 < 0x50u || (unsigned __int8)id_100 > 0x5Au) && v19 != pEm )
          {
            PSMTXMultVec(pEm->base_im_7D4, &v19->pos_94, &dst);
            v22 = dst.z < 1500.0;
            v23 = 0;
            v24 = dst.z == 1500.0;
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
  *(_DWORD *)&pEm->r_no_0_FC = 0x301;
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
//======================================================================
uint32_t __thiscall cEmDoor::ckOpen(cEmDoor *this)
{
  uint32_t result; // eax
  KEY_FLAG Key_flag_804; // esi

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
        Key_flag_804 = this->Key_flag_804;
        if ( Key_flag_804 != 0x99 /* no key */ && !Flags_KEY_LOCK_CheckBit(Key_flag_804) )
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
void __cdecl emDoorAction(cEmDoor *ptr)
{
  BOOL v1; // edi
  cEmDoor *pDoor_83C; // ecx

  v1 = cEmDoor::ckOpen(ptr) != 0;
  pDoor_83C = ptr->pDoor_83C;
  if ( pDoor_83C && cEmDoor::ckOpen(pDoor_83C) > 1 )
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
void __cdecl emDoorAction2(cEmDoor *ptr)
{
  BOOL v1; // edi
  cEmDoor *pDoor_83C; // ecx

  v1 = cEmDoor::ckOpen(ptr) != 0;
  pDoor_83C = ptr->pDoor_83C;
  if ( pDoor_83C && cEmDoor::ckOpen(pDoor_83C) > 1 )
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
cEmDoor *__cdecl DoorOpenCk(cEm *pEm)
{
  cEm *v1; // ecx
  uint32_t i; // ebx
  cEmDoor *v3; // esi
  const Vec *p_pos_94; // edi
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  double v10; // st7
  double z; // st7
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v1 = pEm;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v3 = (cEmDoor *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) != 1 )
      continue;
    if ( v3->id_100 != 0x51 )
      continue;
    if ( v3->hp_324 <= 0 )
      continue;
    p_pos_94 = &v1->pos_94;
    v5 = v1->pos_94.x - v3->pos_94.x;
    v6 = v5 * v5;
    v7 = v1->pos_94.y - v3->pos_94.y;
    v8 = v6;
    v9 = v1->pos_94.z - v3->pos_94.z;
    v13 = v7 * v7 + v8 + v9 * v9;
    if ( v13 > 4000000.0 )
      continue;
    v14 = Muku2(v3->base_dir_7A0, v1->ang_A0.y, 3.1415927);
    v10 = v14;
    if ( v14 < 0.0 )
    {
      v14 = -v10;
      v10 = v14;
    }
    if ( v10 <= 0.7853981852531433 || v10 >= 2.35619455575943 )
    {
      PSMTXMultVec(v3->base_im_7D4, p_pos_94, &dst);
      z = dst.z;
      if ( v14 >= 1.570796370506287 )
      {
        if ( dst.z >= 0.0 && z <= 800.0 )
        {
LABEL_16:
          if ( v3->Width_42C >= (double)dst.x
            && -v3->Width_42C <= dst.x
            && dst.y <= 500.0
            && dst.y >= -500.0
            && cEmDoor::ckOpen(v3) != 1 )
          {
            return v3;
          }
        }
      }
      else if ( dst.z <= 0.0 && z >= -800.0 )
      {
        goto LABEL_16;
      }
    }
    v1 = pEm;
  }
  return 0;
}

//======================================================================
// emDoor_R1_Set
// FO: 0x001CB640 | RVA: 0x001CC240 | VA: 0x005CC240 | address: VERIFIED
// 1.1.0 FO: 0x001CB770 | RVA: 0x001CC370 | VA: 0x005CC370 | code: same
// called by: nobody found
//======================================================================
void __cdecl emDoor_R1_Set(cEmDoor *pEm)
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
void __cdecl emDoor_R1_Break(cEmDoor *pEm)
{
  uint16_t *EtcFlgPtr; // eax
  KEY_FLAG Key_flag_804; // ecx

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
    Key_flag_804 = pEm->Key_flag_804;
    if ( Key_flag_804 != 0x99 /* no key */ )
      pG->Flags_KEY_LOCK_0_52EC[Key_flag_804 >> 5] |= 0x80000000 >> (Key_flag_804 & 0x1F);
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// emDoorSatSet
// FO: 0x001CB810 | RVA: 0x001CC410 | VA: 0x005CC410 | address: VERIFIED
// 1.1.0 FO: 0x001CB940 | RVA: 0x001CC540 | VA: 0x005CC540 | code: same
// called by: SetDoor, cEmDoor::move
//======================================================================
void __usercall emDoorSatSet(cEmDoor *pEm@<esi>)
{
  cSat *pSat_818; // eax
  int type_101; // ecx
  cSat *pEatUnder_81C; // eax
  double v4; // st7
  cSat *pEatCenter_820; // eax
  int v6; // eax
  double v7; // st7
  cSat *pEatTop_824; // eax
  double v9; // st7
  cSat *v10; // eax
  cSat *pEatLeft_828; // eax
  cSat *v12; // eax
  cSat *pEatRight_82C; // eax
  cSat *v14; // eax
  float height; // [esp+0h] [ebp-50h]
  uint32_t attr; // [esp+14h] [ebp-3Ch]
  float v17; // [esp+18h] [ebp-38h]
  float v18; // [esp+18h] [ebp-38h]
  float v19; // [esp+18h] [ebp-38h]
  float v20; // [esp+18h] [ebp-38h]
  float v21; // [esp+18h] [ebp-38h]
  float v22; // [esp+18h] [ebp-38h]
  float v23; // [esp+18h] [ebp-38h]
  float v24; // [esp+18h] [ebp-38h]
  float v25; // [esp+18h] [ebp-38h]
  float v26; // [esp+18h] [ebp-38h]
  float v27; // [esp+18h] [ebp-38h]
  float v28; // [esp+18h] [ebp-38h]
  float v29; // [esp+18h] [ebp-38h]
  float v30; // [esp+18h] [ebp-38h]
  Vec pVec; // [esp+1Ch] [ebp-34h] BYREF
  float v32; // [esp+28h] [ebp-28h]
  float v33; // [esp+2Ch] [ebp-24h]
  float v34; // [esp+30h] [ebp-20h]
  float v35; // [esp+34h] [ebp-1Ch]
  float v36; // [esp+38h] [ebp-18h]
  float v37; // [esp+3Ch] [ebp-14h]
  float x; // [esp+40h] [ebp-10h]
  float v39; // [esp+44h] [ebp-Ch]
  float v40; // [esp+48h] [ebp-8h]

  emDoorSatClear(pEm);
  if ( pEm->hp_324 <= 0 )
    return;
  pEm->atari_2B4.m_flag_1A |= SAT_OBA_ENABLE;
  pSat_818 = pEm->pSat_818;
  if ( pSat_818 )
  {
    pSat_818->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pSat_818, &pEm->pos_94, &pEm->ang_A0);
  }
  else
  {
    v17 = -pEm->Width_42C - pEm->Width_42C;
    pVec.x = v17;
    x = v17;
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
    v18 = pEm->Height_428 + 50.0;
    pEm->pSat_818 = cSatMgr::create_0(&SatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, v18, 0x40u, 0);
  }
  type_101 = pEm->type_101;
  switch ( pEm->type_101 )
  {
    case 1u:
    case 4u:
    case 5u:
      attr = 0;
      break;
    case 2u:
      attr = 0x404000;
      break;
    default:
      attr = 0x400000;
      break;
  }
  pEatUnder_81C = pEm->pEatUnder_81C;
  if ( pEatUnder_81C )
  {
    pEatUnder_81C->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pEatUnder_81C, &pEm->pos_94, &pEm->ang_A0);
  }
  else
  {
    v19 = -pEm->Width_42C - pEm->Width_42C;
    pVec.x = v19;
    pVec.y = 0.0;
    pVec.z = -50.0;
    v34 = -50.0;
    v32 = 0.0;
    v33 = 0.0;
    v35 = 0.0;
    v36 = 0.0;
    v37 = 50.0;
    v40 = 50.0;
    x = v19;
    v39 = 0.0;
    if ( type_101 == 4 )
    {
      v4 = 1300.0;
    }
    else if ( type_101 == 5 )
    {
      v4 = 1350.0;
    }
    else
    {
      v4 = 800.0;
    }
    v20 = v4;
    pEm->pEatUnder_81C = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, v20, attr, 0);
  }
  if ( (pEm->flag_3D0 & 0x7500) == 0 )
  {
    pEatCenter_820 = pEm->pEatCenter_820;
    if ( pEatCenter_820 )
    {
      pEatCenter_820->m_Flag_2A |= 4u;
      cSat::setCoord(pEm->pEatCenter_820, &pEm->pos_94, &pEm->ang_A0);
    }
    else
    {
      v6 = pEm->type_101 - 4;
      v21 = -pEm->Width_42C - pEm->Width_42C;
      pVec.x = v21;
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
          x = v21;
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
          x = v21;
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
        x = v21;
        v39 = 1880.0;
        v7 = pEm->Height_428 - 1880.0;
      }
      v22 = v7;
      pEm->pEatCenter_820 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, v22, attr, 0);
    }
  }
  if ( (pEm->flag_3D0 & 0x8AC0) == 0 )
  {
    pEatTop_824 = pEm->pEatTop_824;
    if ( !pEatTop_824 )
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
          v10 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 500.0, 0x404000u, 0);
LABEL_34:
          pEm->pEatTop_824 = v10;
          goto LABEL_36;
        }
        v23 = -pEm->Width_42C - pEm->Width_42C;
        pVec.x = v23;
        pVec.y = 1400.0;
        pVec.z = -50.0;
        v32 = 0.0;
        v35 = 0.0;
        v33 = 1400.0;
        v36 = 1400.0;
        v34 = -50.0;
        v37 = 50.0;
        v40 = 50.0;
        x = v23;
        v39 = 1400.0;
        v24 = pEm->Height_428 - 1400.0;
        v9 = v24;
      }
      height = v9;
      v10 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, height, attr, 0);
      goto LABEL_34;
    }
    pEatTop_824->m_Flag_2A |= 4u;
    cSat::setCoord(pEm->pEatTop_824, &pEm->pos_94, &pEm->ang_A0);
  }
LABEL_36:
  pEatLeft_828 = pEm->pEatLeft_828;
  if ( pEatLeft_828 )
  {
    pEatLeft_828->m_Flag_2A |= 4u;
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
      v30 = 320.0 - 2.0 * pEm->Width_42C;
      v32 = v30;
      v35 = v30;
      v33 = 1300.0;
      v36 = 1300.0;
      v34 = -50.0;
      v37 = 50.0;
      v40 = 50.0;
      x = pVec.x;
      v39 = 1300.0;
      v12 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    else
    {
      if ( pEm->type_101 != 5 )
        goto LABEL_43;
      v27 = -pEm->Width_42C * 2.0;
      pVec.x = v27;
      pVec.y = 1300.0;
      pVec.z = -50.0;
      v28 = 150.0 - 2.0 * pEm->Width_42C;
      v32 = v28;
      v35 = v28;
      v33 = 1300.0;
      v36 = 1300.0;
      v34 = -50.0;
      v37 = 50.0;
      v40 = 50.0;
      x = pVec.x;
      v39 = 1300.0;
      v12 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    pEm->pEatLeft_828 = v12;
  }
LABEL_43:
  pEatRight_82C = pEm->pEatRight_82C;
  if ( pEatRight_82C )
  {
    pEatRight_82C->m_Flag_2A |= 4u;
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
      v14 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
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
      v14 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 580.0, attr, 0);
    }
    pEm->pEatRight_82C = v14;
  }
}

//======================================================================
// emDoorActEvtCk
// FO: 0x001CC0F0 | RVA: 0x001CCCF0 | VA: 0x005CCCF0 | address: VERIFIED
// 1.1.0 FO: 0x001CC220 | RVA: 0x001CCE20 | VA: 0x005CCE20 | code: same
// called by: cEmDoor::move
//======================================================================
void __usercall emDoorActEvtCk(cEmDoor *pEm@<esi>)
{
  KEY_FLAG Key_flag_804; // eax
  double v2; // st7
  double z; // st7
  double x; // st7
  cEmDoor *pDoor_83C; // ecx
  double v6; // st6
  double Width_42C; // st6
  float v8; // [esp+Ch] [ebp-14h]
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  if ( (pEm->flag_3D0 & 0x20000000) == 0 && pEm->hp_324 > 0 && (pEm->Be_flg_408 & 1) == 0 )
  {
    Key_flag_804 = pEm->Key_flag_804;
    if ( Key_flag_804 == 0x99 /* no key */
      || ((0x80000000 >> (Key_flag_804 & 0x1F)) & pG->Flags_KEY_LOCK_0_52EC[Key_flag_804 >> 5]) != 0 )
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
          pDoor_83C = pEm->pDoor_83C;
          if ( pDoor_83C )
          {
            v6 = -(pEm->Width_42C + 250.0);
LABEL_22:
            if ( v6 <= x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              if ( !pDoor_83C || x >= -250.0 || cEmDoor::ckOpen(pDoor_83C) )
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
          pDoor_83C = pEm->pDoor_83C;
          x = dst.x;
          Width_42C = pEm->Width_42C;
          if ( pDoor_83C )
            Width_42C = Width_42C + 250.0;
          if ( Width_42C >= x )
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
cEmDoor *__cdecl SetDoor(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmDoor *door; // esi
  double v8; // st7
  int v9; // et2
  uint16_t *EtcFlgPtr; // eax
  uint16_t *v11; // edi
  float ox; // [esp+0h] [ebp-60h]
  float rs; // [esp+Ch] [ebp-54h]
  float h; // [esp+18h] [ebp-48h]
  float tex_addra; // [esp+34h] [ebp-2Ch]
  float tex_addrb; // [esp+34h] [ebp-2Ch]
  float tex_addrc; // [esp+34h] [ebp-2Ch]
  float tex_addr; // [esp+34h] [ebp-2Ch]
  float tex_addrd; // [esp+34h] [ebp-2Ch]
  Vec a4; // [esp+38h] [ebp-28h] BYREF
  Vec a5; // [esp+44h] [ebp-1Ch] BYREF
  Vec src; // [esp+50h] [ebp-10h] BYREF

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
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 3000.0;
  a5.y = 3000.0;
  a5.z = 3000.0;
  *(_DWORD *)&door->hp_324 = 0x3E803E8;
  cLightInfo::init2(&door->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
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
  v11 = EtcFlgPtr;
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    door->hp_324 = 0;
  if ( door->hp_324 > 0 )
  {
    *(_DWORD *)&door->r_no_0_FC = 1;
    cEm::setStatus(door, EM_STATUS_ACTIVE);
  }
  else
  {
    *(_DWORD *)&door->r_no_0_FC = 0x401;
    cEm::clearStatus(door, EM_STATUS_ACTIVE);
    if ( v11 && (*v11 & 0xC0) != 0 )
    {
      door->Open_flag_845 = (*v11 & 0x40) == 0;
      *(_DWORD *)&door->r_no_0_FC = 0x901;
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
//======================================================================
void __thiscall cEmDoor::move(cEmDoor *this)
{
  cEmDoor *pDoor_83C; // eax
  int r_no_0_FC; // eax

  switch ( this->type_101 )
  {
    case 1u:
    case 5u:
    case 7u:
      emDoorDmCkIron(this);
      break;
    case 2u:
      emDoorDmCkIronDown(this);
      break;
    case 4u:
      emDoorDmCkIron2(this);
      break;
    default:
      emDoorDmCkWood(this);
      break;
  }
  pDoor_83C = this->pDoor_83C;
  if ( pDoor_83C && pDoor_83C->hp_324 <= 0 )
    this->pDoor_83C = 0;
  emDoorActEvtCk(this);
  r_no_0_FC = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmDoor_R0_move_tbl[r_no_0_FC](this);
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
// 801580: using guessed type float flt_801580;
// 8570D8: using guessed type float flt_8570D8;

