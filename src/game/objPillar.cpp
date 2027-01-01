// game/objPillar.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x00331A80 .. 0x00333600

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *ObjPillar_R0_move_tbl[5])(cObjPillar *pObj) =
{
  &objPillar_R0_Set,
  &objPillar_R0_Break,
  &objPillar_R0_Throw,
  &objPillar_R0_Escape,
  &objPillar_R0_Fall
};
ATK_INFO ObjPillar_atk_info = { 1000.0, PL_DM_AUTO, 1000u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00C17864 (1.1.0: 0x00C1B07C) LIKELY
CAMERA Cam; // EXE VA 0x00C75A68 (1.1.0: 0x00C792E8) LIKELY

//======================================================================
// objPillar_R0_Escape
// FO: 0x00331A80 | RVA: 0x00332680 | VA: 0x00732680 | address: VERIFIED
// 1.1.0 FO: 0x00332970 | RVA: 0x00333570 | VA: 0x00733570 | code: same
// called by: nobody found
//======================================================================
void __cdecl objPillar_R0_Escape(cObjPillar *pObj)
{
  cParts *PartsPtr; // eax

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_3;
  }
  else
  {
    pObj->pos_94 = pPL->pos_94;
    pObj->ang_A0 = pPL->ang_A0;
    MotionSetCore(pObj, &pObj->Motion_1D8, (uint16_t *)pObj->Mot_escape_344, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    SndStop(pObj->Seid_37C, 0);
    PartsPtr = cModel::getPartsPtr(pObj, 0);
    pObj->Seid_37C = SndCall(8u, 0x2Cu, &PartsPtr->world_70, 0x31u, 0, pObj);
    ++pObj->r_no_2_FE;
  }
  if ( MotionMove(pObj, 0) )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj);
    pObj->invisible_factor_154 = 0.0;
    cObjMgr::destroy(&ObjMgr, pObj);
    return;
  }
LABEL_3:
  cModel::partsWorldCalc(pObj);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) != 0 )
    cObjMgr::destroy(&ObjMgr, pObj);
}

//======================================================================
// objPillar_R0_Fall
// FO: 0x00331C10 | RVA: 0x00332810 | VA: 0x00732810 | address: VERIFIED
// 1.1.0 FO: 0x00332B00 | RVA: 0x00333700 | VA: 0x00733700 | code: same
// called by: nobody found
//======================================================================
void __cdecl objPillar_R0_Fall(cObjPillar *pObj)
{
  uint8_t r_no_2_FE; // al
  float Floor; // [esp+14h] [ebp-14h]
  float v3; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  r_no_2_FE = pObj->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(pObj, &pObj->Motion_1D8, (uint16_t *)pObj->Mot_fall_348, 0, 0, (MOTION_FLAGS_mb)0x8004u, 0.0, 0);
      pObj->Spd_370.x = 0.0;
      pObj->Spd_370.y = -100.0;
      pObj->Spd_370.z = 0.0;
      ++pObj->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECScale(&pObj->Spd_370, &b, pG->deltaTime_70);
      PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
      pObj->Spd_370.y = pObj->Spd_370.y - pG->deltaTime_70 * 15.0;
      Floor = cSatMgr::getFloor(&EatMgr, &pObj->pos_old_110, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)pObj->pos_94.y )
      {
        MotionMove(pObj, 0);
      }
      else
      {
        pObj->pos_94.y = Floor;
        SndCall(8u, 0x26u, &pObj->pos_94, 0x31u, 0, pObj);
        MotionSetCore(
          pObj,
          &pObj->Motion_1D8,
          (uint16_t *)pObj->Mot_landing_34C,
          0,
          0,
          (MOTION_FLAGS_mb)0x8001u,
          0.0,
          0);
        MotionMove(pObj, 0);
        ++pObj->r_no_2_FE;
      }
      goto LABEL_5;
    case 2u:
      pObj->r_no_2_FE = r_no_2_FE + 1;
      *(float *)&pObj->Timer_330 = 30.0;
      *(float *)&pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 30.0;
      goto LABEL_10;
    case 3u:
LABEL_10:
      MotionMove(pObj, 0);
      if ( *(float *)&pObj->Timer_330 <= 0.0 )
      {
        v3 = pObj->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        pObj->invisible_factor_154 = v3;
        if ( v3 < 0.0 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj);
          pObj->invisible_factor_154 = 0.0;
          goto LABEL_6;
        }
      }
      else
      {
        *(float *)&pObj->Timer_330 = *(float *)&pObj->Timer_330 - pG->deltaTime_70;
      }
LABEL_5:
      cModel::partsWorldCalc(pObj);
      if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0 )
        return;
LABEL_6:
      cObjMgr::destroy(&ObjMgr, pObj);
      return;
    default:
      goto LABEL_5;
  }
}

//======================================================================
// cObjPillar::setMotion
// FO: 0x00331F20 | RVA: 0x00332B20 | VA: 0x00732B20 | address: VERIFIED
// 1.1.0 FO: 0x00332E10 | RVA: 0x00333A10 | VA: 0x00733A10 | code: same
// called by: R332Init, R354Init, R356Init
//======================================================================
void __thiscall cObjPillar::setMotion(cObjPillar *this, uint32_t mot)
{
  this->Mot_338 = mot;
}

//======================================================================
// cObjPillar::ckSet
// FO: 0x00331F40 | RVA: 0x00332B40 | VA: 0x00732B40 | address: VERIFIED
// 1.1.0 FO: 0x00332E30 | RVA: 0x00333A30 | VA: 0x00733A30 | code: same
// called by: em31JumpCk, em31PillarAtkCk, em31PillarCk, em31PillarCk2
//======================================================================
BOOL __thiscall cObjPillar::ckSet(cObjPillar *this)
{
  return this->Be_flg_32C & 1;
}

//======================================================================
// cObjPillar::setBreak
// FO: 0x00331F50 | RVA: 0x00332B50 | VA: 0x00732B50 | address: VERIFIED
// 1.1.0 FO: 0x00332E40 | RVA: 0x00333A40 | VA: 0x00733A40 | code: same
// called by: em31PillarAtkCk
//======================================================================
void __thiscall cObjPillar::setBreak(cObjPillar *this, Vec *pPos, uint32_t pl_mot, uint32_t pl_seq)
{
  Vec *p_pos_94; // edi
  double v7; // st7
  float v0; // [esp+1Ch] [ebp+8h]
  float v0a; // [esp+1Ch] [ebp+8h]
  float v0b; // [esp+1Ch] [ebp+8h]

  this->Be_flg_32C &= ~1u;
  p_pos_94 = &this->pos_94;
  v0 = GetXZAngle(pPos, &this->pos_94);
  this->ang_A0.y = v0;
  v0a = Muku(p_pos_94, &pPL->pos_94, v0, 3.1415927);
  v7 = v0a;
  if ( v0a < 0.0 )
  {
    v0b = -v7;
    v7 = v0b;
  }
  if ( v7 < 1.570796370506287 )
    this->ang_A0.y = GetXZAngle(p_pos_94, &pPL->pos_94);
  this->Mot_pl_escape_350 = pl_mot;
  this->Seq_pl_escape_354 = pl_seq;
  this->Break_pos_364 = *pPos;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// cObjPillar::setThrow
// FO: 0x00332060 | RVA: 0x00332C60 | VA: 0x00732C60 | address: VERIFIED
// 1.1.0 FO: 0x00332F50 | RVA: 0x00333B50 | VA: 0x00733B50 | code: same
// called by: em31_R1_T_PillarThrow
//======================================================================
void __thiscall cObjPillar::setThrow(
        cObjPillar *this,
        uint32_t mot1,
        uint32_t mot2,
        uint32_t mot3,
        uint32_t pl_mot,
        uint32_t pl_seq)
{
  Vec *p_pos_94; // edi
  double v8; // st7
  float v9; // [esp+10h] [ebp-4h]
  float v10; // [esp+10h] [ebp-4h]

  this->Be_flg_32C &= ~1u;
  p_pos_94 = &this->pos_94;
  v9 = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 3.1415927);
  v8 = v9;
  if ( v9 < 0.0 )
  {
    v10 = -v8;
    v8 = v10;
  }
  if ( v8 < 0.52359879 )
    this->ang_A0.y = GetXZAngle(p_pos_94, &pPL->pos_94);
  this->Mot_catch_33C = mot1;
  this->Mot_throw_340 = mot2;
  this->Mot_escape_344 = mot3;
  this->Mot_pl_escape_350 = pl_mot;
  this->Seq_pl_escape_354 = pl_seq;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  *(_DWORD *)&this->r_no_0_FC = 2;
}

//======================================================================
// cObjPillar::setFall
// FO: 0x00332170 | RVA: 0x00332D70 | VA: 0x00732D70 | address: VERIFIED
// 1.1.0 FO: 0x00333060 | RVA: 0x00333C60 | VA: 0x00733C60 | code: same
// called by: em31_R1_T_Dm_Crane, em31_R1_T_Dm_Normal, em31_R1_T_Down
//======================================================================
void __thiscall cObjPillar::setFall(cObjPillar *this, uint32_t mot1, uint32_t mot2)
{
  this->Be_flg_32C &= ~1u;
  this->pos_94 = cModel::getPartsPtr(this, 0)->world_70;
  this->Mot_fall_348 = mot1;
  this->Mot_landing_34C = mot2;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  *(_DWORD *)&this->r_no_0_FC = 4;
}

//======================================================================
// objPillarAtkCk
// FO: 0x003321F0 | RVA: 0x00332DF0 | VA: 0x00732DF0 | address: VERIFIED
// 1.1.0 FO: 0x003330E0 | RVA: 0x00333CE0 | VA: 0x00733CE0 | code: same
// called by: objPillar_R0_Break, objPillar_R0_Throw
//======================================================================
void __usercall objPillarAtkCk(cObjPillar *pObj@<edi>, Vec *pPos)
{
  int v2; // eax
  char v3; // [esp+10h] [ebp-4h]

  if ( pG->playerHpCur_4FB4 <= 0x1F4 )
    ObjPillar_atk_info.flag_A &= ~4u;
  else
    ObjPillar_atk_info.flag_A |= 4u;
  v2 = EmAtkHitCk(&ObjPillar_atk_info, pPos, &pObj->St_pos_358, 1u);
  v3 = v2;
  if ( v2 )
  {
    if ( (v2 & 1) != 0 )
    {
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pObj->St_pos_358);
      PlSetDamage(8, 0, 0);
      EmPlBloodSet2((cEm *)pObj, pPos, 1u, 0x29u, 0x3Du);
      if ( pG->playerHpCur_4FB4 > 0 )
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Bu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      else
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x29u, 0x3Au, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      QuakeExec(0, 0, 5, 22.0, 2u);
      SndCall(8u, 0x25u, &pPL->pos_94, 0x31u, 0, pPL);
      pObj->Act_ck_384 = 1;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      LOBYTE(v2) = v3;
    }
    if ( (v2 & 2) != 0 )
    {
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// EscapeCamMove
// FO: 0x003323A0 | RVA: 0x00332FA0 | VA: 0x00732FA0 | address: VERIFIED
// 1.1.0 FO: 0x00333290 | RVA: 0x00333E90 | VA: 0x00733E90 | code: same
// called by: objPillar_plemEscape
//======================================================================
void __cdecl EscapeCamMove()
{
  GLOBAL_WK *v0; // esi
  float v1; // [esp+8h] [ebp-38h]
  float scale; // [esp+8h] [ebp-38h]
  float v3; // [esp+8h] [ebp-38h]
  Vec a; // [esp+Ch] [ebp-34h] BYREF
  Vec src; // [esp+18h] [ebp-28h] BYREF
  Vec dst; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  v0 = pG;
  Cam.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v0->Camera_74.CamPoint_A4.Target_C, &dst, &Cam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&v0->Camera_74.CamPoint_A4.Campos_0, &src, &Cam.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(&EatMgr, &Cam.CamPoint_A4.Target_C, &Cam.CamPoint_A4.Campos_0, &a, 0, SAT_TYPE_SEE, 0) )
  {
    PSVECSubtract(&a, &Cam.CamPoint_A4.Target_C, &b);
    v1 = b.y * b.y + b.x * b.x + b.z * b.z;
    scale = SQRTF(v1) - 250.0;
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, scale);
    PSVECAdd(&Cam.CamPoint_A4.Target_C, &b, &Cam.CamPoint_A4.Campos_0);
  }
  Cam.Up_C4.x = 0.0;
  Cam.Up_C4.y = 1.0;
  Cam.Up_C4.z = 0.0;
  v3 = (Cam.CamPoint_A4.Campos_0.y - Cam.CamPoint_A4.Target_C.y)
     * (Cam.CamPoint_A4.Campos_0.y - Cam.CamPoint_A4.Target_C.y)
     + (Cam.CamPoint_A4.Campos_0.x - Cam.CamPoint_A4.Target_C.x)
     * (Cam.CamPoint_A4.Campos_0.x - Cam.CamPoint_A4.Target_C.x)
     + (Cam.CamPoint_A4.Campos_0.z - Cam.CamPoint_A4.Target_C.z)
     * (Cam.CamPoint_A4.Campos_0.z - Cam.CamPoint_A4.Target_C.z);
  Cam.cam_field_F4 = SQRTF(v3);
  CameraSetOrientationUp(&Cam);
  CamCtrl.m_pExtraCamera_250 = &Cam;
}

//======================================================================
// objPillar_plemEscape2
// FO: 0x00332660 | RVA: 0x00333260 | VA: 0x00733260 | address: VERIFIED
// 1.1.0 FO: 0x00333550 | RVA: 0x00334150 | VA: 0x00734150 | code: same
// address taken by: EscapeAction2
//======================================================================
void __cdecl objPillar_plemEscape2(cPlayer *pEm)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // edi
  cParts *PartsPtr; // eax

  r_no_2_FE = pEm->r_no_2_FE;
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->ang_A0.y = GetXZAngle(&pEm->pos_94, (Vec *)&pEmCatch_3C0->yarare_344.cross_C.z);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch_3C0->yarare_344.cross_C.x),
      (uint16_t *)LODWORD(pEmCatch_3C0->yarare_344.cross_C.y),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x29u, 0x39u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 17.700001 && pEm->Motion_1D8.Seq_frame_B8 < 18.299999 )
      SndCall(1u, 0x48u, &pEm->pos_94, 0, 0, pEm);
    if ( pEm->Motion_1D8.Seq_frame_B8 > 18.700001 && pEm->Motion_1D8.Seq_frame_B8 < 19.299999 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 4);
      SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, pEm);
    }
    if ( pEm->Motion_1D8.Seq_frame_B8 > 33.700001 && pEm->Motion_1D8.Seq_frame_B8 < 34.299999 )
      SndCall(5u, 0x14u, &pEm->pos_94, 0, 0, pEm);
  }
}

//======================================================================
// objPillar_plemEscape
// FO: 0x00332820 | RVA: 0x00333420 | VA: 0x00733420 | address: VERIFIED
// 1.1.0 FO: 0x00333710 | RVA: 0x00334310 | VA: 0x00734310 | code: same
// address taken by: EscapeAction
//======================================================================
void __cdecl objPillar_plemEscape(cPlayer *pEm)
{
  int r_no_2_FE; // eax
  cEm *pEmCatch_3C0; // edi
  double v4; // st7
  uint16_t *x_low; // edx
  uint16_t *y_low; // ecx
  cParts *PartsPtr; // eax
  GLOBAL_WK *v8; // eax
  float a3; // [esp+0h] [ebp-14h]
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]

  r_no_2_FE = pEm->r_no_2_FE;
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    v4 = Muku(&pEm->pos_94, (Vec *)&pEmCatch_3C0->yarare_344.extent_20, pEm->ang_A0.y, 3.1415927);
    x_low = (uint16_t *)LODWORD(pEmCatch_3C0->yarare_344.cross_C.x);
    y_low = (uint16_t *)LODWORD(pEmCatch_3C0->yarare_344.cross_C.y);
    a3 = 0.0;
    if ( v4 >= 0.0 )
      MotionSetCore(pEm, &pEm->Motion_1D8, x_low, y_low, 3u, (MOTION_FLAGS_mb)1u, a3, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, x_low, y_low, 3u, (MOTION_FLAGS_mb)0x41u, a3, 0);
    SndCall(1u, 0x48u, &pEm->pos_94, 0, 0, pEm);
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, pEm);
    bzero(&Cam, 0xF8u);
    pEm->m_Work0_408 = 50.0;
    v8 = pG;
    pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    pEm->m_Work1_40C = 15.0;
    pEm->m_Work1_40C = 1.0 - v8->deltaTime_70 + 15.0;
    ++pEm->r_no_2_FE;
  }
  EscapeCamMove();
  if ( pEm->m_Work1_42C )
  {
    pEma = pG->deltaTime_70 * 0.1963495463132858;
    pEmb = Muku(&pEm->pos_94, (Vec *)&pEmCatch_3C0->yarare_344.extent_20, pEm->ang_A0.y, pEma) + pEm->ang_A0.y;
    pEm->ang_A0.y = pEmb;
    pEm->ang_A0.y = LIMIT_ANGLE(pEmb);
  }
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 11.7 && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &pEm->pos_94, 0, 0, pEm);
  }
  if ( pEm->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
}

//======================================================================
// EscapeAction2
// FO: 0x00332AC0 | RVA: 0x003336C0 | VA: 0x007336C0 | address: VERIFIED
// 1.1.0 FO: 0x003339B0 | RVA: 0x003345B0 | VA: 0x007345B0 | code: same
// address taken by: objPillar_R0_Throw
//======================================================================
void __cdecl EscapeAction2(cObjPillar *pEm)
{
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0 )
  {
    pEm->Act_ck_384 = 1;
    SetPlDamage((cEm *)pEm, objPillar_plemEscape2);
    *(_DWORD *)&pEm->r_no_0_FC = 3;
  }
}

//======================================================================
// cObjPillar::move
// FO: 0x00332B10 | RVA: 0x00333710 | VA: 0x00733710 | address: VERIFIED
// 1.1.0 FO: 0x00333A00 | RVA: 0x00334600 | VA: 0x00734600 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjPillar::move(cObjPillar *this)
{
  cSat *pEat_380; // eax

  pEat_380 = this->pEat_380;
  if ( pEat_380 )
    pEat_380->m_Flag_2A &= ~4u;
  ObjPillar_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// objPillar_R0_Throw
// FO: 0x00332B40 | RVA: 0x00333740 | VA: 0x00733740 | address: VERIFIED
// 1.1.0 FO: 0x00333A30 | RVA: 0x00334630 | VA: 0x00734630 | code: same
// called by: nobody found
//======================================================================
void __cdecl objPillar_R0_Throw(cObjPillar *pObj)
{
  double v1; // st7
  uint8_t v2; // al
  cParts *PartsPtr; // eax
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  ActionButton::DISP_FLAG v9; // al
  ActionButton::DISP_FLAG v10; // cl
  float v11; // [esp+10h] [ebp-5Ch]
  float v12; // [esp+10h] [ebp-5Ch]
  float v13; // [esp+10h] [ebp-5Ch]
  float XZAngle; // [esp+10h] [ebp-5Ch]
  float v15; // [esp+10h] [ebp-5Ch]
  Vec b; // [esp+14h] [ebp-58h] BYREF
  Vec a_b; // [esp+20h] [ebp-4Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(pObj, &pObj->Motion_1D8, (uint16_t *)pObj->Mot_catch_33C, 0, 0, (MOTION_FLAGS_mb)0x8001u, 31.0, 0);
      pObj->TmpU32_334 = Rnd() & 1;
      pObj->Act_ck_384 = 1;
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x29u, 0x22u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      pObj->Seid_37C = 0;
      ++pObj->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(pObj, 0) )
        ++pObj->r_no_2_FE;
      goto LABEL_15;
    case 2u:
      pObj->pos_94 = cModel::getPartsPtr(pObj, 0)->world_70;
      pObj->Spd_370.x = 0.0;
      pObj->Spd_370.y = 0.0;
      pObj->Spd_370.z = 500.0;
      a = pPL->pos_94;
      a.y = a.y + 1000.0;
      PSVECSubtract(&a, &pObj->pos_94, &a_b);
      v11 = a_b.z * a_b.z + a_b.x * a_b.x;
      v12 = SQRTF(v11) / 500.0;
      if ( 0.0 == v12 )
        v1 = 0.0;
      else
        v1 = a_b.y / v12;
      pObj->Spd_370.y = v1;
      PSMTXMultVecSR(pObj->mat_C, &pObj->Spd_370, &pObj->Spd_370);
      MotionSetCore(pObj, &pObj->Motion_1D8, (uint16_t *)pObj->Mot_throw_340, 0, 0, (MOTION_FLAGS_mb)0x8005u, 0.0, 0);
      v2 = Rnd();
      pObj->Act_ck_384 = 0;
      pObj->TmpU32_334 = v2 & 1;
      *(float *)&pObj->Timer_330 = 90.0;
      *(float *)&pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 90.0;
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x29u, 0x23u, ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj, 0);
      ++pObj->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      PSVECScale(&pObj->Spd_370, &b, pG->deltaTime_70);
      PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
      MotionMove(pObj, 0);
      if ( !pObj->Seid_37C )
      {
        PartsPtr = cModel::getPartsPtr(pObj, 0);
        v4 = PartsPtr->world_70.x - pPL->pos_94.x;
        v5 = v4 * v4;
        v6 = PartsPtr->world_70.y - pPL->pos_94.y;
        v7 = v5;
        v8 = PartsPtr->world_70.z - pPL->pos_94.z;
        v13 = v6 * v6 + v7 + v8 * v8;
        if ( v13 < 16000000.0 )
          pObj->Seid_37C = SndCall(8u, 0x2Cu, &PartsPtr->world_70, 0x31u, 0, pObj);
      }
      if ( *(float *)&pObj->Timer_330 <= 0.0 )
      {
        v15 = pObj->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        pObj->invisible_factor_154 = v15;
        if ( v15 < 0.0 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0x40u, pObj);
          pObj->invisible_factor_154 = 0.0;
LABEL_23:
          cObjMgr::destroy(&ObjMgr, pObj);
          return;
        }
      }
      else
      {
        *(float *)&pObj->Timer_330 = *(float *)&pObj->Timer_330 - pG->deltaTime_70;
      }
      cModel::getPartsPtr(pObj, 0);
      a.x = 0.0;
      a.y = 0.0;
      a.z = 0.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = 1000.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = 2000.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = 3000.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = -1000.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = -2000.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = -3000.0;
      PSMTXMultVec(pObj->mat_C, &a, &a);
      objPillarAtkCk(pObj, &a);
LABEL_15:
      cModel::partsWorldCalc(pObj);
      if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) != 0 )
        goto LABEL_23;
      if ( !pObj->Act_ck_384 )
      {
        XZAngle = GetXZAngle(&pObj->pos_old_110, &pObj->pos_94);
        PSMTXRotRad(m, 0x79, XZAngle);
        TransMatrix(m, &pObj->pos_94);
        PSMTXInverse(m, m);
        PSMTXMultVec(m, &pPL->pos_94, &a_b);
        if ( a_b.z < 1000.0 )
          pObj->Act_ck_384 = 1;
        if ( pObj->TmpU32_334 )
        {
          v9 = DISP_L_R;
          v10 = DISP_0x12;
        }
        else
        {
          v9 = DISP_A_B;
          v10 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          EscapeAction2,
          (int)pObj,
          ACTCTR_WEP_SET_IGNORE,
          v9,
          v10,
          ACT_FUNC_NORMAL,
          0);
      }
      return;
    default:
      goto LABEL_15;
  }
}

//======================================================================
// EscapeAction
// FO: 0x00333210 | RVA: 0x00333E10 | VA: 0x00733E10 | address: VERIFIED
// 1.1.0 FO: 0x00334100 | RVA: 0x00334D00 | VA: 0x00734D00 | code: same
// address taken by: objPillar_R0_Break
//======================================================================
void __cdecl EscapeAction(cObjPillar *a1)
{
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) == 0 )
  {
    a1->Act_ck_384 = 1;
    SetPlDamage((cEm *)a1, objPillar_plemEscape);
    GameAddPoint(LVADD_CRITICALHIT);
  }
}

//======================================================================
// objPillarEatSet
// FO: 0x00333260 | RVA: 0x00333E60 | VA: 0x00733E60 | address: VERIFIED
// 1.1.0 FO: 0x00334150 | RVA: 0x00334D50 | VA: 0x00734D50 | code: same
// called by: objPillar_R0_Set
//======================================================================
void __usercall objPillarEatSet(cObjPillar *pObj@<esi>)
{
  cSat *pEat_380; // eax
  Vec pVec; // [esp+Ch] [ebp-34h] BYREF
  float v3; // [esp+18h] [ebp-28h]
  float v4; // [esp+1Ch] [ebp-24h]
  float v5; // [esp+20h] [ebp-20h]
  float v6; // [esp+24h] [ebp-1Ch]
  float v7; // [esp+28h] [ebp-18h]
  float v8; // [esp+2Ch] [ebp-14h]
  float v9; // [esp+30h] [ebp-10h]
  float v10; // [esp+34h] [ebp-Ch]
  float v11; // [esp+38h] [ebp-8h]

  pEat_380 = pObj->pEat_380;
  if ( pEat_380 )
  {
    pEat_380->m_Flag_2A |= 4u;
    cSat::setCoord(pObj->pEat_380, &pObj->pos_94, &pObj->ang_A0);
  }
  else
  {
    pVec.x = -400.0;
    pVec.y = 0.0;
    pVec.z = -400.0;
    v3 = 400.0;
    v6 = 400.0;
    v8 = 400.0;
    v11 = 400.0;
    v4 = 0.0;
    v7 = 0.0;
    v10 = 0.0;
    v5 = -400.0;
    v9 = -400.0;
    pObj->pEat_380 = cSatMgr::create_0(&EatMgr, &pObj->pos_94, &pObj->ang_A0, &pVec, 5000.0, 0, 0);
  }
}

//======================================================================
// SetPillar
// FO: 0x00333350 | RVA: 0x00333F50 | VA: 0x00733F50 | address: VERIFIED
// 1.1.0 FO: 0x00334240 | RVA: 0x00334E40 | VA: 0x00734E40 | code: same
// called by: R332Init, R354Init, R356Init, em31_R1_T_PillarThrow
//======================================================================
cObjPillar *__cdecl SetPillar(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObj *v4; // esi
  float y; // edx
  float z; // eax
  Vec a4; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+48h] [ebp-10h] BYREF

  v4 = cManager_cObj_::create(&ObjMgr, 0x1F);
  if ( !v4 )
    return 0;
  if ( pPos )
  {
    v4->pos_94 = *pPos;
  }
  else
  {
    v4->pos_94.x = 0.0;
    v4->pos_94.y = 0.0;
    v4->pos_94.z = 0.0;
  }
  y = v4->pos_94.y;
  z = v4->pos_94.z;
  v4->pos_old_110.x = v4->pos_94.x;
  v4->pos_old_110.y = y;
  v4->pos_old_110.z = z;
  if ( pAng )
  {
    v4->ang_A0 = *pAng;
  }
  else
  {
    v4->ang_A0.x = 0.0;
    v4->ang_A0.y = 0.0;
    v4->ang_A0.z = 0.0;
  }
  if ( !cModel::modelInit(v4, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, v4);
    return 0;
  }
  v4->setNoSuspend(v4, 1);
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 5000.0;
  a5.y = 5000.0;
  a5.z = 5000.0;
  cLightInfo::init2(&v4->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cAtariInfo::init0(&v4->atari_2B4, 0.0, 0.0, 0.0, 400.0, 400.0, 400.0, 5000.0, 0, 2u, 0);
  v4->atari_2B4.m_flag_1A &= ~0x100u;
  v4[1].mat_C[1][2] = 0.0;
  v4[1].mat_C[1][3] = 0.0;
  v4[1].mat_C[2][0] = v4->pos_94.x;
  v4[1].mat_C[2][1] = v4->pos_94.y;
  v4[1].mat_C[2][2] = v4->pos_94.z;
  v4[1].l_mat_3C[1][2] = 0.0;
  *(_DWORD *)&v4->r_no_0_FC = 0;
  return (cObjPillar *)v4;
}

//======================================================================
// objPillar_R0_Set
// FO: 0x003335A0 | RVA: 0x003341A0 | VA: 0x007341A0 | address: VERIFIED
// 1.1.0 FO: 0x00334490 | RVA: 0x00335090 | VA: 0x00735090 | code: same
// called by: nobody found
//======================================================================
void __cdecl objPillar_R0_Set(cObjPillar *pObj)
{
  pObj->Be_flg_32C |= 1u;
  pObj->St_pos_358 = pObj->pos_94;
  pObj->matUpdate(pObj);
  cModel::partsWorldCalc(pObj);
  objPillarEatSet(pObj);
}

//======================================================================
// objPillar_R0_Break
// FO: 0x00333600 | RVA: 0x00334200 | VA: 0x00734200 | address: VERIFIED
// 1.1.0 FO: 0x003344F0 | RVA: 0x003350F0 | VA: 0x007350F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objPillar_R0_Break(cObjPillar *pObj)
{
  int v1; // eax
  uint8_t v2; // al
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  ActionButton::DISP_FLAG v11; // al
  ActionButton::DISP_FLAG v12; // cl
  float v13; // [esp+Ch] [ebp-44h]
  float v14; // [esp+Ch] [ebp-44h]
  float v15; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    v1 = (*(_WORD *)pObj->Mot_338 & 0x3FFF) - 0xA;
    v13 = (float)v1;
    *(float *)&pObj->Timer_330 = v13;
    if ( v1 > 1 )
      *(float *)&pObj->Timer_330 = v13 + 1.0 - pG->deltaTime_70;
    MotionSetCore(pObj, &pObj->Motion_1D8, (uint16_t *)pObj->Mot_338, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    v2 = Rnd();
    pObj->Act_ck_384 = 0;
    pObj->Seid_37C = 0;
    pObj->TmpU32_334 = v2 & 1;
    ++pObj->r_no_2_FE;
  }
  if ( MotionMove(pObj, 0) )
  {
    pObj->be_flag_4 &= ~2u;
    ++pObj->r_no_2_FE;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pObj, 1);
    objPillarAtkCk(pObj, &PartsPtr->world_70);
    v4 = cModel::getPartsPtr(pObj, 2);
    objPillarAtkCk(pObj, &v4->world_70);
    if ( !pObj->Seid_37C )
    {
      v5 = cModel::getPartsPtr(pObj, 1);
      v6 = v5->world_70.x - pPL->pos_94.x;
      v7 = v6 * v6;
      v8 = v5->world_70.y - pPL->pos_94.y;
      v9 = v7;
      v10 = v5->world_70.z - pPL->pos_94.z;
      v14 = v8 * v8 + v9 + v10 * v10;
      if ( v14 < 16000000.0 )
        pObj->Seid_37C = SndCall(8u, 0x2Cu, &v5->world_70, 0x31u, 0, pObj);
    }
    if ( *(float *)&pObj->Timer_330 <= 0.0 )
    {
      v15 = pObj->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
      pObj->invisible_factor_154 = v15;
      if ( v15 < 0.0 )
      {
        pObj->be_flag_4 &= ~2u;
        pObj->invisible_factor_154 = 0.0;
      }
    }
    else
    {
      *(float *)&pObj->Timer_330 = *(float *)&pObj->Timer_330 - pG->deltaTime_70;
    }
  }
LABEL_16:
  cModel::partsWorldCalc(pObj);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) != 0 )
  {
    cObjMgr::destroy(&ObjMgr, pObj);
  }
  else if ( !pObj->Act_ck_384 )
  {
    PSMTXInverse(pObj->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x > -2000.0 && dst.x < 2000.0 && dst.z > -1000.0 )
    {
      if ( pObj->TmpU32_334 )
      {
        v11 = DISP_L_R;
        v12 = DISP_0x12;
      }
      else
      {
        v11 = DISP_A_B;
        v12 = DISP_A_B;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        EscapeAction,
        (int)pObj,
        ACTCTR_WEP_SET_IGNORE,
        v11,
        v12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
}

