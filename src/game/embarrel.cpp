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
// call: __thiscall
//======================================================================
cEmBarrel *cEmBarrel::cEmBarrel_0(cEmBarrel *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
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
// call: __thiscall
//======================================================================
void cEmBarrel::cEmBarrel_dtor_0(cEmBarrel *this)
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
// call: __thiscall
//======================================================================
cEmBarrel *cEmBarrel::cEmBarrel_dtor(cEmBarrel *this, int a2)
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
void emBarrel_R0_Init(cEmBarrel *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emBarrel_R0_Move
// FO: 0x001BFDC0 | RVA: 0x001C09C0 | VA: 0x005C09C0 | address: VERIFIED
// 1.1.0 FO: 0x001BFEF0 | RVA: 0x001C0AF0 | VA: 0x005C0AF0 | code: same
// called by: nobody found
//======================================================================
void emBarrel_R0_Move(cEmBarrel *pEm)
{
  EmBarrel_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emBarrel_R1_Set
// FO: 0x001BFDF0 | RVA: 0x001C09F0 | VA: 0x005C09F0 | address: VERIFIED
// 1.1.0 FO: 0x001BFF20 | RVA: 0x001C0B20 | VA: 0x005C0B20 | code: same
// called by: nobody found
//======================================================================
void emBarrel_R1_Set(cEmBarrel *pEm)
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
void emBarrel_R1_Break(cEmBarrel *pEm)
{
  uint16_t *EtcFlgPtr;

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
// call: BOOL __usercall emBarrelSetRollRoute@<eax>(cEmBarrel *pEm@<esi>)
//======================================================================
BOOL emBarrelSetRollRoute(cEmBarrel *pEm)
{
  BOOL result;
  EMINFO_DATA *pEmi;
  int Num;
  EMINFO_WK *i;

  result = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    Num = pEmi->Num_0;
    if ( (int)pEmi->Num_0 <= 0 )
      return 0;
    for ( i = pEmi->Data_8; i->WorkType_0 != 6; ++i )
    {
      if ( ++result >= Num )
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
// call: BOOL __usercall emBarrelSetRollSpd@<eax>(cEmBarrel *pEm@<esi>)
//======================================================================
BOOL emBarrelSetRollSpd(cEmBarrel *pEm)
{
  EMINFO_WK *pRoute;
  double pos_x;
  double pos_z;
  EMINFO_DATA *pEmi;
  int Num;
  int v7;
  EMINFO_WK *i;
  double v9;
  float v10;
  float Roll_spd_x;
  float sqrtfRet;
  float scale2;
  float scale;
  Vec src;

  if ( !pG->pEmi_4F30 )
    return 1;
  pRoute = pEm->pRoute_45C;
  pos_x = pRoute->Pos_4.x - pEm->pos_94.x;
  pos_z = pRoute->Pos_4.z - pEm->pos_94.z;
  v10 = pos_z * pos_z + pos_x * pos_x;
  if ( v10 < 250000.0 )
  {
    pEmi = pG->pEmi_4F30;
    Num = pEmi->Num_0;
    v7 = pEm->Route_no_458 + 1;
    if ( v7 >= (int)pEmi->Num_0 )
      return 1;
    for ( i = &pEmi->Data_8[v7]; i->WorkType_0 != 6; ++i )
    {
      if ( ++v7 >= Num )
        return 1;
    }
    if ( v7 == 0xFFFFFFFF )
      return 1;
    pEm->Route_no_458 = v7;
    pRoute = &pG->pEmi_4F30->Data_8[v7];
    pEm->pRoute_45C = pRoute;
  }
  PSVECSubtract(&pRoute->Pos_4, &pEm->pos_94, &src);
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
  Roll_spd_x = pEm->Roll_spd_460.z * pEm->Roll_spd_460.z + pEm->Roll_spd_460.x * pEm->Roll_spd_460.x;
  sqrtfRet = SQRTF(Roll_spd_x);
  scale2 = pG->deltaTime_70 + sqrtfRet;
  if ( scale2 >= 50.0 )
  {
    v9 = 150.0;
    if ( scale2 <= 150.0 )
    {
      PSVECScale(&src, &src, scale2);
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
// call: __thiscall
//======================================================================
void cEmBarrel::setEff(cEmBarrel *this, uint8_t eff_id)
{
  this->Eff_id_494 = eff_id;
}

//======================================================================
// emBarrelSetBomb
// FO: 0x001C02A0 | RVA: 0x001C0EA0 | VA: 0x005C0EA0 | address: VERIFIED
// 1.1.0 FO: 0x001C03D0 | RVA: 0x001C0FD0 | VA: 0x005C0FD0 | code: same
// called by: emBarrelSetBreak
// call: void __usercall emBarrelSetBomb(cEmBarrel *pEm@<esi>)
//======================================================================
void emBarrelSetBomb(cEmBarrel *pEm)
{
  float x;
  float z;
  GLOBAL_WK *game;
  cParts *PartsPtr;
  double Campos_y;
  double Campos_x;
  double Campos_z;
  double v8;
  Vec *p_pos;
  cModel *Scale;
  float v11;
  float v12;
  float Scale2;

  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  p_pos = &pEm->pos_94;
  if ( pEm->type_101 == 1 )
  {
    SndCall(6u, 8u, p_pos, 0, 0, Scale);
  }
  else if ( pEm->type_101 == 2 )
  {
    if ( pG->curRoomId_4FAC == ROOM_R404 )
      SndCall(6u, 0x53u, p_pos, 0, 0, Scale);
    else
      SndCall(6u, 0x56u, p_pos, 0, 0, Scale);
  }
  else
  {
    SndCall(6u, 0x48u, p_pos, 0, 0, Scale);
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
  game = pG;
  PartsPtr = cModel::getPartsPtr(pEm, 1);
  Campos_y = PartsPtr->world_70.y - game->Camera_74.CamPoint_A4.Campos_0.y;
  Campos_x = PartsPtr->world_70.x - game->Camera_74.CamPoint_A4.Campos_0.x;
  Campos_z = PartsPtr->world_70.z - game->Camera_74.CamPoint_A4.Campos_0.z;
  v12 = Campos_y * Campos_y + Campos_x * Campos_x + Campos_z * Campos_z;
  v8 = v12;
  if ( v12 < 400000000.0 )
  {
    Scale2 = 10.0;
    if ( v8 > 25000000.0 )
      Scale2 = 8.0;
    if ( v8 > 100000000.0 )
      Scale2 = 6.0;
    if ( v8 > 225000000.0 )
      Scale2 = 4.0;
    QuakeExec(0, 0, 5, Scale2, 2u);
  }
}
// 1C0FFF: variable 'Scale' is possibly undefined

//======================================================================
// emBarrelSetBomb2
// FO: 0x001C04B0 | RVA: 0x001C10B0 | VA: 0x005C10B0 | address: VERIFIED
// 1.1.0 FO: 0x001C05E0 | RVA: 0x001C11E0 | VA: 0x005C11E0 | code: same
// called by: emBarrelSetBreak
// call: void __usercall emBarrelSetBomb2(cEmBarrel *pEm@<esi>)
//======================================================================
void emBarrelSetBomb2(cEmBarrel *pEm)
{
  float x;
  float z;
  GLOBAL_WK *game;
  cParts *PartsPtr;
  double Campos_y;
  double Campos_x;
  double Campos_z;
  double v8;
  Vec *p_pos;
  cModel *Scale;
  float v11;
  float v12;
  float Scale2;

  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  p_pos = &pEm->pos_94;
  if ( pEm->type_101 == 1 )
  {
    SndCall(6u, 8u, p_pos, 0, 0, Scale);
  }
  else if ( pEm->type_101 == 2 )
  {
    SndCall(6u, 0x56u, p_pos, 0, 0, Scale);
  }
  else
  {
    SndCall(6u, 0x48u, p_pos, 0, 0, Scale);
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
  game = pG;
  PartsPtr = cModel::getPartsPtr(pEm, 1);
  Campos_y = PartsPtr->world_70.y - game->Camera_74.CamPoint_A4.Campos_0.y;
  Campos_x = PartsPtr->world_70.x - game->Camera_74.CamPoint_A4.Campos_0.x;
  Campos_z = PartsPtr->world_70.z - game->Camera_74.CamPoint_A4.Campos_0.z;
  v12 = Campos_y * Campos_y + Campos_x * Campos_x + Campos_z * Campos_z;
  v8 = v12;
  if ( v12 < 400000000.0 )
  {
    Scale2 = 10.0;
    if ( v8 > 25000000.0 )
      Scale2 = 8.0;
    if ( v8 > 100000000.0 )
      Scale2 = 6.0;
    if ( v8 > 225000000.0 )
      Scale2 = 4.0;
    QuakeExec(0, 0, 5, Scale2, 2u);
  }
}
// 1C120F: variable 'Scale' is possibly undefined

//======================================================================
// emBarrelRollHitCk
// FO: 0x001C0670 | RVA: 0x001C1270 | VA: 0x005C1270 | address: VERIFIED
// 1.1.0 FO: 0x001C07A0 | RVA: 0x001C13A0 | VA: 0x005C13A0 | code: same
// called by: emBarrel_R1_R227Roll
// call: BOOL __usercall emBarrelRollHitCk@<eax>(cEmBarrel *pEm@<ecx>)
//======================================================================
BOOL emBarrelRollHitCk(cEmBarrel *pEm)
{
  Vec dst;
  float inv[3][4];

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
// call: void __usercall emBarrelSetBreak(cEmBarrel *pEm@<eax>)
//======================================================================
void emBarrelSetBreak(cEmBarrel *pEm)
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
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    return;
  }
  *(uint32_t *)&pEm->r_no_0_FC = 0x101;
}

//======================================================================
// cEmBarrel::setBreak
// FO: 0x001C0910 | RVA: 0x001C1510 | VA: 0x005C1510 | address: VERIFIED
// 1.1.0 FO: 0x001C0A40 | RVA: 0x001C1640 | VA: 0x005C1640 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmBarrel::setBreak(cEmBarrel *this, Vec *pPos)
{
  emBarrelSetBreak(this);
}

//======================================================================
// emBarrelRunDownCk
// FO: 0x001C0920 | RVA: 0x001C1520 | VA: 0x005C1520 | address: VERIFIED
// 1.1.0 FO: 0x001C0A50 | RVA: 0x001C1650 | VA: 0x005C1650 | code: same
// called by: emBarrel_R1_R227Roll
// call: void __usercall emBarrelRunDownCk(cEmBarrel *pEm@<edi>)
//======================================================================
void emBarrelRunDownCk(cEmBarrel *pEm)
{
  uint32_t i;
  cEmBarrel *emBarrel;
  Vec dst;
  float inv[3][4];

  PSMTXInverse(pEm->mat_C, inv);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    emBarrel = (cEmBarrel *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (emBarrel->be_flag_4 & 0x201) == 1 && IsGanado(emBarrel->id_100) && emBarrel->hp_324 > 0 && emBarrel != pEm )
    {
      PSMTXMultVec(inv, &emBarrel->pos_94, &dst);
      if ( dst.x <= 1250.0
        && dst.x >= -1250.0
        && dst.y <= 700.0
        && dst.y >= -2500.0
        && dst.z <= 700.0
        && dst.z >= -700.0 )
      {
        emBarrel->hp_324 = 0;
        emBarrel->m_DmgInfo_328.m_PosFrom_8 = pEm->pos_94;
        *(uint32_t *)&emBarrel->r_no_0_FC = 0x402;
      }
    }
  }
}

//======================================================================
// emBarrelDmCk
// FO: 0x001C0AD0 | RVA: 0x001C16D0 | VA: 0x005C16D0 | address: VERIFIED
// 1.1.0 FO: 0x001C0C00 | RVA: 0x001C1800 | VA: 0x005C1800 | code: same
// called by: cEmBarrel::move
// call: void __usercall emBarrelDmCk(cEmBarrel *pEm@<esi>)
//======================================================================
void emBarrelDmCk(cEmBarrel *pEm)
{
  uint8_t Wep;
  Vec pFrom;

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
// call: void __usercall emBarrelDmCk2(cEmBarrel *pEm@<esi>)
//======================================================================
void emBarrelDmCk2(cEmBarrel *pEm)
{
  YARARE_INFO *pDamageYarare;
  bool flag;
  bool flag2;
  uint8_t Wep;
  int dm_val;
  Vec pFrom;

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
    pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    flag = pDamageYarare->len_28 > 36000000.0;
    flag2 = 36000000.0 == pDamageYarare->len_28;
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
      switch ( Wep )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0x11:
        case 0x26:
        case 0x2B:
          dm_val = 0x1F4;
          break;
        case 7:
        case 8:
        case 0x21:
          dm_val = !flag && !flag2 ? 0x270F : 0x1F4;
          break;
        case 9:
        case 0xA:
        case 0x10:
        case 0x15:
        case 0x28:
          dm_val = 0x3E8;
          break;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          dm_val = 0x190;
          break;
        default:
          dm_val = 0x270F;
          break;
      }
      LifeDownSet(pEm, dm_val, 0);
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
void emBarrel_R1_R227Roll(cEmBarrel *pEm)
{
  double v1;
  uint8_t EffKindId;
  Vec *p_pos;
  float y;
  float z;
  double pos_old_x;
  double v7;
  double pos_old_y;
  double v9;
  double pos_old_z;
  cParts *PartsPtr;
  float v12;
  float v13;
  float add;
  float sqrtfRet;
  float XZAngle;
  float v17;
  float src2;
  float v19;
  float ang_x;
  Vec b;
  Vec pOfs;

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
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      return;
    }
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->Fire_flag_474 = 0;
    if ( (Rnd() & 3) == 0 )
    {
      EffKindId = pEm->EffKindId_475;
      pEm->Fire_flag_474 = 1;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, EffKindId, pEm, 0);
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
  p_pos = &pEm->pos_94;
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
      pOfs.x = p_pos->x;
      pOfs.y = y;
      pOfs.y = y - pEm->Radius_46C;
      pOfs.z = z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(6u, 2u, &pEm->pos_94, 0, 0, pEm);
    }
  }
  XZAngle = GetXZAngle(&pEm->pos_old_110, &pEm->pos_94);
  add = pG->deltaTime_70 * 0.01227184664458036;
  v17 = Muku2(pEm->ang_A0.y, XZAngle, add) + pEm->ang_A0.y;
  pEm->ang_A0.y = v17;
  pEm->ang_A0.y = LIMIT_ANGLE(v17);
  pos_old_x = p_pos->x - pEm->pos_old_110.x;
  v7 = pos_old_x * pos_old_x;
  pos_old_y = pEm->pos_94.y - pEm->pos_old_110.y;
  v9 = v7;
  pos_old_z = pEm->pos_94.z - pEm->pos_old_110.z;
  src2 = pos_old_y * pos_old_y + v9 + pos_old_z * pos_old_z;
  sqrtfRet = SQRTF(src2);
  if ( sqrtfRet > 500.0 )
    sqrtfRet = 500.0;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  v19 = sqrtfRet * 0.002000000094994903 * 0.3141592741012573;
  ang_x = v19 + PartsPtr->ang_A0.x;
  PartsPtr->ang_A0.x = ang_x;
  PartsPtr->ang_A0.x = LIMIT_ANGLE(ang_x);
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
// call: void __usercall emBarrelEatSet(cEmBarrel *pEm@<esi>)
//======================================================================
void emBarrelEatSet(cEmBarrel *pEm)
{
  cSat *pEat;
  cSat *pEat2;
  Vec pVec;
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;

  if ( pEm->type_101 != 1 )
  {
    pEat = pEm->pEat_448;
    if ( pEat )
      pEat->m_Flag_2A &= ~4u;
    if ( pEm->hp_324 > 0 )
    {
      pEat2 = pEm->pEat_448;
      if ( pEat2 )
      {
        pEat2->m_Flag_2A |= 4u;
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
cEmBarrel *SetBarrel(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type, uint8_t etc_no)
{
  cEmBarrel *emBarrel;
  uint16_t *EtcFlgPtr;
  ETC_AMB_KIND kind;
  Vec vec2;
  Vec vec3;

  emBarrel = (cEmBarrel *)cManager_cEm_::create(&EmMgr, 0x58u);
  if ( !emBarrel )
    return 0;
  if ( pPos )
    emBarrel->pos_94 = *pPos;
  if ( pAng )
    emBarrel->ang_A0 = *pAng;
  if ( !cModel::modelInit(emBarrel, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetBarrel() failed.");
    cEmMgr::destroy(&EmMgr, emBarrel);
    return 0;
  }
  emBarrel->type_101 = type;
  if ( type )
    kind = ETC_AMB_BARREL;
  else
    kind = ETC_AMB_DRAM;
  EtcSetAddAmb(emBarrel, kind);
  emBarrel->Eff_id_494 = 0xFF;
  cAtariInfo::init0(&emBarrel->atari_2B4, 0.0, 750.0, 0.0, 300.0, 300.0, 300.0, 750.0, 1, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&emBarrel->atari_2B4, PRI_LV3);
  emBarrel->atari_2B4.m_flag_1A &= ~0x100u;
  if ( emBarrel->type_101 == 1 )
    YarareInit(emBarrel, 0.0, 0.0, 0.0, 700.0, 1250.0, 1, 3u);
  else
    YarareInitCube(emBarrel, 0.0, 0.0, 0.0, 330.0, 1250.0, 330.0, 0, 1u);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 2000.0;
  vec3.y = 2000.0;
  vec3.z = 2000.0;
  *(uint32_t *)&emBarrel->hp_324 = 0x3E803E8;
  cLightInfo::init2(&emBarrel->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  emBarrel->target_offset0_388.x = 0.0;
  emBarrel->target_offset0_388.y = 0.0;
  emBarrel->target_offset0_388.z = 0.0;
  emBarrel->target_parts0_394 = 0;
  emBarrel->target_offset1_3F8.x = 0.0;
  emBarrel->target_parts1_404 = 0;
  emBarrel->target_offset1_3F8.y = 0.0;
  emBarrel->target_offset1_3F8.z = 0.0;
  cEm::setStatus(emBarrel, EM_STATUS_LOCKOFF);
  emBarrel->be_flag_4 &= 0xFEFFFFEF;
  emBarrel->field_408 = 0;
  emBarrel->Seid_478 = 0;
  emBarrel->Bomb_wait_480 = 0.0;
  emBarrel->Etc_no_495 = etc_no;
  EtcFlgPtr = GetEtcFlgPtr(etc_no, pG->curRoomId_4FAC);
  if ( EtcFlgPtr && (*(uint8_t *)EtcFlgPtr & 1) != 0 )
    emBarrel->hp_324 = 0;
  if ( emBarrel->hp_324 > 0 )
  {
    cEm::setStatus(emBarrel, EM_STATUS_ACTIVE);
    *(uint32_t *)&emBarrel->r_no_0_FC = 1;
  }
  else
  {
    cEm::clearStatus(emBarrel, EM_STATUS_ACTIVE);
    *(uint32_t *)&emBarrel->r_no_0_FC = 0x101;
  }
  emBarrelEatSet(emBarrel);
  return emBarrel;
}

//======================================================================
// SetR227Barrel
// FO: 0x001C18B0 | RVA: 0x001C24B0 | VA: 0x005C24B0 | address: VERIFIED
// 1.1.0 FO: 0x001C19E0 | RVA: 0x001C25E0 | VA: 0x005C25E0 | code: same
// called by: emSwitch_R1_Close
//======================================================================
cEmBarrel *SetR227Barrel(Vec *pPos, Vec *pAng)
{
  cEm *em;
  Vec vec2;
  Vec vec3;

  if ( HIBYTE(pG->curRoomId_4FAC) != 2 || LOBYTE(pG->curRoomId_4FAC) != 0x27 )
    return 0;
  em = cManager_cEm_::create(&EmMgr, 0x58u);
  if ( !em )
    return 0;
  if ( pPos )
    em->pos_94 = *pPos;
  if ( pAng )
    em->ang_A0 = *pAng;
  if ( !cModel::modelInit(
          em,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21]) )
  {
    cLog::err_nullsubver(0, 0, "SetBarrel() failed.");
    cEmMgr::destroy(&EmMgr, em);
    return 0;
  }
  em->type_101 = 1;
  LOBYTE(em[1].world_old2_88.y) = 0xFF;
  BYTE1(em[1].pParent_6C) = 0x48;
  cAtariInfo::init0(&em->atari_2B4, 0.0, 750.0, 0.0, 300.0, 300.0, 300.0, 750.0, 1, 0x2000u, 0xAu);
  cAtariInfo::setPriority(&em->atari_2B4, PRI_LV3);
  em->atari_2B4.m_flag_1A &= ~0x100u;
  YarareInit(em, -350.0, 0.0, 0.0, 700.0, 1250.0, 1, 3u);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 4000.0;
  vec3.y = 4000.0;
  vec3.z = 4000.0;
  *(uint32_t *)&em->hp_324 = 0x3E803E8;
  cLightInfo::init2(&em->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  cEm::setTarget(em, 0, 0.0, 0.0, 0.0);
  cEm::setStatus(em, EM_STATUS_LOCKOFF);
  em->be_flag_4 &= 0xFEFFFFEF;
  em[1].__vftable = 0;
  *(uint32_t *)&em->r_no_0_FC = 0x201;
  return (cEmBarrel *)em;
}

//======================================================================
// cEmBarrel::move
// FO: 0x001C1B60 | RVA: 0x001C2760 | VA: 0x005C2760 | address: VERIFIED
// 1.1.0 FO: 0x001C1C90 | RVA: 0x001C2890 | VA: 0x005C2890 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmBarrel::move(cEmBarrel *this)
{
  int r_no_0;
  float *p_Bomb_wait;

  if ( this->type_101 == 1 )
    emBarrelDmCk2(this);
  else
    emBarrelDmCk(this);
  r_no_0 = this->r_no_0_FC;
  this->be_flag_4 &= ~0x4000u;
  EmBarrel_R0_move_tbl[r_no_0](this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    cAtariInfo::move(&this->atari_2B4);
    emBarrelEatSet(this);
    p_Bomb_wait = &this->Bomb_wait_480;
    if ( this->Bomb_wait_480 > 0.0 )
    {
      *p_Bomb_wait = *p_Bomb_wait - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Bomb_wait, 0) )
      {
        PlWepHitCheck2(0, &this->Bomb_pos_484, &this->Bomb_pos_484, WEP_HAND_GRENADE, 3u, this->Bomb_r_490);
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

