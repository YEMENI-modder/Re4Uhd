// game/pl_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 67 | FO 0x0027FDD0 .. 0x006FD360

#include "bio4.h"

// ---- Globals used only by this file ----
float wavePower_1677 = 0.055; // weak | EXE VA 0x00C09EEC (1.1.0: 0x00C0AEEC) VERIFIED
float spd0_1678 = 1000.0; // weak | EXE VA 0x00C09EF0 (1.1.0: 0x00C0AEF0) VERIFIED
float spd1_1679 = 6000.0; // weak | EXE VA 0x00C09EF4 (1.1.0: 0x00C0AEF4) VERIFIED
float flt_80AEFC = 1.5707964; // weak | EXE VA 0x00C09EFC (1.1.0: 0x00C0AEFC) VERIFIED
void (__cdecl *Pl_func_tbl_damageFunc)(cPlayer *) = NULL; // EXE VA 0x00C184AC (1.1.0: 0x00C1BCC4) LIKELY
char sibukiTimer_1681; // weak | EXE VA 0x00C6331C (1.1.0: 0x00C66B9C) VERIFIED
char hamonTimer_1680; // weak | EXE VA 0x00C6331D (1.1.0: 0x00C66B9D) VERIFIED
float flt_866BA0; // weak | EXE VA 0x00C63320 (1.1.0: 0x00C66BA0) VERIFIED

//======================================================================
// PlSetCostume
// FO: 0x0027FDD0 | RVA: 0x002809D0 | VA: 0x006809D0 | address: VERIFIED
// 1.1.0 FO: 0x00280050 | RVA: 0x00280C50 | VA: 0x00680C50 | code: same
// called by: GameContinue, MovieBrowserExec, PlSelect, SubScreenExit, cGameSave::load, gameStageInit, r106_Event, r128_Event_mb
//======================================================================
uint8_t __cdecl PlSetCostume()
{
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // ecx

  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0
    || (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0
    || (Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    return pG->plCostume_4FC9;
  }
  if ( pG->curPlType_4FC8 == PlayerType_Leon )
  {
    if ( pG->subCostume_4FCB != 1 )
    {
      if ( pG->subCostume_4FCB == 2 )
      {
        pG->plCostume_4FC9 = 4;
      }
      else if ( cItemMgr::num(&ItemMgr, 0xFEu, ITEM_CHAR_LEON) )
      {
        pG->plCostume_4FC9 = 2;
      }
      else
      {
        pG->plCostume_4FC9 = Flags_SCENARIO_CheckBit(SCF_R106_EVENT_IDX) != 0;
      }
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( pG->subCostume_4FCB == 1 )
    {
      pG->plCostume_4FC9 = 1;
      goto LABEL_19;
    }
    if ( pG->subCostume_4FCB != 2 )
    {
      pG->plCostume_4FC9 = 0;
      goto LABEL_19;
    }
LABEL_18:
    pG->plCostume_4FC9 = 3;
    goto LABEL_19;
  }
  pG->plCostume_4FC9 = pG->subCostume_4FCB;
LABEL_19:
  pG->pl_flag_4FCE |= 1u;
  return pG->plCostume_4FC9;
}

//======================================================================
// PlGachaInit
// FO: 0x0027FEE0 | RVA: 0x00280AE0 | VA: 0x00680AE0 | address: VERIFIED
// 1.1.0 FO: 0x00280160 | RVA: 0x00280D60 | VA: 0x00680D60 | code: same
// called by: em10_R1_Backhold, em10_R1_Bombhold, em10_R1_C_SawHit, em10_R1_NeckHang, em10_R1_NeckHang_Ashley, em22_R1_JumpAtkHit, em25_R1_Bite, em2b_R1_Strangle (+13 more)
//======================================================================
void __cdecl PlGachaInit()
{
  pPL->m_GachaCtr_568 = 0;
}

//======================================================================
// PlGachaMove
// FO: 0x0027FF00 | RVA: 0x00280B00 | VA: 0x00680B00 | address: VERIFIED
// 1.1.0 FO: 0x00280180 | RVA: 0x00280D80 | VA: 0x00680D80 | code: same
// called by: em10_R1_Backhold, em10_R1_Bombhold, em10_R1_NeckHang, em10_R1_NeckHang_Ashley, em22_R1_JumpAtkHit, em25_R1_Bite, em2b_R1_Strangle, em2d_R1_A_CatchHit (+10 more)
//======================================================================
void __cdecl PlGachaMove()
{
  cPlayer *v0; // edi
  unsigned int v1; // edx
  LO_KEY_BTN lo; // ecx
  int v3; // eax

  v0 = pPL;
  cActionButton::setWii(
    &ActBtn,
    ACT_RESIST,
    SCE_PRIO_5,
    0,
    0,
    ACTCTR_ENFORCE_EXEC,
    DISP_GACHA,
    DISP_0x11,
    ACT_FUNC_NORMAL,
    0);
  v1 = 0;
  if ( WPadMode == 1 )
  {
    if ( (Key.btn_trg_20.hi & HI_KEY_KNIFE) != 0 )
      v1 = 2;
    if ( (Key.btn_trg_20.lo & (LO_KEY_FORWARD|LO_KEY_BACK|LO_KEY_RIGHT|LO_KEY_LEFT)) != 0 )
      ++v1;
    if ( (Key.btn_trg_20.lo & (LO_KEY_CANCEL|LO_KEY_OK)) != 0 )
      ++v1;
    if ( (Key.btn_trg_20.lo & (LO_KEY_LB|LO_KEY_RB)) != 0 )
      ++v1;
    if ( v1 > 3 )
      v1 = 3;
    v0->m_GachaCtr_568 += v1;
  }
  else
  {
    lo = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & (LO_KEY_FORWARD|LO_KEY_BACK|LO_KEY_RIGHT|LO_KEY_LEFT)) != 0 )
    {
      ++v0->m_GachaCtr_568;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & (LO_KEY_CANCEL|LO_KEY_OK)) != 0 )
    {
      ++v0->m_GachaCtr_568;
      lo = Key.btn_trg_20.lo;
    }
    v3 = 0;
    if ( (lo & (LO_KEY_LB|LO_KEY_RB|LO_KEY_R|LO_KEY_L)) != 0 )
    {
      LOBYTE(v3) = iLastUsedController < ControllerType_XInput;
      v0->m_GachaCtr_568 += v3 + 1;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// PlGachaMove2
// FO: 0x00280010 | RVA: 0x00280C10 | VA: 0x00680C10 | address: VERIFIED
// 1.1.0 FO: 0x00280290 | RVA: 0x00280E90 | VA: 0x00680E90 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlGachaMove2()
{
  cPlayer *v0; // edi
  uint32_t m_GachaCtr_568; // ebx
  unsigned int v2; // edx
  LO_KEY_BTN lo; // ecx

  v0 = pPL;
  ++pPL->m_GachaCtr_568;
  m_GachaCtr_568 = v0->m_GachaCtr_568;
  v2 = 0;
  if ( WPadMode == 1 )
  {
    if ( (Key.btn_trg_20.hi & HI_KEY_KNIFE) != 0 )
      v2 = 0xC;
    if ( (Key.btn_trg_20.lo & (LO_KEY_FORWARD|LO_KEY_BACK|LO_KEY_RIGHT|LO_KEY_LEFT)) != 0 )
      v2 += 6;
    if ( (Key.btn_trg_20.lo & (LO_KEY_CANCEL|LO_KEY_OK)) != 0 )
      v2 += 6;
    if ( (Key.btn_trg_20.lo & (LO_KEY_LB|LO_KEY_RB)) != 0 )
      v2 += 6;
    if ( v2 > 0x12 )
      v2 = 0x12;
    v0->m_GachaCtr_568 = v2 + m_GachaCtr_568;
  }
  else
  {
    lo = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & (LO_KEY_FORWARD|LO_KEY_BACK|LO_KEY_RIGHT|LO_KEY_LEFT)) != 0 )
    {
      v0->m_GachaCtr_568 = m_GachaCtr_568 + 6;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & (LO_KEY_CANCEL|LO_KEY_OK)) != 0 )
    {
      v0->m_GachaCtr_568 += 6;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & (LO_KEY_LB|LO_KEY_RB|LO_KEY_R|LO_KEY_L)) != 0 )
      v0->m_GachaCtr_568 += 6;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// PlGachaGet
// FO: 0x00280120 | RVA: 0x00280D20 | VA: 0x00680D20 | address: VERIFIED
// 1.1.0 FO: 0x002803A0 | RVA: 0x00280FA0 | VA: 0x00680FA0 | code: same
// called by: em10_R1_Backhold, em10_R1_Bombhold, em10_R1_C_SawHit, em10_R1_NeckHang, em10_R1_NeckHang_Ashley, em22_R1_JumpAtkHit, em25_R1_Bite, em2b_R1_Strangle (+12 more)
//======================================================================
uint32_t __cdecl PlGachaGet()
{
  uint32_t result; // eax

  result = pPL->m_GachaCtr_568;
  if ( pG->dynamicDifficultyLevel_4F98 < 3u )
    return pPL->m_GachaCtr_568 + (int)result / 2;
  return result;
}

//======================================================================
// PlSetDamageSe
// FO: 0x00280150 | RVA: 0x00280D50 | VA: 0x00680D50 | address: VERIFIED
// 1.1.0 FO: 0x002803D0 | RVA: 0x00280FD0 | VA: 0x00680FD0 | code: same
// called by: damageBlow, damageNormal, em10AtkCk, em10_R1_Backhold, em10_R1_Bombhold, em10_R1_C_SawHit, em10_R1_NeckHang, em10_plemDmMStar (+63 more)
//======================================================================
void __cdecl PlSetDamageSe(int se_no)
{
  uint16_t v1; // si
  cPlayer *v2; // edi
  cParts *PartsPtr; // eax

  v1 = se_no;
  v2 = pPL;
  if ( !se_no )
    v1 = Rnd() % 3 + 9;
  PartsPtr = cModel::getPartsPtr(v2, 4);
  SndCall(1u, v1, &PartsPtr->world_70, 0, 0, 0);
}

//======================================================================
// PlSetCrouch
// FO: 0x002801B0 | RVA: 0x00280DB0 | VA: 0x00680DB0 | address: VERIFIED
// 1.1.0 FO: 0x00280430 | RVA: 0x00281030 | VA: 0x00681030 | code: same
// called by: sceAtFunc_stoop
//======================================================================
void __cdecl PlSetCrouch()
{
  cPlayer *v0; // eax

  v0 = pPL;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v0->r_no_1_FD = 0x11;
  v0->r_no_3_FF = 0;
}

//======================================================================
// PlSetAuxFunc
// FO: 0x002801E0 | RVA: 0x00280DE0 | VA: 0x00680DE0 | address: VERIFIED
// 1.1.0 FO: 0x00280460 | RVA: 0x00281060 | VA: 0x00681060 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlSetAuxFunc(void (__cdecl *ft)(cPlayer *cPl))
{
  pPL->pFuncAux_78C = ft;
}

//======================================================================
// PlSetHand
// FO: 0x00280200 | RVA: 0x00280E00 | VA: 0x00680E00 | address: VERIFIED
// 1.1.0 FO: 0x00280480 | RVA: 0x00281080 | VA: 0x00681080 | code: same
// called by: R219_toroko_go, R219_toroko_ret, R30f_ride, R334_ride_mb, R518_setPosAng_3C2540, r10c_TestPosMove, r113_EventRideShoulder, r201_throwBonbe (+15 more)
//======================================================================
void __cdecl PlSetHand(uint32_t mode, uint32_t flag)
{
  cPlWep::setTrans(pPL->Wep_7D8, mode != 1, flag);
}

//======================================================================
// PlDeleteEff
// FO: 0x00280230 | RVA: 0x00280E30 | VA: 0x00680E30 | address: VERIFIED
// 1.1.0 FO: 0x002804B0 | RVA: 0x002810B0 | VA: 0x006810B0 | code: same
// called by: plem10_Bombhold
//======================================================================
void __cdecl PlDeleteEff()
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pPL, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pPL);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Fu, pPL);
}

//======================================================================
// SubCharSetHand
// FO: 0x00280280 | RVA: 0x00280E80 | VA: 0x00680E80 | address: VERIFIED
// 1.1.0 FO: 0x00280500 | RVA: 0x00281100 | VA: 0x00681100 | code: same
// called by: funcAshley, r208_funcAshley3
//======================================================================
void __cdecl SubCharSetHand(uint32_t type)
{
  if ( pSUB )
  {
    if ( pSUB->id_100 != 2 )
      ((void (__stdcall *)(uint32_t))pSUB->setHand)(type);
  }
}

//======================================================================
// SetPlDamage
// FO: 0x002802B0 | RVA: 0x00280EB0 | VA: 0x00680EB0 | address: VERIFIED
// 1.1.0 FO: 0x00280530 | RVA: 0x00281130 | VA: 0x00681130 | code: same
// called by: EmCatchPLSet, EscapeAction, EscapeAction2, Obj41AtkCk, R226EventRoboWalkBridgeStart, R226EventRoboWalkPassageStart, R226Main, R30f_ride2 (+101 more)
//======================================================================
void __cdecl SetPlDamage(cEm *pEm, void (__cdecl *ft)(cPlayer *))
{
  cPlayer *v2; // esi
  cPlayer *v3; // eax

  v2 = pPL;
  cPlayer::beginDamage(pPL);
  Pl_func_tbl_damageFunc = ft;
  v3 = pPL;
  *(_WORD *)&pPL->r_no_1_FD = 0;
  v3->r_no_3_FF = 0;
  v3->r_no_0_FC = 4;
  cDmgInfo::set(&v2->m_DmgInfo_328, 0, 0xAu);
  v2->pEmCatch_3C0 = pEm;
}

//======================================================================
// EndPlDamage
// FO: 0x00280320 | RVA: 0x00280F20 | VA: 0x00680F20 | address: VERIFIED
// 1.1.0 FO: 0x002805A0 | RVA: 0x002811A0 | VA: 0x006811A0 | code: same
// called by: R334_playerDamageMotion_426470, damageBlast, damageBlow, damageNormal, em10_plemDmMStar, em31plemEscape, em38_plemBackjump, em38_plemEscape (+110 more)
//======================================================================
void __cdecl EndPlDamage()
{
  cPlayer *v0; // esi
  cDmgInfo *p_m_DmgInfo_328; // ecx
  cPlayer *v2; // eax
  cPlWep *Wep_7D8; // eax

  v0 = pPL;
  p_m_DmgInfo_328 = &pPL->m_DmgInfo_328;
  pPL->pFile_380 = pPL->pFile2_384;
  cDmgInfo::clear(p_m_DmgInfo_328);
  v2 = pPL;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v2->r_no_1_FD = 0;
  v2->r_no_3_FF = 0;
  v0->atari_2B4.m_flag_1A |= 0x300u;
  cAtariInfo::setPriority(&v0->atari_2B4, PRI_NORMAL);
  if ( pG->curPlType_4FC8 != PlayerType_Ashley )
  {
    cPlWep::setTrans(v0->Wep_7D8, 1, 0);
    Wep_7D8 = v0->Wep_7D8;
    if ( Wep_7D8->m_pWep_34 )
      Wep_7D8->m_pWep_34->setHand(Wep_7D8->m_pWep_34);
  }
  cAtariInfo::set(&v0->atari_2B4, 400.0, 200.0, 0xA);
  cPlayer::endDamage(v0);
}

//======================================================================
// SetSubAux
// FO: 0x00280400 | RVA: 0x00281000 | VA: 0x00681000 | address: VERIFIED
// 1.1.0 FO: 0x00280680 | RVA: 0x00281280 | VA: 0x00681280 | code: same
// called by: R208Main, R30dCoopSwitch, R30dShutterFrontEvent, SetSubBulldozer, first_in, r11e_EmSet_exit, r206_snipe, r208_SubUnderCrankExec (+6 more)
//======================================================================
void __cdecl SetSubAux(void (__cdecl *ft)(cSubChar *), void (__cdecl *ftdm)(cSubChar *))
{
  cSubChar *v2; // eax

  v2 = pSUB;
  if ( pSUB )
  {
    if ( pSUB->id_100 != 2 )
    {
      pSUB->auxMoveFn_5AC = ft;
      v2->m_DmgInfo_328.m_Flag_4 = 0;
      v2->auxDamageFn_5B0 = ftdm;
      *(_DWORD *)&v2->r_no_0_FC = 0xF00;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ERROR: SetSubAux() ASHLEY NOT FOUND.");
  }
}

//======================================================================
// SetSubBulldozer
// FO: 0x00280460 | RVA: 0x00281060 | VA: 0x00681060 | address: VERIFIED
// 1.1.0 FO: 0x002806E0 | RVA: 0x002812E0 | VA: 0x006812E0 | code: same
// called by: Obj_bull_drive, Obj_bull_look, Obj_bull_lookback, Obj_bull_operation, Sub_dm_bull, cObjBull::setSubBullDrive, cObjBull::setSubBullFinger, cObjBull::setSubBullLookBack (+5 more)
//======================================================================
void __cdecl SetSubBulldozer(void (__cdecl *ft)(cSubChar *), void (__cdecl *ftdm)(cSubChar *))
{
  cSubChar *v2; // eax

  v2 = pSUB;
  if ( pSUB )
  {
    if ( pSUB->id_100 != 2 )
    {
      pSUB->auxMoveFn_5AC = ft;
      v2->auxDamageFn_5B0 = ftdm;
      *(_DWORD *)&v2->r_no_0_FC = 3;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ERROR: SetSubAux() ASHLEY NOT FOUND.");
  }
}

//======================================================================
// EndSubDamage
// FO: 0x002804C0 | RVA: 0x002810C0 | VA: 0x006810C0 | address: VERIFIED
// 1.1.0 FO: 0x00280740 | RVA: 0x00281340 | VA: 0x00681340 | code: same
// called by: em3c_subemSit, em3c_subemSurprised, subBoatGetoff, subDoorKick, subem10DmGondolaShake, subem10_NeckHang_Luis, subem10_TakeAway, subem2a_Trap1Bite (+3 more)
//======================================================================
void __cdecl EndSubDamage()
{
  cSubChar *v0; // esi
  uint8_t id_100; // al
  cDmgInfo *p_m_DmgInfo_328; // ecx
  cDmgInfo *v3; // ecx

  v0 = pSUB;
  if ( pSUB )
  {
    id_100 = pSUB->id_100;
    switch ( id_100 )
    {
      case 3u:
        p_m_DmgInfo_328 = &pSUB->m_DmgInfo_328;
        pSUB->pFile_380 = pSUB->pFile2_384;
        cDmgInfo::clear(p_m_DmgInfo_328);
        cSubChar::endDamage(v0);
        break;
      case 4u:
        v3 = &pSUB->m_DmgInfo_328;
        pSUB->pFile_380 = pSUB->pFile2_384;
        cDmgInfo::clear(v3);
        v0->modelSet(v0);
        *(_DWORD *)&v0->r_no_0_FC = 0;
        v0->atari_2B4.m_flag_1A |= 0x300u;
LABEL_9:
        cAtariInfo::setPriority(&v0->atari_2B4, PRI_NORMAL);
        cAtariInfo::set(&v0->atari_2B4, 400.0, 200.0, 0xA);
        return;
      case 2u:
        pSUB->pFile_380 = pSUB->pFile2_384;
        cDmgInfo::clear(&v0->m_DmgInfo_328);
        v0->modelSet(v0);
        break;
      default:
        return;
    }
    *(_DWORD *)&v0->r_no_0_FC = 0;
    v0->atari_2B4.m_flag_1A |= 0x300u;
    goto LABEL_9;
  }
}

//======================================================================
// cPlayer::toWalk
// FO: 0x002805E0 | RVA: 0x002811E0 | VA: 0x006811E0 | address: VERIFIED
// 1.1.0 FO: 0x00280860 | RVA: 0x00281460 | VA: 0x00681460 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlayer::toWalk(cPlayer *this, Vec *to, float rate)
{
  float z; // eax

  this->m_Work0_428 = 0;
  this->m_VecWork0_44C.x = to->x;
  this->m_VecWork0_44C.y = to->y;
  z = to->z;
  this->m_Fwork0_448 = rate;
  this->m_VecWork0_44C.z = z;
  *(_DWORD *)&this->r_no_0_FC = 0x105;
}

//======================================================================
// cPlayer::getEventStat
// FO: 0x00280640 | RVA: 0x00281240 | VA: 0x00681240 | address: VERIFIED
// 1.1.0 FO: 0x002808C0 | RVA: 0x002814C0 | VA: 0x006814C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall cPlayer::getEventStat(cPlayer *this)
{
  return this->m_Work0_428;
}

//======================================================================
// SubCharCtrlHide
// FO: 0x00280650 | RVA: 0x00281250 | VA: 0x00681250 | address: VERIFIED
// 1.1.0 FO: 0x002808D0 | RVA: 0x002814D0 | VA: 0x006814D0 | code: same
// called by: SceAtCheckHideProc, sceAtFunc_hide
//======================================================================
void __cdecl SubCharCtrlHide(Vec *pos, int type)
{
  cSubChar *v2; // eax

  v2 = pSUB;
  if ( pSUB->id_100 != 2 )
  {
    if ( type )
    {
      if ( type == 1 )
      {
        pSUB->m_VecWork0_588.x = pos->x;
        v2->m_VecWork0_588.y = pos->y;
        v2->m_VecWork0_588.z = pos->z;
        v2->m_Work0_574 = 1;
        *(_DWORD *)&v2->r_no_0_FC = 0x1000;
      }
    }
    else
    {
      pSUB->fWork2_56C = 1.0;
    }
  }
}

//======================================================================
// PlSetLadder
// FO: 0x002806D0 | RVA: 0x002812D0 | VA: 0x006812D0 | address: VERIFIED
// 1.1.0 FO: 0x00280950 | RVA: 0x00281550 | VA: 0x00681550 | code: same
// called by: sceAtFunc_ladder
//======================================================================
void __cdecl PlSetLadder(Vec *pos, float ang_y, int level)
{
  cPlayer *v3; // esi
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+18h] [ebp-10h] BYREF

  v3 = pPL;
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  cDmgInfo::set(&v3->m_DmgInfo_328, 0, 0x80u);
  a.x = 0.0;
  a.y = 0.0;
  a.z = 0.0;
  PSMTXMultVecSR(v3->mat_C, &a, &a);
  PSVECAdd(&a, pos, &a);
  cModel::setPos(v3, &a);
  newAng.x = 0.0;
  newAng.y = ang_y;
  newAng.z = 0.0;
  cModel::setAng(v3, &newAng);
  *(_DWORD *)&v3->r_no_0_FC = 0x1000;
  if ( level <= 0 )
  {
    v3->r_no_2_FE = 0xA;
    v3->m_Work0_428 = 0xFFFFFFFE - level;
  }
  else
  {
    v3->r_no_2_FE = 0;
    v3->m_Work0_428 = level - 2;
  }
}

//======================================================================
// PlSetNeck
// FO: 0x002807F0 | RVA: 0x002813F0 | VA: 0x006813F0 | address: VERIFIED
// 1.1.0 FO: 0x00280A70 | RVA: 0x00281670 | VA: 0x00681670 | code: same
// called by: PlBoatMove, PlBoatMove_pl0f
//======================================================================
void __cdecl PlSetNeck(int mode)
{
  cPlNeck::setMode(pPL->Neck_7DC, mode);
}

//======================================================================
// PlRegistMotion
// FO: 0x00280810 | RVA: 0x00281410 | VA: 0x00681410 | address: VERIFIED
// 1.1.0 FO: 0x00280A90 | RVA: 0x00281690 | VA: 0x00681690 | code: same
// called by: R21bInit, R21dInit, R223Init, R224Init, R227Init, R243Init, R300Init, R301Init (+10 more)
//======================================================================
void __cdecl PlRegistMotion(
        uint32_t m00,
        uint32_t s00,
        uint32_t m01,
        uint32_t s01,
        uint32_t m02,
        uint32_t s02,
        uint32_t m03,
        uint32_t s03,
        uint32_t m04,
        uint32_t s04,
        uint32_t m05,
        uint32_t s05)
{
  cPlayer *v12; // eax

  v12 = pPL;
  if ( m00 )
    *pPL->m_MotTbl2_470 = m00;
  if ( s00 )
    v12->m_MotTbl2_470[1] = s00;
  if ( m01 )
    v12->m_MotTbl2_470[2] = m01;
  if ( s01 )
    v12->m_MotTbl2_470[3] = s01;
  if ( m02 )
    v12->m_MotTbl2_470[4] = m02;
  if ( s02 )
    v12->m_MotTbl2_470[5] = s02;
  if ( m03 )
    v12->m_MotTbl2_470[6] = m03;
  if ( s03 )
    v12->m_MotTbl2_470[7] = s03;
  if ( m04 )
    v12->m_MotTbl2_470[8] = m04;
  if ( s04 )
    v12->m_MotTbl2_470[9] = s04;
  if ( m05 )
    v12->m_MotTbl2_470[0xA] = m05;
  if ( s05 )
    v12->m_MotTbl2_470[0xB] = s05;
}

//======================================================================
// SubCharRegistMotion
// FO: 0x00280910 | RVA: 0x00281510 | VA: 0x00681510 | address: VERIFIED
// 1.1.0 FO: 0x00280B90 | RVA: 0x00281790 | VA: 0x00681790 | code: same
// called by: r326_setSubCharMotion
//======================================================================
void __cdecl SubCharRegistMotion(uint32_t m00, uint32_t s00)
{
  cSubChar *v2; // ecx

  if ( pSUB )
  {
    v2 = pSUB;
    if ( pSUB->id_100 != 2 )
    {
      if ( m00 )
        pSUB->m_MotTbl2_5CC[0] = (uint16_t *)m00;
      if ( s00 )
        v2->m_MotTbl2_5CC[1] = (uint16_t *)s00;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SubCharRegistMotion() NO SUBCHAR");
  }
}

//======================================================================
// PlRegistRoomEff
// FO: 0x00280970 | RVA: 0x00281570 | VA: 0x00681570 | address: VERIFIED
// 1.1.0 FO: 0x00280BF0 | RVA: 0x002817F0 | VA: 0x006817F0 | code: same
// called by: R229Init, gameRoomInit
//======================================================================
void __cdecl PlRegistRoomEff(PlEffRoom *er)
{
  pPL->m_pEffRoom_790 = er;
}

//======================================================================
// PlReloadBullet
// FO: 0x00280990 | RVA: 0x00281590 | VA: 0x00681590 | address: VERIFIED
// 1.1.0 FO: 0x00280C10 | RVA: 0x00281810 | VA: 0x00681810 | code: same
// called by: SubScreenExit, sceAtGetItem, sceAtGetItem_NoModel
//======================================================================
void __cdecl PlReloadBullet()
{
  cPlWep *Wep_7D8; // ecx

  if ( pG->curPlType_4FC8 != PlayerType_Ashley )
  {
    switch ( pG->weapon_no_4FC0 )
    {
      case 0xDu:
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Cu:
      case 0x1Fu:
      case 0x20u:
        Wep_7D8 = pPL->Wep_7D8;
        if ( Wep_7D8->m_pWep_34 )
          Wep_7D8->m_pWep_34->setMotion(Wep_7D8->m_pWep_34, pPL);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// joyFireOn
// FO: 0x00280A20 | RVA: 0x00281620 | VA: 0x00681620 | address: VERIFIED
// 1.1.0 FO: 0x00280CA0 | RVA: 0x002818A0 | VA: 0x006818A0 | code: same
// called by: knife_r2_set, pl0a_wep07_r2_set, wep02_r2_set, wep07_r2_set, wep07_r3_fire10, wep09_r2_set, wep11_r2_set, wep11_r3_fire10 (+8 more)
//======================================================================
BOOL __cdecl joyFireOn()
{
  GLOBAL_WK *v0; // ecx
  BOOL result; // eax

  if ( (Key.btn_on_18.lo & KEY_FIRE) != 0 )
  {
    v0 = pG;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_ACT_DONT_FIRE) == 0 && (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) == 0 )
      return 1;
    if ( !pSys->pad_type_B )
    {
      pG->Flags_STATUS_0_501C[0] |= STA_PL_ACTION;
      v0 = pG;
    }
    result = 1;
    if ( HIBYTE(v0->curRoomId_4FAC) == 1 && LOBYTE(v0->curRoomId_4FAC) == 0x1C )
    {
      if ( (v0->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) != 0 )
      {
        v0->Flags_ROOM_0_174[0] |= 0x20000000u;
        return 0;
      }
LABEL_12:
      if ( pSys->pad_type_B == 1 )
        return result;
      return 0;
    }
    if ( (v0->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) == 0 )
      goto LABEL_12;
  }
  return 0;
}

//======================================================================
// joyFireOff
// FO: 0x00280AE0 | RVA: 0x002816E0 | VA: 0x006816E0 | address: VERIFIED
// 1.1.0 FO: 0x00280D60 | RVA: 0x00281960 | VA: 0x00681960 | code: same
// called by: wep51_r2_set
//======================================================================
BOOL __cdecl joyFireOff()
{
  if ( (Key.btn_on_18.lo & KEY_FIRE) != 0 )
    return 0;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_ACT_DONT_FIRE) != 0 || (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) != 0 )
  {
    if ( !pSys->pad_type_B )
    {
      pG->Flags_STATUS_0_501C[0] |= STA_PL_ACTION;
      return 0;
    }
    if ( (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) != 0 )
      return 0;
  }
  return 1;
}

//======================================================================
// joyFireTrg
// FO: 0x00280B50 | RVA: 0x00281750 | VA: 0x00681750 | address: VERIFIED
// 1.1.0 FO: 0x00280DD0 | RVA: 0x002819D0 | VA: 0x006819D0 | code: same
// called by: knife_r2_set, wep02_r2_set, wep07_r2_set, wep09_r2_set, wep11_r2_set, wep14_r2_set, wep17_r2_set, wep19_r2_set (+3 more)
//======================================================================
BOOL __cdecl joyFireTrg()
{
  if ( !pSys->pad_type_B )
  {
    if ( (Key.btn_trg_20.lo & KEY_FIRE) != 0 )
    {
      if ( (pG->Flags_STATUS_0_501C[0] & STA_ACT_DONT_FIRE) == 0 && (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) == 0 )
        return 1;
      pG->Flags_STATUS_0_501C[0] |= STA_PL_ACTION;
    }
    return 0;
  }
  if ( (Key.btn_trg_20.lo & KEY_A) != 0
    && ((pG->Flags_STATUS_0_501C[0] & STA_ACT_DONT_FIRE) != 0 || (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) != 0) )
  {
    pG->Flags_STATUS_0_501C[0] |= STA_PL_ACTION;
    return 0;
  }
  else
  {
    if ( (Key.btn_trg_20.lo & KEY_FIRE) == 0 )
      return 0;
    return (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) == 0;
  }
}

//======================================================================
// joyKnifeOn
// FO: 0x00280C20 | RVA: 0x00281820 | VA: 0x00681820 | address: VERIFIED
// 1.1.0 FO: 0x00280EA0 | RVA: 0x00281AA0 | VA: 0x00681AA0 | code: same
// called by: knife_r2_set, knife_r3_fire10
//======================================================================
BOOL __cdecl joyKnifeOn()
{
  return (Key.btn_on_18.hi & HI_KEY_KNIFE) != 0;
}

//======================================================================
// joyKnifeTrg
// FO: 0x00280C50 | RVA: 0x00281850 | VA: 0x00681850 | address: VERIFIED
// 1.1.0 FO: 0x00280ED0 | RVA: 0x00281AD0 | VA: 0x00681AD0 | code: same
// called by: knife_r2_set, knife_r3_fire10
//======================================================================
BOOL __cdecl joyKnifeTrg()
{
  return (Key.btn_trg_20.hi & HI_KEY_KNIFE) != 0;
}

//======================================================================
// joyAutoKnife
// FO: 0x00280C80 | RVA: 0x00281880 | VA: 0x00681880 | address: VERIFIED
// 1.1.0 FO: 0x00280F00 | RVA: 0x00281B00 | VA: 0x00681B00 | code: same
// called by: cPlayer::actionSelect, knife_r2_set, knife_r3_fire10
//======================================================================
BOOL __cdecl joyAutoKnife()
{
  if ( pG->curPlType_4FC8 )
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
    {
      if ( pG->field_joyLKamaeRelated_847D )
        return 0;
    }
    else if ( pG->curPlType_4FC8 != PlayerType_Krauser )
    {
      return 0;
    }
  }
  return CamCtrl.r0_34 != 0x10 && CamCtrl.r0_34 != 0x11 && (Key.btn_trg_20.hi & HI_KEY_KNIFE2) != 0;
}

//======================================================================
// PlWaterProc
// FO: 0x00280CE0 | RVA: 0x002818E0 | VA: 0x006818E0 | address: VERIFIED
// 1.1.0 FO: 0x00280F60 | RVA: 0x00281B60 | VA: 0x00681B60 | code: same
// called by: cPlayer::move
//======================================================================
void __cdecl PlWaterProc(cPlayer *a1)
{
  double v1; // st7
  float y; // edx
  float z; // eax
  float Distance_0; // [esp+10h] [ebp-4h]

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0 )
  {
    if ( !((unsigned __int8)++hamonTimer_1680 % 0xD) )
      EstSet_0(
        a1,
        0xFFFFFFFF,
        0,
        0,
        a1->m_pEffRoom_790->type0_0,
        a1->m_pEffRoom_790->id0_4,
        ESP_CORE_FLAG_NONE,
        0,
        a1,
        0);
    Distance_0 = GetDistance_0(&a1->m_PosOldWater_574, &a1->pos_94);
    v1 = Distance_0;
    if ( sibukiTimer_1681 )
    {
      --sibukiTimer_1681;
    }
    else if ( spd1_1679 >= v1 )
    {
      if ( spd0_1678 < v1 )
      {
        EstSet_0(
          a1,
          0xFFFFFFFF,
          0,
          0,
          a1->m_pEffRoom_790->type1_8,
          a1->m_pEffRoom_790->id1_C,
          ESP_CORE_FLAG_NONE,
          0,
          a1,
          0);
        sibukiTimer_1681 = 0x10;
      }
    }
    else
    {
      EstSet_0(
        a1,
        0xFFFFFFFF,
        0,
        0,
        a1->m_pEffRoom_790->type2_10,
        a1->m_pEffRoom_790->id2_14,
        ESP_CORE_FLAG_NONE,
        0,
        a1,
        0);
      sibukiTimer_1681 = 0xA;
    }
    if ( spd0_1678 < (double)Distance_0 )
      AddWaterPower(&pPL->pos_94, wavePower_1677);
    y = a1->pos_94.y;
    z = a1->pos_94.z;
    a1->m_PosOldWater_574.x = a1->pos_94.x;
    a1->m_PosOldWater_574.y = y;
    a1->m_PosOldWater_574.z = z;
  }
}
// 80AEEC: using guessed type float wavePower_1677;
// 80AEF0: using guessed type float spd0_1678;
// 80AEF4: using guessed type float spd1_1679;
// 866B9C: using guessed type char sibukiTimer_1681;
// 866B9D: using guessed type char hamonTimer_1680;

//======================================================================
// PlMotionReset
// FO: 0x00280E80 | RVA: 0x00281A80 | VA: 0x00681A80 | address: VERIFIED
// 1.1.0 FO: 0x00281100 | RVA: 0x00281D00 | VA: 0x00681D00 | code: same
// called by: Event::ExeEndEvt, SubScreenExit, sceAtGetItem, sceAtGetItem_NoModel
//======================================================================
void __cdecl PlMotionReset()
{
  cPlayer *v0; // esi
  uint8_t r_no_1_FD; // al
  PlayerType curPlType_4FC8; // cl
  cPlBody *Body_7E4; // eax
  cPlWep *Wep_7D8; // eax
  cPlWep *v5; // eax

  pPL->Motion_1D8.Seq_speed_C0 = 1.0;
  v0 = pPL;
  if ( !pPL->r_no_0_FC )
  {
    r_no_1_FD = pPL->r_no_1_FD;
    if ( r_no_1_FD != 0xF && r_no_1_FD != 0x11 && r_no_1_FD != 6 )
    {
      curPlType_4FC8 = pG->curPlType_4FC8;
      if ( curPlType_4FC8 )
      {
        if ( curPlType_4FC8 == PlayerType_Ada )
        {
          if ( pG->field_joyLKamaeRelated_847D )
          {
LABEL_18:
            v0->m_Hokan_549 = 0;
            v0->m_Frame_544 = 0.0;
            *(_DWORD *)&v0->r_no_0_FC = 0x1000000;
            return;
          }
        }
        else if ( curPlType_4FC8 != PlayerType_Krauser )
        {
          goto LABEL_18;
        }
      }
      if ( curPlType_4FC8 == PlayerType_Ada )
        pPL->setRightHand(pPL, 1);
      Body_7E4 = v0->Body_7E4;
      if ( Body_7E4->m_pKnife_2C )
        Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
      Wep_7D8 = v0->Wep_7D8;
      if ( Wep_7D8->m_pWepHand_38 )
        Wep_7D8->m_pWepHand_38->cObjWep__interrupt(Wep_7D8->m_pWepHand_38);
      v5 = v0->Wep_7D8;
      if ( v5->m_pWep_34 )
        v5->m_pWep_34->cObjWep__interrupt(v5->m_pWep_34);
      goto LABEL_18;
    }
  }
}

//======================================================================
// SubCharCheckHealing
// FO: 0x00280F90 | RVA: 0x00281B90 | VA: 0x00681B90 | address: VERIFIED
// 1.1.0 FO: 0x00281210 | RVA: 0x00281E10 | VA: 0x00681E10 | code: same
// called by: SubScreenExec
//======================================================================
int __cdecl SubCharCheckHealing()
{
  Vec ret_cross; // [esp+0h] [ebp-34h] BYREF
  Vec ret_norm; // [esp+Ch] [ebp-28h] BYREF
  Vec pos1; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+24h] [ebp-10h] BYREF

  if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) != 0 )
    return 0xFFFFFFFF;
  if ( GetDistance(&pPL->pos_94, &pSUB->pos_94) > 25000000.0 )
    return 0;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_SUB_BULLDOZER) == 0 )
  {
    pos0 = cModel::getPartsPtr(pPL, 4)->world_70;
    pos1 = cModel::getPartsPtr(pSUB, 4)->world_70;
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0)
      || EmHitCheck(&ret_cross, &ret_norm, &pos0, &pos1, 1u) )
    {
      return 0;
    }
  }
  return pSUB->r_no_0_FC || pSUB->r_no_1_FD != 0x10;
}

//======================================================================
// SubCharMotionReset
// FO: 0x00281110 | RVA: 0x00281D10 | VA: 0x00681D10 | address: VERIFIED
// 1.1.0 FO: 0x00281390 | RVA: 0x00281F90 | VA: 0x00681F90 | code: same
// called by: SubScreenExit
//======================================================================
bool __cdecl SubCharMotionReset()
{
  cSubChar *v0; // ecx
  bool result; // al

  v0 = pSUB;
  if ( !pSUB )
    return 0;
  if ( pSUB->r_no_0_FC )
    return 0;
  result = 1;
  if ( pSUB->r_no_1_FD > 1u )
    return 0;
  pSUB->r_no_0_FC = 0;
  *(_WORD *)&v0->r_no_1_FD = 0;
  v0->r_no_3_FF = 1;
  return result;
}

//======================================================================
// PlSetEyeMode
// FO: 0x00281160 | RVA: 0x00281D60 | VA: 0x00681D60 | address: VERIFIED
// 1.1.0 FO: 0x002813E0 | RVA: 0x00281FE0 | VA: 0x00681FE0 | code: same
// called by: OpeSetOpenTerm, OpeSetOpenTermEnd
//======================================================================
void __cdecl PlSetEyeMode(uint8_t mode)
{
  pPL->m_EyeMode_56E = mode;
}

//======================================================================
// PlGetDirY
// FO: 0x00281180 | RVA: 0x00281D80 | VA: 0x00681D80 | address: VERIFIED
// 1.1.0 FO: 0x00281400 | RVA: 0x00282000 | VA: 0x00682000 | code: same
// called by: cAnalysis::aimCheck
//======================================================================
float __cdecl PlGetDirY()
{
  return pPL->Waist_7E0->field_4 + pPL->ang_A0.y;
}

//======================================================================
// PlRegistBoss
// FO: 0x002811B0 | RVA: 0x00281DB0 | VA: 0x00681DB0 | address: VERIFIED
// 1.1.0 FO: 0x00281430 | RVA: 0x00282030 | VA: 0x00682030 | code: same
// called by: R332EventS00End, R356RocketShootMain
//======================================================================
void __cdecl PlRegistBoss(cEm *pEm, uint32_t rmf)
{
  cPlayer *v2; // eax

  v2 = pPL;
  pPL->m_pBoss_794 = pEm;
  v2->m_pBossRmf_798 = rmf;
}

//======================================================================
// PlIsArmor
// FO: 0x002811E0 | RVA: 0x00281DE0 | VA: 0x00681DE0 | address: VERIFIED
// 1.1.0 FO: 0x00281460 | RVA: 0x00282060 | VA: 0x00682060 | code: same
// called by: LifeDownSet2
//======================================================================
bool __cdecl PlIsArmor()
{
  return (pG->Flags_SYSTEM_0_54 & SYS_HARD_MODE) == 0
      && pG->curPlType_4FC8 == PlayerType_Leon
      && cItemMgr::num_0(&ItemMgr, 0xFEu) != 0;
}

//======================================================================
// PlSetWhistle
// FO: 0x00281220 | RVA: 0x00281E20 | VA: 0x00681E20 | address: VERIFIED
// 1.1.0 FO: 0x002814A0 | RVA: 0x002820A0 | VA: 0x006820A0 | code: same
// called by: SceAtCheckHideProc
//======================================================================
bool __cdecl PlSetWhistle()
{
  cPlayer *v1; // esi
  uint8_t r_no_1_FD; // al

  if ( (Key.btn_trg_20.lo & 0x200) == 0
    || (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0
    || (pG->Flags_STATUS_1_5020[0] & STA_SUBCHAR_CTRL) == 0 )
  {
    return 0;
  }
  v1 = pPL;
  r_no_1_FD = pPL->r_no_1_FD;
  if ( r_no_1_FD >= 7u || r_no_1_FD == 6 && (pPL->r_no_2_FE == 2 || pPL->r_no_2_FE == 4 || pPL->r_no_2_FE == 6) )
    return 0;
  cPlayer::interrupt((cPlKlauser *)pPL);
  *(_DWORD *)&v1->r_no_0_FC = 0x1400;
  return 1;
}

//======================================================================
// PlSetFace
// FO: 0x002812B0 | RVA: 0x00281EB0 | VA: 0x00681EB0 | address: VERIFIED
// 1.1.0 FO: 0x00281530 | RVA: 0x00282130 | VA: 0x00682130 | code: same
// called by: em10AtkCk, em10_R1_Backhold, em10_R1_Bombhold, em10_R1_NeckHang, em10_R1_br_Catch, em22_R1_JumpAtkHit, em22_R1_ParaAtkHit, em25_R1_Bite (+46 more)
//======================================================================
void __cdecl PlSetFace(FACE_TYPE type)
{
  if ( type == FACE_SURPRISE )
  {
    pPL->setFace(pPL, FACE_SURPRISE);
  }
  else if ( type == FACE_SHOUT )
  {
    pPL->setFace(pPL, FACE_SHOUT);
  }
  else
  {
    pPL->setFace(pPL, FACE_NORMAL);
  }
}

//======================================================================
// SubCharSetFace
// FO: 0x00281310 | RVA: 0x00281F10 | VA: 0x00681F10 | address: VERIFIED
// 1.1.0 FO: 0x00281590 | RVA: 0x00282190 | VA: 0x00682190 | code: same
// called by: em10_R1_NeckHang_Luis, em2a_R1_Trap1BiteSub, em2b_R1_Catch, em2b_R1_SubCatch, em36AtkCk2
//======================================================================
void __cdecl SubCharSetFace(int type)
{
  if ( pSUB->id_100 == 3 )
    pSUB->setFace(pSUB, type);
}

//======================================================================
// SubCharIgnorePants
// FO: 0x00281340 | RVA: 0x00281F40 | VA: 0x00681F40 | address: VERIFIED
// 1.1.0 FO: 0x002815C0 | RVA: 0x002821C0 | VA: 0x006821C0 | code: same
// called by: r208_CarryOnShoulder
//======================================================================
void __cdecl SubCharIgnorePants(int frame)
{
  if ( pSUB )
  {
    if ( pSUB->id_100 != 2 )
      cSubChar::ignorePants(pSUB, frame);
  }
}

//======================================================================
// bitset_set_281F70
// FO: 0x00281370 | RVA: 0x00281F70 | VA: 0x00681F70 | address: VERIFIED
// 1.1.0 FO: 0x002815F0 | RVA: 0x002821F0 | VA: 0x006821F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall bitset_set_281F70(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

  result = this;
  if ( a2 < 0x10 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_clear_281FA0
// FO: 0x002813A0 | RVA: 0x00281FA0 | VA: 0x00681FA0 | address: VERIFIED
// 1.1.0 FO: 0x00281620 | RVA: 0x00282220 | VA: 0x00682220 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall bitset_clear_281FA0(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

  result = this;
  if ( a2 < 0x10 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// check_bit_in_word
// FO: 0x002813D0 | RVA: 0x00281FD0 | VA: 0x00681FD0 | address: VERIFIED
// 1.1.0 FO: 0x00281650 | RVA: 0x00282250 | VA: 0x00682250 | code: same
// called by: nobody found
//======================================================================
// Check if specific bit is set in 16-bit word value
int __thiscall check_bit_in_word(unsigned __int16 *word_ptr, unsigned int bit_index)
{
  if ( bit_index < 0x10 )
    return *word_ptr & (1 << bit_index);
  else
    return 0;
}

//======================================================================
// bitset_clear_282000
// FO: 0x00281400 | RVA: 0x00282000 | VA: 0x00682000 | address: VERIFIED
// 1.1.0 FO: 0x00281680 | RVA: 0x00282280 | VA: 0x00682280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall bitset_clear_282000(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

  result = this;
  if ( a2 < 0x10 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_set_282030
// FO: 0x00281430 | RVA: 0x00282030 | VA: 0x00682030 | address: VERIFIED
// 1.1.0 FO: 0x002816B0 | RVA: 0x002822B0 | VA: 0x006822B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_set_282030(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_set_282060
// FO: 0x00281460 | RVA: 0x00282060 | VA: 0x00682060 | address: VERIFIED
// 1.1.0 FO: 0x002816E0 | RVA: 0x002822E0 | VA: 0x006822E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall bitset_set_282060(_BYTE *this, unsigned int a2)
{
  _BYTE *result; // eax

  result = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// sub_282090
// FO: 0x00281490 | RVA: 0x00282090 | VA: 0x00682090 | address: VERIFIED
// 1.1.0 FO: 0x00281710 | RVA: 0x00282310 | VA: 0x00682310 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_282090(int this, int a2)
{
  *(_DWORD *)(this + 0x758) = a2;
  *(_BYTE *)(this + 0x760) |= 0x40u;
  return a2;
}

//======================================================================
// sub_2820B0
// FO: 0x002814B0 | RVA: 0x002820B0 | VA: 0x006820B0 | address: VERIFIED
// 1.1.0 FO: 0x00281730 | RVA: 0x00282330 | VA: 0x00682330 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2820B0(int this, int a2)
{
  int result; // eax

  result = a2;
  *(_DWORD *)(this + 0x74C) = a2;               // 设置大结构体偏移0x74C的值
  *(_BYTE *)(this + 0x754) |= 0x40u;            // 设置偏移0x754的标志位0x40
  return result;
}

//======================================================================
// PlSelect
// FO: 0x002814D0 | RVA: 0x002820D0 | VA: 0x006820D0 | address: VERIFIED
// 1.1.0 FO: 0x00281750 | RVA: 0x00282350 | VA: 0x00682350 | code: same
// called by: r206_snipe, r20d_checkDoor
//======================================================================
void __cdecl PlSelect(PlayerType type)
{
  GLOBAL_WK *v1; // eax
  int16_t playerHpMax_4FB6; // cx
  int32_t goldAmount_4FA8; // ecx

  v1 = pG;
  if ( pG->curPlType_4FC8 != type )
  {
    playerHpMax_4FB6 = pG->playerHpMax_4FB6;
    pG->playerHpMax_4FB6 = pG->subHpMax_4FBA;
    pG->subHpMax_4FBA = playerHpMax_4FB6;
    pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
    if ( type == PlayerType_Leon )
      pG->subHpCur_4FB8 = pG->subHpMax_4FBA;
    ReleaseWepData();
    goldAmount_4FA8 = pG->goldAmount_4FA8;
    pG->goldAmount_4FA8 = pG->peseta_bak_8454;
    pG->peseta_bak_8454 = goldAmount_4FA8;
    v1 = pG;
  }
  v1->curPlType_4FC8 = type;
  PlSetCostume();
  pG->pl_flag_4FCE |= 1u;
}

//======================================================================
// PlGetStatus
// FO: 0x002815A0 | RVA: 0x002821A0 | VA: 0x006821A0 | address: VERIFIED
// 1.1.0 FO: 0x00281820 | RVA: 0x00282420 | VA: 0x00682420 | code: same
// called by: CameraQuasiFPS::calcBaseMatrix, CameraQuasiFPS::calcOffset, CameraQuasiFPS::move, LockOnCursor::move, PlEndCamera, R30dCoopSwitch, R332ExecCrane, R354ExecCrane (+60 more)
//======================================================================
uint32_t __cdecl PlGetStatus()
{
  int v0; // eax
  uint32_t result; // eax
  uint8_t r_no_2_FE; // cl

  v0 = 0;
  switch ( pPL->r_no_0_FC )
  {
    case 0u:
      switch ( pPL->r_no_1_FD )
      {
        case 0u:
          result = 1;
          break;
        case 1u:
        case 4u:
        case 5u:
          result = 2;
          break;
        case 2u:
          result = 4;
          break;
        case 3u:
          result = 8;
          break;
        case 6u:
        case 0xBu:
          r_no_2_FE = pPL->r_no_2_FE;
          if ( r_no_2_FE )
            v0 = 0x10;
          switch ( r_no_2_FE )
          {
            case 1u:
              result = v0 | 0x20;
              break;
            case 2u:
              result = v0 | 0x40;
              break;
            case 4u:
              result = v0 | 0x800;
              break;
            case 6u:
              result = v0 | 0x4000;
              break;
            default:
              result = v0 | 0x80000000;
              break;
          }
          break;
        case 7u:
          result = 0x100;
          break;
        case 8u:
          result = 0x200;
          break;
        case 9u:
          result = 0x400;
          break;
        case 0xEu:
          result = 0x80000;
          break;
        case 0x10u:
          result = 0x40000;
          break;
        case 0x11u:
          result = 0x8000;
          break;
        case 0x12u:
          result = 0x10000;
          break;
        default:
          goto LABEL_24;
      }
      break;
    case 1u:
    case 4u:
      result = 0x80;
      break;
    case 2u:
      result = 0x2000;
      break;
    default:
LABEL_24:
      result = 0x80000000;
      break;
  }
  if ( (pPL->stat_468 & 2) != 0 )
    result |= 0x20000u;
  return result;
}

//======================================================================
// SetSubDamage
// FO: 0x00281770 | RVA: 0x00282370 | VA: 0x00682370 | address: VERIFIED
// 1.1.0 FO: 0x002819F0 | RVA: 0x002825F0 | VA: 0x006825F0 | code: same
// called by: EmCatchSubSet, SubLadderClimbCk, SubOpenDoorSet, cPl0e::set2ndRail, cPl0e::setRide, em10_R1_R10FGJump, em2bPressSubCk, em2b_R1_Catch (+24 more)
//======================================================================
void __cdecl SetSubDamage(cEm *pEm, void (__cdecl *ft)())
{
  cSubChar *v2; // esi
  uint8_t id_100; // al

  v2 = pSUB;
  if ( pSUB )
  {
    id_100 = pSUB->id_100;
    if ( id_100 == 2 )
    {
      LODWORD(pSUB->yarareInfo_614[6].offset_0.x) = ft;
      LOBYTE(v2->yarareInfo_614[6].offset_0.z) |= 0x40u;
      *(_DWORD *)&v2->r_no_0_FC = 4;
      cDmgInfo::set(&v2->m_DmgInfo_328, 0, 0xAu);
      v2->atari_2B4.m_flag_1A |= 0x200u;
      v2->pEmCatch_3C0 = pEm;
    }
    else
    {
      if ( id_100 == 3 )
      {
        pSUB->setEmFunc(pSUB, (void (__cdecl *)(void *))ft);
      }
      else
      {
        LODWORD(pSUB->yarareInfo_614[6].cross_C.x) = ft;
        LOBYTE(v2->yarareInfo_614[6].cross_C.z) |= 0x40u;
      }
      *(_DWORD *)&v2->r_no_0_FC = 4;
      cDmgInfo::set(&v2->m_DmgInfo_328, 0, 0xAu);
      v2->atari_2B4.m_flag_1A |= 0x200u;
      v2->pEmCatch_3C0 = pEm;
    }
  }
}

//======================================================================
// SubCharCtrl
// FO: 0x00281860 | RVA: 0x00282460 | VA: 0x00682460 | address: VERIFIED
// 1.1.0 FO: 0x00281AE0 | RVA: 0x002826E0 | VA: 0x006826E0 | code: same
// called by: Event::ExeEndEvt, R11fInit, R137EventS00_mb, R203Init, R210Init, R210Main, R213Event, R219_toroko_go (+60 more)
//======================================================================
void __cdecl SubCharCtrl(SCC_MODE mode, uint32_t sccf)
{
  cSubChar *v2; // esi
  void (__thiscall *move)(cModel *__hidden); // edx

  v2 = pSUB;
  if ( pSUB && pSUB->hp_324 > 0 && pSUB->id_100 != 2 )
  {
    switch ( mode )
    {
      case SCC_STAY:
        cSubChar::control(pSUB, MODE_STAY);
        goto LABEL_6;
      case SCC_CHASE:
        cSubChar::control(pSUB, MODE_CHASE);
LABEL_6:
        if ( (sccf & 1) != 0 )
        {
          move = v2->move;
          *(_DWORD *)&v2->r_no_0_FC = 0x1000000;
          move(v2);
        }
        break;
      case SCC_KILL:
        cEmMgr::destroy(&EmMgr, pSUB);
        pSUB = 0;
        break;
      case SCC_SLEEP:
        cSubChar::control(pSUB, MODE_SLEEP);
        break;
      case SCC_BEHIND:
        cSubChar::control(pSUB, MODE_PL_BEHIND);
        break;
      case SCC_AUX_MOT:
        pSUB->m_DmgInfo_328.m_Flag_4 = 0;
        *(_DWORD *)&v2->r_no_0_FC = 5;
        break;
      case SCC_RESET:
        cSubChar::control(pSUB, MODE_RESET);
        break;
      case SCC_STOP:
        cSubChar::control(pSUB, MODE_STOP);
        break;
      default:
        break;
    }
    if ( (sccf & 2) != 0 )
      v2->flg_428 |= F_CALL_ENABLE_VAL;
    else
      v2->flg_428 &= ~F_CALL_ENABLE_VAL;
    if ( v2->r_no_0_FC || v2->r_no_1_FD != 0xF )
      v2->auxMoveFn_5AC = 0;
    v2->auxDamageFn_5B0 = 0;
  }
}

//======================================================================
// SubCharCheckCtrl
// FO: 0x002819A0 | RVA: 0x002825A0 | VA: 0x006825A0 | address: VERIFIED
// 1.1.0 FO: 0x00281C20 | RVA: 0x00282820 | VA: 0x00682820 | code: same
// called by: cPlLeon::checkXbutton
//======================================================================
bool __cdecl SubCharCheckCtrl()
{
  cFlag_cSubChar::FLAG_ flg_428; // ax

  if ( pSUB->id_100 != 2 )
  {
    flg_428 = pSUB->flg_428;
    if ( (flg_428 & F_CALL_ENABLE_VAL) != 0 )
      return 1;
    if ( (flg_428 & F_PL_CTRL_VAL) != 0
      && (flg_428 & F_SLEEP_VAL) == 0
      && (flg_428 & F_MOVE_TO_VAL) == 0
      && !pSUB->r_no_0_FC )
    {
      switch ( pSUB->r_no_1_FD )
      {
        case 0u:
        case 1u:
        case 2u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0xDu:
        case 0xEu:
        case 0x11u:
        case 0x12u:
        case 0x13u:
          return 1;
        default:
          return 0;
      }
    }
  }
  return 0;
}

//======================================================================
// SubCharMoveTo
// FO: 0x00281A30 | RVA: 0x00282630 | VA: 0x00682630 | address: VERIFIED
// 1.1.0 FO: 0x00281CB0 | RVA: 0x002828B0 | VA: 0x006828B0 | code: same
// called by: R30dShutterFrontEvent, r206_snipe, r208_SubUnderCrankExec, r208_funcAshley, r208_snipe, r310_pushBox1_ashley, r310_pushBox2_ashley
//======================================================================
void __cdecl SubCharMoveTo(float x, float y, float z, float ry, uint32_t mode)
{
  cSubChar *v5; // esi

  v5 = pSUB;
  if ( pSUB->id_100 != 2
    && ((pSUB->flg_428 & F_MOVE_TO_VAL) == 0
     || pSUB->m_TargetPos_5B4.x != x
     || pSUB->m_TargetPos_5B4.y != y
     || pSUB->m_TargetPos_5B4.z != z
     || pSUB->m_TargetDir_5C0 != ry) )
  {
    pSUB->m_TargetPos_5B4.x = x;
    v5->m_TargetPos_5B4.y = y;
    v5->m_TargetPos_5B4.z = z;
    v5->m_TargetDir_5C0 = ry;
    cSubChar::control(v5, MODE_MOVE_TO);
    cSubChar::analyze(v5);
    v5->move(v5);
    v5->status_42A &= ~S_ARRIVED_VAL;
    if ( (mode & 1) != 0 )
      v5->flg_428 |= F_DONT_RUN_VAL;
  }
}

//======================================================================
// PlEndCamera
// FO: 0x00281B30 | RVA: 0x00282730 | VA: 0x00682730 | address: VERIFIED
// 1.1.0 FO: 0x00281DB0 | RVA: 0x002829B0 | VA: 0x006829B0 | code: same
// called by: DiedemoExec, SceEventStart, r204_nige_check, r333_useMes, r333_use_exec, r358_useMes, r358_use_exec, r359_useMes (+1 more)
//======================================================================
void __cdecl PlEndCamera()
{
  cPlayer *v0; // esi
  cPlWep *Wep_7D8; // eax

  v0 = pPL;
  if ( cPlayer::endCamera(pPL) && (PlGetStatus() & 0x10) != 0 )
  {
    Wep_7D8 = v0->Wep_7D8;
    if ( Wep_7D8->m_pWep_34 )
      Wep_7D8->m_pWep_34->cObjWep__interrupt(Wep_7D8->m_pWep_34);
    *(_DWORD *)&v0->r_no_0_FC = 0;
  }
}

//======================================================================
// joyLKamae
// FO: 0x00281B80 | RVA: 0x00282780 | VA: 0x00682780 | address: VERIFIED
// 1.1.0 FO: 0x00281E00 | RVA: 0x00282A00 | VA: 0x00682A00 | code: same
// called by: PlGetWeaponNo, PlWepLockCtrl, PlWepLockCtrlUsePoint, cPlNeck::move, cPlayer::actionSelect, joyKamae, knife_r2_ready, knife_r2_set (+3 more)
//======================================================================
BOOL __cdecl joyLKamae()
{
  int curPlType_4FC8; // eax
  int v1; // eax
  int v3; // eax

  curPlType_4FC8 = pG->curPlType_4FC8;
  if ( (pSys->flags_CONFIG_0[0] & CFG_KNIFE_MODE) != 0 )
  {
    if ( pG->curPlType_4FC8 )
    {
      v3 = curPlType_4FC8 - 2;
      if ( v3 )
      {
        if ( v3 != 2 )
          return 0;
      }
      else if ( pG->field_joyLKamaeRelated_847D )
      {
        return 0;
      }
    }
    return (pPL->stat_468 & 0x1000) != 0 && (Key.btn_on_18.lo & KEY_KAMAE) != 0;
  }
  else
  {
    if ( pG->curPlType_4FC8 )
    {
      v1 = curPlType_4FC8 - 2;
      if ( v1 )
      {
        if ( v1 != 2 )
          return 0;
      }
      else if ( pG->field_joyLKamaeRelated_847D )
      {
        return 0;
      }
    }
    return CamCtrl.r0_34 != 0x10 && CamCtrl.r0_34 != 0x11 && (Key.btn_on_18.lo & KEY_KAMAE_KNIFE) != 0;
  }
}

//======================================================================
// PlGetWeaponNo
// FO: 0x00281C40 | RVA: 0x00282840 | VA: 0x00682840 | address: VERIFIED
// 1.1.0 FO: 0x00281EC0 | RVA: 0x00282AC0 | VA: 0x00682AC0 | code: same
// called by: CameraQuasiFPS::checkCameraType, IsUsePointWep, LockOnCursor::move, PlWepHitCheck2, PlWepLockCtrl, PlWepLockCtrlUsePoint, cSubChar::moveBehind, wep02_r3_ready00
//======================================================================
uint8_t __cdecl PlGetWeaponNo()
{
  if ( (pPL->r_no_0_FC || pPL->r_no_1_FD != 0xB || pPL->r_no_2_FE == 3) && !joyLKamae() )
    return pG->weapon_no_4FC0;
  else
    return 0x10;
}

//======================================================================
// PlDataRelease
// FO: 0x00281C90 | RVA: 0x00282890 | VA: 0x00682890 | address: VERIFIED
// 1.1.0 FO: 0x00281F10 | RVA: 0x00282B10 | VA: 0x00682B10 | code: same
// called by: PlChangeData
//======================================================================
void __cdecl PlDataRelease()
{
  cObj *m_pAlive_14; // esi
  cObj *v1; // eax
  int id_100; // ecx
  cEm *pNext_8; // esi
  cEm *v4; // eax
  bool v5; // zf

  m_pAlive_14 = ObjMgr.m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v1 = m_pAlive_14;
    id_100 = m_pAlive_14->id_100;
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    switch ( id_100 )
    {
      case 0x1A:
      case 0x23:
      case 0x29:
      case 0x2A:
      case 0x3A:
        cObjMgr::destroy(&ObjMgr, v1);
        break;
      default:
        break;
    }
  }
  pNext_8 = EmMgr.m_pAlive_14;
  while ( pNext_8 )
  {
    v4 = pNext_8;
    v5 = pNext_8->id_100 == 0x5F;
    pNext_8 = (cEm *)pNext_8->pNext_8;
    if ( v5 )
      cEmMgr::destroy(&EmMgr, v4);
  }
}

//======================================================================
// PlChangeData
// FO: 0x00281D50 | RVA: 0x00282950 | VA: 0x00682950 | address: VERIFIED
// 1.1.0 FO: 0x00281FD0 | RVA: 0x00282BD0 | VA: 0x00682BD0 | code: same
// called by: SubScreenExit
//======================================================================
void __cdecl PlChangeData()
{
  cPlayer *v0; // esi
  cPlayer_vtbl *v1; // eax
  void (__thiscall *initCloth)(cPlayer *__hidden); // edx

  cPlayer::weaponRelease(pPL);
  PlDataRelease();
  EspDataRelease(3u, 1, 1);
  cModel::push(pPL);
  pG->pl_flag_4FCE |= 1u;
  ReadPlayerData(pG->curPlType_4FC8, pG->plCostume_4FC9);
  v0 = pPL;
  pPL->setModel(pPL);
  v0->setMotion(v0);
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::weaponInit(pPL);
  v1 = v0->__vftable;
  v0->m_Frame_544 = 0.0;
  v0->be_flag_4 |= 0x20u;
  initCloth = v1->initCloth;
  v0->m_Hokan_549 = 0;
  *(_DWORD *)&v0->r_no_0_FC = 0x1000000;
  initCloth(v0);
}

//======================================================================
// SubCharInit
// FO: 0x00281E40 | RVA: 0x00282A40 | VA: 0x00682A40 | address: VERIFIED
// 1.1.0 FO: 0x002820C0 | RVA: 0x00282CC0 | VA: 0x00682CC0 | code: same
// called by: R11fInit, R203Init, R206Init, R210Init, R30cInit, R310Init, R311Init, R329EventS00 (+10 more)
//======================================================================
void __cdecl SubCharInit(uint8_t type, Vec *pos, float ang_y)
{
  cSubChar *v3; // esi
  cEm *Back; // eax
  cPlayer *v5; // edi
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+18h] [ebp-10h] BYREF

  if ( pSUB )
    return;
  if ( type == 1 )
  {
    if ( pG->subCostume_4FCB == 1 )
    {
      Back = cManager_cEm_::createBack(&EmMgr, 5u);
    }
    else if ( pG->subCostume_4FCB == 2 )
    {
      Back = cManager_cEm_::createBack(&EmMgr, 0xCu);
    }
    else
    {
      Back = cManager_cEm_::createBack(&EmMgr, 3u);
    }
    v3 = (cSubChar *)Back;
    if ( !Back )
      goto LABEL_18;
    Back->id_100 = 3;
  }
  else if ( type == 2 )
  {
    v3 = (cSubChar *)cManager_cEm_::createBack(&EmMgr, 4u);
  }
  else
  {
    v3 = (cSubChar *)cManager_cEm_::createBack(&EmMgr, 2u);
  }
  if ( !v3 )
  {
LABEL_18:
    cLog::err_nullsubver(0, 0, "SubCharInit() failed.");
    pSUB = 0;
    return;
  }
  if ( GetDistance(pos, &pPL->pos_94) >= 90000.0 )
  {
    cModel::setPosAng(v3, pos, ang_y);
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -200.0;
    PSMTXMultVec(pPL->mat_C, &src, &src);
    cModel::setPos(v3, &src);
    newAng.x = 0.0;
    newAng.y = ang_y;
    newAng.z = 0.0;
    cModel::setAng(v3, &newAng);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 200.0;
    PSMTXMultVec(pPL->mat_C, &src, &src);
    v5 = pPL;
    cModel::setPos(pPL, &src);
    newAng.x = 0.0;
    newAng.y = ang_y;
    newAng.z = 0.0;
    cModel::setAng(v5, &newAng);
  }
  v3->flag_3D0 |= 1u;
  pSUB = v3;
}

//======================================================================
// joyKamae
// FO: 0x00282070 | RVA: 0x00282C70 | VA: 0x00682C70 | address: VERIFIED
// 1.1.0 FO: 0x002822F0 | RVA: 0x00282EF0 | VA: 0x00682EF0 | code: same
// called by: PlWepLockCtrl, PlWepLockCtrlUsePoint, cPlayer::actionSelect, cPlayer::boatActionSelect, cPlayer::dontFireCheck, cPlayer::isKamae, knife_r2_set, knife_r3_down00 (+58 more)
//======================================================================
BOOL __cdecl joyKamae()
{
  cPlayer *v0; // esi
  PlayerType curPlType_4FC8; // al

  v0 = pPL;
  if ( (pSys->flags_CONFIG_0[0] & CFG_KNIFE_MODE) != 0 )
  {
    curPlType_4FC8 = pG->curPlType_4FC8;
    if ( curPlType_4FC8 && (curPlType_4FC8 <= PlayerType_Ashley || curPlType_4FC8 > PlayerType_Wesker)
      || (pPL->stat_468 & 0x1000) != 0 )
    {
      return 0;
    }
    return pPL->Wep_7D8->m_pWep_34->keyKamae(pPL->Wep_7D8->m_pWep_34);
  }
  else
  {
    switch ( pG->curPlType_4FC8 )
    {
      case PlayerType_Leon:
      case PlayerType_Ada:
      case PlayerType_Krauser:
        if ( joyLKamae() )
          return 0;
        break;
      case PlayerType_Hunk:
      case PlayerType_Wesker:
        break;
      default:
        return 0;
    }
    return v0->Wep_7D8->m_pWep_34->keyKamae(v0->Wep_7D8->m_pWep_34);
  }
}

//======================================================================
// cObjWep::getAbility
// FO: 0x00282140 | RVA: 0x00282D40 | VA: 0x00682D40 | address: VERIFIED
// 1.1.0 FO: 0x002823C0 | RVA: 0x00282FC0 | VA: 0x00682FC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjWep::getAbility(cObjWep *this, float *bx, float *by, float *sx, float *sy)
{
  *bx = this->bureX_334;
  *by = this->bureY_338;
  *sx = this->bureSpeedX_33C;
  *sy = this->bureSpeedY_340;
}

//======================================================================
// field_get_1_282D80
// FO: 0x00282180 | RVA: 0x00282D80 | VA: 0x00682D80 | address: VERIFIED
// 1.1.0 FO: 0x00282400 | RVA: 0x00283000 | VA: 0x00683000 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __thiscall field_get_1_282D80(float *this)
{
  return *(this + 1);
}

//======================================================================
// dynInit_flt_866BA0_plusPi_6FDF60
// FO: 0x006FD360 | RVA: 0x006FDF60 | VA: 0x00AFDF60 | address: VERIFIED
// 1.1.0 FO: 0x006FE6B0 | RVA: 0x006FF2B0 | VA: 0x00AFF2B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_866BA0_plusPi_6FDF60()
{
  flt_866BA0 = flt_80AEFC + 3.141592741012573;
}
// 80AEFC: using guessed type float flt_80AEFC;
// 866BA0: using guessed type float flt_866BA0;

