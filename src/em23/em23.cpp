// em23/em23.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x00094560 .. 0x006FB5B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em23_R0_move_tbl[4])(cEm23 *) = { &em23_R0_Init, &em23_R0_Move, &em23_R0_Damage, &em23_R0_Die }; // EXE VA 0x00BF3C78 (1.1.0: 0x00BF4C78) LIKELY
void (__cdecl *em23_R1_move_tbl[8])(cEm23 *) = // EXE VA 0x00BF3C88 (1.1.0: 0x00BF4C88) LIKELY
{
  &em23_R1_R20ALanding,
  &em23_R1_Wait,
  &em23_R1_Takeoff,
  &em23_R1_TakeoffDash,
  &em23_R1_Turn,
  &em23_R1_Landing,
  &em23_R1_ToCorpse,
  &em23_R1_Eat
};
void (__cdecl *em23_R1_dm_tbl[1])(cEm23 *) = { &em23_R1_Dm_Air }; // EXE VA 0x00BF3CA8 (1.1.0: 0x00BF4CA8) LIKELY
void (__cdecl *em23_R1_die_tbl[1])(cEm23 *) = { &em23_R1_Die_Normal }; // EXE VA 0x00BF3CAC (1.1.0: 0x00BF4CAC) LIKELY
_UNKNOWN unk_7F4CB0; // weak | EXE VA 0x00BF3CB0 (1.1.0: 0x00BF4CB0) VERIFIED
float flt_7F4D54 = 1.5707964; // weak | EXE VA 0x00BF3D54 (1.1.0: 0x00BF4D54) VERIFIED
float flt_8501D4; // weak | EXE VA 0x00C4C954 (1.1.0: 0x00C501D4) VERIFIED

//======================================================================
// em23DmCk
// FO: 0x00094560 | RVA: 0x00095160 | VA: 0x00495160 | address: VERIFIED
// 1.1.0 FO: 0x00094620 | RVA: 0x00095220 | VA: 0x00495220 | code: same
// called by: cEm23::move
//======================================================================
void __usercall em23DmCk(cEm23 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // eax
  int v2; // edx

  if ( a1->hp_324 <= 0 )
  {
LABEL_4:
    if ( a1->m_DmgInfo_328.m_Flag_4 )
    {
      m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
      a1->m_DmgInfo_328.m_Flag_4 = 0;
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 0u:
        case 2u:
        case 0xBu:
        case 0x10u:
          goto LABEL_6;
        case 7u:
        case 8u:
        case 0x21u:
          if ( m_pDamageYarare_18->len_28 < 36000000.0 )
            goto LABEL_8;
LABEL_6:
          v2 = Rnd() % 0xC8 + 0x384;
          break;
        case 0xEu:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
          v2 = 0;
          break;
        default:
LABEL_8:
          v2 = 0x270F;
          break;
      }
      LifeDownSet(a1, v2, 0);
      switch ( a1->m_DmgInfo_328.m_Wep_6 )
      {
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
        case 0x2Au:
          break;
        default:
          EmDmBloodSet2(a1, 0x1Bu, 0, 0, ESP_CORE_FLAG_NONE, 0);
          break;
      }
      EmDmBloodSet2(a1, 0x1Bu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      *(_DWORD *)&a1->r_no_0_FC = 2;
    }
  }
  else
  {
    switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
    {
      case DMG_TYPE_FIRE:
      case DMG_TYPE_FLAME:
      case DMG_TYPE_LAMP:
      case DMG_TYPE_ENV_FIRE:
        a1->hp_324 = 0;
        EmSetDie(a1);
        EmReserveDropItem(a1);
        a1->flags_408 |= 4u;
        *(_DWORD *)&a1->r_no_0_FC = 2;
        break;
      default:
        goto LABEL_4;
    }
  }
}

//======================================================================
// cEm23::move
// FO: 0x00094760 | RVA: 0x00095360 | VA: 0x00495360 | address: VERIFIED
// 1.1.0 FO: 0x00094820 | RVA: 0x00095420 | VA: 0x00495420 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm23::move(cEm23 *this)
{
  bool v2; // c0
  float x; // [esp+4h] [ebp-10h]
  float z; // [esp+Ch] [ebp-8h]
  float v5; // [esp+10h] [ebp-4h]

  em23DmCk(this);
  v2 = this->field_47C > 0.0;
  this->flags_408 &= ~1u;
  if ( v2 )
    this->field_47C = this->field_47C - pG->deltaTime_70;
  if ( this->deltaTimeRelated_480 > 0.0 )
    this->deltaTimeRelated_480 = this->deltaTimeRelated_480 - pG->deltaTime_70;
  em23_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    cModel::partsWorldCalc(this);
    x = this->pos_94.x;
    z = this->pos_94.z;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::checkAir(&SatMgr, this, 0x100000u);
    PartsWorldPosCalc(this);
    cModel::partsFixAdjust(this);
    PartsWorldPosCalc(this);
    if ( this->pos_94.x == x && this->pos_94.z == z )
    {
      this->flags_408 &= ~2u;
    }
    else
    {
      this->field_47C = 10.0;
      this->field_47C = 1.0 - pG->deltaTime_70 + 10.0;
      this->flags_408 |= 2u;
    }
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
    {
      v5 = this->pos_94.y - pPL->pos_94.y;
      if ( v5 < 3000.0 )
        SndCall(8u, 0xBu, &this->pos_94, this->id_100, 0, this);
    }
  }
}

//======================================================================
// em23_R0_Move
// FO: 0x00094960 | RVA: 0x00095560 | VA: 0x00495560 | address: VERIFIED
// 1.1.0 FO: 0x00094A20 | RVA: 0x00095620 | VA: 0x00495620 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R0_Move(cEm23 *a1)
{
  em23_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em23_R0_Damage
// FO: 0x00094990 | RVA: 0x00095590 | VA: 0x00495590 | address: VERIFIED
// 1.1.0 FO: 0x00094A50 | RVA: 0x00095650 | VA: 0x00495650 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R0_Damage(cEm23 *a1)
{
  em23_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em23_R0_Die
// FO: 0x000949C0 | RVA: 0x000955C0 | VA: 0x004955C0 | address: VERIFIED
// 1.1.0 FO: 0x00094A80 | RVA: 0x00095680 | VA: 0x00495680 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R0_Die(cEm23 *a1)
{
  int r_no_1_FD; // ecx

  r_no_1_FD = a1->r_no_1_FD;
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em23_R1_die_tbl[r_no_1_FD](a1);
}

//======================================================================
// em23AddSpeedAir
// FO: 0x000949F0 | RVA: 0x000955F0 | VA: 0x004955F0 | address: VERIFIED
// 1.1.0 FO: 0x00094AB0 | RVA: 0x000956B0 | VA: 0x004956B0 | code: same
// called by: em23_R1_Dm_Air, em23_R1_Landing, em23_R1_R20ALanding, em23_R1_Turn
//======================================================================
int __usercall em23AddSpeedAir@<eax>(cEm23 *a1@<edi>, float a2)
{
  float y; // eax
  double v3; // st7
  float z; // ecx
  Vec dst; // [esp+8h] [ebp-70h] BYREF
  Vec pCross; // [esp+14h] [ebp-64h] BYREF
  Vec b; // [esp+20h] [ebp-58h] BYREF
  Vec pos1; // [esp+2Ch] [ebp-4Ch] BYREF
  Vec pos0; // [esp+38h] [ebp-40h] BYREF
  float m[3][4]; // [esp+44h] [ebp-34h] BYREF

  PSVECScale(&a1->field_41C, &dst, pG->deltaTime_70);
  PSMTXRotRad(m, 0x79, a2);
  PSMTXMultVecSR(m, &dst, &b);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  if ( b.y >= 0.0 )
    return 0;
  y = a1->pos_94.y;
  v3 = a1->pos_old_110.y + 500.0;
  z = a1->pos_94.z;
  pos0.x = a1->pos_94.x;
  pos1.x = pos0.x;
  pos0.y = v3;
  pos1.y = y;
  pos0.z = z;
  pos1.z = z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0) && a1->pos_94.y < (double)pCross.y )
  {
    a1->pos_94.y = pCross.y;
    a1->field_41C.y = a1->field_41C.y * 0.5;
    return 1;
  }
  if ( a1->pos_94.y >= -100000.0 )
    return 0;
  a1->pos_94.y = -100000.0;
  return 1;
}

//======================================================================
// em23SetWing
// FO: 0x00094B80 | RVA: 0x00095780 | VA: 0x00495780 | address: VERIFIED
// 1.1.0 FO: 0x00094C40 | RVA: 0x00095840 | VA: 0x00495840 | code: same
// called by: em23_R1_R20ALanding
//======================================================================
void __usercall em23SetWing(cEm23 *a1@<esi>, int a2)
{
  cModelInfo *modelInfo_490; // eax
  _DWORD *pFile_380; // ecx
  int v4; // eax
  cModelInfo *v5; // eax

  if ( a1->field_484 != a2 )
  {
    modelInfo_490 = a1->modelInfo_490;
    a1->field_484 = a2;
    if ( modelInfo_490 )
    {
      cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
      a1->modelInfo_490 = 0;
    }
    pFile_380 = a1->pFile_380;
    if ( a2 )
      v4 = pFile_380[7];
    else
      v4 = pFile_380[6];
    v5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + v4),
           (uint32_t)a1->pFile_380 + pFile_380[8]);
    a1->modelInfo_490 = v5;
    if ( v5 )
      cModel::addModel(a1, v5);
  }
}

//======================================================================
// em23_R0_Init
// FO: 0x00094C10 | RVA: 0x00095810 | VA: 0x00495810 | address: VERIFIED
// 1.1.0 FO: 0x00094CD0 | RVA: 0x000958D0 | VA: 0x004958D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R0_Init(cEm23 *a1)
{
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v3; // eax
  int v4; // et2
  float v5; // [esp+30h] [ebp-20h]
  float v6; // [esp+30h] [ebp-20h]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  a1->target_parts0_394 = 0;
  a1->target_parts1_404 = 0;
  cAtariInfo::init0(&a1->atari_2B4, 0.0, -100.0, 0.0, 350.0, 150.0, 150.0, 200.0, 1, 0x2000u, 0xAu);
  cEm::setStatus(a1, EM_STATUS_LOCKOFF);
  cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4), 0x1Bu, ESP_DATALOAD_MULTI_OK);
  a1->pXFlip_2AC = (int16_t *)&unk_7F4CB0;
  YarareInit(a1, 0.0, -100.0, 0.0, 250.0, 200.0, 1, 1u);
  if ( cModel::modelInit(
         a1,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)) )
  {
    a1->be_flag_4 &= ~0x10u;
    v5 = fRand1_1() * 0.1000000014901161 + 1.0;
    a1->scale_AC.x = v5;
    a1->scale_AC.y = v5;
    a1->scale_AC.z = v5;
    a1->modelInfo_490 = 0;
    a1->field_484 = 0xFF;
    if ( a1->field_484 != 1 )
    {
      modelInfo_490 = a1->modelInfo_490;
      a1->field_484 = 1;
      if ( modelInfo_490 )
      {
        cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
        a1->modelInfo_490 = 0;
      }
      v3 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
      a1->modelInfo_490 = v3;
      if ( v3 )
        cModel::addModel(a1, v3);
    }
    a1->flags_408 = 0;
    a1->field_41C.x = 0.0;
    a1->field_41C.y = 0.0;
    a1->field_41C.z = 0.0;
    a1->field_47C = 0.0;
    a1->field_428 = 0.0;
    a1->modelPtr_46C = 0;
    a1->field_42C = 0.0;
    a1->field_444 = 100000000.0;
    v4 = Rnd() % 0x12C;
    v6 = (float)(v4 + 0x96);
    a1->deltaTimeRelated_480 = v6;
    if ( v4 + 0x96 > 1 )
      a1->deltaTimeRelated_480 = v6 + 1.0 - pG->deltaTime_70;
    a1->field_478 = (double)(a1->emListIndex_3A0 % 5) * 1000.0 + 8000.0;
    if ( pG->curRoomId_4FAC == 0x30A )
      a1->field_478 = (double)(a1->emListIndex_3A0 % 5) * 2000.0 + 20000.0;
    a1->ctrl11_ptr_48C = GetCtrlCtrl11();
    a1->ctrl12_ptr_488 = GetCtrlCtrl12();
    if ( a1->set_395 == 1 )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(a1, 0);
    em23_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em23() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em23_R1_R20ALanding
// FO: 0x00095060 | RVA: 0x00095C60 | VA: 0x00495C60 | address: VERIFIED
// 1.1.0 FO: 0x00095120 | RVA: 0x00095D20 | VA: 0x00495D20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_R20ALanding(cEm23 *a1)
{
  double v1; // st7
  int v3; // eax
  int v4; // eax
  _DWORD *pFile_380; // ecx
  int v6; // eax
  _DWORD *v7; // edx
  uint16_t *v8; // eax
  uint16_t *v9; // ecx
  _DWORD *v10; // edx
  _DWORD *v11; // eax
  int v12; // ecx
  uint8_t v13; // al
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1d; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v3 = (Rnd() & 3) - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 != 1 )
          {
            pFile_380 = a1->pFile_380;
            v6 = pFile_380[9];
LABEL_9:
            v8 = (uint16_t *)((char *)pFile_380 + v6);
            v9 = 0;
            goto LABEL_10;
          }
          v7 = a1->pFile_380;
          v8 = (uint16_t *)((char *)v7 + v7[0xC]);
          v9 = (uint16_t *)((char *)v7 + v7[0x1D]);
        }
        else
        {
          v10 = a1->pFile_380;
          v8 = (uint16_t *)((char *)v10 + v10[0xB]);
          v9 = (uint16_t *)((char *)v10 + v10[0x1C]);
        }
LABEL_10:
        MotionSetCore(a1, &a1->Motion_1D8, v8, v9, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        a1->hp_324 = 1;
        em23SetWing(a1, 1);
        ++a1->r_no_2_FE;
        goto LABEL_11;
      }
      pFile_380 = a1->pFile_380;
      v6 = pFile_380[0xA];
      goto LABEL_9;
    case 1u:
LABEL_11:
      cModel::partsFixMemory(a1, 0x14u);
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      if ( a1->l_pl_378 < 25000000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 100000000.0 )
        ++a1->r_no_2_FE;
      goto LABEL_17;
    case 2u:
      switch ( a1->emListIndex_3A0 % 5 )
      {
        case 1:
          v11 = a1->pFile_380;
          v12 = v11[0x25];
          break;
        case 2:
          v11 = a1->pFile_380;
          v12 = v11[0x26];
          break;
        case 3:
          v11 = a1->pFile_380;
          v12 = v11[0x27];
          break;
        case 4:
          v11 = a1->pFile_380;
          v12 = v11[0x28];
          break;
        default:
          v11 = a1->pFile_380;
          v12 = v11[0x24];
          break;
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v11 + v11[0xE]),
        (uint16_t *)((char *)v11 + v12),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->field_41C.x = 0.0;
      a1->field_41C.y = 0.0;
      a1->field_41C.z = 0.0;
      v13 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_480, v13 % 0x12C + 0x96);
      a1b = fRand1_1() * 1.570796370506287 + a1->ang_A0.y;
      a1->positionY_418 = a1b;
      a1->positionY_418 = LIMIT_ANGLE(a1b);
      a1->field_40C = 7.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 7.0;
      ++a1->r_no_2_FE;
      goto LABEL_28;
    case 3u:
LABEL_28:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em23SetWing(a1, 0);
        Ctrl11SetSe(a1->ctrl11_ptr_48C, a1, 0xA, 0xAu, 0xBu);
      }
      if ( !MotionMove(a1, 0) )
        goto LABEL_17;
      v1 = 0.0;
      ++a1->r_no_2_FE;
      a1->field_41C.x = 0.0;
      a1->field_41C.y = 20.0;
      a1->field_41C.z = 30.0;
      goto LABEL_18;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      a1->field_40C = 20.0;
      a1->field_40C = 1.0 - pG->deltaTime_70 + 20.0;
      ++a1->r_no_2_FE;
      goto LABEL_33;
    case 5u:
LABEL_33:
      if ( MotionMove(a1, 0) )
      {
        v1 = 0.0;
        if ( a1->field_40C <= 0.0 )
        {
          a1->atari_2B4.m_flag_1A |= 0x300u;
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
        }
        else
        {
          a1->field_40C = a1->field_40C - pG->deltaTime_70;
        }
      }
      else
      {
LABEL_17:
        v1 = 0.0;
      }
      goto LABEL_18;
    default:
LABEL_18:
      if ( a1->r_no_2_FE < 4u )
        return;
      a1a = a1->field_41C.z + 10.0;
      a1->field_41C.z = a1a;
      if ( a1a > 150.0 )
        a1->field_41C.z = 150.0;
      if ( pPL->pos_94.y + a1->field_478 > a1->pos_94.y )
      {
        a1c = a1->field_41C.y + 10.0;
        a1->field_41C.y = a1c;
        if ( a1c <= 50.0 )
          goto LABEL_42;
        v1 = 50.0;
        goto LABEL_40;
      }
      a1d = a1->field_41C.y - 10.0;
      a1->field_41C.y = a1d;
      if ( a1d < v1 )
LABEL_40:
        a1->field_41C.y = v1;
LABEL_42:
      em23AddSpeedAir(a1, a1->ang_A0.y);
      return;
  }
}

//======================================================================
// em23_R1_Wait
// FO: 0x000955D0 | RVA: 0x000961D0 | VA: 0x004961D0 | address: VERIFIED
// 1.1.0 FO: 0x00095690 | RVA: 0x00096290 | VA: 0x00496290 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Wait(cEm23 *a1)
{
  int v1; // eax
  int v2; // eax
  _DWORD *pFile_380; // ecx
  int v4; // eax
  _DWORD *v5; // edx
  uint16_t *v6; // eax
  uint16_t *v7; // ecx
  _DWORD *v8; // edx
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v10; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_18;
  }
  v1 = (Rnd() & 3) - 1;
  if ( !v1 )
  {
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0xA];
    goto LABEL_11;
  }
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[9];
LABEL_11:
      v6 = (uint16_t *)((char *)pFile_380 + v4);
      v7 = 0;
      goto LABEL_12;
    }
    v5 = a1->pFile_380;
    v6 = (uint16_t *)((char *)v5 + v5[0xC]);
    v7 = (uint16_t *)((char *)v5 + v5[0x1D]);
  }
  else
  {
    v8 = a1->pFile_380;
    v6 = (uint16_t *)((char *)v8 + v8[0xB]);
    v7 = (uint16_t *)((char *)v8 + v8[0x1C]);
  }
LABEL_12:
  MotionSetCore(a1, &a1->Motion_1D8, v6, v7, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
  if ( a1->field_484 != 1 )
  {
    modelInfo_490 = a1->modelInfo_490;
    a1->field_484 = 1;
    if ( modelInfo_490 )
    {
      cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
      a1->modelInfo_490 = 0;
    }
    v10 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->modelInfo_490 = v10;
    if ( v10 )
      cModel::addModel(a1, v10);
  }
  ++a1->r_no_2_FE;
LABEL_18:
  cModel::partsFixMemory(a1, 0x14u);
  if ( MotionMove(a1, 0) )
    a1->r_no_2_FE = 0;
  if ( a1->l_pl_378 < 25000000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 100000000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
}

//======================================================================
// em23_R1_Takeoff
// FO: 0x00095780 | RVA: 0x00096380 | VA: 0x00496380 | address: VERIFIED
// 1.1.0 FO: 0x00095840 | RVA: 0x00096440 | VA: 0x00496440 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Takeoff(cEm23 *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // et2
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v6; // eax
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    switch ( a1->emListIndex_3A0 % 5 )
    {
      case 1:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x25];
        break;
      case 2:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x26];
        break;
      case 3:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x27];
        break;
      case 4:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x28];
        break;
      default:
        pFile_380 = a1->pFile_380;
        v3 = pFile_380[0x24];
        break;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xE]),
      (uint16_t *)((char *)pFile_380 + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_41C.x = 0.0;
    a1->field_41C.y = 0.0;
    a1->field_41C.z = 0.0;
    v4 = Rnd() % 0x12C;
    a1a = (float)(v4 + 0x96);
    a1->deltaTimeRelated_480 = a1a;
    if ( v4 + 0x96 > 1 )
      a1->deltaTimeRelated_480 = a1a + 1.0 - pG->deltaTime_70;
    a1b = fRand1_1() * 1.570796370506287 + a1->ang_A0.y;
    a1->positionY_418 = a1b;
    a1->positionY_418 = LIMIT_ANGLE(a1b);
    a1->field_40C = 7.0;
    a1->field_40C = 1.0 - pG->deltaTime_70 + 7.0;
    ++a1->r_no_2_FE;
  }
  a1c = Muku2(a1->ang_A0.y, a1->positionY_418, 0.19634955) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->field_484 )
    {
      modelInfo_490 = a1->modelInfo_490;
      a1->field_484 = 0;
      if ( modelInfo_490 )
      {
        cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
        a1->modelInfo_490 = 0;
      }
      v6 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
      a1->modelInfo_490 = v6;
      if ( v6 )
        cModel::addModel(a1, v6);
    }
    Ctrl11SetSe(a1->ctrl11_ptr_48C, a1, 0xA, 0xAu, 0xBu);
  }
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    a1->field_41C.x = 0.0;
    a1->field_41C.y = 20.0;
    a1->field_41C.z = 30.0;
  }
}

//======================================================================
// em23_R1_TakeoffDash
// FO: 0x00095A90 | RVA: 0x00096690 | VA: 0x00496690 | address: VERIFIED
// 1.1.0 FO: 0x00095B50 | RVA: 0x00096750 | VA: 0x00496750 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_TakeoffDash(cEm23 *a1)
{
  int v2; // et2
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v4; // eax
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_41C.x = 0.0;
    a1->field_41C.y = 0.0;
    a1->field_41C.z = 0.0;
    v2 = Rnd() % 0x12C;
    a1a = (float)(v2 + 0x96);
    a1->deltaTimeRelated_480 = a1a;
    if ( v2 + 0x96 > 1 )
      a1->deltaTimeRelated_480 = a1a + 1.0 - pG->deltaTime_70;
    a1->field_40C = 7.0;
    a1->field_40C = 1.0 - pG->deltaTime_70 + 7.0;
    a1b = fRand1_1() * 1.570796370506287 + a1->ang_A0.y;
    a1->positionY_418 = a1b;
    a1->positionY_418 = LIMIT_ANGLE(a1b);
    ++a1->r_no_2_FE;
  }
  a1c = Muku2(a1->ang_A0.y, a1->positionY_418, 0.19634955) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->field_484 )
    {
      modelInfo_490 = a1->modelInfo_490;
      a1->field_484 = 0;
      if ( modelInfo_490 )
      {
        cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
        a1->modelInfo_490 = 0;
      }
      v4 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
      a1->modelInfo_490 = v4;
      if ( v4 )
        cModel::addModel(a1, v4);
    }
    Ctrl11SetSe(a1->ctrl11_ptr_48C, a1, 0xA, 0xAu, 0xBu);
  }
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    a1->field_41C.x = 0.0;
    a1->field_41C.y = 20.0;
    a1->field_41C.z = 30.0;
  }
}

//======================================================================
// em23_R1_Turn
// FO: 0x00095D10 | RVA: 0x00096910 | VA: 0x00496910 | address: VERIFIED
// 1.1.0 FO: 0x00095DD0 | RVA: 0x000969D0 | VA: 0x004969D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Turn(cEm23 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  bool v5; // zf
  int v6; // et2
  int v7; // et2
  double v8; // st6
  double v9; // st7
  double v10; // st7
  float a3; // [esp+0h] [ebp-Ch]
  float a4; // [esp+4h] [ebp-8h]
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]
  float a1d; // [esp+14h] [ebp+8h]
  float a1e; // [esp+14h] [ebp+8h]
  float a1f; // [esp+14h] [ebp+8h]
  float a1g; // [esp+14h] [ebp+8h]
  float a1h; // [esp+14h] [ebp+8h]
  float a1i; // [esp+14h] [ebp+8h]

  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_42;
  }
  else
  {
    switch ( a1->r_no_3_FF )
    {
      case 1u:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x22];
        goto LABEL_14;
      case 2u:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x21];
        goto LABEL_14;
      case 3u:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x20];
        goto LABEL_14;
      case 4u:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x1F];
        goto LABEL_14;
      case 5u:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x1E];
        goto LABEL_14;
      case 6u:
        a3 = 0.0;
        v5 = (Rnd() & 1) == 0;
        pFile_380 = a1->pFile_380;
        if ( v5 )
        {
          v4 = pFile_380[0x1E];
LABEL_15:
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0xD]),
            (uint16_t *)((char *)pFile_380 + v4),
            5u,
            (MOTION_FLAGS_mb)5u,
            a3,
            0);
        }
        else
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x17]),
            0,
            5u,
            (MOTION_FLAGS_mb)5u,
            a3,
            0);
        }
        a1->field_40C = 5.0;
        a1->field_40C = 1.0 - pG->deltaTime_70 + 5.0;
        v6 = Rnd() % 0x78;
        a1a = (float)(v6 + 0x78);
        a1->field_410 = a1a;
        if ( v6 + 0x78 > 1 )
          a1->field_410 = a1a + 1.0 - pG->deltaTime_70;
        v1 = 0.0;
        a1->field_414 = Rnd() & 1;
        ++a1->r_no_2_FE;
        break;
      default:
        pFile_380 = a1->pFile_380;
        v4 = pFile_380[0x23];
LABEL_14:
        a3 = 0.0;
        goto LABEL_15;
    }
  }
  if ( v1 < a1->field_410 )
  {
    a1->field_410 = a1->field_410 - pG->deltaTime_70;
    if ( FixedFrame::operator==(&a1->field_410, 0) )
    {
      a1->field_414 ^= 1u;
      v7 = Rnd() % 0x78;
      a1b = (float)(v7 + 0x78);
      a1->field_410 = a1b;
      if ( v7 + 0x78 > 1 )
        a1->field_410 = a1b + 1.0 - pG->deltaTime_70;
    }
    v1 = 0.0;
  }
  if ( a1->field_414 )
    v8 = 0.012271847;
  else
    v8 = 0.017453292;
  a1c = v8;
  if ( v1 < a1->field_47C )
    a1c = 0.098174773;
  if ( pG->curRoomId_4FAC == 0x30A && pPL->pos_94.y + a1->field_478 > a1->pos_94.y )
  {
    if ( (a1->emListIndex_3A0 & 1) != 0 )
      v9 = 0.024543693;
    else
      v9 = -0.024543693;
    a1d = v9;
    a1e = a1d + a1->ang_A0.y;
    v10 = a1e;
  }
  else
  {
    a1f = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, a1c) + a1->ang_A0.y;
    v10 = a1f;
  }
  a1->ang_A0.y = v10;
  a4 = v10;
  a1->ang_A0.y = LIMIT_ANGLE(a4);
  v1 = 0.0;
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_40C <= 0.0 )
    {
      if ( ++a1->r_no_3_FF > 5u )
        a1->r_no_3_FF = 5;
      a1->r_no_2_FE = 0;
    }
    else
    {
      a1->field_40C = a1->field_40C - pG->deltaTime_70;
    }
  }
LABEL_42:
  a1g = pG->deltaTime_70 * 10.0 + a1->field_41C.z;
  a1->field_41C.z = a1g;
  if ( a1g > 150.0 )
    a1->field_41C.z = 150.0;
  if ( pPL->pos_94.y + a1->field_478 <= a1->pos_94.y )
  {
    a1i = a1->field_41C.y - 10.0 * pG->deltaTime_70;
    a1->field_41C.y = a1i;
    if ( a1i >= v1 )
      goto LABEL_49;
    goto LABEL_47;
  }
  a1h = 10.0 * pG->deltaTime_70 + a1->field_41C.y;
  a1->field_41C.y = a1h;
  if ( a1h > 50.0 )
  {
    v1 = 50.0;
LABEL_47:
    a1->field_41C.y = v1;
  }
LABEL_49:
  em23AddSpeedAir(a1, a1->ang_A0.y);
}

//======================================================================
// em23_R1_Landing
// FO: 0x00096220 | RVA: 0x00096E20 | VA: 0x00496E20 | address: VERIFIED
// 1.1.0 FO: 0x000962E0 | RVA: 0x00096EE0 | VA: 0x00496EE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Landing(cEm23 *a1)
{
  uint8_t r_no_2_FE; // al
  cModel *modelPtr_46C; // eax
  cModel *v3; // eax
  double v4; // st6
  double v5; // st5
  cModel *v6; // eax
  double v7; // st7
  cModel *v8; // eax
  cModel *v9; // eax
  cModel *v10; // eax
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v12; // eax
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  float v15; // [esp+18h] [ebp-14h]
  float v16; // [esp+18h] [ebp-14h]
  float v17; // [esp+18h] [ebp-14h]
  float v18; // [esp+18h] [ebp-14h]
  float v19; // [esp+18h] [ebp-14h]
  float v20; // [esp+18h] [ebp-14h]
  float v21; // [esp+18h] [ebp-14h]
  float v22; // [esp+18h] [ebp-14h]
  float v23; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  Vec pos1; // [esp+1Ch] [ebp-10h] BYREF

  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      modelPtr_46C = a1->modelPtr_46C;
      if ( modelPtr_46C )
      {
        v13 = Muku(&a1->pos_94, &modelPtr_46C->pos_94, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
        a1->ang_A0.y = v13;
        a1->ang_A0.y = LIMIT_ANGLE(v13);
      }
      MotionMove(a1, 0);
      v3 = a1->modelPtr_46C;
      if ( v3 )
      {
        v4 = a1->pos_94.x - v3->pos_94.x;
        v5 = a1->pos_94.z - v3->pos_94.z;
        v14 = v5 * v5 + v4 * v4;
        if ( v14 < 9000000.0 )
          goto LABEL_7;
      }
      v15 = pG->deltaTime_70 * 10.0 + a1->field_41C.z;
      a1->field_41C.z = v15;
      if ( v15 > 150.0 )
        a1->field_41C.z = 150.0;
      if ( pPL->pos_94.y + 7000.0 <= a1->pos_94.y )
      {
        v17 = a1->field_41C.y - 10.0 * pG->deltaTime_70;
        a1->field_41C.y = v17;
        if ( v17 < 0.0 )
          a1->field_41C.y = 0.0;
      }
      else
      {
        v16 = 10.0 * pG->deltaTime_70 + a1->field_41C.y;
        a1->field_41C.y = v16;
        if ( v16 > 50.0 )
          a1->field_41C.y = 50.0;
      }
      em23AddSpeedAir(a1, a1->ang_A0.y);
      break;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_17;
    case 3u:
LABEL_17:
      v6 = a1->modelPtr_46C;
      if ( v6 )
      {
        v18 = Muku(&a1->pos_94, &v6->pos_94, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
        a1->ang_A0.y = v18;
        a1->ang_A0.y = LIMIT_ANGLE(v18);
      }
      MotionMove(a1, 0);
      v19 = a1->field_41C.z - 5.0;
      a1->field_41C.z = v19;
      if ( v19 < 100.0 )
        a1->field_41C.z = 100.0;
      v20 = a1->field_41C.y - 5.0;
      a1->field_41C.y = v20;
      if ( v20 < -50.0 )
        a1->field_41C.y = -50.0;
      if ( em23AddSpeedAir(a1, a1->ang_A0.y) )
      {
        v21 = a1->pos_94.y - a1->modelPtr_46C->pos_94.y;
        v7 = v21;
        if ( v21 < 0.0 )
        {
          v22 = -v7;
          v7 = v22;
        }
        if ( v7 <= 200.0 )
LABEL_7:
          ++a1->r_no_2_FE;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
      break;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_41C.x = 0.0;
      a1->field_41C.y = 0.0;
      a1->field_41C.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_29;
    case 5u:
LABEL_29:
      if ( MotionMove(a1, 0) )
      {
        v8 = a1->modelPtr_46C;
        if ( v8 )
        {
          v23 = a1->pos_94.y - v8->pos_94.y;
          if ( fabsf(v23) >= 200.0 )
            *(_DWORD *)&a1->r_no_0_FC = 0x201;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x601;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
      }
      break;
    default:
      break;
  }
  v9 = a1->modelPtr_46C;
  if ( v9 && (pG->frameCounter_530C & 0xF) == (a1->emListIndex_3A0 & 0xF) )
  {
    pos1 = v9->pos_94;
    Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 0.0, 5000.0, 0);
    if ( -100000.0 == Floor )
      Floor = pos1.y;
    pos1.y = Floor + 500.0;
    if ( cSatMgr::hitCheck(&SatMgr, &a1->pos_94, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      goto LABEL_40;
  }
  v10 = a1->modelPtr_46C;
  if ( v10 && v10[1].l_mat_3C[1][2] < 16000000.0 )
  {
LABEL_40:
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
  else if ( a1->field_484 )
  {
    modelInfo_490 = a1->modelInfo_490;
    a1->field_484 = 0;
    if ( modelInfo_490 )
    {
      cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
      a1->modelInfo_490 = 0;
    }
    v12 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->modelInfo_490 = v12;
    if ( v12 )
      cModel::addModel(a1, v12);
  }
}

//======================================================================
// em23_R1_ToCorpse
// FO: 0x000968D0 | RVA: 0x000974D0 | VA: 0x004974D0 | address: VERIFIED
// 1.1.0 FO: 0x00096990 | RVA: 0x00097590 | VA: 0x00497590 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_ToCorpse(cEm23 *a1)
{
  double v1; // st7
  cModel *modelPtr_46C; // eax
  double v4; // st6
  bool v5; // zf
  _DWORD *pFile_380; // eax
  int v7; // ecx
  int v8; // edx
  cModel *v9; // eax
  cModel *v10; // eax
  double v11; // st6
  double v12; // st5
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v14; // eax
  float a3; // [esp+0h] [ebp-10h]
  float a3a; // [esp+0h] [ebp-10h]
  float a3b; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  modelPtr_46C = a1->modelPtr_46C;
  if ( modelPtr_46C && !a1->r_no_2_FE )
  {
    a1a = Muku(&a1->pos_94, &modelPtr_46C->pos_94, a1->ang_A0.y, 3.1415927);
    v1 = 0.0;
    v4 = a1a;
    if ( a1a < 0.0 )
      a1a = -v4;
    if ( a1a > 2.0943952 )
      a1->r_no_2_FE = 2;
    if ( a1a > 1.0471976 )
    {
      if ( v4 >= 0.0 )
        a1->r_no_2_FE = 6;
      else
        a1->r_no_2_FE = 4;
    }
  }
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v5 = (Rnd() & 1) == 0;
      pFile_380 = a1->pFile_380;
      if ( v5 )
      {
        v7 = pFile_380[0x2C];
        v8 = pFile_380[0x1B];
      }
      else
      {
        v7 = pFile_380[0x2B];
        v8 = pFile_380[0x1A];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v8),
        (uint16_t *)((char *)pFile_380 + v7),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 1u:
LABEL_16:
      v9 = a1->modelPtr_46C;
      if ( v9 )
      {
        a1b = Muku(&a1->pos_94, &v9->pos_94, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
        a1->ang_A0.y = a1b;
        a1->ang_A0.y = LIMIT_ANGLE(a1b);
      }
      if ( MotionMove(a1, 0)
        && a1->modelPtr_46C
        && (v10 = a1->modelPtr_46C,
            v11 = a1->pos_94.x - v10->pos_94.x,
            v12 = a1->pos_94.z - v10->pos_94.z,
            a1c = v12 * v12 + v11 * v11,
            a1c < 360000.0) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
      }
      else if ( a1->l_pl_378 < 6250000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 100000000.0 )
      {
        if ( Rnd() % 3 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      else
      {
LABEL_34:
        if ( a1->field_484 != 1 )
        {
          modelInfo_490 = a1->modelInfo_490;
          a1->field_484 = 1;
          if ( modelInfo_490 )
          {
            cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
            a1->modelInfo_490 = 0;
          }
          v14 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
                  (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
          a1->modelInfo_490 = v14;
          if ( v14 )
            cModel::addModel(a1, v14);
        }
      }
      return;
    case 2u:
      a3 = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_29;
    case 3u:
    case 5u:
    case 7u:
      goto LABEL_29;
    case 4u:
      a3a = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        a3a,
        0);
      goto LABEL_32;
    case 6u:
      a3b = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        0,
        5u,
        (MOTION_FLAGS_mb)0x41u,
        a3b,
        0);
LABEL_32:
      ++a1->r_no_2_FE;
LABEL_29:
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 0;
      goto LABEL_34;
    default:
      goto LABEL_34;
  }
}

//======================================================================
// em23_R1_Eat
// FO: 0x00096CE0 | RVA: 0x000978E0 | VA: 0x004978E0 | address: VERIFIED
// 1.1.0 FO: 0x00096DA0 | RVA: 0x000979A0 | VA: 0x004979A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Eat(cEm23 *a1)
{
  int v1; // eax
  int v2; // eax
  _DWORD *v3; // ecx
  int v4; // eax
  _DWORD *v5; // edx
  uint16_t *v6; // eax
  uint16_t *v7; // ecx
  _DWORD *pFile_380; // edx
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v10; // eax

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) && (Rnd() & 1) != 0 )
        ++a1->r_no_2_FE;
      goto LABEL_21;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 3u:
LABEL_7:
      if ( !MotionMove(a1, 0) )
        goto LABEL_21;
      if ( (Rnd() & 1) != 0 )
        goto LABEL_20;
      ++a1->r_no_2_FE;
      goto LABEL_21;
    case 4u:
      v1 = (Rnd() & 3) - 1;
      if ( v1 )
      {
        v2 = v1 - 1;
        if ( !v2 )
        {
          pFile_380 = a1->pFile_380;
          v6 = (uint16_t *)((char *)pFile_380 + pFile_380[0xB]);
          v7 = (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]);
          goto LABEL_18;
        }
        if ( v2 == 1 )
        {
          v5 = a1->pFile_380;
          v6 = (uint16_t *)((char *)v5 + v5[0xC]);
          v7 = (uint16_t *)((char *)v5 + v5[0x1D]);
          goto LABEL_18;
        }
        v3 = a1->pFile_380;
        v4 = v3[9];
      }
      else
      {
        v3 = a1->pFile_380;
        v4 = v3[0xA];
      }
      v6 = (uint16_t *)((char *)v3 + v4);
      v7 = 0;
LABEL_18:
      MotionSetCore(a1, &a1->Motion_1D8, v6, v7, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      ++a1->r_no_2_FE;
LABEL_19:
      if ( MotionMove(a1, 0) )
LABEL_20:
        a1->r_no_2_FE = 0;
LABEL_21:
      if ( a1->l_pl_378 < 6250000.0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->l_pl_378 < 100000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      else if ( a1->field_484 != 1 )
      {
        modelInfo_490 = a1->modelInfo_490;
        a1->field_484 = 1;
        if ( modelInfo_490 )
        {
          cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
          a1->modelInfo_490 = 0;
        }
        v10 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
                (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
        a1->modelInfo_490 = v10;
        if ( v10 )
          cModel::addModel(a1, v10);
      }
      return;
    case 5u:
      goto LABEL_19;
    default:
      goto LABEL_21;
  }
}

//======================================================================
// em23_R1_Dm_Air
// FO: 0x00096FB0 | RVA: 0x00097BB0 | VA: 0x00497BB0 | address: VERIFIED
// 1.1.0 FO: 0x00097070 | RVA: 0x00097C70 | VA: 0x00497C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Dm_Air(cEm23 *a1)
{
  _DWORD *pFile_380; // eax
  double v3; // st7
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v5; // eax
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      pFile_380 = a1->pFile_380;
      a1->m_DmgInfo_328.m_Timer_5 = 0x80;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x16]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x2A]),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      if ( (Rnd() & 1) != 0 )
        v3 = 0.1570796370506287;
      else
        v3 = -0.1570796370506287;
      a1->field_470 = v3;
      a1->field_474 = a1->ang_A0.y;
      a1->positionY_418 = a1->pos_94.y;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      a1a = a1->field_470 + a1->ang_A0.y;
      a1->ang_A0.y = a1a;
      a1->ang_A0.y = LIMIT_ANGLE(a1a);
      a1->field_41C.y = a1->field_41C.y - 10.0;
      a1->field_41C.z = a1->field_41C.z * 0.949999988079071;
      if ( em23AddSpeedAir(a1, a1->field_474) && a1->positionY_418 - 10.0 <= a1->pos_94.y )
      {
        SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 3;
        else
          ++a1->r_no_2_FE;
      }
      else
      {
        a1->positionY_418 = a1->pos_94.y;
        MotionMove(a1, 0);
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_41C.y = 0.0;
      ++a1->r_no_2_FE;
      a1->m_DmgInfo_328.m_Timer_5 = 0;
      goto LABEL_13;
    case 3u:
LABEL_13:
      a1b = a1->field_470 * 0.8999999761581421;
      a1->field_470 = a1b;
      a1c = a1b + a1->ang_A0.y;
      a1->ang_A0.y = a1c;
      a1->ang_A0.y = LIMIT_ANGLE(a1c);
      a1->field_41C.z = a1->field_41C.z * 0.8500000238418579;
      em23AddSpeedAir(a1, a1->field_474);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      break;
    default:
      break;
  }
  if ( a1->field_484 )
  {
    modelInfo_490 = a1->modelInfo_490;
    a1->field_484 = 0;
    if ( modelInfo_490 )
    {
      cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
      a1->modelInfo_490 = 0;
    }
    v5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->modelInfo_490 = v5;
    if ( v5 )
      cModel::addModel(a1, v5);
  }
}

//======================================================================
// em23_R1_Die_Normal
// FO: 0x000972E0 | RVA: 0x00097EE0 | VA: 0x00497EE0 | address: VERIFIED
// 1.1.0 FO: 0x000973A0 | RVA: 0x00097FA0 | VA: 0x00497FA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em23_R1_Die_Normal(cEm23 *a1)
{
  cModelInfo *i; // eax
  u8 r; // cl
  u8 v3; // cl
  cModelInfo *modelInfo_490; // eax
  cModelInfo *v5; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, a1);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    EmSetDie(a1);
    EmReserveDropItem(a1);
    ++a1->r_no_2_FE;
  }
  if ( (a1->flags_408 & 4) != 0 )
  {
    for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
    {
      r = i->color_8C.r;
      if ( r > 0x20u )
        i->color_8C.r = r - 0x20;
      v3 = i->color_8C.r;
      i->color_8C.g = v3;
      i->color_8C.b = v3;
    }
  }
  if ( MotionMove(a1, 0) )
    ++a1->r_no_2_FE;
LABEL_12:
  if ( a1->field_484 )
  {
    modelInfo_490 = a1->modelInfo_490;
    a1->field_484 = 0;
    if ( modelInfo_490 )
    {
      cModel::deleteModelData(a1, modelInfo_490->modelData_addr_C);
      a1->modelInfo_490 = 0;
    }
    v5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8));
    a1->modelInfo_490 = v5;
    if ( v5 )
      cModel::addModel(a1, v5);
  }
}

//======================================================================
// cEm23::cEm23
// FO: 0x00097480 | RVA: 0x00098080 | VA: 0x00498080 | address: VERIFIED
// 1.1.0 FO: 0x00097540 | RVA: 0x00098140 | VA: 0x00498140 | code: same
// called by: nobody found
//======================================================================
cEm23 *__thiscall cEm23::cEm23(cEm23 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm23::`vftable';
  return this;
}

//======================================================================
// cEm23::cEm23_dtor_0
// FO: 0x000974A0 | RVA: 0x000980A0 | VA: 0x004980A0 | address: VERIFIED
// 1.1.0 FO: 0x00097560 | RVA: 0x00098160 | VA: 0x00498160 | code: same
// GameCube name: cEm23::~cEm23
// called by: nobody found
//======================================================================
void __thiscall cEm23::cEm23_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm23::cEm23_dtor
// FO: 0x000974C0 | RVA: 0x000980C0 | VA: 0x004980C0 | address: VERIFIED
// 1.1.0 FO: 0x00097580 | RVA: 0x00098180 | VA: 0x00498180 | code: same
// GameCube name: cEm23::~cEm23
// called by: nobody found
//======================================================================
cEm23 *__thiscall cEm23::cEm23_dtor(cEm23 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm23::cEm23_0
// FO: 0x000974E0 | RVA: 0x000980E0 | VA: 0x004980E0 | address: VERIFIED
// 1.1.0 FO: 0x000975A0 | RVA: 0x000981A0 | VA: 0x004981A0 | code: same
// called by: nobody found
//======================================================================
cEm23 *__stdcall cEm23::cEm23_0(cEm23 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm23::`vftable';
  return a1;
}

//======================================================================
// Em23Init
// FO: 0x00097510 | RVA: 0x00098110 | VA: 0x00498110 | address: VERIFIED
// 1.1.0 FO: 0x000975D0 | RVA: 0x000981D0 | VA: 0x004981D0 | code: same
// address taken by: prologEm23
//======================================================================
cEm *__cdecl Em23Init(cEm23 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm23::`vftable';
    a1->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm23
// FO: 0x00097560 | RVA: 0x00098160 | VA: 0x00498160 | address: VERIFIED
// 1.1.0 FO: 0x00097620 | RVA: 0x00098220 | VA: 0x00498220 | code: same
// called by: nobody found
//======================================================================
void prologEm23()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em23Init;
}

//======================================================================
// dynInit_flt_8501D4_plusPi_6FC150
// FO: 0x006FB5B0 | RVA: 0x006FC1B0 | VA: 0x00AFC1B0 | address: VERIFIED
// 1.1.0 FO: 0x006FC900 | RVA: 0x006FD500 | VA: 0x00AFD500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501D4_plusPi_6FC150()
{
  flt_8501D4 = flt_7F4D54 + 3.141592741012573;
}
// 7F4D54: using guessed type float flt_7F4D54;
// 8501D4: using guessed type float flt_8501D4;

