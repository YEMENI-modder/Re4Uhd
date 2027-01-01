// game/embarrel.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x001AEF80 .. 0x006FC0D0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmBarrel_R0_move_tbl[2])(cEmBarrel *pEm) = { &emBarrel_R0_Init, &emBarrel_R0_Move }; // EXE VA 0x00C00470 (1.1.0: 0x00C01470) LIKELY
void (__cdecl *EmBarrel_R1_move_tbl[3])(cEmBarrel *pEm) = { &emBarrel_R1_Set, &emBarrel_R1_Break, &emBarrel_R1_R227Roll }; // EXE VA 0x00C00480 (1.1.0: 0x00C01480) LIKELY
float flt_801490 = 1.5707964; // weak | EXE VA 0x00C00490 (1.1.0: 0x00C01490) VERIFIED
float flt_8570CC; // weak | EXE VA 0x00C5384C (1.1.0: 0x00C570CC) VERIFIED

//======================================================================
// cEmBarrel::cEmBarrel_0
// FO: 0x001AEF80 | RVA: 0x001AFB80 | VA: 0x005AFB80 | address: VERIFIED
// 1.1.0 FO: 0x001AF0B0 | RVA: 0x001AFCB0 | VA: 0x005AFCB0 | code: same
// called by: nobody found
//======================================================================
cEmBarrel *__thiscall cEmBarrel::cEmBarrel_0(cEmBarrel *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(_WORD *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmBarrel::`vftable';
  return this;
}

//======================================================================
// cEmBarrel::cEmBarrel_dtor_0
// FO: 0x001AEFC0 | RVA: 0x001AFBC0 | VA: 0x005AFBC0 | address: VERIFIED
// 1.1.0 FO: 0x001AF0F0 | RVA: 0x001AFCF0 | VA: 0x005AFCF0 | code: same
// GameCube name: cEmBarrel::~cEmBarrel
// called by: nobody found
//======================================================================
void __thiscall cEmBarrel::cEmBarrel_dtor_0(cEmBarrel *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmBarrel::cEmBarrel_dtor
// FO: 0x001AEFE0 | RVA: 0x001AFBE0 | VA: 0x005AFBE0 | address: VERIFIED
// 1.1.0 FO: 0x001AF110 | RVA: 0x001AFD10 | VA: 0x005AFD10 | code: same
// GameCube name: cEmBarrel::~cEmBarrel
// called by: nobody found
//======================================================================
cEmBarrel *__thiscall cEmBarrel::cEmBarrel_dtor(cEmBarrel *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emBarrel_R0_Init
// FO: 0x001BFDA0 | RVA: 0x001C09A0 | VA: 0x005C09A0 | address: VERIFIED
// 1.1.0 FO: 0x001BFED0 | RVA: 0x001C0AD0 | VA: 0x005C0AD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarrel_R0_Init(cEmBarrel *pEm)
{
  *(_DWORD *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emBarrel_R0_Move
// FO: 0x001BFDC0 | RVA: 0x001C09C0 | VA: 0x005C09C0 | address: VERIFIED
// 1.1.0 FO: 0x001BFEF0 | RVA: 0x001C0AF0 | VA: 0x005C0AF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarrel_R0_Move(cEmBarrel *pEm)
{
  EmBarrel_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emBarrel_R1_Set
// FO: 0x001BFDF0 | RVA: 0x001C09F0 | VA: 0x005C09F0 | address: VERIFIED
// 1.1.0 FO: 0x001BFF20 | RVA: 0x001C0B20 | VA: 0x005C0B20 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarrel_R1_Set(cEmBarrel *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  pEm->be_flag_4 |= 0x4000u;
}

//======================================================================
// emBarrel_R1_Break
// FO: 0x001BFEA0 | RVA: 0x001C0AA0 | VA: 0x005C0AA0 | address: VERIFIED
// 1.1.0 FO: 0x001BFFD0 | RVA: 0x001C0BD0 | VA: 0x005C0BD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarrel_R1_Break(cEmBarrel *pEm)
{
  uint16_t *EtcFlgPtr; // eax

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( !pEm->type_101 || pEm->type_101 == 2 )
    {
      EtcFlgPtr = GetEtcFlgPtr(pEm->Etc_no_495, pG->curRoomId_4FAC);
      if ( EtcFlgPtr )
        *EtcFlgPtr |= 1u;
    }
    pEm->be_flag_4 &= ~2u;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    pEm->Timer_40C = 10.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    if ( pEm->type_101 == 1 )
      cEmMgr::destroy(&EmMgr, pEm);
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// emBarrelSetRollRoute
// FO: 0x001BFFC0 | RVA: 0x001C0BC0 | VA: 0x005C0BC0 | address: VERIFIED
// 1.1.0 FO: 0x001C00F0 | RVA: 0x001C0CF0 | VA: 0x005C0CF0 | code: same
// called by: emBarrel_R1_R227Roll
//======================================================================
BOOL __usercall emBarrelSetRollRoute@<eax>(cEmBarrel *pEm@<esi>)
{
  BOOL result; // eax
  EMINFO_DATA *pEmi_4F30; // edx
  int Num_0; // ecx
  EMINFO_WK *i; // edx

  result = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    Num_0 = pEmi_4F30->Num_0;
    if ( (int)pEmi_4F30->Num_0 <= 0 )
      return 0;
    for ( i = pEmi_4F30->Data_8; i->WorkType_0 != 6; ++i )
    {
      if ( ++result >= Num_0 )
        return 0;
    }
    if ( result == 0xFFFFFFFF )
    {
      return 0;
    }
    else
    {
      pEm->Route_no_458 = result;
      pEm->pRoute_45C = &pG->pEmi_4F30->Data_8[result];
      return 1;
    }
  }
  return result;
}

//======================================================================
// emBarrelSetRollSpd
// FO: 0x001C0040 | RVA: 0x001C0C40 | VA: 0x005C0C40 | address: VERIFIED
// 1.1.0 FO: 0x001C0170 | RVA: 0x001C0D70 | VA: 0x005C0D70 | code: same
// called by: emBarrel_R1_R227Roll
//======================================================================
BOOL __usercall emBarrelSetRollSpd@<eax>(cEmBarrel *pEm@<esi>)
{
  EMINFO_WK *pRoute_45C; // ecx
  double v3; // st6
  double v4; // st5
  EMINFO_DATA *pEmi_4F30; // edx
  signed int Num_0; // ecx
  int v7; // eax
  EMINFO_WK *i; // edx
  double v9; // st7
  float v10; // [esp+8h] [ebp-14h]
  float v11; // [esp+8h] [ebp-14h]
  float v12; // [esp+8h] [ebp-14h]
  float v13; // [esp+8h] [ebp-14h]
  float scale; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( !pG->pEmi_4F30 )
    return 1;
  pRoute_45C = pEm->pRoute_45C;
  v3 = pRoute_45C->Pos_4.x - pEm->pos_94.x;
  v4 = pRoute_45C->Pos_4.z - pEm->pos_94.z;
  v10 = v4 * v4 + v3 * v3;
  if ( v10 < 250000.0 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    Num_0 = pEmi_4F30->Num_0;
    v7 = pEm->Route_no_458 + 1;
    if ( v7 >= (signed int)pEmi_4F30->Num_0 )
      return 1;
    for ( i = &pEmi_4F30->Data_8[v7]; i->WorkType_0 != 6; ++i )
    {
      if ( ++v7 >= Num_0 )
        return 1;
    }
    if ( v7 == 0xFFFFFFFF )
      return 1;
    pEm->Route_no_458 = v7;
    pRoute_45C = &pG->pEmi_4F30->Data_8[v7];
    pEm->pRoute_45C = pRoute_45C;
  }
  PSVECSubtract(&pRoute_45C->Pos_4, &pEm->pos_94, &src);
  src.y = 0.0;
  if ( 0.0 == src.x && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  v11 = pEm->Roll_spd_460.z * pEm->Roll_spd_460.z + pEm->Roll_spd_460.x * pEm->Roll_spd_460.x;
  v12 = SQRTF(v11);
  v13 = pG->deltaTime_70 + v12;
  if ( v13 >= 50.0 )
  {
    v9 = 150.0;
    if ( v13 <= 150.0 )
    {
      PSVECScale(&src, &src, v13);
      goto LABEL_21;
    }
  }
  else
  {
    v9 = 50.0;
  }
  scale = v9;
  PSVECScale(&src, &src, scale);
LABEL_21:
  pEm->Roll_spd_460.x = src.x;
  pEm->Roll_spd_460.z = src.z;
  return 0;
}

//======================================================================
// cEmBarrel::setEff
// FO: 0x001C0280 | RVA: 0x001C0E80 | VA: 0x005C0E80 | address: VERIFIED
// 1.1.0 FO: 0x001C03B0 | RVA: 0x001C0FB0 | VA: 0x005C0FB0 | code: same
// called by: Et12_init, Et2d_init, Et3c_init, R004Init
//======================================================================
void __thiscall cEmBarrel::setEff(cEmBarrel *this, uint8_t eff_id)
{
  this->Eff_id_494 = eff_id;
}

//======================================================================
// emBarrelSetBomb
// FO: 0x001C02A0 | RVA: 0x001C0EA0 | VA: 0x005C0EA0 | address: VERIFIED
// 1.1.0 FO: 0x001C03D0 | RVA: 0x001C0FD0 | VA: 0x005C0FD0 | code: same
// called by: emBarrelSetBreak
//======================================================================
void __usercall emBarrelSetBomb(cEmBarrel *pEm@<esi>)
{
  float x; // eax
  float z; // edi
  GLOBAL_WK *v3; // edi
  cParts *PartsPtr; // eax
  double v5; // st7
  double v6; // st6
  double v7; // st5
  double v8; // st7
  Vec *p_pos_94; // [esp-Ch] [ebp-24h]
  cModel *Scale; // [esp+0h] [ebp-18h]
  float v11; // [esp+Ch] [ebp-Ch]
  float v12; // [esp+14h] [ebp-4h]
  float v13; // [esp+14h] [ebp-4h]

  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  p_pos_94 = &pEm->pos_94;
  if ( pEm->type_101 == 1 )
  {
    SndCall(6u, 8u, p_pos_94, 0, 0, Scale);
  }
  else if ( pEm->type_101 == 2 )
  {
    if ( pG->curRoomId_4FAC == 0x404 )
      SndCall(6u, 0x53u, p_pos_94, 0, 0, Scale);
    else
      SndCall(6u, 0x56u, p_pos_94, 0, 0, Scale);
  }
  else
  {
    SndCall(6u, 0x48u, p_pos_94, 0, 0, Scale);
  }
  EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, pEm->Eff_id_494, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  x = pEm->pos_94.x;
  z = pEm->pos_94.z;
  v11 = pEm->pos_94.y + 500.0;
  pEm->Bomb_wait_480 = 2.0;
  pEm->Bomb_wait_480 = 1.0 - pG->deltaTime_70 + 2.0;
  pEm->Bomb_pos_484.x = x;
  pEm->Bomb_pos_484.y = v11;
  pEm->Bomb_r_490 = 6000.0;
  pEm->Bomb_pos_484.z = z;
  v3 = pG;
  PartsPtr = cModel::getPartsPtr(pEm, 1);
  v5 = PartsPtr->world_70.y - v3->Camera_74.CamPoint_A4.Campos_0.y;
  v6 = PartsPtr->world_70.x - v3->Camera_74.CamPoint_A4.Campos_0.x;
  v7 = PartsPtr->world_70.z - v3->Camera_74.CamPoint_A4.Campos_0.z;
  v12 = v5 * v5 + v6 * v6 + v7 * v7;
  v8 = v12;
  if ( v12 < 400000000.0 )
  {
    v13 = 10.0;
    if ( v8 > 25000000.0 )
      v13 = 8.0;
    if ( v8 > 100000000.0 )
      v13 = 6.0;
    if ( v8 > 225000000.0 )
      v13 = 4.0;
    QuakeExec(0, 0, 5, v13, 2u);
  }
}
// 1C0FFF: variable 'Scale' is possibly undefined

//======================================================================
// emBarrelSetBomb2
// FO: 0x001C04B0 | RVA: 0x001C10B0 | VA: 0x005C10B0 | address: VERIFIED
// 1.1.0 FO: 0x001C05E0 | RVA: 0x001C11E0 | VA: 0x005C11E0 | code: same
// called by: emBarrelSetBreak
//======================================================================
void __usercall emBarrelSetBomb2(cEmBarrel *pEm@<esi>)
{
  float x; // eax
  float z; // edi
  GLOBAL_WK *v3; // edi
  cParts *PartsPtr; // eax
  double v5; // st7
  double v6; // st6
  double v7; // st5
  double v8; // st7
  Vec *p_pos_94; // [esp-Ch] [ebp-24h]
  cModel *Scale; // [esp+0h] [ebp-18h]
  float v11; // [esp+Ch] [ebp-Ch]
  float v12; // [esp+14h] [ebp-4h]
  float v13; // [esp+14h] [ebp-4h]

  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  p_pos_94 = &pEm->pos_94;
  if ( pEm->type_101 == 1 )
  {
    SndCall(6u, 8u, p_pos_94, 0, 0, Scale);
  }
  else if ( pEm->type_101 == 2 )
  {
    SndCall(6u, 0x56u, p_pos_94, 0, 0, Scale);
  }
  else
  {
    SndCall(6u, 0x48u, p_pos_94, 0, 0, Scale);
  }
  x = pEm->pos_94.x;
  z = pEm->pos_94.z;
  v11 = pEm->pos_94.y + 500.0;
  pEm->Bomb_wait_480 = 2.0;
  pEm->Bomb_wait_480 = 1.0 - pG->deltaTime_70 + 2.0;
  pEm->Bomb_pos_484.x = x;
  pEm->Bomb_pos_484.y = v11;
  pEm->Bomb_r_490 = 4000.0;
  pEm->Bomb_pos_484.z = z;
  v3 = pG;
  PartsPtr = cModel::getPartsPtr(pEm, 1);
  v5 = PartsPtr->world_70.y - v3->Camera_74.CamPoint_A4.Campos_0.y;
  v6 = PartsPtr->world_70.x - v3->Camera_74.CamPoint_A4.Campos_0.x;
  v7 = PartsPtr->world_70.z - v3->Camera_74.CamPoint_A4.Campos_0.z;
  v12 = v5 * v5 + v6 * v6 + v7 * v7;
  v8 = v12;
  if ( v12 < 400000000.0 )
  {
    v13 = 10.0;
    if ( v8 > 25000000.0 )
      v13 = 8.0;
    if ( v8 > 100000000.0 )
      v13 = 6.0;
    if ( v8 > 225000000.0 )
      v13 = 4.0;
    QuakeExec(0, 0, 5, v13, 2u);
  }
}
// 1C120F: variable 'Scale' is possibly undefined

//======================================================================
// emBarrelRollHitCk
// FO: 0x001C0670 | RVA: 0x001C1270 | VA: 0x005C1270 | address: VERIFIED
// 1.1.0 FO: 0x001C07A0 | RVA: 0x001C13A0 | VA: 0x005C13A0 | code: same
// called by: emBarrel_R1_R227Roll
//======================================================================
BOOL __usercall emBarrelRollHitCk@<eax>(cEmBarrel *pEm@<ecx>)
{
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x > 1250.0 || dst.x < -1250.0 || dst.y > 700.0 || dst.y < -2500.0 || dst.z > 700.0 || dst.z < -700.0 )
    return 0;
  LifeDownSet(pPL, 0x258, 0);
  PlSetDamage(8, 0, 0);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  QuakeExec(0, 0, 5, 22.0, 2u);
  return 1;
}

//======================================================================
// emBarrelSetBreak
// FO: 0x001C07F0 | RVA: 0x001C13F0 | VA: 0x005C13F0 | address: VERIFIED
// 1.1.0 FO: 0x001C0920 | RVA: 0x001C1520 | VA: 0x005C1520 | code: same
// called by: cEmBarrel::setBreak, emBarrelDmCk, emBarrelDmCk2, emBarrel_R1_R227Roll
//======================================================================
void __usercall emBarrelSetBreak(cEmBarrel *pEm@<eax>)
{
  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  SndStop(pEm->Seid_478, 0);
  if ( pEm->type_101 == 1 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_475, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_475, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_475, pEm);
    if ( pEm->Fire_flag_474 )
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      emBarrelSetBomb2(pEm);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    SndCall(6u, 3u, &pEm->pos_94, 0, 0, pEm);
  }
  else if ( pEm->Eff_id_494 != 0xFF )
  {
    emBarrelSetBomb(pEm);
    *(_DWORD *)&pEm->r_no_0_FC = 0x101;
    return;
  }
  *(_DWORD *)&pEm->r_no_0_FC = 0x101;
}

//======================================================================
// cEmBarrel::setBreak
// FO: 0x001C0910 | RVA: 0x001C1510 | VA: 0x005C1510 | address: VERIFIED
// 1.1.0 FO: 0x001C0A40 | RVA: 0x001C1640 | VA: 0x005C1640 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBarrel::setBreak(cEmBarrel *this, Vec *pPos)
{
  emBarrelSetBreak(this);
}

//======================================================================
// emBarrelRunDownCk
// FO: 0x001C0920 | RVA: 0x001C1520 | VA: 0x005C1520 | address: VERIFIED
// 1.1.0 FO: 0x001C0A50 | RVA: 0x001C1650 | VA: 0x005C1650 | code: same
// called by: emBarrel_R1_R227Roll
//======================================================================
void __usercall emBarrelRunDownCk(cEmBarrel *pEm@<edi>)
{
  uint32_t i; // ebx
  cEmBarrel *v2; // esi
  Vec dst; // [esp+4h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+10h] [ebp-34h] BYREF

  PSMTXInverse(pEm->mat_C, inv);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEmBarrel *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 && IsGanado(v2->id_100) && v2->hp_324 > 0 && v2 != pEm )
    {
      PSMTXMultVec(inv, &v2->pos_94, &dst);
      if ( dst.x <= 1250.0
        && dst.x >= -1250.0
        && dst.y <= 700.0
        && dst.y >= -2500.0
        && dst.z <= 700.0
        && dst.z >= -700.0 )
      {
        v2->hp_324 = 0;
        v2->m_DmgInfo_328.m_PosFrom_8 = pEm->pos_94;
        *(_DWORD *)&v2->r_no_0_FC = 0x402;
      }
    }
  }
}

//======================================================================
// emBarrelDmCk
// FO: 0x001C0AD0 | RVA: 0x001C16D0 | VA: 0x005C16D0 | address: VERIFIED
// 1.1.0 FO: 0x001C0C00 | RVA: 0x001C1800 | VA: 0x005C1800 | code: same
// called by: cEmBarrel::move
//======================================================================
void __usercall emBarrelDmCk(cEmBarrel *pEm@<esi>)
{
  uint8_t m_Wep_6; // al
  Vec pFrom; // [esp+0h] [ebp-10h] BYREF

  if ( pEm->hp_324 > 0 )
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &pEm->pos_94, &pFrom) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        goto LABEL_15;
      default:
        break;
    }
  }
  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = pEm->m_DmgInfo_328.m_Wep_6;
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
      switch ( m_Wep_6 )
      {
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          pEm->m_DmgInfo_328.m_Timer_5 = 0;
          break;
        default:
          break;
      }
      pEm->hp_324 = 0;
LABEL_15:
      emBarrelSetBreak(pEm);
    }
  }
}

//======================================================================
// emBarrelDmCk2
// FO: 0x001C0C80 | RVA: 0x001C1880 | VA: 0x005C1880 | address: VERIFIED
// 1.1.0 FO: 0x001C0DB0 | RVA: 0x001C19B0 | VA: 0x005C19B0 | code: same
// called by: cEmBarrel::move
//======================================================================
void __usercall emBarrelDmCk2(cEmBarrel *pEm@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  bool v2; // c0
  bool v3; // c3
  uint8_t m_Wep_6; // al
  int v5; // eax
  Vec pFrom; // [esp+0h] [ebp-10h] BYREF

  if ( pEm->hp_324 > 0 )
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &pEm->pos_94, &pFrom) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        goto LABEL_3;
      default:
        break;
    }
  }
  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    v2 = m_pDamageYarare_18->len_28 > 36000000.0;
    v3 = 36000000.0 == m_pDamageYarare_18->len_28;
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
      switch ( m_Wep_6 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 0x11u:
        case 0x26u:
        case 0x2Bu:
          v5 = 0x1F4;
          break;
        case 7u:
        case 8u:
        case 0x21u:
          v5 = !v2 && !v3 ? 0x270F : 0x1F4;
          break;
        case 9u:
        case 0xAu:
        case 0x10u:
        case 0x15u:
        case 0x28u:
          v5 = 0x3E8;
          break;
        case 0xBu:
        case 0xCu:
        case 0x1Bu:
        case 0x1Du:
        case 0x27u:
          v5 = 0x190;
          break;
        default:
          v5 = 0x270F;
          break;
      }
      LifeDownSet(pEm, v5, 0);
      if ( pEm->hp_324 <= 0 )
LABEL_3:
        emBarrelSetBreak(pEm);
      else
        EmDmBloodSet2(pEm, 1u, 2u, 0, ESP_CORE_FLAG_NONE, 0);
    }
  }
}

//======================================================================
// emBarrel_R1_R227Roll
// FO: 0x001C0F20 | RVA: 0x001C1B20 | VA: 0x005C1B20 | address: VERIFIED
// 1.1.0 FO: 0x001C1050 | RVA: 0x001C1C50 | VA: 0x005C1C50 | code: same
// called by: nobody found
//======================================================================
void __cdecl emBarrel_R1_R227Roll(cEmBarrel *pEm)
{
  double v1; // st7
  uint8_t EffKindId_475; // dl
  Vec *p_pos_94; // edi
  float y; // eax
  float z; // ecx
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  cParts *PartsPtr; // ebx
  float v12; // [esp+18h] [ebp-24h]
  float v13; // [esp+18h] [ebp-24h]
  float v14; // [esp+18h] [ebp-24h]
  float v15; // [esp+18h] [ebp-24h]
  float XZAngle; // [esp+1Ch] [ebp-20h]
  float v17; // [esp+1Ch] [ebp-20h]
  float v18; // [esp+1Ch] [ebp-20h]
  float v19; // [esp+1Ch] [ebp-20h]
  float v20; // [esp+1Ch] [ebp-20h]
  Vec b; // [esp+20h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+2Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_3;
  }
  else
  {
    if ( !emBarrelSetRollRoute(pEm) )
    {
      pEm->pos_94.x = pEm->mat_C[0][3];
      pEm->pos_94.y = pEm->mat_C[1][3];
      pEm->pos_94.z = pEm->mat_C[2][3];
      Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
      *(_DWORD *)&pEm->r_no_0_FC = 0x101;
      return;
    }
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->Fire_flag_474 = 0;
    if ( (Rnd() & 3) == 0 )
    {
      EffKindId_475 = pEm->EffKindId_475;
      pEm->Fire_flag_474 = 1;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, EffKindId_475, pEm, 0);
    }
    pEm->Se_wait_47C = 0.0;
    pEm->Radius_46C = 700.0;
    pEm->Roll_spd_460.x = 0.0;
    pEm->Roll_spd_460.y = 0.0;
    pEm->Roll_spd_460.z = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( emBarrelSetRollSpd(pEm) )
  {
    emBarrelSetBreak(pEm);
    return;
  }
LABEL_3:
  if ( pEm->Fire_flag_474 )
  {
    if ( pEm->Se_wait_47C <= 0.0 )
    {
      pEm->Seid_478 = SndCall(6u, 6u, &pEm->pos_94, 0, 0, pEm);
      pEm->Se_wait_47C = 30.0;
      v1 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    else
    {
      v1 = pEm->Se_wait_47C - pG->deltaTime_70;
    }
    pEm->Se_wait_47C = v1;
  }
  pEm->Roll_spd_460.y = pEm->Roll_spd_460.y - pG->deltaTime_70 * 10.0;
  PSVECScale(&pEm->Roll_spd_460, &b, pG->deltaTime_70);
  p_pos_94 = &pEm->pos_94;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  v12 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + pEm->Radius_46C;
  if ( v12 > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = v12;
    v13 = pEm->Roll_spd_460.y * -0.300000011920929;
    pEm->Roll_spd_460.y = v13;
    if ( v13 > 20.0 )
    {
      y = pEm->pos_94.y;
      z = pEm->pos_94.z;
      pOfs.x = p_pos_94->x;
      pOfs.y = y;
      pOfs.y = y - pEm->Radius_46C;
      pOfs.z = z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(6u, 2u, &pEm->pos_94, 0, 0, pEm);
    }
  }
  XZAngle = GetXZAngle(&pEm->pos_old_110, &pEm->pos_94);
  v14 = pG->deltaTime_70 * 0.01227184664458036;
  v17 = Muku2(pEm->ang_A0.y, XZAngle, v14) + pEm->ang_A0.y;
  pEm->ang_A0.y = v17;
  pEm->ang_A0.y = LIMIT_ANGLE(v17);
  v6 = p_pos_94->x - pEm->pos_old_110.x;
  v7 = v6 * v6;
  v8 = pEm->pos_94.y - pEm->pos_old_110.y;
  v9 = v7;
  v10 = pEm->pos_94.z - pEm->pos_old_110.z;
  v18 = v8 * v8 + v9 + v10 * v10;
  v15 = SQRTF(v18);
  if ( v15 > 500.0 )
    v15 = 500.0;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  v19 = v15 * 0.002000000094994903 * 0.3141592741012573;
  v20 = v19 + PartsPtr->ang_A0.x;
  PartsPtr->ang_A0.x = v20;
  PartsPtr->ang_A0.x = LIMIT_ANGLE(v20);
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  if ( emBarrelRollHitCk(pEm) )
    emBarrelSetBreak(pEm);
  else
    emBarrelRunDownCk(pEm);
}

//======================================================================
// emBarrelEatSet
// FO: 0x001C1430 | RVA: 0x001C2030 | VA: 0x005C2030 | address: VERIFIED
// 1.1.0 FO: 0x001C1560 | RVA: 0x001C2160 | VA: 0x005C2160 | code: same
// called by: SetBarrel, cEmBarrel::move
//======================================================================
void __usercall emBarrelEatSet(cEmBarrel *pEm@<esi>)
{
  cSat *pEat_448; // eax
  cSat *v2; // eax
  Vec pVec; // [esp+Ch] [ebp-34h] BYREF
  float v4; // [esp+18h] [ebp-28h]
  float v5; // [esp+1Ch] [ebp-24h]
  float v6; // [esp+20h] [ebp-20h]
  float v7; // [esp+24h] [ebp-1Ch]
  float v8; // [esp+28h] [ebp-18h]
  float v9; // [esp+2Ch] [ebp-14h]
  float v10; // [esp+30h] [ebp-10h]
  float v11; // [esp+34h] [ebp-Ch]
  float v12; // [esp+38h] [ebp-8h]

  if ( pEm->type_101 != 1 )
  {
    pEat_448 = pEm->pEat_448;
    if ( pEat_448 )
      pEat_448->m_Flag_2A &= ~4u;
    if ( pEm->hp_324 > 0 )
    {
      v2 = pEm->pEat_448;
      if ( v2 )
      {
        v2->m_Flag_2A |= 4u;
        cSat::setCoord(pEm->pEat_448, &pEm->pos_94, &pEm->ang_A0);
      }
      else
      {
        pVec.x = -330.0;
        pVec.y = 0.0;
        pVec.z = -330.0;
        v4 = 330.0;
        v7 = 330.0;
        v9 = 330.0;
        v12 = 330.0;
        v5 = 0.0;
        v8 = 0.0;
        v11 = 0.0;
        v6 = -330.0;
        v10 = -330.0;
        pEm->pEat_448 = cSatMgr::create_0(&EatMgr, &pEm->pos_94, &pEm->ang_A0, &pVec, 1250.0, 0x400000u, 0);
      }
    }
  }
}

//======================================================================
// SetBarrel
// FO: 0x001C1550 | RVA: 0x001C2150 | VA: 0x005C2150 | address: VERIFIED
// 1.1.0 FO: 0x001C1680 | RVA: 0x001C2280 | VA: 0x005C2280 | code: same
// called by: Et12_init, Et2d_init, Et3c_init, R004Init, SetR227Barrel
//======================================================================
cEmBarrel *__cdecl SetBarrel(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmBarrel *v6; // esi
  uint16_t *EtcFlgPtr; // eax
  ETC_AMB_KIND v9; // [esp+24h] [ebp-2Ch]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  v6 = (cEmBarrel *)cManager_cEm_::create(&EmMgr, 0x58u);
  if ( !v6 )
    return 0;
  if ( pPos )
    v6->pos_94 = *pPos;
  if ( pAng )
    v6->ang_A0 = *pAng;
  if ( !cModel::modelInit(v6, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetBarrel() failed.");
    cEmMgr::destroy(&EmMgr, v6);
    return 0;
  }
  v6->type_101 = type;
  if ( type )
    v9 = ETC_AMB_BARREL;
  else
    v9 = ETC_AMB_DRAM;
  EtcSetAddAmb(v6, v9);
  v6->Eff_id_494 = 0xFF;
  cAtariInfo::init0(&v6->atari_2B4, 0.0, 750.0, 0.0, 300.0, 300.0, 300.0, 750.0, 1, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&v6->atari_2B4, PRI_LV3);
  v6->atari_2B4.m_flag_1A &= ~0x100u;
  if ( v6->type_101 == 1 )
    YarareInit(v6, 0.0, 0.0, 0.0, 700.0, 1250.0, 1, 3u);
  else
    YarareInitCube(v6, 0.0, 0.0, 0.0, 330.0, 1250.0, 330.0, 0, 1u);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  a5.z = 2000.0;
  *(_DWORD *)&v6->hp_324 = 0x3E803E8;
  cLightInfo::init2(&v6->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  v6->target_offset0_388.x = 0.0;
  v6->target_offset0_388.y = 0.0;
  v6->target_offset0_388.z = 0.0;
  v6->target_parts0_394 = 0;
  v6->target_offset1_3F8.x = 0.0;
  v6->target_parts1_404 = 0;
  v6->target_offset1_3F8.y = 0.0;
  v6->target_offset1_3F8.z = 0.0;
  cEm::setStatus(v6, EM_STATUS_LOCKOFF);
  v6->be_flag_4 &= 0xFEFFFFEF;
  v6->field_408 = 0;
  v6->Seid_478 = 0;
  v6->Bomb_wait_480 = 0.0;
  v6->Etc_no_495 = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(_BYTE *)EtcFlgPtr & 1) != 0 )
    v6->hp_324 = 0;
  if ( v6->hp_324 > 0 )
  {
    cEm::setStatus(v6, EM_STATUS_ACTIVE);
    *(_DWORD *)&v6->r_no_0_FC = 1;
  }
  else
  {
    cEm::clearStatus(v6, EM_STATUS_ACTIVE);
    *(_DWORD *)&v6->r_no_0_FC = 0x101;
  }
  emBarrelEatSet(v6);
  return v6;
}

//======================================================================
// SetR227Barrel
// FO: 0x001C18B0 | RVA: 0x001C24B0 | VA: 0x005C24B0 | address: VERIFIED
// 1.1.0 FO: 0x001C19E0 | RVA: 0x001C25E0 | VA: 0x005C25E0 | code: same
// called by: emSwitch_R1_Close
//======================================================================
cEmBarrel *__cdecl SetR227Barrel(Vec *pPos, Vec *pAng)
{
  cEm *v2; // esi
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  if ( HIBYTE(pG->curRoomId_4FAC) != 2 || LOBYTE(pG->curRoomId_4FAC) != 0x27 )
    return 0;
  v2 = cManager_cEm_::create(&EmMgr, 0x58u);
  if ( !v2 )
    return 0;
  if ( pPos )
    v2->pos_94 = *pPos;
  if ( pAng )
    v2->ang_A0 = *pAng;
  if ( !cModel::modelInit(
          v2,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21]) )
  {
    cLog::err_nullsubver(0, 0, "SetBarrel() failed.");
    cEmMgr::destroy(&EmMgr, v2);
    return 0;
  }
  v2->type_101 = 1;
  LOBYTE(v2[1].world_old2_88.y) = 0xFF;
  BYTE1(v2[1].pParent_6C) = 0x48;
  cAtariInfo::init0(&v2->atari_2B4, 0.0, 750.0, 0.0, 300.0, 300.0, 300.0, 750.0, 1, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&v2->atari_2B4, PRI_LV3);
  v2->atari_2B4.m_flag_1A &= ~0x100u;
  YarareInit(v2, -350.0, 0.0, 0.0, 700.0, 1250.0, 1, 3u);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 4000.0;
  a5.y = 4000.0;
  a5.z = 4000.0;
  *(_DWORD *)&v2->hp_324 = 0x3E803E8;
  cLightInfo::init2(&v2->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cEm::setTarget(v2, 0, 0.0, 0.0, 0.0);
  cEm::setStatus(v2, EM_STATUS_LOCKOFF);
  v2->be_flag_4 &= 0xFEFFFFEF;
  v2[1].__vftable = 0;
  *(_DWORD *)&v2->r_no_0_FC = 0x201;
  return (cEmBarrel *)v2;
}

//======================================================================
// cEmBarrel::move
// FO: 0x001C1B60 | RVA: 0x001C2760 | VA: 0x005C2760 | address: VERIFIED
// 1.1.0 FO: 0x001C1C90 | RVA: 0x001C2890 | VA: 0x005C2890 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEmBarrel::move(cEmBarrel *this)
{
  int r_no_0_FC; // eax
  float *p_Bomb_wait_480; // ecx

  if ( this->type_101 == 1 )
    emBarrelDmCk2(this);
  else
    emBarrelDmCk(this);
  r_no_0_FC = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmBarrel_R0_move_tbl[r_no_0_FC](this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    cAtariInfo::move(&this->atari_2B4);
    emBarrelEatSet(this);
    p_Bomb_wait_480 = &this->Bomb_wait_480;
    if ( this->Bomb_wait_480 > 0.0 )
    {
      *p_Bomb_wait_480 = *p_Bomb_wait_480 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Bomb_wait_480, 0) )
      {
        PlWepHitCheck2(0, &this->Bomb_pos_484, &this->Bomb_pos_484, 0x13u, 3u, this->Bomb_r_490);
        pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
      }
    }
  }
}

//======================================================================
// dynInit_flt_8570CC_plusPi_6FCCD0
// FO: 0x006FC0D0 | RVA: 0x006FCCD0 | VA: 0x00AFCCD0 | address: VERIFIED
// 1.1.0 FO: 0x006FD420 | RVA: 0x006FE020 | VA: 0x00AFE020 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570CC_plusPi_6FCCD0()
{
  flt_8570CC = flt_801490 + 3.141592741012573;
}
// 801490: using guessed type float flt_801490;
// 8570CC: using guessed type float flt_8570CC;

