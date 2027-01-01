// em4e/em4e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x00184320 .. 0x00186800

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em4e_R1_move_tbl[3])(cEm4e *) = { &em4e_act_lookAt_186C90, &em4e_act_gatlingFire_186EE0, &em4e_updateMotionState_184F50 }; // EXE VA 0x00BF87C8 (1.1.0: 0x00BF97C8) LIKELY
void (__cdecl *em4e_R1_dm_tbl[1])(cEm4e *) = { &nullfunc_13 }; // EXE VA 0x00BF87D4 (1.1.0: 0x00BF97D4) LIKELY
void (__cdecl *em4e_R1_die_tbl[1])(cEm4e *) = { &em4e_startBreakEffect_185160 }; // EXE VA 0x00BF87D8 (1.1.0: 0x00BF97D8) LIKELY
ATK_INFO stru_7F97DC = { 100.0, PL_DM_AUTO, 1000u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF87DC (1.1.0: 0x00BF97DC) VERIFIED
ATK_INFO stru_7F97EC = { 250.0, PL_DM_AUTO, 100u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF87EC (1.1.0: 0x00BF97EC) VERIFIED

//======================================================================
// em4e_R0_Move
// FO: 0x00184320 | RVA: 0x00184F20 | VA: 0x00584F20 | address: VERIFIED
// 1.1.0 FO: 0x00184400 | RVA: 0x00185000 | VA: 0x00585000 | code: same
// called by: nobody found
//======================================================================
void __cdecl em4e_R0_Move(cEm4e *a1)
{
  em4e_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em4e_updateMotionState_184F50
// FO: 0x00184350 | RVA: 0x00184F50 | VA: 0x00584F50 | address: VERIFIED
// 1.1.0 FO: 0x00184430 | RVA: 0x00185030 | VA: 0x00585030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em4e_updateMotionState_184F50(cEm4e *a1)
{
  _DWORD v1[2]; // [esp+10h] [ebp-8h]

  if ( a1->r_no_0_FC != 3 )
  {
    if ( a1->motionData_530 == (uint16_t *)0xFFFFFFFF )
      *(_DWORD *)&a1->r_no_0_FC = 1;
    if ( a1->r_no_2_FE != 1 )
    {
      MotionSetCore(a1, &a1->Motion_1D8, a1->motionData_530, 0, 0, (MOTION_FLAGS_mb)0x11u, 0.0, 0);
      ++a1->r_no_2_FE;
      if ( !a1->field_968 )
      {
        v1[0] = 8;
        v1[1] = 6;
        if ( (a1->flag_3D0 & 1) == 0 )
          a1->field_97C = 1;
        a1->SndHandleId_980 = SndCall(6u, v1[a1->set_395], &a1->pos_94, 0, 0, 0);
        a1->field_968 = 1;
      }
    }
    if ( a1->field_97C == 1 && (a1->flag_3D0 & 1) != 0 )
    {
      SndStop(a1->SndHandleId_980, 0);
      a1->field_97C = 0;
    }
    if ( MotionMove(a1, 0) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      SndCall(6u, 7u, &a1->pos_94, 0, 0, 0);
    }
  }
}

//======================================================================
// em4e_R0_Damage
// FO: 0x001844B0 | RVA: 0x001850B0 | VA: 0x005850B0 | address: VERIFIED
// 1.1.0 FO: 0x00184590 | RVA: 0x00185190 | VA: 0x00585190 | code: same
// called by: nobody found
//======================================================================
void __cdecl em4e_R0_Damage(cEm4e *a1)
{
  em4e_R1_dm_tbl[a1->r_no_1_FD](a1);
}
// 1851C0: using guessed type int __cdecl nullfunc_13(_DWORD);

//======================================================================
// em4e_R0_Die
// FO: 0x001844F0 | RVA: 0x001850F0 | VA: 0x005850F0 | address: VERIFIED
// 1.1.0 FO: 0x001845D0 | RVA: 0x001851D0 | VA: 0x005851D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em4e_R0_Die(cEm4e *a1)
{
  int r_no_1_FD; // ecx

  r_no_1_FD = a1->r_no_1_FD;
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em4e_R1_die_tbl[r_no_1_FD](a1);
}

//======================================================================
// cEm4e::setBreak
// FO: 0x00184520 | RVA: 0x00185120 | VA: 0x00585120 | address: VERIFIED
// 1.1.0 FO: 0x00184600 | RVA: 0x00185200 | VA: 0x00585200 | code: same
// called by: R513_BossDefeatSequence, R513_cameraCut_3BAD30
//======================================================================
void __thiscall cEm4e::setBreak(cEm4e *this)
{
  if ( this->r_no_0_FC != 3 )
  {
    this->hp_324 = 0;
    EmSetDie(this);
    *(_DWORD *)&this->r_no_0_FC = 3;
  }
}

//======================================================================
// em4e_startBreakEffect_185160
// FO: 0x00184560 | RVA: 0x00185160 | VA: 0x00585160 | address: VERIFIED
// 1.1.0 FO: 0x00184640 | RVA: 0x00185240 | VA: 0x00585240 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em4e_startBreakEffect_185160(cEm4e *a1)
{
  bool v1; // zf
  unsigned int owner[2]; // [esp+4h] [ebp-8h]

  v1 = a1->r_no_2_FE == 0;
  owner[0] = 0x35;
  owner[1] = 0x36;
  if ( v1 )
  {
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, &a1->ang_A0, owner[a1->type_101], 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndStop(a1->SndHandleId_40C, 0);
    SndCall(6u, 0x13u, &a1->pos_94, 0, 0, 0);
    a1->be_flag_4 &= ~2u;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// cEm4e::CannonBomb
// FO: 0x00184610 | RVA: 0x00185210 | VA: 0x00585210 | address: VERIFIED
// 1.1.0 FO: 0x001846F0 | RVA: 0x001852F0 | VA: 0x005852F0 | code: same
// called by: cEm4e::move
//======================================================================
void __thiscall cEm4e::CannonBomb(cEm4e *this)
{
  uint32_t *pdword53C; // eax
  float x; // eax
  float z; // edx
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

  if ( this->field_544 )
  {
    pdword53C = this->pdword53C;
    if ( (pdword53C[1] & 0x201) == 1 )
    {
      if ( pdword53C )
        this->field_548 = *(Vec *)(pdword53C + 0x25);
    }
    else
    {
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0, pdword53C);
      this->field_544 = 0;
      EstSet_0(0, 0xFFFFFFFF, &this->field_548, 0, 0x36u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndStop(this->field_540, 0);
      SndCall(6u, 5u, &this->field_548, 0, 0, 0);
      pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
      x = this->field_548.x;
      z = this->field_548.z;
      pPos.y = this->field_548.y;
      pPos.x = x;
      pPos.y = pPos.y + 800.0;
      pPos.z = z;
      PlWepHitCheck2(0, &pPos, &pPos, 0x12u, 3u, 5000.0);
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = this->field_548;
      pG->SeInfo_4F3C.type_C = 1;
      this->pdword53C = 0;
    }
  }
}

//======================================================================
// createEspEffect_0x35
// FO: 0x001847D0 | RVA: 0x001853D0 | VA: 0x005853D0 | address: VERIFIED
// 1.1.0 FO: 0x001848B0 | RVA: 0x001854B0 | VA: 0x005854B0 | code: same
// called by: cEm4e_gatlingGunFire
//======================================================================
// 创建ID为0x35的ESP特效，设置位置和速度
void __cdecl createEspEffect_0x35(float _x, float _y, float _z, float effSpeedX, float effSpeedY, float effSpeedZ)
{
  cEsp *pEspInit; // ecx
  cEsp *pEspPos; // eax
  cEsp *pEspSpeed; // eax
  cEsp *pEspEffect; // [esp+4h] [ebp-4h] BYREF

  pEspEffect = pEspInit;
  if ( EspEstSetSelect(0x35u, 3u, 0, &pEspEffect, 0) )// 创建ESP特效对象，ID=0x35，类型=3
  {
    pEspPos = pEspEffect;
    pEspEffect->m_Pos_34.x = _x;                // 设置特效的3D位置坐标
    pEspPos->m_Pos_34.y = _y;
    pEspPos->m_Pos_34.z = _z;
    pEspSpeed = pEspEffect;
    pEspEffect->m_Speed_40.x = effSpeedX;       // 设置特效的3D速度向量
    pEspSpeed->m_Speed_40.y = effSpeedY;
    pEspSpeed->m_Speed_40.z = effSpeedZ;
    if ( 0.0 == pEspEffect->m_Speed_40.x && 0.0 == pEspEffect->m_Speed_40.y && 0.0 == pEspEffect->m_Speed_40.z )// 检查速度向量是否为零向量
    {
      pEspEffect->m_Speed_40.z = 0.0;
      pEspEffect->m_Speed_40.y = 0.0;
      pEspEffect->m_Speed_40.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pEspEffect->m_Speed_40, &pEspEffect->m_Speed_40);// 标准化速度向量（单位化）
    }
    PSVECScale(&pEspEffect->m_Speed_40, &pEspEffect->m_Speed_40, 3000.0);// 将速度向量缩放到3000.0倍
    if ( (pG->Flags_STATUS_2_5024[0] & STA_ESP_COMPULSION_NOSUSPEND) != 0 )// 检查游戏状态标志0x2000000
      pEspEffect->m_Eff_core_4.Core_flg_0 |= 1u;// 设置特效核心标志位
  }
}
// 1854B3: variable 'pEspInit' is possibly undefined

//======================================================================
// cEm4e::setMotionNo
// FO: 0x001848E0 | RVA: 0x001854E0 | VA: 0x005854E0 | address: VERIFIED
// 1.1.0 FO: 0x001849C0 | RVA: 0x001855C0 | VA: 0x005855C0 | code: same
// called by: R513_cameraCut_3BAD30, R513_startEvent_3BE1F0, R513_startEvent_3BE900
//======================================================================
uint16_t *__thiscall cEm4e::setMotionNo(cEm4e *this, uint16_t *a2)
{
  uint16_t *result; // eax

  if ( this->r_no_0_FC != 3 )
  {
    result = a2;
    this->motionData_530 = a2;
    if ( a2 != (uint16_t *)0xFFFFFFFF )
      *(_DWORD *)&this->r_no_0_FC = 0x201;
  }
  return result;
}

//======================================================================
// cEm4e::setDelay
// FO: 0x00184920 | RVA: 0x00185520 | VA: 0x00585520 | address: VERIFIED
// 1.1.0 FO: 0x00184A00 | RVA: 0x00185600 | VA: 0x00585600 | code: same
// called by: R513_setSnipePositions_3B9800, R513_setSnipePositions_3B9A90, R513_setSnipePositions_3B9C90, R513_setSnipePositions_3B9E90, R513_setSnipePositions_3BA090, R513_setSnipePositions_3BA370, R513_setSnipePositions_3BA490
//======================================================================
void __thiscall cEm4e::setDelay(cEm4e *this, uint32_t a2, uint32_t a3)
{
  this->delayParams_534[0] = a2;
  this->delayParams_534[1] = a3;
  this->field_964 = 1;
  this->field_988 = 0.0;
}

//======================================================================
// em4e_fireEffect_185560
// FO: 0x00184960 | RVA: 0x00185560 | VA: 0x00585560 | address: VERIFIED
// 1.1.0 FO: 0x00184A40 | RVA: 0x00185640 | VA: 0x00585640 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: em4e_act_gatlingFire_186EE0
//======================================================================
int __thiscall em4e_fireEffect_185560(cEm *this)
{
  cParts *PartsPtr; // edi
  cObj08 *v3; // edi
  float v5; // [esp+14h] [ebp-38h]
  float v6; // [esp+14h] [ebp-38h]
  float v7; // [esp+14h] [ebp-38h]
  Vec pAng; // [esp+18h] [ebp-34h] BYREF
  Vec src; // [esp+24h] [ebp-28h] BYREF
  Vec dst; // [esp+30h] [ebp-1Ch] BYREF
  Vec pSpd; // [esp+3Ch] [ebp-10h] BYREF

  EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x36u, 0, ESP_CORE_FLAG_NONE, 0, this, 0);
  SndCall(6u, 4u, &this->pos_94, 0, 0, 0);
  src.x = 0.0;
  src.y = 375.0;
  src.z = 5000.0;
  v5 = fRand1_1() * 1000.0 + 2000.0;
  if ( (Rnd() & 1) != 0 )
    v5 = -v5;
  dst.x = v5;
  dst.y = -fRand1_1() * 3000.0 - 2000.0;
  dst.z = 50000.0;
  PartsPtr = cModel::getPartsPtr(this, 5);
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  PSMTXMultVec(PartsPtr->mat_C, &dst, &dst);
  pAng = PartsPtr->ang_A0;
  v3 = SetObj08(
         this,
         (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
         (uint32_t *)((char *)pG->pCore_48 + pG->pCore_48[9]),
         &src,
         &pAng,
         0xC0000000,
         &stru_7F97EC);
  *((_DWORD *)this + 0x14F) = v3;
  if ( v3 )
  {
    pSpd.x = dst.x - src.x;
    pSpd.y = dst.y - src.y;
    pSpd.z = dst.z - src.z;
    v6 = pSpd.z * pSpd.z + pSpd.x * pSpd.x + pSpd.y * pSpd.y;
    v7 = sqrt(v6);
    pSpd.x = pSpd.x / v7 * 1000.0;
    pSpd.y = pSpd.y / v7 * 1000.0;
    pSpd.z = 1000.0 * (pSpd.z / v7);
    SetObj08Spd(v3, &pSpd, 0.0, 100.0, 0x12C);
    *((_DWORD *)this + 0x150) = RoomSeCall(
                                  0x1Au,
                                  (Vec *)(*((_DWORD *)this + 0x14F) + 0x94),
                                  0,
                                  0,
                                  *((cModel **)this + 0x14F));
    EstSet_0(
      *((cModel **)this + 0x14F),
      0xFFFFFFFF,
      0,
      0,
      0x36u,
      7u,
      ESP_CORE_FLAG_NONE,
      0,
      *((void **)this + 0x14F),
      0);
  }
  return 0;
}

//======================================================================
// cEm4e::SniperModeStart
// FO: 0x00184C20 | RVA: 0x00185820 | VA: 0x00585820 | address: VERIFIED
// 1.1.0 FO: 0x00184D00 | RVA: 0x00185900 | VA: 0x00585900 | code: same
// called by: R513_startEvent_3BE1F0
//======================================================================
void __thiscall cEm4e::SniperModeStart(cEm4e *this, int a2)
{
  uint32_t flag_3D0; // eax
  bool v4; // zf

  if ( this->hp_324 )
  {
    flag_3D0 = this->flag_3D0;
    if ( (flag_3D0 & 0x20) == 0 )
    {
      v4 = this->type_101 == 0;
      this->flag_3D0 = flag_3D0 | 0x20;
      if ( v4 )
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0xF)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      if ( this->type_101 == 1 )
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x11)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      if ( !this->field_408 )
      {
        this->field_408 = 1;
        this->SndHandleId_40C = SndCall(6u, 0x24u, &this->pos_94, 0, 0, 0);
      }
      this->field_414 = 0.0;
    }
  }
}

//======================================================================
// cEm4e::SniperModeEnd
// FO: 0x00184D20 | RVA: 0x00185920 | VA: 0x00585920 | address: VERIFIED
// 1.1.0 FO: 0x00184E00 | RVA: 0x00185A00 | VA: 0x00585A00 | code: same
// called by: R513_setSnipePositions_3B9800, R513_setSnipePositions_3B9A90, R513_setSnipePositions_3B9C90, R513_setSnipePositions_3B9E90, R513_setSnipePositions_3BA090, R513_startEvent_3BE1F0
//======================================================================
void __thiscall cEm4e::SniperModeEnd(cEm4e *this)
{
  if ( this->hp_324 )
  {
    this->flag_3D0 &= ~0x20u;
    SndStop(this->SndHandleId_40C, 0);
    *(_DWORD *)&this->r_no_0_FC = 1;
  }
}

//======================================================================
// cEm4e::setTurnRound
// FO: 0x00184D60 | RVA: 0x00185960 | VA: 0x00585960 | address: VERIFIED
// 1.1.0 FO: 0x00184E40 | RVA: 0x00185A40 | VA: 0x00585A40 | code: same
// called by: cEm4e::SetSnipePos
//======================================================================
void __thiscall cEm4e::setTurnRound(cEm4e *this, Vec *a)
{
  cParts *PartsPtr; // edi
  cParts *v4; // edi
  double v5; // st7
  double v6; // st7
  float a3; // [esp+0h] [ebp-28h]
  float v8; // [esp+14h] [ebp-14h]
  float v9; // [esp+14h] [ebp-14h]
  float v10; // [esp+14h] [ebp-14h]
  float v11; // [esp+14h] [ebp-14h]
  float v12; // [esp+14h] [ebp-14h]
  float v13; // [esp+14h] [ebp-14h]
  float v14; // [esp+14h] [ebp-14h]
  Vec a_b; // [esp+18h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(this, 4);
  v8 = this->ang_A0.y + PartsPtr->ang_A0.y;
  a3 = LIMIT_ANGLE(v8);
  v9 = Muku(&this->pos_94, a, a3, 3.1415927);
  v10 = pG->deltaTime_70 * v9 + PartsPtr->ang_A0.y;
  PartsPtr->ang_A0.y = v10;
  PartsPtr->ang_A0.y = LIMIT_ANGLE(v10);
  v4 = cModel::getPartsPtr(this, 5);
  PSVECSubtract(a, &v4->world_70, &a_b);
  v11 = a_b.z * a_b.z + a_b.x * a_b.x;
  v12 = SQRTF(v11);
  v13 = atan2f(v12, a_b.y);
  v14 = -v13;
  v5 = v14;
  v4->ang_A0.x = v14;
  if ( this->type_101 )
  {
    if ( v5 > 0.383972446123759 )
      v4->ang_A0.x = 0.38397244;
    if ( v4->ang_A0.x < -1.396263440450032 )
    {
      v6 = -1.3962635;
      goto LABEL_10;
    }
  }
  else
  {
    if ( v5 > 0.2792526880900065 )
      v4->ang_A0.x = 0.27925268;
    if ( v4->ang_A0.x < -0.8726646502812704 )
    {
      v6 = -0.87266463;
LABEL_10:
      v4->ang_A0.x = v6;
    }
  }
}

//======================================================================
// cEm4e::SetSnipePos
// FO: 0x00184F30 | RVA: 0x00185B30 | VA: 0x00585B30 | address: VERIFIED
// 1.1.0 FO: 0x00185010 | RVA: 0x00185C10 | VA: 0x00585C10 | code: same
// called by: R513_setSnipePositions_3B9800, R513_setSnipePositions_3B9A90, R513_setSnipePositions_3B9C90, R513_setSnipePositions_3B9E90, R513_setSnipePositions_3BA090, R513_setSnipePositions_3BA370, R513_setSnipePositions_3BA490, R513_startEvent_3BE1F0
//======================================================================
void __thiscall cEm4e::SetSnipePos(cEm4e *this, float *a2, int arg4)
{
  Vec *p_pos_94; // edi
  float z; // eax
  cPlayer *v6; // eax
  cParts *PartsPtr; // eax
  float a3; // [esp+0h] [ebp-30h]
  float v9; // [esp+14h] [ebp-1Ch]
  float v10; // [esp+18h] [ebp-18h]
  float v11; // [esp+1Ch] [ebp-14h]
  float v12; // [esp+1Ch] [ebp-14h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  float v15; // [esp+1Ch] [ebp-14h]
  float v16; // [esp+1Ch] [ebp-14h]
  Vec a_b; // [esp+20h] [ebp-10h] BYREF

  if ( this->hp_324 )
  {
    p_pos_94 = &this->targetEm_558.pos_94;
    if ( a2 )
    {
      this->field_554 = 1;
      p_pos_94->x = *a2;
      this->targetEm_558.pos_94.y = a2[1];
      z = a2[2];
    }
    else
    {
      this->field_554 = 0;
      v6 = pPL;
      p_pos_94->x = pPL->pos_94.x;
      this->targetEm_558.pos_94.y = v6->pos_94.y;
      z = v6->pos_94.z;
    }
    this->targetEm_558.pos_94.z = z;
    if ( arg4 )
    {
      a_b.x = 0.0;
      a_b.y = 0.0;
      a_b.z = 0.0;
      v11 = (float)arg4;
      this->deltaTimeRelated_96C = v11;
      if ( arg4 > 1 )
        this->deltaTimeRelated_96C = v11 + 1.0 - pG->deltaTime_70;
      v12 = this->ang_A0.y + cModel::getPartsPtr(this, 4)->ang_A0.y;
      a3 = LIMIT_ANGLE(v12);
      v9 = Muku(&this->pos_94, &this->targetEm_558.pos_94, a3, 3.1415927);
      PartsPtr = cModel::getPartsPtr(this, 5);
      PSVECSubtract(&this->pos_94, &PartsPtr->world_70, &a_b);
      v13 = a_b.z * a_b.z + a_b.x * a_b.x;
      v14 = SQRTF(v13);
      v10 = (float)(unsigned int)arg4;
      v15 = atan2f(v14, a_b.y);
      v16 = -v15 - a_b.x;
      this->field_970 = LIMIT_ANGLE(v16) / v10;
      this->field_974 = v9 / v10;
    }
    else
    {
      cEm4e::setTurnRound(this, &this->targetEm_558.pos_94);
    }
  }
}

//======================================================================
// cEm4e::getMyTarget
// FO: 0x00185160 | RVA: 0x00185D60 | VA: 0x00585D60 | address: VERIFIED
// 1.1.0 FO: 0x00185240 | RVA: 0x00185E40 | VA: 0x00585E40 | code: same
// called by: nobody found
//======================================================================
cPlayer *__thiscall cEm4e::getMyTarget(cEm4e *this)
{
  cPlayer *result; // eax

  result = pPL;
  if ( this->field_554 )
    return (cPlayer *)&this->targetEm_558;
  return result;
}

//======================================================================
// cEm4e::setGatlingSound
// FO: 0x00185180 | RVA: 0x00185D80 | VA: 0x00585D80 | address: VERIFIED
// 1.1.0 FO: 0x00185260 | RVA: 0x00185E60 | VA: 0x00585E60 | code: same
// called by: R50a_Event_Function_7F60
//======================================================================
void __thiscall cEm4e::setGatlingSound(cEm4e *this, int a2)
{
  if ( !this->type_101 )
    this->gatlingSoundId_984 = 4 * (a2 != 0) + 9;
}

//======================================================================
// em4e_R0_Init
// FO: 0x001851B0 | RVA: 0x00185DB0 | VA: 0x00585DB0 | address: VERIFIED
// 1.1.0 FO: 0x00185290 | RVA: 0x00185E90 | VA: 0x00585E90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em4e_R0_Init(cEm4e *pEm)
{
  _DWORD *pFile_380; // eax
  float v2; // edx
  int v3; // ecx
  float v4; // ecx
  float v5; // edx
  int v6; // eax
  double v7; // st7
  cParts *PartsPtr; // eax
  float x; // edi
  float y; // ebx
  float z; // ecx
  cParts *v12; // eax
  float v13; // edx
  cParts *v14; // eax
  float v15; // ecx
  _DWORD *v16; // eax
  float v17; // ecx
  int v18; // edx
  float v19; // edx
  float v20; // ecx
  int type_101; // eax
  int set_395; // edx
  Vec a4; // [esp+30h] [ebp-20h] BYREF
  uint16_t *pMot; // [esp+3Ch] [ebp-14h]
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  pFile_380 = pEm->pFile_380;
  LODWORD(v2) = (char *)pFile_380 + pFile_380[6];
  LODWORD(a5.y) = (char *)pFile_380 + pFile_380[4];
  v3 = pFile_380[5];
  a5.z = v2;
  LODWORD(v4) = (char *)pFile_380 + v3;
  LODWORD(v5) = (char *)pFile_380 + pFile_380[7];
  v6 = 4 * pEm->type_101;
  a4.y = v4;
  a4.z = v5;
  if ( cModel::modelInit(pEm, *(cModelData **)((char *)&a5.y + v6), *(_DWORD *)((char *)&a4.y + v6)) )
  {
    v7 = 0.0;
    if ( pEm->set_395 == 1 )
    {
      a5.x = 0.0;
      a5.y = 0.0;
      a5.z = 0.0;
      PartsPtr = cModel::getPartsPtr(pEm, 2);
      x = a5.x;
      y = a5.y;
      z = a5.z;
      PartsPtr->scale_AC.x = a5.x;
      PartsPtr->scale_AC.y = y;
      PartsPtr->scale_AC.z = z;
      v12 = cModel::getPartsPtr(pEm, 1);
      v13 = a5.z;
      v12->scale_AC.x = x;
      v12->scale_AC.y = y;
      v12->scale_AC.z = v13;
      if ( !pEm->type_101 )
      {
        v14 = cModel::getPartsPtr(pEm, 8);
        v15 = a5.z;
        v14->scale_AC.x = x;
        v14->scale_AC.y = y;
        v14->scale_AC.z = v15;
      }
      v7 = 0.0;
    }
    a4.x = v7;
    a4.y = v7;
    a4.z = v7;
    a5.x = 3000.0;
    a5.y = 3000.0;
    a5.z = 3000.0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 4u);
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 1000.0, 0.0, 600.0, 600.0, 600.0, 1000.0, 0, 0x2000u, 0xAu);
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV3);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    if ( pEm->type_101 )
    {
      YarareInitCube(pEm, 0.0, 0.0, 0.0, 1100.0, 1000.0, 1600.0, 5, 1u);
      YarareAddCube(pEm, pEm->yarareInfo_418, 0.0, 0.0, -200.0, 800.0, 2600.0, 1300.0, 5, 1u);
    }
    else
    {
      YarareInitCube(pEm, 0.0, 0.0, 0.0, 1200.0, 1700.0, 1300.0, 5, 1u);
      YarareAddCube(pEm, pEm->yarareInfo_418, 0.0, 0.0, 0.0, 1200.0, 2400.0, 900.0, 5, 1u);
      YarareAddCube(pEm, &pEm->yarareInfo_418[1], 0.0, -400.0, 600.0, 600.0, 2600.0, 600.0, 6, 1u);
    }
    EspDataLoad((uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xA), 0x35u, ESP_DATALOAD_MULTI_OK);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xB), 0x36u, ESP_DATALOAD_MULTI_OK);
    pEm->SndHandleId_40C = 0;
    pEm->field_51C = pEm->pos_94;
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    v16 = pEm->pFile_380;
    *(_DWORD *)&pEm->r_no_0_FC = 1;
    LODWORD(v17) = (char *)v16 + v16[0x12];
    pMot = (uint16_t *)((char *)v16 + v16[0xD]);
    v18 = v16[0xC];
    a5.x = v17;
    LODWORD(v19) = (char *)v16 + v18;
    LODWORD(v20) = (char *)v16 + v16[0x11];
    type_101 = pEm->type_101;
    a5.y = v19;
    set_395 = pEm->set_395;
    a5.z = v20;
    MotionSetCore(pEm, &pEm->Motion_1D8, (&(&pMot)[2 * set_395])[type_101], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    MotionMove(pEm, 0);
    em4e_R1_move_tbl[pEm->r_no_1_FD](pEm);
    pEm->field_52C = pEm->hp_324;
    pEm->motionData_530 = (uint16_t *)0xFFFFFFFF;
    pEm->delayParams_534[0] = 0x96;
    pEm->delayParams_534[1] = 0x96;
    pEm->gatlingSoundId_984 = 9;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em4e() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// cEm4e_UpdateLookAtTarget
// FO: 0x001856B0 | RVA: 0x001862B0 | VA: 0x005862B0 | address: VERIFIED
// 1.1.0 FO: 0x00185790 | RVA: 0x00186390 | VA: 0x00586390 | code: same
// called by: cEm4e_updateTargetAndFire, em4e_act_gatlingFire_186EE0, em4e_act_lookAt_186C90
//======================================================================
void __usercall cEm4e_UpdateLookAtTarget(cEm4e *em@<esi>)
{
  bool isPlayerTarget; // zf
  cPlayer *currentTarget; // ecx
  bool hasRotationTime; // c0
  cParts *bodyPart; // edi
  cParts *PartsPtr; // eax
  cParts *headPart; // edi
  double v7; // st7
  double v8; // st6
  double v9; // st5
  double v10; // st6
  double v11; // st7
  double v12; // st7
  cParts *v13; // edi
  double v14; // st7
  cEm *playerPtr_410; // eax
  cParts *v16; // edi
  double v17; // st7
  double v18; // st6
  double v19; // st5
  double v20; // st6
  double v21; // st7
  float targetAngleY; // [esp+0h] [ebp-40h]
  float rotationSpeed; // [esp+4h] [ebp-3Ch]
  float a4a; // [esp+4h] [ebp-3Ch]
  float maxUpAngle[2]; // [esp+10h] [ebp-30h]
  float maxDownAngle[2]; // [esp+18h] [ebp-28h]
  float tempAngle; // [esp+20h] [ebp-20h]
  Vec directionVector; // [esp+24h] [ebp-1Ch] BYREF
  Vec targetPosition; // [esp+30h] [ebp-10h] BYREF

  isPlayerTarget = em->field_554 == 0;          // Enemy look-at function: Controls body and head rotation to track player/target
  currentTarget = pPL;
  maxDownAngle[0] = -50.0;                      // Set angle limits: maxDownAngle = -50.0, -80.0
  maxDownAngle[1] = -80.0;
  maxUpAngle[0] = 16.0;
  maxUpAngle[1] = 22.0;                         // Set angle limits: maxUpAngle = 16.0, 22.0
  if ( !isPlayerTarget )
    currentTarget = (cPlayer *)&em->targetEm_558;
  hasRotationTime = em->deltaTimeRelated_96C > 0.0;
  em->playerPtr_410 = currentTarget;
  if ( hasRotationTime )
  {
    bodyPart = cModel::getPartsPtr(em, 4);    // Get body part (index 4) for rotation
    tempAngle = em->field_974 * pG->deltaTime_70 + bodyPart->ang_A0.y;
    bodyPart->ang_A0.y = LIMIT_ANGLE(tempAngle);
    PartsPtr = cModel::getPartsPtr(em, 5);    // Get head part (index 5) for look-at
    isPlayerTarget = em->field_554 == 0;
    headPart = PartsPtr;
    targetPosition = em->playerPtr_410->pos_94;
    if ( isPlayerTarget )
      targetPosition.y = targetPosition.y + 1400.0;
    PSVECSubtract(&targetPosition, &PartsPtr->world_70, &directionVector);
    tempAngle = directionVector.z * directionVector.z + directionVector.x * directionVector.x;
    tempAngle = SQRTF(tempAngle);
    tempAngle = atan2f(tempAngle, directionVector.y);
    tempAngle = -tempAngle * 0.1000000014901161 + headPart->ang_A0.x * 0.8999999761581421;
    v7 = tempAngle;
    headPart->ang_A0.x = tempAngle;
    v8 = maxUpAngle[em->type_101] * 3.141592741012573 / 180.0;
    if ( v7 <= v8 )
    {
      v10 = 3.141592741012573;
    }
    else
    {
      v9 = v8;
      v10 = 3.141592741012573;
      headPart->ang_A0.x = v9;
    }
    v11 = v10 * maxDownAngle[em->type_101] / 180.0;
    if ( headPart->ang_A0.x < v11 )
      headPart->ang_A0.x = v11;
    em->deltaTimeRelated_96C = em->deltaTimeRelated_96C - pG->deltaTime_70;
  }
  else
  {
    v12 = em->pos_94.z - currentTarget->pos_94.z;
    tempAngle = v12 * v12 + (em->pos_94.x - currentTarget->pos_94.x) * (em->pos_94.x - currentTarget->pos_94.x);
    tempAngle = SQRTF(tempAngle);
    if ( tempAngle < 5000.0 )
      tempAngle = 5000.0;
    v13 = cModel::getPartsPtr(em, 4);
    tempAngle = tempAngle * 0.000199999994947575;
    tempAngle = 1.0 / tempAngle * 0.01963495463132858;
    rotationSpeed = tempAngle;
    tempAngle = em->ang_A0.y + v13->ang_A0.y;
    targetAngleY = LIMIT_ANGLE(tempAngle);
    tempAngle = Muku(&em->pos_94, &em->playerPtr_410->pos_94, targetAngleY, rotationSpeed);
    tempAngle = pG->deltaTime_70 * tempAngle + v13->ang_A0.y;
    v14 = tempAngle;
    v13->ang_A0.y = tempAngle;
    a4a = v14;
    v13->ang_A0.y = LIMIT_ANGLE(a4a);
    playerPtr_410 = em->playerPtr_410;
    targetPosition.x = playerPtr_410->pos_94.x;
    isPlayerTarget = em->field_554 == 0;
    targetPosition.y = playerPtr_410->pos_94.y;
    targetPosition.z = playerPtr_410->pos_94.z;
    if ( isPlayerTarget )
      targetPosition.y = targetPosition.y + 1400.0;
    v16 = cModel::getPartsPtr(em, 5);
    PSVECSubtract(&targetPosition, &v16->world_70, &directionVector);
    tempAngle = directionVector.z * directionVector.z + directionVector.x * directionVector.x;
    tempAngle = SQRTF(tempAngle);
    tempAngle = atan2f(tempAngle, directionVector.y);
    tempAngle = -tempAngle * 0.1000000014901161 + v16->ang_A0.x * 0.8999999761581421;
    v17 = tempAngle;
    v16->ang_A0.x = tempAngle;
    v18 = maxUpAngle[em->type_101] * 3.141592741012573 / 180.0;
    if ( v17 <= v18 )
    {
      v20 = 3.141592741012573;
    }
    else
    {
      v19 = v18;
      v20 = 3.141592741012573;
      v16->ang_A0.x = v19;
    }
    v21 = v20 * maxDownAngle[em->type_101] / 180.0;
    if ( v16->ang_A0.x < v21 )
      v16->ang_A0.x = v21;
  }
}
// 186390: could not find valid save-restore pair for edi

//======================================================================
// cEm4e_gatlingGunFire
// FO: 0x00185B70 | RVA: 0x00186770 | VA: 0x00586770 | address: VERIFIED
// 1.1.0 FO: 0x00185C50 | RVA: 0x00186850 | VA: 0x00586850 | code: same
// called by: cEm4e_updateTargetAndFire, em4e_act_gatlingFire_186EE0
//======================================================================
// 加特林机枪射击函数 - 处理射击逻辑、碰撞检测和特效
int __usercall cEm4e_gatlingGunFire@<eax>(cEm4e *pEnemy@<esi>)
{
  float *pWeaponMatrix; // ebx
  YARARE_INFO *pHitInfo; // ebx
  double newDeltaTime; // st6
  uint32_t pAttr; // [esp+10h] [ebp-70h] BYREF
  float v6; // [esp+14h] [ebp-6Ch]
  Vec bulletDirection; // [esp+18h] [ebp-68h] BYREF
  ATK_INFO pAtk; // [esp+24h] [ebp-5Ch] BYREF
  Vec hitDirection; // [esp+34h] [ebp-4Ch] BYREF
  Vec bulletAngles; // [esp+40h] [ebp-40h] BYREF
  Vec hitPosition; // [esp+4Ch] [ebp-34h] BYREF
  Vec rayDirection; // [esp+58h] [ebp-28h] BYREF
  Vec fireTarget; // [esp+64h] [ebp-1Ch] BYREF
  Vec fireOrigin; // [esp+70h] [ebp-10h] BYREF

  if ( !pEnemy->type_101 )
    EstSet_0(pEnemy, 0xFFFFFFFF, 0, 0, 0x35u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, pEnemy->gatlingSoundId_984, &pEnemy->pos_94, 0, 0, 0);// 播放加特林机枪射击音效
  fireOrigin.x = 0.0;                           // 设置射击起点向量 (0, 375, 5000)
  fireOrigin.y = 375.0;
  fireOrigin.z = 5000.0;
  fireTarget.x = fRand1_1() * 1000.0;         // 生成随机射击目标点
  fireTarget.y = fRand1_1() * 1000.0;
  fireTarget.z = 50000.0;
  pWeaponMatrix = cModel::getPartsPtr(pEnemy, 5)->mat_C[0];// 获取武器部件5的变换矩阵
  PSMTXMultVec((const float (*)[4])pWeaponMatrix, &fireOrigin, &fireOrigin);// 将射击向量转换到世界坐标系
  PSMTXMultVec((const float (*)[4])pWeaponMatrix, &fireTarget, &fireTarget);
  PlWepHitCheck2(0, &fireOrigin, &fireTarget, 0xCu, 3u, 6000.0);// 检测玩家武器命中
  pHitInfo = EmAtkLineHitCk(&fireOrigin, &fireTarget, &hitPosition, &rayDirection, &pAttr);// 检测敌人攻击线命中
  if ( pEnemy->deltaTimeRelated_960 <= 0.0 )    // 处理射击间隔时间
  {
    pEnemy->deltaTimeRelated_960 = 6.0;
    newDeltaTime = 1.0 - pG->deltaTime_70 + 6.0;
  }
  else
  {
    newDeltaTime = pEnemy->deltaTimeRelated_960 - pG->deltaTime_70;
  }
  pEnemy->deltaTimeRelated_960 = newDeltaTime;
  if ( pHitInfo )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);// 设置手柄振动反馈
    SndCall(6u, 0x15u, &pEnemy->playerPtr_410->pos_94, 0, 0, 0);// 播放命中音效
    QuakeExec(0, 0, 5, 22.0, 2u);             // 执行屏幕震动效果
    EmPlBloodSet2(pEnemy, &pEnemy->pos_94, 1u, 0x35u, 2u);// 生成血液飞溅特效
    pAtk = stru_7F97DC;
    EmAtkSetDamagePL(pHitInfo, &pAtk, &fireOrigin, &fireTarget);// 对玩家造成伤害
    return 1;
  }
  else
  {
    bulletAngles.x = 0.0;                       // 未命中时的处理 - 计算弹道角度
    bulletAngles.y = 0.0;
    bulletAngles.z = 0.0;
    v6 = rayDirection.z * rayDirection.z + rayDirection.x * rayDirection.x;
    v6 = SQRTF(v6);
    v6 = atan2f(v6, rayDirection.y);            // 计算俯仰角
    bulletAngles.x = -v6;
    v6 = atan2f(rayDirection.z, rayDirection.x);// 计算偏航角
    bulletAngles.y = v6;
    PSVECScale(&rayDirection, &bulletDirection, 30.0);
    PSVECAdd(&hitPosition, &bulletDirection, &hitPosition);
    EstSet_0(0, 0xFFFFFFFF, &hitPosition, &bulletAngles, 0x35u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);// 创建子弹轨迹特效
    PSVECSubtract(&hitPosition, &fireOrigin, &hitDirection);
    createEspEffect_0x35(fireOrigin.x, fireOrigin.y, fireOrigin.z, hitDirection.x, hitDirection.y, hitDirection.z);// 创建子弹飞行特效
    SndCall(6u, 0xAu, &hitPosition, 0, 0, 0); // 播放子弹飞行音效
    return 0;
  }
}

//======================================================================
// cEm4e_updateTargetAndFire
// FO: 0x00185F10 | RVA: 0x00186B10 | VA: 0x00586B10 | address: VERIFIED
// 1.1.0 FO: 0x00185FF0 | RVA: 0x00186BF0 | VA: 0x00586BF0 | code: same
// called by: cEm4e::move
//======================================================================
int __usercall cEm4e_updateTargetAndFire@<eax>(cEm4e *em@<eax>)
{
  bool hasTarget; // zf
  cPlayer *pTarget; // eax
  double v4; // st7

  hasTarget = em->field_554 == 0;
  pTarget = pPL;
  if ( !hasTarget )
    pTarget = (cPlayer *)&em->targetEm_558;
  em->playerPtr_410 = pTarget;
  cEm4e_UpdateLookAtTarget(em);
  if ( !em->type_101 )
  {
    if ( FixedFrame::operator==(&em->field_414, 2) )
    {
      cEm4e_gatlingGunFire(em);
      v4 = 0.0;
    }
    else
    {
      v4 = pG->deltaTime_70 + em->field_414;
    }
    em->field_414 = v4;
  }
  MotionMove(em, 0);
  return 1;
}

//======================================================================
// cEm4e::cEm4e
// FO: 0x00185FA0 | RVA: 0x00186BA0 | VA: 0x00586BA0 | address: VERIFIED
// 1.1.0 FO: 0x00186080 | RVA: 0x00186C80 | VA: 0x00586C80 | code: same
// called by: nobody found
//======================================================================
cEm4e *__thiscall cEm4e::cEm4e(cEm4e *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm4e::`vftable';
  return this;
}

//======================================================================
// cEm4e::move
// FO: 0x00185FC0 | RVA: 0x00186BC0 | VA: 0x00586BC0 | address: VERIFIED
// 1.1.0 FO: 0x001860A0 | RVA: 0x00186CA0 | VA: 0x00586CA0 | code: same
// called by: nobody found
//======================================================================
void callcnv_83 cEm4e::move(cEm4e *this)
{
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
      cEm4e::CannonBomb(this);
    if ( (this->flag_3D0 & 1) != 0 )
      em4e_damageCheck_184D30(this);
    if ( this->hp_324 > 0 || (this->flag_3D0 & 0x10) != 0 )
    {
      if ( (this->flag_3D0 & 0x20) == 0 || this->type_101 )
      {
        em4e_R1_move_tbl[this->r_no_1_FD](this);
        cAtariInfo::move(&this->atari_2B4);
      }
      else
      {
        cEm4e_updateTargetAndFire(this);
      }
    }
    else
    {
      em4e_R1_die_tbl[this->r_no_1_FD](this);
    }
  }
  else
  {
    this->flag_3D0 = 0;
    em4e_R0_move_tbl[0](this);
  }
}
// 7F97B8: invalid function type 'void (__cdecl *em4e_R0_move_tbl[4])(cEm4e *)' has been ignored

//======================================================================
// em4e_act_lookAt_186C90
// FO: 0x00186090 | RVA: 0x00186C90 | VA: 0x00586C90 | address: VERIFIED
// 1.1.0 FO: 0x00186170 | RVA: 0x00186D70 | VA: 0x00586D70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em4e_act_lookAt_186C90(cEm4e *a1)
{
  _DWORD *pFile_380; // eax
  uint16_t *v3; // edx
  int v4; // ecx
  uint16_t *v5; // ecx
  uint16_t *v6; // edx
  bool v7; // zf
  cPlayer *p_targetEm_558; // eax
  int v9; // eax
  uint16_t *v10[2]; // [esp+10h] [ebp-10h]
  uint16_t *pMot[2]; // [esp+18h] [ebp-8h]
  float v12; // [esp+28h] [ebp+8h]

  pFile_380 = a1->pFile_380;
  v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x11]);
  v10[0] = (uint16_t *)((char *)pFile_380 + pFile_380[0xC]);
  v4 = pFile_380[0xE];
  v10[1] = v3;
  v5 = (uint16_t *)((char *)pFile_380 + v4);
  v6 = (uint16_t *)((char *)pFile_380 + pFile_380[0x13]);
  v7 = a1->field_554 == 0;
  p_targetEm_558 = pPL;
  pMot[0] = v5;
  pMot[1] = v6;
  if ( !v7 )
    p_targetEm_558 = (cPlayer *)&a1->targetEm_558;
  a1->playerPtr_410 = p_targetEm_558;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      goto LABEL_8;
    case 1u:
      goto LABEL_13;
    case 2u:
      MotionSetCore(a1, &a1->Motion_1D8, pMot[a1->type_101], 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 3u:
LABEL_5:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 1;
      break;
    default:
      a1->r_no_2_FE = 0;
LABEL_8:
      if ( (a1->flag_3D0 & 1) != 0 )
      {
        a1->field_968 = 1;
        MotionSetCore(a1, &a1->Motion_1D8, v10[a1->type_101], 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
        ++a1->r_no_2_FE;
        if ( a1->field_964 )
        {
          a1->field_988 = 0.0;
          a1->field_964 = 0;
        }
        else
        {
          v9 = a1->delayParams_534[1];
          v12 = (float)v9;
          a1->field_988 = v12;
          if ( v9 > 1 )
            a1->field_988 = v12 + 1.0 - pG->deltaTime_70;
        }
LABEL_13:
        if ( a1->field_988 >= 1.0 )
        {
          cEm4e_UpdateLookAtTarget(a1);
          a1->field_988 = a1->field_988 - pG->deltaTime_70;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
      }
      break;
  }
  if ( a1->r_no_2_FE != 3 )
    MotionMove(a1, 0);
  PosToPos(&a1->pos_94, &a1->field_51C, &a1->pos_94, 0.0099999998);
}

//======================================================================
// em4e_act_gatlingFire_186EE0
// FO: 0x001862E0 | RVA: 0x00186EE0 | VA: 0x00586EE0 | address: VERIFIED
// 1.1.0 FO: 0x001863C0 | RVA: 0x00186FC0 | VA: 0x00586FC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl em4e_act_gatlingFire_186EE0(cEm4e *a1)
{
  cPlayer *p_targetEm_558; // eax
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  signed int v4; // ecx
  int v5; // eax
  float *v6; // ecx
  _DWORD *v7; // eax
  double v8; // st7
  bool v9; // zf
  float start_seq_frame; // [esp+0h] [ebp-14h]

  p_targetEm_558 = pPL;
  if ( a1->field_554 )
    p_targetEm_558 = (cPlayer *)&a1->targetEm_558;
  a1->playerPtr_410 = p_targetEm_558;
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      if ( a1->type_101 != 1 || !a1->pdword53C )
      {
        a1->r_no_2_FE = r_no_2_FE + 1;
        a1->field_988 = 32.0;
        a1->field_988 = 1.0 - pG->deltaTime_70 + 32.0;
        pFile_380 = a1->pFile_380;
        start_seq_frame = 0.0;
        if ( a1->type_101 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x11]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
          v4 = a1->delayParams_534[0];
          v5 = *(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)) & 0x3FFF;
          if ( v5 <= v4 )
            FixedFrame::operator=(&a1->field_988, v4 - v5);
          else
            a1->field_988 = 0.0;
          a1->field_988 = (double)((Rnd() & 0xF) + 8) + a1->field_988;
        }
        else
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
          if ( !a1->field_408 )
          {
            a1->field_408 = 1;
            a1->SndHandleId_40C = SndCall(6u, 0x24u, &a1->pos_94, 0, 0, 0);
          }
        }
        goto LABEL_14;
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      break;
    case 1u:
LABEL_14:
      cEm4e_UpdateLookAtTarget(a1);
      v6 = &a1->field_988;
      if ( a1->field_988 >= 1.0 )
      {
        *v6 = *v6 - pG->deltaTime_70;
        MotionMove(a1, 0);
      }
      else
      {
        v7 = a1->pFile_380;
        if ( a1->type_101 )
        {
          a1->r_no_2_FE += 2;
          MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v7 + v7[0x14]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
          em4e_fireEffect_185560(a1);
          a1->field_544 = 1;
        }
        else
        {
          ++a1->r_no_2_FE;
          FixedFrame::operator=(v6, a1->delayParams_534[0] - (*(_WORD *)((_BYTE *)v7 + v7[0x10]) & 0x3FFF) - 0x20);
          a1->field_414 = 0.0;
        }
      }
      break;
    case 2u:
      cEm4e_UpdateLookAtTarget(a1);
      if ( FixedFrame::operator==(&a1->field_414, 2) )
      {
        cEm4e_gatlingGunFire(a1);
        v8 = 0.0;
      }
      else
      {
        v8 = pG->deltaTime_70 + a1->field_414;
      }
      a1->field_414 = v8;
      if ( a1->field_988 >= 1.0 )
      {
        a1->field_988 = a1->field_988 - pG->deltaTime_70;
        MotionMove(a1, 0);
      }
      else if ( !a1->type_101 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        ++a1->r_no_2_FE;
      }
      break;
    case 3u:
      if ( MotionMove(a1, 0) )
      {
        v9 = a1->type_101 == 0;
        *(_DWORD *)&a1->r_no_0_FC = 1;
        if ( v9 )
        {
          SndStop(a1->SndHandleId_40C, 0);
          a1->field_408 = 0;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cEm4e::cEm4e_dtor_0
// FO: 0x00186700 | RVA: 0x00187300 | VA: 0x00587300 | address: VERIFIED
// 1.1.0 FO: 0x001867E0 | RVA: 0x001873E0 | VA: 0x005873E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm4e::cEm4e_dtor_0(cEm4e *this)
{
  uint32_t *pdword53C; // eax

  this->__vftable = &cEm4e::`vftable';
  pdword53C = this->pdword53C;
  if ( pdword53C && *((_BYTE *)pdword53C + 0x100) == 8 )
    cObjMgr::destroy(&ObjMgr, (cObj *)this->pdword53C);
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm4e::cEm4e_dtor
// FO: 0x00186750 | RVA: 0x00187350 | VA: 0x00587350 | address: VERIFIED
// 1.1.0 FO: 0x00186830 | RVA: 0x00187430 | VA: 0x00587430 | code: same
// called by: nobody found
//======================================================================
cEm4e *__thiscall cEm4e::cEm4e_dtor(cEm4e *this, int a2)
{
  uint32_t *pdword53C; // eax

  this->__vftable = &cEm4e::`vftable';
  pdword53C = this->pdword53C;
  if ( pdword53C && *((_BYTE *)pdword53C + 0x100) == 8 )
    cObjMgr::destroy(&ObjMgr, (cObj *)this->pdword53C);
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm4e::cEm4e_0
// FO: 0x001867A0 | RVA: 0x001873A0 | VA: 0x005873A0 | address: VERIFIED
// 1.1.0 FO: 0x00186880 | RVA: 0x00187480 | VA: 0x00587480 | code: same
// called by: nobody found
//======================================================================
cEm4e *__stdcall cEm4e::cEm4e_0(cEm4e *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm4e::`vftable';
  return a1;
}

//======================================================================
// Em4eInit
// FO: 0x001867D0 | RVA: 0x001873D0 | VA: 0x005873D0 | address: VERIFIED
// 1.1.0 FO: 0x001868B0 | RVA: 0x001874B0 | VA: 0x005874B0 | code: same
// address taken by: prologEm4e
//======================================================================
cEm4e *__cdecl Em4eInit(cEm4e *a1)
{
  cEm4e *result; // eax

  if ( a1 )
  {
    result = (cEm4e *)cEm::cEm(a1);
    a1->__vftable = &cEm4e::`vftable';
  }
  return result;
}

//======================================================================
// prologEm4e
// FO: 0x00186800 | RVA: 0x00187400 | VA: 0x00587400 | address: VERIFIED
// 1.1.0 FO: 0x001868E0 | RVA: 0x001874E0 | VA: 0x005874E0 | code: same
// called by: nobody found
//======================================================================
void prologEm4e()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em4eInit;
}

