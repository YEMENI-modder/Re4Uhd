// game/pl_dmg.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x0034FBA0 .. 0x006FE110

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *funcTbl_768[3])(cPlayer *pEm) = { &damageNormal, &damageBlow, &damageBlast }; // EXE VA 0x00C18164 (1.1.0: 0x00C1B97C) LIKELY
float flt_81B990 = 1.5707964; // weak | EXE VA 0x00C18178 (1.1.0: 0x00C1B990) VERIFIED
float flt_87A718; // weak | EXE VA 0x00C76E98 (1.1.0: 0x00C7A718) VERIFIED

//======================================================================
// damageNormal
// FO: 0x0034FBA0 | RVA: 0x003507A0 | VA: 0x007507A0 | address: VERIFIED
// 1.1.0 FO: 0x00350AD0 | RVA: 0x003516D0 | VA: 0x007516D0 | code: same
// called by: nobody found
// does: State code of the player's normal hit reaction.
//======================================================================
void damageNormal(cPlayer *pEm)
{
  uint16_t *pSeq;
  GLOBAL_WK *game;
  uint16_t *pMot;
  double v4;
  uint32_t *pOption;
  uint32_t v6;
  uint32_t v7;
  uint32_t *pOption2;
  uint32_t *pOption3;
  uint32_t v10;
  uint32_t v11;
  double v12;
  cParts *PartsPtr;
  float *p_y;
  cParts *part;
  cParts *part2;
  float add;
  float muku2Ret;
  float Ret;
  EST_ID id[4];
  Vec pAng;
  Vec pPos;

  pSeq = 0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      cPlayer::beginDamage(pEm);
      game = pG;
      if ( pG->playerHpCur_4FB4 <= 0 )
      {
        pEm->r_no_3_FF = 6;
        game = pG;
      }
      if ( pEm->r_no_3_FF > 6u )
      {
        pEm->r_no_3_FF = 0;
        game = pG;
LABEL_12:
        pMot = (uint16_t *)((char *)game->pOption_50 + game->pOption_50[0x48]);
        pEm->m_Work0_408 = 30.0;
        v4 = 1.0 - pG->deltaTime_70 + 30.0;
      }
      else
      {
        switch ( pEm->r_no_3_FF )
        {
          case 0:
            goto LABEL_12;
          case 1:
            pMot = (uint16_t *)((char *)game->pOption_50 + game->pOption_50[0x49]);
            goto LABEL_7;
          case 2:
          case 4:
            pOption = game->pOption_50;
            v6 = pOption[0x4A];
            v7 = pOption[0x64];
            pEm->m_Work0_408 = 35.0;
            pMot = (uint16_t *)((char *)pOption + v6);
            pSeq = (uint16_t *)((char *)pOption + v7);
            v4 = 1.0 - pG->deltaTime_70 + 35.0;
            break;
          case 3:
          case 5:
            pOption2 = game->pOption_50;
            pMot = (uint16_t *)((char *)pOption2 + pOption2[0x4B]);
            pSeq = (uint16_t *)((char *)pOption2 + pOption2[0x65]);
LABEL_7:
            pEm->m_Work0_408 = 35.0;
            v4 = 1.0 - pG->deltaTime_70 + 35.0;
            break;
          case 6:
            pOption3 = game->pOption_50;
            v10 = pOption3[0x4C];
            v11 = pOption3[0x4D];
            pEm->m_Work0_408 = 999.0;
            pMot = (uint16_t *)((char *)pOption3 + v10);
            pSeq = (uint16_t *)((char *)pOption3 + v11);
            v4 = 1.0 - pG->deltaTime_70 + 999.0;
            break;
        }
      }
      pEm->m_Work0_408 = v4;
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 5u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      if ( 123.0 == pEm->m_Fwork0_448 )
      {
        pEm->m_Work1_42C = 0;
      }
      else
      {
        muku2Ret = Muku2(pEm->ang_A0.y, pEm->m_Fwork0_448, 3.1415927);
        *(float *)id = muku2Ret + pEm->ang_A0.y;
        v12 = *(float *)id;
        pEm->ang_A0.y = *(float *)id;
        add = v12;
        pEm->ang_A0.y = LIMIT_ANGLE(add);
        PartsPtr = cModel::getPartsPtr(pEm, 0);
        PartsPtr->ang_A0.y = PartsPtr->ang_A0.y - muku2Ret;
        pEm->m_Work1_42C = 1;
      }
      if ( pEm->r_no_3_FF != 6 )
        PlSetDamageSe(0);
      pEm->setFace(pEm, FACE_SURPRISE);
      pEm->m_DmgInfo_328.m_Timer_5 |= 0x80u;
      if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
      {
        EmDmBloodSet2(pEm, 3u, 0xEu, 0, ESP_CORE_FLAG_NONE, 0);
        if ( EmGetDmPos(pEm, &pPos, &pAng) )
          SndCall(1u, 0x4Du, &pPos, pEm->id_100, 0, 0);
      }
      pEm->r_no_2_FE = 1;
      goto LABEL_23;
    case 1:
LABEL_23:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 19.700001 && pEm->Motion_1D8.Seq_frame_B8 < 20.299999 )
        pEm->setFace(pEm, FACE_NORMAL);
      if ( pEm->m_Work0_408 > 0.0 )
        pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
      if ( cModel::motionMove(pEm) || pEm->m_Work0_408 <= 0.0 && (Key.btn_on_18.lo & 0x10F) != 0 )
      {
        if ( pEm->r_no_3_FF == 6 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x202;
        }
        else
        {
          *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x500;
          EndPlDamage();
          *(uint32_t *)&pEm->r_no_0_FC = 0;
        }
      }
      if ( pEm->m_Work1_42C )
      {
        p_y = &cModel::getPartsPtr(pEm, 0)->ang_A0.y;
        part = cModel::getPartsPtr(pEm, 0);
        *p_y = Muku2(part->ang_A0.y, 0.0, 0.31415927) + *p_y;
      }
      return;
    case 0xA:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4F]),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x50]),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      id[0] = ChkWaterEffectEnable(&pEm->pos_94) + 0xF;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, id[0], ESP_CORE_FLAG_NONE, 0, pEm, 0);
      pEm->r_no_2_FE = 0xB;
      goto LABEL_37;
    case 0xB:
LABEL_37:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 34.700001 && pEm->Motion_1D8.Seq_frame_B8 < 35.299999 )
        SndCall(5u, 3u, &pEm->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 52.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 53.29999923706055 )
        SndCall(5u, 2u, &pEm->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
      {
        part2 = cModel::getPartsPtr(pEm, 2);
        SndCall(1u, 0x29u, &part2->world_70, 0, 0, 0);
      }
      if ( GetWaterHeight(&pEm->pos_94, &Ret)
        && pEm->pos_94.y < (double)Ret
        && (MotionCheckCrossFrame(&pEm->Motion_1D8, 48.0)
         || MotionCheckCrossFrame(&pEm->Motion_1D8, 54.0)
         || MotionCheckCrossFrame(&pEm->Motion_1D8, 65.0)) )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x23u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      if ( GetWaterHeight(&pEm->pos_94, &Ret)
        && Ret > (double)pEm->childParts_F4->cEm::cModel::world_70.y
        && MotionCheckCrossFrame(&pEm->Motion_1D8, 18.0) )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x24u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      if ( cModel::motionMove(pEm) )
      {
        *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x500;
        EndPlDamage();
        *(uint32_t *)&pEm->r_no_0_FC = 0;
      }
      break;
    default:
      cLog::err_nullsubver(0, 0, "invalid r_no_2 %d", pEm->r_no_2_FE);
      break;
  }
}

//======================================================================
// damageBlow
// FO: 0x00350390 | RVA: 0x00350F90 | VA: 0x00750F90 | address: VERIFIED
// 1.1.0 FO: 0x003512C0 | RVA: 0x00351EC0 | VA: 0x00751EC0 | code: same
// called by: nobody found
// does: State code of the player being knocked down.
//======================================================================
void damageBlow(cPlayer *pEm)
{
  int32_t v2;
  uint32_t *pOption;
  uint32_t v4;
  uint32_t v5;
  EST_ID id2;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  Vec *add;
  float v11;
  float Ret;
  float pEma;
  EST_ID pEmb;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      cPlayer::beginDamage(pEm);
      v2 = pG->playerHpCur_4FB4 <= 0;
      pEm->m_Work0_428 = v2;
      pOption = pG->pOption_50;
      if ( v2 )
      {
        v4 = pOption[0x4E];
        v5 = pOption[0x66];
      }
      else
      {
        v4 = pOption[0x51];
        v5 = pOption[0x67];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + v4),
        (uint16_t *)((char *)pG->pOption_50 + v5),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      add = &pEm->pos_94;
      if ( pEm->m_Work0_428 )
        id2 = ChkWaterEffectEnable(add) + 0xD;
      else
        id2 = ChkWaterEffectEnable(add) + 5;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, id2, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      if ( 123.0 == pEm->m_Fwork0_448 )
      {
        pEm->m_Work1_42C = 0;
      }
      else
      {
        pEma = Muku2(pEm->ang_A0.y, pEm->m_Fwork0_448, 3.1415927);
        v11 = pEm->ang_A0.y + pEma;
        pEm->ang_A0.y = v11;
        pEm->ang_A0.y = LIMIT_ANGLE(v11);
        PartsPtr = cModel::getPartsPtr(pEm, 0);
        PartsPtr->ang_A0.y = PartsPtr->ang_A0.y - pEma;
        pEm->m_Work1_42C = 1;
      }
      if ( pEm->m_Work0_428 )
      {
        part = cModel::getPartsPtr(pEm, 2);
        SndCall(1u, 0x4Au, &part->world_70, 0, 0, 0);
      }
      else
      {
        PlSetDamageSe(0);
      }
      pEm->setFace(pEm, FACE_SURPRISE);
      pEm->m_DmgInfo_328.m_Timer_5 |= 0x80u;
      pEm->m_Work2_430 = 0;
      pEm->r_no_2_FE = 1;
      goto LABEL_15;
    case 1:
LABEL_15:
      if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 20.0) )
        pEm->setFace(pEm, FACE_NORMAL);
      if ( !pEm->m_Work0_428 && pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
        SndCall(5u, 5u, &pEm->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 >= 5.0
        && !pEm->m_Work2_430
        && GetWaterHeight(&pEm->childParts_F4->cEm::cModel::world_70, &Ret)
        && Ret + 400.0 > pEm->childParts_F4->cEm::cModel::world_70.y )
      {
        pEm->m_Work2_430 = 1;
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x24u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      if ( cModel::motionMove(pEm) )
      {
        if ( pEm->m_Work0_428 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x202;
        else
          pEm->r_no_2_FE = 0xA;
      }
      return;
    case 0xA:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4F]),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x50]),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEmb = ChkWaterEffectEnable(&pEm->pos_94) + 0xF;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, pEmb, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      pEm->r_no_2_FE = 0xB;
      goto LABEL_31;
    case 0xB:
LABEL_31:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 34.700001 && pEm->Motion_1D8.Seq_frame_B8 < 35.299999 )
        SndCall(5u, 3u, &pEm->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 52.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 53.29999923706055 )
        SndCall(5u, 2u, &pEm->pos_94, 0, 0, 0);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
      {
        part2 = cModel::getPartsPtr(pEm, 2);
        SndCall(1u, 0x29u, &part2->world_70, 0, 0, 0);
      }
      if ( GetWaterHeight(&pEm->pos_94, &Ret)
        && pEm->pos_94.y < (double)Ret
        && (MotionCheckCrossFrame(&pEm->Motion_1D8, 48.0)
         || MotionCheckCrossFrame(&pEm->Motion_1D8, 54.0)
         || MotionCheckCrossFrame(&pEm->Motion_1D8, 65.0)) )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x23u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      if ( GetWaterHeight(&pEm->pos_94, &Ret)
        && Ret > (double)pEm->childParts_F4->cEm::cModel::world_70.y
        && MotionCheckCrossFrame(&pEm->Motion_1D8, 18.0) )
      {
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x24u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      if ( cModel::motionMove(pEm) )
      {
        *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x500;
        EndPlDamage();
        *(uint32_t *)&pEm->r_no_0_FC = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// damageBlast
// FO: 0x00350A20 | RVA: 0x00351620 | VA: 0x00751620 | address: VERIFIED
// 1.1.0 FO: 0x00351950 | RVA: 0x00352550 | VA: 0x00752550 | code: same
// called by: nobody found
// does: State code of the player being thrown by an explosion.
//======================================================================
void damageBlast(cPlayer *pEm)
{
  cParts *PartsPtr;
  float v3;
  float pEma;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cPlayer::beginDamage(pEm);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x52]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( 123.0 == pEm->m_Fwork0_448 )
    {
      pEm->m_Work1_42C = 0;
    }
    else
    {
      pEma = Muku2(pEm->ang_A0.y, pEm->m_Fwork0_448, 3.1415927);
      v3 = pEm->ang_A0.y + pEma;
      pEm->ang_A0.y = v3;
      pEm->ang_A0.y = LIMIT_ANGLE(v3);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      PartsPtr->ang_A0.y = PartsPtr->ang_A0.y - pEma;
      pEm->m_Work1_42C = 1;
    }
    pEm->setFace(pEm, FACE_SURPRISE);
    pEm->m_DmgInfo_328.m_Timer_5 |= 0x80u;
    pEm->r_no_2_FE = 1;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 19.700001 && pEm->Motion_1D8.Seq_frame_B8 < 20.299999 )
    pEm->setFace(pEm, FACE_NORMAL);
  if ( cModel::motionMove(pEm) )
  {
    *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x500;
    EndPlDamage();
    *(uint32_t *)&pEm->r_no_0_FC = 0;
  }
}

//======================================================================
// Pl_R0_Die
// FO: 0x00350BD0 | RVA: 0x003517D0 | VA: 0x007517D0 | address: VERIFIED
// 1.1.0 FO: 0x00351B00 | RVA: 0x00352700 | VA: 0x00752700 | code: same
// called by: nobody found
// does: State code of the player's death.
//======================================================================
void Pl_R0_Die(cPlayer *pEm)
{
  cPlBody *Body;
  cParts *PartsPtr;
  GLOBAL_WK *game;
  EST_ID pEma;

  if ( pEm->r_no_1_FD )
  {
    if ( pEm->r_no_1_FD != 1 )
    {
      if ( pEm->r_no_1_FD == 2 )
        cModel::motionMove(pEm);
      return;
    }
  }
  else
  {
    cPlayer::beginDamage(pEm);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4C]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4D]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEma = ChkWaterEffectEnable(&pEm->pos_94) + 3;
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, pEma, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    Body = pEm->Body_7E4;
    pEm->m_DmgInfo_328.m_Timer_5 |= 0x80u;
    if ( Body->m_pHead_24 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 4);
      SndCall(1u, 0xDu, &PartsPtr->world_70, 0, 0, 0);
      pEm->setFace(pEm, FACE_SURPRISE);
    }
    pEm->atari_2B4.m_parts_no_18 = 4;
    pEm->r_no_1_FD = 1;
    pEm->m_Work0_428 = 0;
  }
  game = pG;
  if ( (uint8_t)(pG->curPlType_4FC8 - 1) > 1u )
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 39.700001 && pEm->Motion_1D8.Seq_frame_B8 < 40.299999 )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 3u, 1u);
      game = pG;
    }
    if ( pEm->Motion_1D8.Seq_frame_B8 <= 69.699997 || pEm->Motion_1D8.Seq_frame_B8 >= 70.300003 )
      goto LABEL_21;
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 32.700001 && pEm->Motion_1D8.Seq_frame_B8 < 33.299999 )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 3u, 1u);
      game = pG;
    }
    if ( pEm->Motion_1D8.Seq_frame_B8 <= 58.70000076293945 || pEm->Motion_1D8.Seq_frame_B8 >= 59.29999923706055 )
      goto LABEL_21;
  }
  VibSetData((uint32_t)game->pCore_48 + game->pCore_48[7], 3u, 1u);
LABEL_21:
  if ( cModel::motionMove(pEm) )
    pEm->r_no_1_FD = 2;
}

//======================================================================
// Pl_R0_Damage
// FO: 0x00350E60 | RVA: 0x00351A60 | VA: 0x00751A60 | address: VERIFIED
// 1.1.0 FO: 0x00351D90 | RVA: 0x00352990 | VA: 0x00752990 | code: same
// called by: nobody found
// does: Runs the current damage state from funcTbl_768.
//======================================================================
void Pl_R0_Damage(cPlayer *pEm)
{
  funcTbl_768[pEm->r_no_1_FD](pEm);
}

//======================================================================
// wrap_cModel_motionSet_351A90
// FO: 0x00350E90 | RVA: 0x00351A90 | VA: 0x00751A90 | address: VERIFIED
// 1.1.0 FO: 0x00351DC0 | RVA: 0x003529C0 | VA: 0x007529C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_cModel_motionSet_351A90(
        cModel *this,
        uint16_t *mot,
        uint8_t hokan,
        uint16_t frame,
        MOTION_FLAGS_mb stat,
        uint16_t *seq)
{
  cModel::motionSet(this, mot, hokan, frame, stat, seq);
}

//======================================================================
// dynInit_flt_87A718_plusPi_6FED10
// FO: 0x006FE110 | RVA: 0x006FED10 | VA: 0x00AFED10 | address: VERIFIED
// 1.1.0 FO: 0x006FF460 | RVA: 0x00700060 | VA: 0x00B00060 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A718_plusPi_6FED10()
{
  flt_87A718 = flt_81B990 + 3.141592741012573;
}

