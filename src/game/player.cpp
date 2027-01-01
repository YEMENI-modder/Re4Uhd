// game/player.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 42 | FO 0x003614C0 .. 0x006FE1D0

#include "bio4.h"

// ---- Globals used only by this file ----
int16_t pl00_mirror[130] = // EXE VA 0x00C18398 (1.1.0: 0x00C1BBB0) VERIFIED
{
  0,
  1,
  2,
  3,
  4,
  11,
  12,
  13,
  14,
  15,
  16,
  5,
  6,
  7,
  8,
  9,
  10,
  17,
  22,
  23,
  24,
  25,
  18,
  19,
  20,
  21,
  27,
  26,
  28,
  29,
  30,
  31,
  32,
  33,
  34,
  35,
  36,
  37,
  38,
  39,
  40,
  41,
  42,
  43,
  44,
  45,
  46,
  47,
  48,
  49,
  50,
  51,
  52,
  53,
  54,
  55,
  56,
  57,
  58,
  59,
  60,
  61,
  62,
  63,
  64,
  65,
  66,
  67,
  68,
  69,
  70,
  71,
  72,
  73,
  74,
  75,
  76,
  77,
  78,
  79,
  80,
  81,
  82,
  83,
  84,
  85,
  86,
  87,
  88,
  89,
  90,
  91,
  92,
  93,
  94,
  95,
  96,
  97,
  98,
  99,
  100,
  101,
  102,
  103,
  104,
  105,
  106,
  107,
  108,
  109,
  110,
  111,
  112,
  113,
  114,
  115,
  116,
  117,
  118,
  119,
  120,
  121,
  122,
  123,
  124,
  125,
  126,
  127,
  128,
  129
};
void (__cdecl *Pl_func_tbl[7])(cPlayer *pEm) = // EXE VA 0x00C1849C (1.1.0: 0x00C1BCB4) LIKELY
{
  &pl_R0_Move,
  &Pl_R0_Damage,
  &Pl_R0_Die,
  &EmScenario,
  NULL,
  &Pl_R0_Event,
  &pl_R0_Dijection
};
void (__cdecl *Pl_func_move_tbl[21])(cPlayer *pEm) = // EXE VA 0x00C184B8 (1.1.0: 0x00C1BCD0) LIKELY
{
  &pl_R1_Footwork,
  &pl_R1_Walk,
  &pl_R1_Back,
  &pl_R1_Run,
  &pl_R1_Turn,
  &pl_R1_Turn180,
  &pl_R1_Weapon,
  &pl_R1_LevelUp,
  &pl_R1_LevelDown,
  &pl_R1_ObjPush,
  &pl_R1_Aux,
  &PlKnifeMove,
  &pl_R1_Fance,
  NULL,
  &pl_R1_Fall,
  &pl_R1_Boat,
  &pl_R1_Ladder,
  &pl_R1_Crouch,
  NULL,
  &pl_R1_JumpFall,
  &pl_R1_Whistle
};
float flt_81BD28 = 1.5707964; // weak | EXE VA 0x00C18510 (1.1.0: 0x00C1BD28) VERIFIED
float pl_speed2_xxx_1216 = 1.1; // weak | EXE VA 0x00C18578 (1.1.0: 0x00C1BD90) VERIFIED
void (__cdecl *pl_move_func_tbl_1272[1])(cPlayer *pEm) = { &pl_R1_BoatDrive }; // EXE VA 0x00C18580 (1.1.0: 0x00C1BD98) LIKELY
float flt_87A7E0; // weak | EXE VA 0x00C76F60 (1.1.0: 0x00C7A7E0) VERIFIED
char breath_ctr_1215; // weak | EXE VA 0x00C77289 (1.1.0: 0x00C7AB09) VERIFIED
Vec dd0_1223; // idb | EXE VA 0x00C7728C (1.1.0: 0x00C7AB0C) LIKELY

//======================================================================
// PlayerLifeReset
// FO: 0x003614C0 | RVA: 0x003620C0 | VA: 0x007620C0 | address: VERIFIED
// 1.1.0 FO: 0x00362400 | RVA: 0x00363000 | VA: 0x00763000 | code: same
// called by: PlayerInit
//======================================================================
void __cdecl PlayerLifeReset()
{
  GLOBAL_WK *v0; // eax
  int16_t v1; // cx

  v0 = pG;
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
      pG->playerHpMax_4FB6 = 0x4B0;
      pG->playerHpCur_4FB4 = 0x4B0;
      v0 = pG;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
        goto LABEL_3;
      goto LABEL_8;
    case PlayerType_Ashley:
      v1 = 0x258;
      goto LABEL_7;
    case PlayerType_Ada:
      pG->playerHpMax_4FB6 = 0x618;
      pG->playerHpCur_4FB4 = 0x618;
      v0 = pG;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
        goto LABEL_6;
      goto LABEL_8;
    case PlayerType_Hunk:
      v1 = 0x690;
      goto LABEL_7;
    case PlayerType_Krauser:
      v1 = 0x960;
      goto LABEL_7;
    case PlayerType_Wesker:
LABEL_3:
      v1 = 0x744;
      goto LABEL_7;
    default:
LABEL_6:
      v1 = 0x4B0;
LABEL_7:
      v0->playerHpMax_4FB6 = v1;
      pG->playerHpCur_4FB4 = v1;
LABEL_8:
      pG->subHpMax_4FBA = 0x258;
      pG->subHpCur_4FB8 = 0x258;
      return;
  }
}

//======================================================================
// cPlayer::init0
// FO: 0x003615D0 | RVA: 0x003621D0 | VA: 0x007621D0 | address: VERIFIED
// 1.1.0 FO: 0x00362510 | RVA: 0x00363110 | VA: 0x00763110 | code: same
// called by: cPlAda::cPlAda, cPlAshley::cPlAshley, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser, cPlLeon::cPlLeon, cPlWesker::cPlWesker
//======================================================================
void __thiscall cPlayer::init0(cPlayer *this)
{
  cPlWep *v2; // eax
  cPlWep *v3; // eax
  cPlBody *v4; // eax
  cPlBody *v5; // eax
  cPlPush *v6; // eax
  cPlWaist *v7; // eax
  cPlWaist *v8; // eax
  cMotBase *v9; // eax

  v2 = (cPlWep *)operator new(0x50u);
  if ( v2 )
    v3 = cPlWep::cPlWep(v2);
  else
    v3 = 0;
  this->Wep_7D8 = v3;
  v4 = (cPlBody *)operator new(0xF0u);
  if ( v4 )
    v5 = cPlBody::cPlBody(v4, this);
  else
    v5 = 0;
  this->Body_7E4 = v5;
  v6 = (cPlPush *)operator new(0x10u);
  if ( v6 )
  {
    v6->m_pEm_0 = this;
    v6->m_Ctr_8 = 0;
    v6->m_Target_4 = 0;
  }
  else
  {
    v6 = 0;
  }
  this->Push_7F0 = v6;
  v7 = (cPlWaist *)operator new(0xCu);
  if ( v7 )
    v8 = cPlWaist::cPlWaist(v7);
  else
    v8 = 0;
  this->Waist_7E0 = v8;
  v9 = (cMotBase *)operator new(0x38u);
  if ( v9 )
    this->MotBase_7F4 = cMotBase::cMotBase(v9);
  else
    this->MotBase_7F4 = 0;
}

//======================================================================
// cPlayer::startUp
// FO: 0x003616B0 | RVA: 0x003622B0 | VA: 0x007622B0 | address: VERIFIED
// 1.1.0 FO: 0x003625F0 | RVA: 0x003631F0 | VA: 0x007631F0 | code: same
// called by: cPlAda::cPlAda, cPlAshley::cPlAshley, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser, cPlLeon::cPlLeon, cPlWesker::cPlWesker
//======================================================================
void __thiscall cPlayer::startUp(cPlayer *this)
{
  cPlayer_vtbl *v2; // edx
  void (__thiscall *move)(cModel *__hidden); // eax
  float x; // ecx
  float y; // edx
  float z; // eax

  this->be_flag_4 |= 0x200000u;
  this->ang_A0.y = pG->gameSave_rotationY_4FDC;
  cModel::setPos(this, &pG->gameSave_position_4FD0);
  this->matUpdate(this);
  v2 = this->__vftable;
  this->m_Frame_544 = 0.0;
  this->m_Hokan_549 = 0;
  move = v2->move;
  *(_DWORD *)&this->r_no_0_FC = 0x1000000;
  move(this);
  cModel::motionMove(this);
  cModel::motionMove(this);
  cSatMgr::check(&SatMgr, this, this->m_pSatMask_788);
  this->matUpdate(this);
  x = this->pos_94.x;
  y = this->pos_94.y;
  z = this->pos_94.z;
  this->m_PosOldWater_574.x = x;
  this->pos_bak_7F8.x = x;
  this->m_PosOldWater_574.y = y;
  this->pos_bak_7F8.y = y;
  this->m_PosOldWater_574.z = z;
  this->pos_bak_7F8.z = z;
}

//======================================================================
// pl_R0_Move
// FO: 0x003617A0 | RVA: 0x003623A0 | VA: 0x007623A0 | address: VERIFIED
// 1.1.0 FO: 0x003626E0 | RVA: 0x003632E0 | VA: 0x007632E0 | code: same
// address taken by: cPlayer::boatRide, cPlayer::init1
//======================================================================
void __cdecl pl_R0_Move(cPlayer *pEm)
{
  int r_no_1_FD; // edx

  if ( !pEm->m_ConDmFlag_570 )
    pEm->m_ConDmTimer_572 = 0;
  r_no_1_FD = pEm->r_no_1_FD;
  pEm->m_ConDmFlag_570 = 0;
  Pl_func_move_tbl[r_no_1_FD](pEm);
}

//======================================================================
// pl_R1_Walk
// FO: 0x003617F0 | RVA: 0x003623F0 | VA: 0x007623F0 | address: VERIFIED
// 1.1.0 FO: 0x00362730 | RVA: 0x00363330 | VA: 0x00763330 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Walk(cPlayer *pEm)
{
  _WORD *v2; // eax
  uint8_t m_Hokan_549; // cl
  int v4; // edi
  char lo; // cl
  double v6; // st7
  cPlayer *a1; // [esp+20h] [ebp+8h]

  if ( !pEm->r_no_2_FE )
  {
    if ( (pEm->r_no_3_FF & 4) != 0 )
    {
      if ( dmMotCk() )
        v2 = (_WORD *)pEm->m_MotTbl_46C[6];
      else
        v2 = (_WORD *)((char *)pG->pOption_50 + pG->pOption_50[0x38]);
      m_Hokan_549 = pEm->m_Hokan_549;
      v4 = (__int64)((double)(*v2 & 0x3FFF) * pEm->m_Frame_544 * 0.00390625);
    }
    else
    {
      LOWORD(v4) = 0;
      m_Hokan_549 = 8;
    }
    cPlayer::motionSet(
      pEm,
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 2),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 3),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x61),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x62),
      m_Hokan_549,
      v4,
      (MOTION_FLAGS_mb)0);
    if ( dmMotCk() )
      cPlNeck::init(pEm->Neck_7DC, pEm->m_MotTbl_46C[0x39], pEm->m_MotTbl_46C[0x3A], v4);
    else
      cPlNeck::init(
        pEm->Neck_7DC,
        (uint32_t)pG->pOption_50 + pG->pOption_50[0x42],
        (uint32_t)pG->pOption_50 + pG->pOption_50[0x43],
        v4);
    cPlayer::adaDressMotReset(pEm);
    pEm->r_no_2_FE = 1;
  }
  cModel::motionMove(pEm);
  if ( WPadMode == 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  if ( !cPlayer::actionSelect(pEm) )
  {
    lo = Key.btn_on_18.lo;
    if ( (Key.btn_on_18.lo & KEY_RUN) != 0 )
    {
      if ( !joyKamae() )
      {
        v6 = pEm->Motion_1D8.Seq_frame_B8 * 255.0;
        a1 = (cPlayer *)pEm->Motion_1D8.Seq_frame_num_BC;
        *(_DWORD *)&pEm->r_no_0_FC = 0x4020300;
        pEm->m_Hokan_549 = 5;
        pEm->m_Frame_544 = (float)(unsigned __int8)(int)(v6 / (double)(int)a1);
        return;
      }
      lo = Key.btn_on_18.lo;
    }
    if ( (lo & KEY_FORWARD) != 0 )
    {
      if ( (lo & KEY_RIGHT) != 0 )
      {
        pEm->ang_A0.y = pEm->ang_A0.y - pG->deltaTime_70 * cPlayer::SPEED_WALK_TURN;
        lo = Key.btn_on_18.lo;
      }
      if ( (lo & KEY_LEFT) != 0 )
        pEm->ang_A0.y = pG->deltaTime_70 * cPlayer::SPEED_WALK_TURN + pEm->ang_A0.y;
      pEm->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
      cPlayer::checkCtrl(pEm);
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl_R1_Back
// FO: 0x00361AE0 | RVA: 0x003626E0 | VA: 0x007626E0 | address: VERIFIED
// 1.1.0 FO: 0x00362A20 | RVA: 0x00363620 | VA: 0x00763620 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Back(cPlayer *pEm)
{
  char lo; // cl

  if ( !pEm->r_no_2_FE )
  {
    cPlayer::motionSet(
      pEm,
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 8),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 9),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x63),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x64),
      8u,
      0,
      (MOTION_FLAGS_mb)0);
    pEm->Neck_7DC->dword14 = 0;
    cPlayer::adaDressMotReset(pEm);
    pEm->r_no_2_FE = 1;
  }
  cModel::motionMove(pEm);
  if ( WPadMode == 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  if ( !cPlayer::actionSelect(pEm) )
  {
    lo = Key.btn_on_18.lo;
    if ( (Key.btn_on_18.lo & 2) != 0 )
    {
      if ( (Key.btn_on_18.lo & 4) != 0 )
      {
        pEm->ang_A0.y = pEm->ang_A0.y - cPlayer::SPEED_WALK_TURN;
        lo = Key.btn_on_18.lo;
      }
      if ( (lo & 8) != 0 )
        pEm->ang_A0.y = pEm->ang_A0.y + cPlayer::SPEED_WALK_TURN;
      pEm->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
      cPlayer::checkCtrl(pEm);
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl_R1_Run
// FO: 0x00361C30 | RVA: 0x00362830 | VA: 0x00762830 | address: VERIFIED
// 1.1.0 FO: 0x00362B70 | RVA: 0x00363770 | VA: 0x00763770 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Run(cPlayer *pEm)
{
  uint8_t r_no_3_FF; // al
  _WORD *v3; // eax
  uint8_t m_Hokan_549; // cl
  int m_Frame_544; // edi
  cParts *PartsPtr; // eax
  double v7; // st7
  double v8; // st7
  double v9; // st7
  cPlayer *a1a; // [esp+24h] [ebp+8h]
  int a1b; // [esp+24h] [ebp+8h]

  if ( !pEm->r_no_2_FE )
    goto LABEL_4;
  if ( pEm->r_no_2_FE != 1 )
  {
    if ( pEm->r_no_2_FE != 2 )
    {
LABEL_18:
      cModel::motionMove(pEm);
      if ( WPadMode == 1 && IsUsePointWep() )
        cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
      if ( pG->playerHpCur_4FB4 > 2 * pG->playerHpMax_4FB6 / 3 )
      {
        if ( pEm->m_Work0_408 >= 150.0 )
        {
          if ( pEm->Motion_1D8.Seq_frame_B8 > 4.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 5.3000002 )
          {
            if ( breath_ctr_1215 )
            {
              if ( breath_ctr_1215 == 1 )
                breath_ctr_1215 = 0xFF;
            }
            else
            {
              PartsPtr = cModel::getPartsPtr(pEm, 3);
              SndCall(1u, 0x25u, &PartsPtr->world_70, 0, 0, 0);
            }
            ++breath_ctr_1215;
          }
        }
        else
        {
          pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
        }
      }
      goto LABEL_31;
    }
LABEL_4:
    r_no_3_FF = pEm->r_no_3_FF;
    if ( (r_no_3_FF & 4) != 0 )
    {
      if ( dmMotCk() )
        v3 = (_WORD *)pEm->m_MotTbl_46C[6];
      else
        v3 = (_WORD *)((char *)pG->pOption_50 + pG->pOption_50[0x38]);
      m_Hokan_549 = pEm->m_Hokan_549;
      m_Frame_544 = (__int64)((double)(*v3 & 0x3FFF) * pEm->m_Frame_544 * 0.00390625);
    }
    else if ( (r_no_3_FF & 2) != 0 )
    {
      m_Hokan_549 = pEm->m_Hokan_549;
      m_Frame_544 = (__int64)pEm->m_Frame_544;
    }
    else
    {
      LOWORD(m_Frame_544) = 0;
      m_Hokan_549 = 8;
    }
    cPlayer::motionSet(
      pEm,
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 6),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 7),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x65),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x66),
      m_Hokan_549,
      m_Frame_544,
      (MOTION_FLAGS_mb)0);
    if ( dmMotCk() )
      cPlNeck::init(pEm->Neck_7DC, pEm->m_MotTbl_46C[0x41], pEm->m_MotTbl_46C[0x42], m_Frame_544);
    else
      cPlNeck::init(
        pEm->Neck_7DC,
        (uint32_t)pG->pOption_50 + pG->pOption_50[0x44],
        (uint32_t)pG->pOption_50 + pG->pOption_50[0x45],
        m_Frame_544);
    pEm->Waist_7E0->field_4 = 0.0;
    pEm->m_Work0_408 = 0.0;
    breath_ctr_1215 = 0;
    cPlayer::adaDressMotReset(pEm);
    pEm->r_no_2_FE = 3;
    goto LABEL_18;
  }
  if ( cModel::motionMove(pEm) )
    pEm->r_no_2_FE = 2;
LABEL_31:
  if ( cPlayer::actionSelect(pEm) )
    return;
  if ( (Key.btn_on_18.lo & KEY_FORWARD) != 0 && (Key.btn_on_18.lo & KEY_RUN) == 0 )
  {
    v7 = pEm->Motion_1D8.Seq_frame_B8 * 255.0;
    a1a = (cPlayer *)pEm->Motion_1D8.Seq_frame_num_BC;
    *(_DWORD *)&pEm->r_no_0_FC = 0x4000100;
    pEm->m_Hokan_549 = 5;
    pEm->m_Frame_544 = (float)(unsigned __int8)(int)(v7 / (double)(int)a1a);
    return;
  }
  if ( (Key.btn_on_18.lo & KEY_RIGHT) != 0 )
  {
    v8 = pEm->ang_A0.y - pl_speed2_xxx_1216 * cPlayer::SPEED_RUN_TURN * pG->deltaTime_70;
  }
  else
  {
    if ( (Key.btn_on_18.lo & KEY_LEFT) == 0 )
      goto LABEL_40;
    v8 = pl_speed2_xxx_1216 * cPlayer::SPEED_RUN_TURN * pG->deltaTime_70 + pEm->ang_A0.y;
  }
  pEm->ang_A0.y = v8;
LABEL_40:
  pEm->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
  if ( joyKamae() )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0;
    cPlayer::checkCtrl(pEm);
  }
  else if ( (Key.btn_on_18.lo & KEY_RUN) != 0 && (Key.btn_on_18.lo & KEY_FORWARD) != 0 )
  {
    cPlayer::checkCtrl(pEm);
  }
  else if ( (Key.btn_on_18.lo & KEY_FORWARD) != 0 )
  {
    v9 = pEm->Motion_1D8.Seq_frame_B8 * 255.0;
    a1b = pEm->Motion_1D8.Seq_frame_num_BC;
    pEm->m_Hokan_549 = 5;
    *(_DWORD *)&pEm->r_no_0_FC = 0x4000100;
    pEm->m_Frame_544 = (float)(unsigned __int8)(int)(v9 / (double)a1b);
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
}
// 81BD90: using guessed type float pl_speed2_xxx_1216;
// 87AB09: using guessed type char breath_ctr_1215;
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl_R1_Turn
// FO: 0x00362140 | RVA: 0x00362D40 | VA: 0x00762D40 | address: VERIFIED
// 1.1.0 FO: 0x00363080 | RVA: 0x00363C80 | VA: 0x00763C80 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Turn(cPlayer *pEm)
{
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      cPlayer::motionSet(
        pEm,
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0xD),
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0xE),
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x67),
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x6A),
        7u,
        0,
        (MOTION_FLAGS_mb)0);
      pEm->Neck_7DC->dword14 = 0;
      pEm->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (Key.btn_on_18.lo & 4) == 0 )
        *(_DWORD *)&pEm->r_no_0_FC = 0;
      break;
    case 2u:
      cPlayer::motionSet(
        pEm,
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0xF),
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x10),
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x69),
        *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x6A),
        7u,
        0,
        (MOTION_FLAGS_mb)0);
      pEm->Neck_7DC->dword14 = 0;
      pEm->r_no_2_FE = 3;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( (Key.btn_on_18.lo & 8) == 0 )
        *(_DWORD *)&pEm->r_no_0_FC = 0;
      break;
    default:
      break;
  }
  cModel::motionMove(pEm);
  if ( !cPlayer::actionSelect(pEm) )
    cPlayer::checkCtrl(pEm);
}

//======================================================================
// pl_R1_Turn180
// FO: 0x00362270 | RVA: 0x00362E70 | VA: 0x00762E70 | address: VERIFIED
// 1.1.0 FO: 0x003631B0 | RVA: 0x00363DB0 | VA: 0x00763DB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Turn180(cPlayer *pEm)
{
  uint32_t v1; // edi
  int v2; // eax
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
LABEL_3:
      pEm->checkXbutton(pEm);
      return;
    }
  }
  else
  {
    cPlayer::motionSet(
      pEm,
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0xB),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0xC),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x6B),
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x6C),
      5u,
      0,
      (MOTION_FLAGS_mb)0);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1000.0;
    PSMTXMultVec(pEm->mat_C, &src, &dd0_1223);
    CamCtrlShoulderSetSearchFrame(0x1E);
    pEm->Neck_7DC->dword14 = 0;
    pEm->r_no_2_FE = 1;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 5.0 )
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 5.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 6.300000190734863 )
      CamCtrlShoulderSetSearchFrame(0);
  }
  else
  {
    CamCtrlShoulderSetAim(&dd0_1223);
  }
  v1 = cModel::motionMove(pEm);
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Ashley:
      v2 = 2 * !dmMotCk() + 0x15;
      break;
    case PlayerType_Ada:
      v2 = dmMotCk() ? 0xE : 0x11;
      break;
    case PlayerType_Krauser:
      v2 = dmMotCk() ? 0xE : 0x13;
      break;
    default:
      v2 = dmMotCk() ? 0x10 : 0x13;
      break;
  }
  if ( (double)(unsigned int)v2 <= pEm->Motion_1D8.Seq_frame_B8 && ((Key.btn_on_18.lo & 0x10F) != 0 || joyKamae()) )
    v1 |= 1u;
  if ( !v1 )
    goto LABEL_3;
  pEm->m_BbtnCnt_54A = 0;
  *(_DWORD *)&pEm->r_no_0_FC = 0;
  CamCtrlShoulderSetSearchFrame(0);
}

//======================================================================
// pl_R1_Weapon
// FO: 0x003624B0 | RVA: 0x003630B0 | VA: 0x007630B0 | address: VERIFIED
// 1.1.0 FO: 0x003633F0 | RVA: 0x00363FF0 | VA: 0x00763FF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Weapon(cPlayer *pEm)
{
  int v1; // edi
  GAME_DIFFICULTY gameDifficulty_847C; // al
  int v3; // [esp+4h] [ebp-14h] BYREF
  Vec b; // [esp+8h] [ebp-10h] BYREF

  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
  else
  {
    WeaponMoveFunc(pEm);
    if ( WPadMode == 1 )
    {
      v1 = 0xA;
      if ( pG->weapon_no_4FC0 == 0x2E )
        v1 = 8;
      WPadAimStatus = 1;
      if ( (PlGetStatus() & 0x20) != 0 )
      {
        if ( GetPlWepWiiSightPos(&b, pEm, pG->weapon_no_4FC0, v1, 1, (cEm **)&v3) )
        {
          if ( IsLockedWiiSight(pEm, &b, (cEm *)v3) )
          {
            if ( !isScreenPointWeapon(pG->weapon_no_4FC0)
              || (gameDifficulty_847C = pG->gameDifficulty_847C, gameDifficulty_847C == DIFFICULTY_VERYEASY)
              || gameDifficulty_847C == DIFFICULTY_EASY
              || PSVECDistance(&pG->Camera_74.CamPoint_A4.Campos_0, &b) < 20000.0 )
            {
              WPadAimStatus = 2;
            }
          }
        }
      }
    }
    pEm->checkXbutton(pEm);
  }
}
// E224B0: using guessed type int WPadMode;
// E22898: using guessed type int WPadAimStatus;

//======================================================================
// pl_R1_Boat
// FO: 0x00362630 | RVA: 0x00363230 | VA: 0x00763230 | address: VERIFIED
// 1.1.0 FO: 0x00363570 | RVA: 0x00364170 | VA: 0x00764170 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Boat(cPlayer *pEm)
{
  BoatMoveFunc(pEm);
}

//======================================================================
// headAttack_mb
// FO: 0x00362640 | RVA: 0x00363240 | VA: 0x00763240 | address: VERIFIED
// 1.1.0 FO: 0x00363580 | RVA: 0x00364180 | VA: 0x00764180 | code: same
// called by: pl_R1_Ladder
//======================================================================
void __usercall headAttack_mb(cPlayer *pEm@<eax>)
{
  if ( pEm && pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Ashley )
    SndCall(1u, 0x53u, &pEm->pos_94, 0, 0, 0);
}

//======================================================================
// pl_R1_Whistle
// FO: 0x00362690 | RVA: 0x00363290 | VA: 0x00763290 | address: VERIFIED
// 1.1.0 FO: 0x003635D0 | RVA: 0x003641D0 | VA: 0x007641D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Whistle(cPlayer *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cModel::motionSet(pEm, (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x7C]), 7u, 0, (MOTION_FLAGS_mb)1u, 0);
    pEm->Neck_7DC->dword14 = 0;
    pEm->r_no_2_FE = 1;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 20.0) )
  {
    SndCall(1u, 0xEu, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  }
  if ( cModel::motionMove(pEm) )
    *(_DWORD *)&pEm->r_no_0_FC = 0;
}

//======================================================================
// pl_R1_Aux
// FO: 0x00362760 | RVA: 0x00363360 | VA: 0x00763360 | address: VERIFIED
// 1.1.0 FO: 0x003636A0 | RVA: 0x003642A0 | VA: 0x007642A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Aux(cPlayer *pEm)
{
  pEm->pFuncAux_78C(pEm);
}

//======================================================================
// fanceWidthCheck
// FO: 0x00362780 | RVA: 0x00363380 | VA: 0x00763380 | address: VERIFIED
// 1.1.0 FO: 0x003636C0 | RVA: 0x003642C0 | VA: 0x007642C0 | code: same
// called by: pl_R1_Fance
//======================================================================
BOOL __usercall fanceWidthCheck@<eax>(cPlayer *pEm@<esi>)
{
  float v2; // [esp+4h] [ebp-2Ch]
  Vec ang; // [esp+8h] [ebp-28h] BYREF
  Vec ab; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

  ang.z = 0.0;
  ang.x = 0.0;
  v2 = atan2f(-pEm->m_ActNorm_7C4.z, -pEm->m_ActNorm_7C4.x);
  ang.y = v2;
  a.x = -1200.0;
  a.y = 500.0;
  a.z = -500.0;
  RotVector(&a, &ang, &a);
  PSVECAdd(&a, &pEm->pos_94, &a);
  ab.x = -1200.0;
  ab.y = 500.0;
  ab.z = 500.0;
  RotVector(&ab, &ang, &ab);
  PSVECAdd(&ab, &pEm->pos_94, &ab);
  return (cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0) & 0xFFFFFFDF) == 0
      && cSatMgr::hitCheck(&SatMgr, &pEm->childParts_F4->cEm::cModel::world_70, &a, 0, 0, (SAT_TYPE)0, 0) == 0;
}

//======================================================================
// fanceAdjust
// FO: 0x003628E0 | RVA: 0x003634E0 | VA: 0x007634E0 | address: VERIFIED
// 1.1.0 FO: 0x00363820 | RVA: 0x00364420 | VA: 0x00764420 | code: same
// called by: pl_R1_Fance
//======================================================================
void __thiscall fanceAdjust(cPlayer *pEm)
{
  Vec *p_ang_A0; // edi
  Vec *p_pos_94; // esi
  uint32_t v4; // eax
  uint32_t v5; // eax
  Vec ab; // [esp+4h] [ebp-1Ch] BYREF
  Vec a; // [esp+10h] [ebp-10h] BYREF

  a.x = 300.0;
  a.y = 400.0;
  p_ang_A0 = &pEm->ang_A0;
  a.z = 0.0;
  RotVector(&a, &pEm->ang_A0, &a);
  p_pos_94 = &pEm->pos_94;
  PSVECAdd(&a, p_pos_94, &a);
  ab.x = 300.0;
  ab.y = 400.0;
  ab.z = 1000.0;
  RotVector(&ab, p_ang_A0, &ab);
  PSVECAdd(&ab, p_pos_94, &ab);
  v4 = cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0);
  if ( !v4 || (v4 & 0x20) != 0 )
  {
    a.x = -700.0;
    a.y = 400.0;
    a.z = 0.0;
    RotVector(&a, p_ang_A0, &a);
    PSVECAdd(&a, p_pos_94, &a);
    ab.x = -700.0;
    ab.y = 400.0;
    ab.z = 1000.0;
    RotVector(&ab, p_ang_A0, &ab);
    PSVECAdd(&ab, p_pos_94, &ab);
    v5 = cSatMgr::hitCheck2(&SatMgr, &a, &ab, 0, 0, 0, 0);
    if ( v5 )
    {
      if ( (v5 & 0x20) == 0 )
      {
        a.x = 50.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, p_ang_A0, &a);
        PSVECAdd(p_pos_94, &a, p_pos_94);
      }
    }
  }
  else
  {
    a.x = -50.0;
    a.y = 0.0;
    a.z = 0.0;
    RotVector(&a, p_ang_A0, &a);
    PSVECAdd(p_pos_94, &a, p_pos_94);
  }
}

//======================================================================
// pl_R0_Dijection
// FO: 0x00362AE0 | RVA: 0x003636E0 | VA: 0x007636E0 | address: VERIFIED
// 1.1.0 FO: 0x00363A20 | RVA: 0x00364620 | VA: 0x00764620 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R0_Dijection(cPlayer *pEm)
{
  cPlBody *Body_7E4; // eax

  if ( !pEm->r_no_1_FD )
  {
    cPlayer::endCamera(pEm);
    Body_7E4 = pEm->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x57]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x58]),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->r_no_1_FD = 1;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 60.0) )
    SndCall(1u, 0x45u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
  cModel::motionMove(pEm);
}

//======================================================================
// pl_R1_BoatDrive
// FO: 0x00362BC0 | RVA: 0x003637C0 | VA: 0x007637C0 | address: VERIFIED
// 1.1.0 FO: 0x00363B00 | RVA: 0x00364700 | VA: 0x00764700 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_BoatDrive(cPlayer *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    cPlayer::motionSet(
      pEm,
      *(unsigned __int16 **)pEm->m_MotTbl_46C,
      *((unsigned __int16 **)pEm->m_MotTbl_46C + 1),
      (unsigned __int16 *)((char *)pG->pOption_50 + pG->pOption_50[0x32]),
      (unsigned __int16 *)((char *)pG->pOption_50 + pG->pOption_50[0x33]),
      3u,
      0,
      (MOTION_FLAGS_mb)0);
    pEm->r_no_2_FE = 1;
  }
  cModel::motionMove(pEm);
  cPlayer::checkCtrl(pEm);
}

//======================================================================
// fallCheck
// FO: 0x00362C40 | RVA: 0x00363840 | VA: 0x00763840 | address: VERIFIED
// 1.1.0 FO: 0x00363B80 | RVA: 0x00364780 | VA: 0x00764780 | code: same
// called by: pl_R1_Fall, pl_R1_JumpFall
//======================================================================
BOOL __usercall fallCheck@<eax>(cPlayer *pEm@<esi>)
{
  Vec pNorm; // [esp+4h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+10h] [ebp-10h] BYREF

  pos0.x = pEm->pos_94.x;
  pos0.y = cModel::getPartsPtr(pEm, 4)->world_old_7C.y;
  pos0.z = pEm->pos_94.z;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pEm->pos_94, &pEm->m_VecWork1_458, &pNorm, (SAT_TYPE)0, 0x80000u) )
    return 0;
  pEm->pos_94.y = pEm->m_VecWork1_458.y;
  pEm->m_VecWork0_44C = pNorm;
  return 1;
}

//======================================================================
// getHeighAdjust
// FO: 0x00362D20 | RVA: 0x00363920 | VA: 0x00763920 | address: VERIFIED
// 1.1.0 FO: 0x00363C60 | RVA: 0x00364860 | VA: 0x00764860 | code: same
// called by: pl_R1_Fance
//======================================================================
float __usercall getHeighAdjust@<st0>(cPlayer *pEm@<esi>)
{
  float Floor; // [esp+Ch] [ebp-14h]
  Vec a; // [esp+10h] [ebp-10h] BYREF

  PSVECScale(&pEm->m_ActNorm_7C4, &a, -1000.0);
  PSVECAdd(&a, &pEm->m_ActCross_7B8, &a);
  Floor = cSatMgr::getFloor(&SatMgr, &a, 0, 600.0, 100000.0, 0);
  return Floor - pEm->pos_94.y;
}

//======================================================================
// cPlayer::resetAim
// FO: 0x00362DD0 | RVA: 0x003639D0 | VA: 0x007639D0 | address: VERIFIED
// 1.1.0 FO: 0x00363D10 | RVA: 0x00364910 | VA: 0x00764910 | code: same
// called by: R356Init, WeaponChange, cPlayer::beginEvent, cPlayer::setDamage
//======================================================================
void __thiscall cPlayer::resetAim(cPlayer *this)
{
  cPlWaist *Waist_7E0; // eax
  cPlNeck *Neck_7DC; // ecx

  Waist_7E0 = this->Waist_7E0;
  if ( Waist_7E0 )
    Waist_7E0->field_4 = 0.0;
  Neck_7DC = this->Neck_7DC;
  if ( Neck_7DC )
  {
    Neck_7DC->pos_X_1C = 0.0;
    Neck_7DC->pos_Y_10 = 0.0;
  }
}

//======================================================================
// clear1Fields_363A00
// FO: 0x00362E00 | RVA: 0x00363A00 | VA: 0x00763A00 | address: VERIFIED
// 1.1.0 FO: 0x00363D40 | RVA: 0x00364940 | VA: 0x00764940 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_363A00(void *this)
{
  *(_DWORD *)this = 0;
}

//======================================================================
// PlayerInit
// FO: 0x00362E10 | RVA: 0x00363A10 | VA: 0x00763A10 | address: VERIFIED
// 1.1.0 FO: 0x00363D50 | RVA: 0x00364950 | VA: 0x00764950 | code: same
// called by: gameInit
//======================================================================
void __cdecl PlayerInit()
{
  PlayerLifeReset();
  pG->playerHpMax_4FB6 = pG->playerHpCur_4FB4;
  ReleaseWepData();
  pG->pl_flag_4FCE = 1;
}

//======================================================================
// cPlayer::init1
// FO: 0x00362E50 | RVA: 0x00363A50 | VA: 0x00763A50 | address: VERIFIED
// 1.1.0 FO: 0x00363D90 | RVA: 0x00364990 | VA: 0x00764990 | code: same
// called by: cPlAda::cPlAda, cPlAshley::cPlAshley, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser, cPlLeon::cPlLeon, cPlWesker::cPlWesker
//======================================================================
void __thiscall cPlayer::init1(cPlayer *this)
{
  cPlNeck *v2; // eax
  cPlNeck *v3; // eax
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  v2 = (cPlNeck *)operator new(0x20u);
  if ( v2 )
    v3 = cPlNeck::cPlNeck(v2, this);
  else
    v3 = 0;
  this->be_flag_4 |= 0x7000000u;
  a4.x = 0.0;
  a4.y = 0.0;
  this->Neck_7DC = v3;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  this->ot_type_12F = 7;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, 1u);
  this->State_30C.m_LightFlag_4 |= 1u;
  cAtariInfo::init0(&this->atari_2B4, 0.0, -200.0, 0.0, 400.0, 200.0, 400.0, 800.0, 1, 0x1000u, 0xAu);
  this->target_offset0_388.x = 0.0;
  this->target_offset0_388.y = 0.0;
  this->target_offset0_388.z = 0.0;
  this->target_offset1_3F8.x = 0.0;
  this->target_parts0_394 = 2;
  this->target_offset1_3F8.y = 0.0;
  this->target_parts1_404 = 2;
  this->target_offset1_3F8.z = 0.0;
  YarareInit(this, 0.0, -30.0, 0.0, 200.0, 100.0, 2, 1u);
  YarareAdd(this, this->m_Yarare_580, 0.0, 0.0, 0.0, 210.0, 130.0, 3, 1u);
  YarareAdd(this, &this->m_Yarare_580[1], 0.0, 0.0, 0.0, 120.0, 80.0, 5, 1u);
  YarareAdd(this, &this->m_Yarare_580[2], -20.0, -300.0, 0.0, 170.0, 300.0, 0x13, 1u);
  YarareAdd(this, &this->m_Yarare_580[3], 20.0, -300.0, 0.0, 170.0, 300.0, 0x17, 1u);
  this->invisible_factor_154 = 1.0;
  this->pXFlip_2AC = pl00_mirror;
  this->m_BbtnCnt_54A = 0;
  this->m_Flag_464 = 0;
  Pl_func_tbl[0] = pl_R0_Move;
  this->m_CmdTimer_54C = 0.0;
  this->m_pEffRoom_790 = 0;
  this->m_SeId_554 = 0;
  this->m_EyeMode_56E = 0;
  this->stat_468 |= 0x800u;
  this->m_pBoss_794 = 0;
  this->m_pSatMask_788 = 0;
  cModel::partsWorldCalc(this);
  this->initCloth(this);
  if ( pG->curPlType_4FC8 == PlayerType_Leon )
    cPlBody::makeSpaeData(this->Body_7E4);
  this->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
}

//======================================================================
// cPlayer::move
// FO: 0x003631E0 | RVA: 0x00363DE0 | VA: 0x00763DE0 | address: VERIFIED
// 1.1.0 FO: 0x00364120 | RVA: 0x00364D20 | VA: 0x00764D20 | code: same
// called by: cPlAda::setMotion, cPlAshley::move, cPlHunk::setMotion, cPlKlauser::move, cPlLeon::setMotion, cPlWesker::setMotion
//======================================================================
void __thiscall cPlayer::move(cPlayer *this)
{
  cObjWep *m_pWep_34; // eax
  cPlWep *Wep_7D8; // eax
  cPlWep *v4; // eax
  cPlBody *Body_7E4; // edx
  int v6; // edi
  bool isKamae; // [esp+0h] [ebp-24h]
  bool v8; // [esp+0h] [ebp-24h]
  Vec pos_94; // [esp+10h] [ebp-14h]
  float Ret; // [esp+1Ch] [ebp-8h] BYREF
  BOOL v11; // [esp+20h] [ebp-4h]

  pG->Flags_STATUS_1_5020[0] &= ~STA_SUBCHAR_CTRL;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_FIRE;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_SE_WHISTLE;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_SPEAR_SET;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_SWIM;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_BOAT;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_SWIM_CAMERA;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_CATCHED;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_CATCHHOLD;
  pG->Flags_STATUS_2_5024[0] &= ~STA_PL_EM_ACTION;
  pG->Flags_STATUS_2_5024[0] &= ~STA_PL_MISS_SHOT;
  pG->Flags_STATUS_1_5020[0] &= ~STA_PL_LADDER;
  pG->Flags_STATUS_2_5024[0] &= ~STA_RIFLE_READY;
  pG->Flags_STATUS_2_5024[0] &= ~STA_58;
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  this->stat_468 &= ~0x80u;
  this->stat_468 &= ~0x100u;
  this->JumpFallInProgress_mb_808 = 0;
  pG->Flags_STATUS_2_5024[0] &= ~STA_PL_DONT_FIRE;
  if ( HIBYTE(pG->curRoomId_4FAC) == 1 && !LOBYTE(pG->curRoomId_4FAC) )
    cPlayer::dontFireCheck(this);
  m_pWep_34 = this->Wep_7D8->m_pWep_34;
  if ( m_pWep_34 )
    m_pWep_34->m_SightEm_368 = 0;
  Wep_7D8 = this->Wep_7D8;
  if ( Wep_7D8->field_42 > 0 )
    --Wep_7D8->field_42;
  v4 = this->Wep_7D8;
  if ( v4->field_42 <= 0 )
  {
    v4->field_42 = 0;
    this->Wep_7D8->field_43 = 0;
  }
  if ( this->r_no_0_FC )
    this->field_320 = 0;
  cMotBase::adjust(this->MotBase_7F4);
  cDmgInfo::move(&this->m_DmgInfo_328);
  cPlayer::keyConfig(this);
  cPlayer::dmgCheck(this);
  Body_7E4 = this->Body_7E4;
  if ( Body_7E4->m_pFace_10 )
    ShapeMove(Body_7E4->m_pFace_10);
  v11 = (int)this->pos_94.x != (int)this->pos_old_110.x
     || (int)this->pos_94.y != (int)this->pos_old_110.y
     || (int)this->pos_94.z != (int)this->pos_old_110.z
     || this->r_no_0_FC
     || this->r_no_1_FD
     || this->r_no_2_FE != 1
     || STA_CK(STA_RIDE_GONDOLA_IDX);
  if ( pG->curPlType_4FC8 )
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
    {
      if ( pG->field_joyLKamaeRelated_847D )
        goto LABEL_38;
    }
    else if ( pG->curPlType_4FC8 != PlayerType_Krauser )
    {
      goto LABEL_38;
    }
  }
  if ( (Key.btn_on_18.lo & 0x10) == 0 )
    this->stat_468 &= ~0x1000u;
  if ( (WPadMode != 1 || CamCtrl.r0_34 != 0x10 && CamCtrl.r0_34 != 0x11) && (Key.btn_trg_20.lo & 0x800) != 0 )
  {
    if ( (this->stat_468 & 0x1000) != 0 )
      this->stat_468 &= ~0x1000u;
    else
      this->stat_468 |= 0x1000u;
  }
LABEL_38:
  cPlayer::moveBinocular(this);
  cPlayer::subCharLiveCheck(this);
  Pl_func_tbl[this->r_no_0_FC](this);
  if ( !this->r_no_0_FC && this->r_no_1_FD == 6 && !this->r_no_2_FE )
    this->childParts_F4->ang_A0.y = this->childParts_F4->ang_A0.y * 0.5;
  this->ang_A0.y = LIMIT_ANGLE(this->ang_A0.y);
  HIWORD(this->m_Flag_464) = 0;
  cPlayer::shadowCtrl(this);
  cMotBase::move(this->MotBase_7F4);
  if ( WPadMode == 1 )
  {
    isKamae = cPlayer::isKamae(this);
    cPlNeck::move(this->Neck_7DC, isKamae);
  }
  else
  {
    cPlNeck::move(this->Neck_7DC, 0);
  }
  cPlayer::moveEye(this);
  cPlBody::waistSet(this->Body_7E4, this->Waist_7E0->field_4);
  if ( (PlGetStatus() & 0x20000) == 0 )
  {
    if ( WPadMode == 1 )
    {
      v8 = cPlayer::isKamae(this);
      cPlBody::move(this->Body_7E4, v8);
    }
    else
    {
      cPlBody::move(this->Body_7E4, 0);
    }
  }
  this->moveMatCalcBefore(this);
  cModel::partsWorldCalc(this);
  cModel::partsFixAdjust(this);
  PartsWorldPosCalc(this);
  pos_94 = this->pos_94;
  EmAtCheck(this);
  cSatMgr::check(&SatMgr, this, this->m_pSatMask_788);
  v6 = (int)pos_94.x != (int)this->pos_94.x
    || (int)pos_94.y != (int)this->pos_94.y
    || (int)pos_94.z != (int)this->pos_94.z
    || v11;
  cAtariInfo::move(&this->atari_2B4);
  PartsWorldPosCalc(this);
  cPlWep::move(this->Wep_7D8);
  this->moveCloth(this);
  cPlayer::seqSeCtrl(this);
  cModel::updateOldPos(this);
  cPlayer::visibleCtrl(this);
  if ( v6 )
    CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, this->mat_C, this->pFloor_norm_128);
  if ( GetWaterHeight(&this->pos_94, &Ret) && this->pos_94.y < (double)Ret )
    PlWaterProc(this);
  this->be_flag_4 &= ~0x20000000u;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl_R1_Footwork
// FO: 0x00363800 | RVA: 0x00364400 | VA: 0x00764400 | address: VERIFIED
// 1.1.0 FO: 0x00364740 | RVA: 0x00365340 | VA: 0x00765340 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Footwork(cPlayer *pEm)
{
  double v1; // st7
  float a3; // [esp+4h] [ebp-14h]

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pEm->field_320 = 0;
      wep_pitch.y = 0.0;
      wep_pitch.x = 0.0;
      PlKnifeToWepReady = 0;
      wep_pitch.z = 0.0;
      if ( (pEm->r_no_3_FF & 1) != 0 )
        cPlayer::motionSet(
          pEm,
          *(unsigned __int16 **)pEm->m_MotTbl_46C,
          *((unsigned __int16 **)pEm->m_MotTbl_46C + 1),
          *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x5F),
          *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x60),
          pEm->m_Hokan_549,
          (int)pEm->m_Frame_544,
          (MOTION_FLAGS_mb)4u);
      else
        cPlayer::motionSet(
          pEm,
          *(unsigned __int16 **)pEm->m_MotTbl_46C,
          *((unsigned __int16 **)pEm->m_MotTbl_46C + 1),
          *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x5F),
          *((unsigned __int16 **)pEm->m_MotTbl_46C + 0x60),
          8u,
          0,
          (MOTION_FLAGS_mb)4u);
      if ( dmMotCk() )
        cPlNeck::init(pEm->Neck_7DC, pEm->m_MotTbl_46C[0x3F], pEm->m_MotTbl_46C[0x40], 0);
      else
        cPlNeck::init(
          pEm->Neck_7DC,
          (uint32_t)pG->pOption_50 + pG->pOption_50[0x40],
          (uint32_t)pG->pOption_50 + pG->pOption_50[0x41],
          0);
      cPlayer::adaDressMotReset(pEm);
      pEm->r_no_2_FE = 1;
      goto LABEL_15;
    case 1u:
LABEL_15:
      cModel::motionMove(pEm);
      if ( WPadMode != 1 )
        break;
      v1 = 0.1;
      goto LABEL_17;
    case 2u:
      if ( cModel::motionMove(pEm) )
        pEm->r_no_2_FE = 0;
      if ( WPadMode == 1 )
      {
        v1 = 0.40000001;
LABEL_17:
        a3 = v1;
        cPlWaist::set(pEm->Waist_7E0, 0.0, a3);
      }
      break;
  }
  if ( !cPlayer::actionSelect(pEm) )
  {
    if ( (Key.btn_on_18.lo & 1) != 0 && (Key.btn_on_18.lo & 0x40) != 0 && !joyKamae() )
      *(_DWORD *)&pEm->r_no_0_FC = 0x300;
    else
      cPlayer::checkCtrl(pEm);
  }
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// pl_R1_Ladder
// FO: 0x00363A20 | RVA: 0x00364620 | VA: 0x00764620 | address: VERIFIED
// 1.1.0 FO: 0x00364960 | RVA: 0x00365560 | VA: 0x00765560 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Ladder(cPlayer *pEm)
{
  uint32_t *pOption_50; // ecx
  bool v2; // zf

  pG->Flags_STATUS_1_5020[0] |= STA_PL_LADDER;
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pEm->m_Fwork0_448 = pEm->pos_94.y;
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x27]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      pEm->Neck_7DC->dword14 = 0;
      pEm->stat_468 &= ~0x800u;
      pEm->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 11.7 && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        SndCall(6u, 0x61u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( cModel::motionMove(pEm) )
      {
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 + 500.0;
        pOption_50 = pG->pOption_50;
        if ( pEm->m_Work0_428 )
        {
          cModel::motionSet(pEm, (uint16_t *)((char *)pOption_50 + pOption_50[0x28]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
          pEm->r_no_2_FE = 2;
        }
        else
        {
          cModel::motionSet(pEm, (uint16_t *)((char *)pOption_50 + pOption_50[0x29]), 5u, 0, (MOTION_FLAGS_mb)1u, 0);
          pEm->r_no_2_FE = 3;
        }
      }
      return;
    case 2u:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 0.69999999 && pEm->Motion_1D8.Seq_frame_B8 < 1.3 )
      {
        SndCall(6u, 0x60u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 13.30000019073486 )
      {
        SndCall(6u, 0x61u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( cModel::motionMove(pEm) )
      {
        v2 = pEm->m_Work0_428-- == 1;
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 + 1000.0;
        if ( v2 )
        {
          cModel::motionSet(
            pEm,
            (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x29]),
            5u,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          pEm->Shd_color_134 = 0xFF;
          pEm->r_no_2_FE = 3;
        }
      }
      return;
    case 3u:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 0.69999999 && pEm->Motion_1D8.Seq_frame_B8 < 1.3 )
      {
        SndCall(6u, 0x60u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
      {
        SndCall(6u, 0x61u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 23.700001 && pEm->Motion_1D8.Seq_frame_B8 < 24.299999 )
      {
        SndCall(6u, 0x60u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 33.700001 && pEm->Motion_1D8.Seq_frame_B8 < 34.299999 )
      {
        SndCall(5u, 3u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 38.700001 && pEm->Motion_1D8.Seq_frame_B8 < 39.299999 )
      {
        SndCall(5u, 2u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( cModel::motionMove(pEm) )
      {
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 + 1500.0;
        cDmgInfo::clear(&pEm->m_DmgInfo_328);
        pEm->atari_2B4.m_flag_1A |= 0x300u;
        pEm->stat_468 |= 0x800u;
        *(_DWORD *)&pEm->r_no_0_FC = 0;
      }
      return;
    case 0xAu:
      pEm->m_Fwork0_448 = pEm->pos_94.y;
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x2A]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      pEm->Neck_7DC->dword14 = 0;
      pEm->stat_468 &= ~0x800u;
      pEm->r_no_2_FE = 0xB;
      goto LABEL_37;
    case 0xBu:
LABEL_37:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 7.699999809265137 && pEm->Motion_1D8.Seq_frame_B8 < 8.3000002 )
      {
        SndCall(6u, 0x60u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 25.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 26.29999923706055 )
      {
        SndCall(6u, 0x61u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 34.700001 && pEm->Motion_1D8.Seq_frame_B8 < 35.299999 )
      {
        SndCall(6u, 0x60u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( !cModel::motionMove(pEm) )
        return;
      pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - 1500.0;
      if ( !pEm->m_Work0_428 )
        goto LABEL_58;
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x2B]),
        3u,
        0,
        (MOTION_FLAGS_mb)5u,
        0);
      pEm->r_no_2_FE = 0xC;
      break;
    case 0xCu:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 0.69999999 && pEm->Motion_1D8.Seq_frame_B8 < 1.3 )
      {
        SndCall(6u, 0x60u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 13.30000019073486 )
      {
        SndCall(6u, 0x61u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( !cModel::motionMove(pEm) )
        return;
      v2 = pEm->m_Work0_428-- == 1;
      pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - 1000.0;
      if ( !v2 )
        return;
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x2C]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
LABEL_58:
      cModel::motionMove(pEm);
      pEm->r_no_2_FE = 0xD;
      break;
    case 0xDu:
      if ( pEm->Motion_1D8.Seq_frame_B8 > 3.700000047683716 && pEm->Motion_1D8.Seq_frame_B8 < 4.3000002 )
      {
        SndCall(5u, 2u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
      {
        SndCall(5u, 3u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
      {
        SndCall(5u, 2u, &pEm->pos_94, 0, 0, 0);
        SndCall(1u, 0x2Au, &pEm->pos_94, 0, 0, 0);
        headAttack_mb(pEm);
      }
      if ( cModel::motionMove(pEm) )
      {
        pEm->m_Fwork0_448 = pEm->m_Fwork0_448 - 500.0;
        cDmgInfo::clear(&pEm->m_DmgInfo_328);
        pEm->atari_2B4.m_flag_1A |= 0x300u;
        *(_DWORD *)&pEm->r_no_0_FC = 0;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// pl_R1_Crouch
// FO: 0x00364440 | RVA: 0x00365040 | VA: 0x00765040 | address: VERIFIED
// 1.1.0 FO: 0x00365380 | RVA: 0x00365F80 | VA: 0x00765F80 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Crouch(cPlayer *pEm)
{
  char lo; // cl
  cParts *childParts_F4; // eax
  cParts *v3; // eax
  char v4; // cl
  cParts *v5; // eax
  cParts *v6; // eax
  uint8_t r_no_2_FE; // al
  Vec Pos_move; // [esp+Ch] [ebp-1Ch] BYREF
  Vec Ang_move; // [esp+18h] [ebp-10h] BYREF

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pEm->field_320 = 0;
      cPlayer::endCamera(pEm);
      CameraControl::resetCameraAngle(&CamCtrl);
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x5A]),
        3u,
        0,
        (MOTION_FLAGS_mb)0,
        0);
      pEm->Neck_7DC->dword14 = 0;
      pEm->stat_468 |= 0x40u;
      pEm->m_Fwork0_448 = pEm->ang_A0.y;
      pEm->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( cModel::motionMove(pEm) )
      {
        cModel::motionSet(
          pEm,
          (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x5B]),
          3u,
          0,
          (MOTION_FLAGS_mb)5u,
          0);
        cModel::motionMove(pEm);
        pEm->r_no_2_FE = 0xA;
      }
      break;
    case 0xAu:
      lo = Key.btn_on_18.lo;
      if ( (Key.btn_on_18.lo & 4) != 0 )
      {
        childParts_F4 = pEm->childParts_F4;
        pEm->ang_A0.y = pEm->ang_A0.y - cPlayer::SPEED_WALK_TURN;
        childParts_F4->ang_A0.y = childParts_F4->ang_A0.y + cPlayer::SPEED_WALK_TURN;
        lo = Key.btn_on_18.lo;
      }
      if ( (lo & 8) != 0 )
      {
        v3 = pEm->childParts_F4;
        pEm->ang_A0.y = pEm->ang_A0.y + cPlayer::SPEED_WALK_TURN;
        v3->ang_A0.y = v3->ang_A0.y - cPlayer::SPEED_WALK_TURN;
      }
      if ( pEm->childParts_F4->ang_A0.y > 1.0471976 )
      {
        cModel::motionSet(
          pEm,
          (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x68]),
          3u,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        pEm->r_no_2_FE = 0xB;
      }
      if ( pEm->childParts_F4->ang_A0.y < -1.0471976 )
      {
        cModel::motionSet(
          pEm,
          (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x69]),
          3u,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        pEm->r_no_2_FE = 0xC;
      }
      cModel::motionMove(pEm);
      break;
    case 0xBu:
    case 0xCu:
      v4 = Key.btn_on_18.lo;
      if ( (Key.btn_on_18.lo & 4) != 0 )
      {
        v5 = pEm->childParts_F4;
        pEm->ang_A0.y = pEm->ang_A0.y - cPlayer::SPEED_WALK_TURN;
        v5->ang_A0.y = v5->ang_A0.y + cPlayer::SPEED_WALK_TURN;
        v4 = Key.btn_on_18.lo;
      }
      if ( (v4 & 8) != 0 )
      {
        v6 = pEm->childParts_F4;
        pEm->ang_A0.y = pEm->ang_A0.y + cPlayer::SPEED_WALK_TURN;
        v6->ang_A0.y = v6->ang_A0.y - cPlayer::SPEED_WALK_TURN;
      }
      MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &Pos_move, &Ang_move);
      pEm->childParts_F4->ang_A0.y = pEm->childParts_F4->ang_A0.y + Ang_move.y;
      if ( cModel::motionMove(pEm) )
      {
        cModel::motionSet(
          pEm,
          (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x5B]),
          3u,
          0,
          (MOTION_FLAGS_mb)5u,
          0);
        cModel::motionMove(pEm);
        pEm->r_no_2_FE = 0xA;
      }
      break;
    case 0x14u:
      cModel::motionMove(pEm);
      pEm->childParts_F4->ang_A0.y = pEm->childParts_F4->ang_A0.y * 0.5;
      if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 8.0) )
      {
        pEm->childParts_F4->ang_A0.y = 0.0;
        *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
      }
      break;
    default:
      break;
  }
  r_no_2_FE = pEm->r_no_2_FE;
  if ( r_no_2_FE >= 0xAu && r_no_2_FE < 0x14u )
  {
    if ( KeyTrgCheck(KEY_B|KEY_CK) )
    {
      cModel::motionSet(
        pEm,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x5C]),
        5u,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      cModel::motionMove(pEm);
      pEm->stat_468 &= ~0x40u;
      pEm->r_no_2_FE = 0x14;
    }
    if ( joyKamae() )
    {
      pEm->stat_468 &= ~0x1000u;
      *(_DWORD *)&pEm->r_no_0_FC = 0x600;
    }
  }
}

//======================================================================
// pl_R1_JumpFall
// FO: 0x003648F0 | RVA: 0x003654F0 | VA: 0x007654F0 | address: VERIFIED
// 1.1.0 FO: 0x00365830 | RVA: 0x00366430 | VA: 0x00766430 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_JumpFall(cPlayer *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      if ( pEm->r_no_2_FE == 2 )
      {
        cModel::motionMove(pEm);
        if ( pEm->Motion_1D8.Seq_frame_B8 >= 20.0 )
          *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x5E]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x60]),
      3u,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    pEm->Neck_7DC->dword14 = 0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->Shd_color_134 = 0xFF;
    pEm->stat_468 &= ~0x800u;
    pEm->m_Work0_408 = 0.0;
    pEm->r_no_2_FE = 1;
  }
  cModel::motionMove(pEm);
  pEm->stat_468 |= 0x100u;
  pEm->JumpFallInProgress_mb_808 = 1;
  pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
  if ( pEm->m_Work0_408 >= 5.0 && pEm->m_Work0_408 < 15.0 )
    pEm->pos_94.y = pEm->m_JumpAdjY_7B4 * 0.1000000014901161 + pEm->pos_94.y;
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 7.0 && fallCheck(pEm) )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x5F]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x61]),
      3u,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    cModel::motionMove(pEm);
    cDmgInfo::clear(&pEm->m_DmgInfo_328);
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->stat_468 |= 0x880u;
    pEm->JumpFallInProgress_mb_808 = 0;
    pEm->r_no_2_FE = 2;
  }
}

//======================================================================
// pl_R1_LevelUp
// FO: 0x00364B20 | RVA: 0x00365720 | VA: 0x00765720 | address: VERIFIED
// 1.1.0 FO: 0x00365A60 | RVA: 0x00366660 | VA: 0x00766660 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_LevelUp(cPlayer *pEm)
{
  uint32_t *m_MotTbl2_470; // ecx
  uint16_t *v2; // eax
  uint16_t *v3; // ecx
  cMotBase *MotBase_7F4; // ecx
  Vec ang0; // [esp+10h] [ebp-1Ch] BYREF
  Vec a; // [esp+1Ch] [ebp-10h] BYREF

  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->stat_468 &= ~0x800u;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    m_MotTbl2_470 = pEm->m_MotTbl2_470;
    if ( pEm->m_Work0_428 == 1 )
    {
      v2 = (uint16_t *)*m_MotTbl2_470;
      v3 = (uint16_t *)m_MotTbl2_470[1];
    }
    else
    {
      v2 = (uint16_t *)m_MotTbl2_470[8];
      v3 = (uint16_t *)m_MotTbl2_470[9];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, v2, v3, 6u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    pEm->Neck_7DC->dword14 = 0;
    PSVECScale(&pEm->m_ActNorm_7C4, &a, 400.0);
    PSVECAdd(&a, &pEm->m_ActCross_7B8, &a);
    MotBase_7F4 = pEm->MotBase_7F4;
    a.y = pEm->pos_94.y;
    ang0.x = 0.0;
    ang0.y = pEm->m_Fwork0_448;
    ang0.z = 0.0;
    cMotBase::set_0(MotBase_7F4, pEm, &a, &ang0, 0xAu);
    pEm->r_no_2_FE = 1;
  }
  if ( cModel::motionMove(pEm) )
  {
    pEm->stat_468 &= ~0x800u;
    *(_DWORD *)&pEm->r_no_0_FC = 0;
    pEm->atari_2B4.m_flag_1A |= 0x300u;
  }
}

//======================================================================
// pl_R1_LevelDown
// FO: 0x00364CB0 | RVA: 0x003658B0 | VA: 0x007658B0 | address: VERIFIED
// 1.1.0 FO: 0x00365BF0 | RVA: 0x003667F0 | VA: 0x007667F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_LevelDown(cPlayer *pEm)
{
  cMotBase *MotBase_7F4; // ecx
  Vec ang0; // [esp+10h] [ebp-1Ch] BYREF
  Vec a; // [esp+1Ch] [ebp-10h] BYREF

  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->stat_468 &= ~0x800u;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      *((uint16_t **)pEm->m_MotTbl2_470 + 0xA),
      *((uint16_t **)pEm->m_MotTbl2_470 + 0xB),
      6u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->Neck_7DC->dword14 = 0;
    PSVECScale(&pEm->m_ActNorm_7C4, &a, 400.0);
    PSVECAdd(&a, &pEm->m_ActCross_7B8, &a);
    a.y = pEm->pos_94.y;
    ang0.x = 0.0;
    MotBase_7F4 = pEm->MotBase_7F4;
    ang0.y = pEm->m_Fwork0_448;
    ang0.z = 0.0;
    cMotBase::set_0(MotBase_7F4, pEm, &a, &ang0, 0xAu);
    pEm->r_no_2_FE = 1;
  }
  if ( cModel::motionMove(pEm) )
  {
    if ( pEm->m_Work0_428 == 1 )
      pEm->pos_94.y = pEm->pos_94.y - 1000.0;
    pEm->stat_468 |= 0x800u;
    *(_DWORD *)&pEm->r_no_0_FC = 0;
    pEm->atari_2B4.m_flag_1A |= 0x300u;
  }
}

//======================================================================
// pl_R1_ObjPush
// FO: 0x00364E50 | RVA: 0x00365A50 | VA: 0x00765A50 | address: VERIFIED
// 1.1.0 FO: 0x00365D90 | RVA: 0x00366990 | VA: 0x00766990 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_ObjPush(cPlayer *pEm)
{
  cPlPush *Push_7F0; // ecx
  cEmRack *m_Target_4; // eax
  cParts *PartsPtr; // eax
  cEmRack *v4; // eax
  cParts *v5; // eax

  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      CameraControl::startPushObject(&CamCtrl);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x20]),
        0,
        6u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->Neck_7DC->dword14 = 0;
      pEm->stat_468 |= 8u;
      pEm->m_Work0_428 = 0;
      pEm->r_no_2_FE = 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( cModel::motionMove(pEm) )
        pEm->r_no_2_FE = 0x14;
      if ( (Key.btn_on_18.lo & 0x400) == 0
        || (Push_7F0 = pEm->Push_7F0, (m_Target_4 = Push_7F0->m_Target_4) == 0)
        || m_Target_4->hp_324 <= 0
        || !cPlPush::plAdjust(Push_7F0) )
      {
        pEm->r_no_2_FE = 0x32;
      }
      return;
    case 0x14u:
      cPlPush::pushTargetInit(pEm->Push_7F0, 0);
      pEm->atari_2B4.m_flag_1A &= ~0x200u;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x21]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      SndCall(6u, 0x55u, &PartsPtr->world_70, 0, 0, 0);
      pEm->m_Work0_428 = 0;
      pEm->r_no_2_FE = 0x15;
      goto LABEL_11;
    case 0x15u:
LABEL_11:
      if ( (Key.btn_on_18.lo & 0x400) == 0 || (v4 = pEm->Push_7F0->m_Target_4) == 0 || v4->hp_324 <= 0 )
      {
        cPlPush::stopTarget(pEm->Push_7F0);
        pEm->atari_2B4.m_flag_1A |= 0x200u;
        pEm->r_no_2_FE = 0x28;
      }
      if ( cModel::motionMove(pEm) )
      {
        v5 = cModel::getPartsPtr(pEm, 0);
        SndCall(6u, 0x55u, &v5->world_70, 0, 0, 0);
      }
      cPlPush::plAdjust(pEm->Push_7F0);
      if ( cPlPush::pushTarget(pEm->Push_7F0) )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x31]),
          0,
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        pEm->atari_2B4.m_flag_1A |= 0x200u;
        pEm->r_no_2_FE = 0x16;
      }
      return;
    case 0x16u:
      cModel::motionMove(pEm);
      if ( (Key.btn_on_18.lo & 0x400) == 0 || cPlPush::isBroken_mb(pEm->Push_7F0) )
        pEm->r_no_2_FE = 0x28;
      return;
    case 0x28u:
      CameraControl::endPushObject(&CamCtrl);
      pEm->stat_468 &= ~8u;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x22]),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      goto LABEL_24;
    case 0x32u:
      CameraControl::endPushObject(&CamCtrl);
      pEm->stat_468 &= ~8u;
      MotionSetCore(pEm, &pEm->Motion_1D8, *(uint16_t **)pEm->m_MotTbl_46C, 0, 0xFu, (MOTION_FLAGS_mb)5u, 0.0, 0);
LABEL_24:
      *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
      break;
    default:
      return;
  }
}

//======================================================================
// pl_R1_Fance
// FO: 0x00365220 | RVA: 0x00365E20 | VA: 0x00765E20 | address: VERIFIED
// 1.1.0 FO: 0x00366160 | RVA: 0x00366D60 | VA: 0x00766D60 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Fance(cPlayer *pEm)
{
  GLOBAL_WK *v1; // eax
  PlayerType curPlType_4FC8; // cl
  uint8_t r_no_3_FF; // cl
  uint32_t *pOption_50; // ecx
  uint32_t v5; // edx
  uint32_t *v6; // eax
  uint32_t v7; // ecx
  uint32_t *v8; // ecx
  double HeighAdjust; // st7
  cMotBase *MotBase_7F4; // ecx
  uint32_t v11; // edi
  double Seq_frame_B8; // st7
  bool v13; // c0
  Vec ang0; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_22;
    goto LABEL_19;
  }
  pEm->atari_2B4.m_flag_1A &= ~0x100u;
  cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV2);
  v1 = pG;
  curPlType_4FC8 = pG->curPlType_4FC8;
  if ( curPlType_4FC8 == PlayerType_Ashley || curPlType_4FC8 == PlayerType_Ada || curPlType_4FC8 == PlayerType_Krauser )
    goto LABEL_13;
  r_no_3_FF = pEm->r_no_3_FF;
  if ( (r_no_3_FF & 4) != 0 )
  {
    pOption_50 = pG->pOption_50;
    v5 = pOption_50[0x56];
    v6 = pOption_50;
    v7 = pOption_50[0x55];
LABEL_14:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)v6 + v7),
      (uint16_t *)((char *)v6 + v5),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    goto LABEL_15;
  }
  if ( (r_no_3_FF & 2) != 0 )
  {
LABEL_13:
    v8 = v1->pOption_50;
    v5 = v8[0x54];
    v6 = v8;
    v7 = v8[0x53];
    goto LABEL_14;
  }
  if ( fanceWidthCheck(pEm) )
  {
    v1 = pG;
    goto LABEL_13;
  }
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x55]),
    (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x56]),
    3u,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
LABEL_15:
  pEm->Neck_7DC->dword14 = 0;
  if ( (PlFanceFlag & 1) != 0 )
  {
    a.x = PlFancePos.x;
    a.y = pEm->pos_94.y;
    a.z = PlFancePos.z;
  }
  else
  {
    PSVECScale(&pEm->m_ActNorm_7C4, &a, 400.0);
    PSVECAdd(&a, &pEm->m_ActCross_7B8, &a);
    a.y = pEm->pos_94.y;
    HeighAdjust = getHeighAdjust(pEm);
    a.y = HeighAdjust + a.y;
  }
  ang0.x = 0.0;
  ang0.y = pEm->m_Fwork0_448;
  MotBase_7F4 = pEm->MotBase_7F4;
  ang0.z = 0.0;
  cMotBase::set_0(MotBase_7F4, pEm, &a, &ang0, 0xAu);
  PlFanceFlag = 0;
  pEm->r_no_2_FE = 1;
LABEL_19:
  if ( (pEm->r_no_3_FF & 1) == 0 && pEm->Motion_1D8.Seq_frame_B8 <= 24.0 )
    fanceAdjust(pEm);
LABEL_22:
  v11 = cModel::motionMove(pEm);
  if ( (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    Seq_frame_B8 = pEm->Motion_1D8.Seq_frame_B8;
    if ( pG->curPlType_4FC8 == PlayerType_Ashley || pG->curPlType_4FC8 == PlayerType_Ada )
      v13 = Seq_frame_B8 < 60.0;
    else
      v13 = Seq_frame_B8 < 30.0;
    if ( !v13 )
      v11 |= 1u;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
    SndCall(5u, 0xEu, &pEm->pos_94, 0, 0, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
    SndCall(5u, 0xDu, &pEm->pos_94, 0, 0, 0);
  if ( v11 )
  {
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_NORMAL);
    pEm->atari_2B4.m_flag_1A |= 0x100u;
    *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 2u);
}

//======================================================================
// pl_R1_Fall
// FO: 0x003655A0 | RVA: 0x003661A0 | VA: 0x007661A0 | address: VERIFIED
// 1.1.0 FO: 0x003664E0 | RVA: 0x003670E0 | VA: 0x007670E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl_R1_Fall(cPlayer *pEm)
{
  PlayerType curPlType_4FC8; // al
  double v2; // st7
  cMotBase *MotBase_7F4; // ecx
  int v4; // [esp+18h] [ebp-54h]
  EST_ID id[4]; // [esp+1Ch] [ebp-50h] BYREF
  Vec ang0; // [esp+20h] [ebp-4Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-40h] BYREF
  Vec src; // [esp+38h] [ebp-34h] BYREF
  Vec dst; // [esp+44h] [ebp-28h] BYREF
  Vec ang; // [esp+50h] [ebp-1Ch] BYREF
  Vec ab; // [esp+5Ch] [ebp-10h] BYREF

  curPlType_4FC8 = pG->curPlType_4FC8;
  if ( curPlType_4FC8 && (curPlType_4FC8 <= PlayerType_Ada || curPlType_4FC8 > PlayerType_Wesker) )
    v4 = 0x1E;
  else
    v4 = 0x14;
  v2 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 3 )
    {
      if ( pEm->r_no_2_FE == 4 )
      {
        if ( cModel::motionMove(pEm) )
        {
          cAtariInfo::setPriority(&pEm->atari_2B4, PRI_NORMAL);
          pEm->atari_2B4.m_flag_1A |= 0x300u;
          cDmgInfo::clear(&pEm->m_DmgInfo_328);
          *(_DWORD *)&pEm->r_no_0_FC = 0;
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x2D]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x2E]),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->Neck_7DC->dword14 = 0;
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV2);
    if ( pSUB && pSUB->id_100 != 2 )
      cSubChar::registPlAction(pSUB, &pEm->pos_94, pEm->ang_A0.y, 0);
    pEm->stat_468 &= ~0x800u;
    pEm->m_Work0_428 = 0;
    PSVECScale(&pEm->m_ActNorm_7C4, &a, 400.0);
    PSVECAdd(&a, &pEm->m_ActCross_7B8, &a);
    MotBase_7F4 = pEm->MotBase_7F4;
    a.y = pEm->pos_94.y;
    ang0.x = 0.0;
    ang0.y = pEm->m_Fwork0_448;
    ang0.z = 0.0;
    cMotBase::set_0(MotBase_7F4, pEm, &a, &ang0, 0xAu);
    v2 = 0.0;
    pEm->r_no_2_FE = 3;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 <= 10.0 )
  {
    ang.x = v2;
    ang.y = 1.5707964;
    ang.z = v2;
    RotVector(&pEm->m_FallVec_79C, &ang, &src);
    PSVECScale(&src, &ab, 400.0);
    PSVECAdd(&ab, &pEm->childParts_F4->cEm::cModel::world_70, &ab);
    PSVECScale(&pEm->m_FallVec_79C, &dst, 1000.0);
    PSVECAdd(&dst, &ab, &dst);
    if ( (cSatMgr::hitCheck2(&SatMgr, &ab, &dst, 0, 0, 0, 0) & 0x100000) == 0 )
    {
      PSVECScale(&src, &ab, 40.0);
      PSVECSubtract(&pEm->pos_94, &ab, &pEm->pos_94);
    }
    ang.x = 0.0;
    ang.y = -1.5707964;
    ang.z = 0.0;
    RotVector(&pEm->m_FallVec_79C, &ang, &src);
    PSVECScale(&src, &ab, 400.0);
    PSVECAdd(&ab, &pEm->childParts_F4->cEm::cModel::world_70, &ab);
    PSVECScale(&pEm->m_FallVec_79C, &dst, 1000.0);
    PSVECAdd(&dst, &ab, &dst);
    if ( (cSatMgr::hitCheck2(&SatMgr, &ab, &dst, 0, 0, 0, 0) & 0x100000) == 0 )
    {
      PSVECScale(&src, &ab, 40.0);
      PSVECSubtract(&pEm->pos_94, &ab, &pEm->pos_94);
    }
  }
  if ( !pEm->m_Work0_428 && GetWaterHeight(&pEm->pos_94, (float *)id) && pEm->pos_94.y < (double)*(float *)id )
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x24u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    pEm->m_Work0_428 = 1;
  }
  cModel::motionMove(pEm);
  if ( (double)v4 < pEm->Motion_1D8.Seq_frame_B8 )
  {
    if ( fallCheck(pEm) )
    {
      if ( !pEm->m_Work0_428 )
      {
        id[0] = ChkWaterEffectEnable(&pEm->pos_94) + 0x11;
        EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, id[0], ESP_CORE_FLAG_NONE, 0, pEm, 0);
      }
      pEm->pos_94.y = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x2F]),
        (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x30]),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      cModel::motionMove(pEm);
      pEm->stat_468 |= 0x800u;
      pEm->r_no_2_FE = 4;
    }
  }
  else
  {
    pEm->ang_A0.y = Muku3(pEm->ang_A0.y, &pEm->m_FallVec_79C, 0.31415927) + pEm->ang_A0.y;
  }
}

//======================================================================
// pl_R0_Boat
// FO: 0x00365B80 | RVA: 0x00366780 | VA: 0x00766780 | address: VERIFIED
// 1.1.0 FO: 0x00366AC0 | RVA: 0x003676C0 | VA: 0x007676C0 | code: same
// address taken by: cPlayer::boatRide
//======================================================================
void __cdecl pl_R0_Boat(cPlayer *a1)
{
  int r_no_1_FD; // ecx

  if ( !a1->m_ConDmFlag_570 )
    a1->m_ConDmTimer_572 = 0;
  r_no_1_FD = a1->r_no_1_FD;
  a1->m_ConDmFlag_570 = 0;
  pl_move_func_tbl_1272[r_no_1_FD](a1);
  cPlWep::move(a1->Wep_7D8);
}

//======================================================================
// cPlayer::boatRide
// FO: 0x00365BE0 | RVA: 0x003667E0 | VA: 0x007667E0 | address: VERIFIED
// 1.1.0 FO: 0x00366B20 | RVA: 0x00367720 | VA: 0x00767720 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlayer::boatRide(cPlayer *this, cObj *pBoat)
{
  Pl_func_tbl[0] = pl_R0_Boat;
  if ( !pBoat )
    Pl_func_tbl[0] = pl_R0_Move;
  *(_DWORD *)&this->r_no_0_FC = 0;
}

//======================================================================
// zeroInit_366820
// FO: 0x00365C20 | RVA: 0x00366820 | VA: 0x00766820 | address: VERIFIED
// 1.1.0 FO: 0x00366B60 | RVA: 0x00367760 | VA: 0x00767760 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall zeroInit_366820(_DWORD *this)
{
  *this = 0;
  return this;
}

//======================================================================
// cPlayer::cPlayer
// FO: 0x00365C30 | RVA: 0x00366830 | VA: 0x00766830 | address: VERIFIED
// 1.1.0 FO: 0x00366B70 | RVA: 0x00367770 | VA: 0x00767770 | code: same
// called by: cPlAda::cPlAda, cPlAshley::cPlAshley, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser, cPlLeon::cPlLeon, cPlWesker::cPlWesker
//======================================================================
cPlayer *__thiscall cPlayer::cPlayer(cPlayer *this)
{
  uint32_t *v2; // eax
  uint32_t *v3; // eax

  cEm::cEm(this);
  this->__vftable = (cPlayer_vtbl *)&cPlayer::`vftable';
  this->m_Work0_408 = 0.0;
  this->m_Work1_40C = 0.0;
  this->m_Work2_mb_410 = 0.0;
  this->m_Work3_mb_414 = 0.0;
  this->m_Work4_418 = 0.0;
  this->m_Work5_mb_41C = 0.0;
  this->m_Work6_mb_420 = 0.0;
  this->m_Work7_mb_424 = 0.0;
  this->stat_468 = 0;
  this->m_CmdTimer_54C = 0.0;
  pPL = this;
  this->hp_324 = pG->playerHpCur_4FB4;
  this->pFile_380 = PLAYER_ADDR;
  v2 = (uint32_t *)mem_alloc(0x1B4u, 0, 0, 1, 0xDu);
  this->m_MotTbl_46C = v2;
  bzero(v2, 0x1B4u);
  v3 = (uint32_t *)mem_alloc(0x30u, 0, 0, 1, 0xDu);
  this->m_MotTbl2_470 = v3;
  bzero(v3, 0x30u);
  this->stat_468 |= 1u;
  return this;
}
// 72814C: using guessed type void *cPlayer::`vftable';

//======================================================================
// cPlayer::cPlayer_dtor
// FO: 0x00365D50 | RVA: 0x00366950 | VA: 0x00766950 | address: VERIFIED
// 1.1.0 FO: 0x00366C90 | RVA: 0x00367890 | VA: 0x00767890 | code: same
// GameCube name: cPlayer::~cPlayer
// called by: nobody found
//======================================================================
cPlayer *__thiscall cPlayer::cPlayer_dtor(cPlayer *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// wrap_LifeMeter_fix_366970
// FO: 0x00365D70 | RVA: 0x00366970 | VA: 0x00766970 | address: VERIFIED
// 1.1.0 FO: 0x00366CB0 | RVA: 0x003678B0 | VA: 0x007678B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_LifeMeter_fix_366970(LifeMeter *this, uint32_t flag)
{
  LifeMeter::fix(this, flag);
}

//======================================================================
// clear1Fields_366980
// FO: 0x00365D80 | RVA: 0x00366980 | VA: 0x00766980 | address: VERIFIED
// 1.1.0 FO: 0x00366CC0 | RVA: 0x003678C0 | VA: 0x007678C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear1Fields_366980(float *this)
{
  *(this + 0xF) = 0.0;
  return this;
}

//======================================================================
// dynInit_flt_87A7E0_plusPi_6FEDD0
// FO: 0x006FE1D0 | RVA: 0x006FEDD0 | VA: 0x00AFEDD0 | address: VERIFIED
// 1.1.0 FO: 0x006FF520 | RVA: 0x00700120 | VA: 0x00B00120 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A7E0_plusPi_6FEDD0()
{
  flt_87A7E0 = flt_81BD28 + 3.141592741012573;
}
// 81BD28: using guessed type float flt_81BD28;
// 87A7E0: using guessed type float flt_87A7E0;

