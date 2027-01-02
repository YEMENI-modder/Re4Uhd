// game/cockpit.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 40 | FO 0x001A1230 .. 0x001A42C0

#include "bio4.h"

// ---- Globals used only by this file ----
float a_ratio_1410 = 0.89999998; // weak | EXE VA 0x00BFAFEC (1.1.0: 0x00BFBFEC) VERIFIED
char byte_7FBFF0[] = { '\0' }; // weak | EXE VA 0x00BFAFF0 (1.1.0: 0x00BFBFF0) VERIFIED
char byte_7FBFF1[51] = // EXE VA 0x00BFAFF1 (1.1.0: 0x00BFBFF1) VERIFIED
{
  ' ',
  '\0',
  ' ',
  '\x17',
  '!',
  '\x19',
  '\x03',
  '\x04',
  '$',
  '\a',
  '\a',
  '\t',
  '\x11',
  '\0',
  ' ',
  '\0',
  ' ',
  '\n',
  '\n',
  '\v',
  '\v',
  '\x06',
  '\x06',
  '\x05',
  '\x05',
  '\x17',
  '\f',
  '\b',
  '\"',
  '\r',
  '%',
  '\x0E',
  '\x0E',
  '\x17',
  '!',
  '\x19',
  '\x03',
  '\x18',
  '!',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\xDB',
  '\x0F',
  '\xC9',
  '@'
}; // weak
float WPadAimUnitY; // weak | EXE VA 0x0121EFC8 (1.1.0: 0x01222848) VERIFIED
float WPadAimUnitX; // weak | EXE VA 0x0121EFE4 (1.1.0: 0x01222864) VERIFIED
int WPadAimStatusOld; // weak | EXE VA 0x0121F01C (1.1.0: 0x0122289C) VERIFIED
int WPadAimStatusVibCnt; // weak | EXE VA 0x0121F020 (1.1.0: 0x012228A0) VERIFIED
int WPadSenseType; // weak | EXE VA 0x0121F094 (1.1.0: 0x01222914) VERIFIED

//======================================================================
// CountDown::gameInit_mb
// FO: 0x001A1230 | RVA: 0x001A1E30 | VA: 0x005A1E30 | address: VERIFIED
// 1.1.0 FO: 0x001A1310 | RVA: 0x001A1F10 | VA: 0x005A1F10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CountDown::gameInit_mb(CountDown *this)
{
  this->m_frame_8 = 0.0;
}

//======================================================================
// Cockpit::gameInit
// FO: 0x001A1240 | RVA: 0x001A1E40 | VA: 0x005A1E40 | address: VERIFIED
// 1.1.0 FO: 0x001A1320 | RVA: 0x001A1F20 | VA: 0x005A1F20 | code: same
// called by: gameInit, systemRestartInit
// call: __thiscall
//======================================================================
void Cockpit::gameInit(Cockpit *this)
{
  IDSystem::roomInit(&IdSys);
}

//======================================================================
// Cockpit::msgWindow
// FO: 0x001A1250 | RVA: 0x001A1E50 | VA: 0x005A1E50 | address: VERIFIED
// 1.1.0 FO: 0x001A1330 | RVA: 0x001A1F30 | VA: 0x005A1F30 | code: same
// called by: cCard::dataSelect, cCard::errorDisp, cCard::setMsgWindow
// call: __thiscall
//======================================================================
void Cockpit::msgWindow(Cockpit *this, bool sw)
{
  if ( sw )
  {
    if ( sw && !IDSystem::setCk(&IdSys, IDC_MSG_WINDOW) )
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x25]),
        0xFFu,
        IDC_MSG_WINDOW,
        0x13u,
        0,
        0);
  }
  else
  {
    IDSystem::kill(&IdSys, 0xFFu, IDC_MSG_WINDOW);
  }
}

//======================================================================
// getAshleyLifeLevel
// FO: 0x001A12E0 | RVA: 0x001A1EE0 | VA: 0x005A1EE0 | address: VERIFIED
// 1.1.0 FO: 0x001A13C0 | RVA: 0x001A1FC0 | VA: 0x005A1FC0 | code: same
// called by: nobody found
//======================================================================
int getAshleyLifeLevel()
{
  int subHpCur;

  subHpCur = pG->subHpCur_4FB8;
  if ( subHpCur < 0x190 )
    return (subHpCur < 0xC8) + 1;
  else
    return 0;
}

//======================================================================
// LifeMeter::move
// FO: 0x001A1310 | RVA: 0x001A1F10 | VA: 0x005A1F10 | address: VERIFIED
// 1.1.0 FO: 0x001A13F0 | RVA: 0x001A1FF0 | VA: 0x005A1FF0 | code: same
// called by: Cockpit::move, LifeMeter::roomInit
// does: Per-frame update of the life meter.
// call: __thiscall
//======================================================================
void LifeMeter::move(LifeMeter *this)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  int init_life_max;
  int level_up_num;
  int8_t lifeLevelRet;
  double life_level;
  double v10;
  double v11;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  double v15;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  double v18;
  PL_LIFE_LEVEL LifeLevel;
  int32_t v20;
  double v21;
  double v22;
  double v23;
  int subHpCur;
  int v25;
  int v26;
  double v27;
  PL_LIFE_LEVEL lifeLevel2;
  int32_t v29;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  double color0;
  double color1;
  HERMITE_1_PTR *pAlphaCurve;
  int subHpCur2;
  int v36;
  int v37;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  double color0_sub;
  double color1_sub;
  HERMITE_1_PTR *pAlphaCurve2;
  ID_UNIT *unit14;
  ID_UNIT *unit15;
  PL_LIFE_LEVEL lifeLevel3;
  int32_t v46;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  int subHpCur3;
  int v50;
  int v51;
  ID_UNIT *unit18;
  ID_UNIT *unit19;
  ID_UNIT *unit20;
  ID_UNIT *unit21;
  ID_UNIT *unit22;
  char Condition;
  char Condition2;
  ID_UNIT *unit23;
  ID_UNIT *unit24;
  ID_UNIT *unit25;
  cPlayer *player;
  ID_UNIT *unit26;
  ID_UNIT *unit27;
  int v65;
  int v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;

  player = pPL;
  unit27 = 0;
  unit26 = 0;
  if ( pSUB && pSUB->id_100 == EM_ASHLEY && HIBYTE(pG->curRoomId_4FAC) != 5 )
  {
    unit = IDSystem::unitPtr(&IdSys, 1u, IDC_LIFE_METER);
    unit->be_flag_0 |= 8u;
    unit2 = IDSystem::unitPtr(&IdSys, 3u, IDC_LIFE_METER);
    unit2->be_flag_0 |= 8u;
  }
  else
  {
    unit3 = IDSystem::unitPtr(&IdSys, 1u, IDC_LIFE_METER);
    unit3->be_flag_0 &= ~8u;
    unit4 = IDSystem::unitPtr(&IdSys, 3u, IDC_LIFE_METER);
    unit4->be_flag_0 &= ~8u;
  }
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    init_life_max = 0x258;
    level_up_num = 5;
  }
  else
  {
    init_life_max = 0x4B0;
    level_up_num = 0x14;
  }
  v66 = level_up_num;
  v65 = init_life_max;
  this->m_life_level_8 = lifeLevel(level_up_num, pG->playerHpMax_4FB6, init_life_max);
  lifeLevelRet = lifeLevel(5, pG->subHpMax_4FBA, 0x258);
  life_level = (double)this->m_life_level_8;
  this->m_life_level_sub_30 = lifeLevelRet;
  v67 = -45.0 - life_level * 135.0 / (double)v66;
  IDSystem::unitPtr(&IdSys, 0xFEu, IDC_LIFE_METER)->rot0_104.z = v67;
  v68 = (double)this->m_life_level_sub_30 * 90.0 / 5.0 + 0.0;
  IDSystem::unitPtr(&IdSys, 2u, IDC_LIFE_METER)->rot0_104.z = v68;
  v10 = a_ratio_1410;
  v11 = 1.0 - a_ratio_1410;
  this->m_life_4 = (double)pG->playerHpCur_4FB4 * v11 + this->m_life_4 * a_ratio_1410;
  this->m_life_sub_2C = v10 * this->m_life_sub_2C + v11 * (double)pG->subHpCur_4FB8;
  unit5 = IDSystem::unitPtr(&IdSys, 7u, IDC_LIFE_METER);
  unit6 = IDSystem::unitPtr(&IdSys, 8u, IDC_LIFE_METER);
  unit7 = IDSystem::unitPtr(&IdSys, 9u, IDC_LIFE_METER);
  unit5->be_flag_0 &= ~8u;
  unit6->be_flag_0 &= ~8u;
  unit7->be_flag_0 &= ~8u;
  v69 = this->m_life_4 / ((double)v65 / 3.0);
  v15 = v69;
  if ( v69 <= 4.0 )
  {
    if ( v15 <= 2.0 )
    {
      if ( v15 >= 0.0 )
      {
        unit5->be_flag_0 |= 8u;
        unit5->rot0_104.z = 180.0 - (v15 - 0.0) * 45.0;
      }
    }
    else
    {
      unit5->be_flag_0 |= 8u;
      unit6->be_flag_0 |= 8u;
      unit5->rot0_104.z = 90.0;
      unit6->rot0_104.z = 90.0 - (v15 - 2.0) * 45.0;
    }
  }
  else
  {
    unit5->be_flag_0 |= 8u;
    unit6->be_flag_0 |= 8u;
    unit7->be_flag_0 |= 8u;
    unit5->rot0_104.z = 90.0;
    unit6->rot0_104.z = 0.0;
    unit7->rot0_104.z = 0.0 - (v15 - 4.0) * 45.0;
  }
  unit8 = IDSystem::unitPtr(&IdSys, 4u, IDC_LIFE_METER);
  unit9 = IDSystem::unitPtr(&IdSys, 5u, IDC_LIFE_METER);
  unit8->be_flag_0 &= ~8u;
  unit9->be_flag_0 &= ~8u;
  v70 = this->m_life_sub_2C / 200.0;
  v18 = v70;
  if ( v70 <= 3.0 )
  {
    if ( v18 >= 0.0 )
    {
      unit8->be_flag_0 |= 8u;
      unit8->rot0_104.z = (v18 - 0.0) * 30.0 + 88.0;
    }
  }
  else
  {
    unit8->be_flag_0 |= 8u;
    unit9->be_flag_0 |= 8u;
    unit8->rot0_104.z = 180.0;
    unit9->rot0_104.z = (v18 - 3.0) * 30.0 - 180.0;
  }
  LifeLevel = cPlayer::getLifeLevel(player);
  if ( LifeLevel )
  {
    v20 = LifeLevel - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        goto LABEL_26;
      v71 = (float)this->m_state_color0[2][0];
      v75 = (float)this->m_state_color1[2][0];
      v72 = (float)this->m_state_color0[2][1];
      v76 = (float)this->m_state_color1[2][1];
      v73 = (float)this->m_state_color0[2][2];
      v77 = (float)this->m_state_color1[2][2];
      v74 = (float)this->m_state_color0[2][3];
      v21 = (double)this->m_state_color1[2][3];
    }
    else
    {
      v71 = (float)this->m_state_color0[1][0];
      v75 = (float)this->m_state_color1[1][0];
      v72 = (float)this->m_state_color0[1][1];
      v76 = (float)this->m_state_color1[1][1];
      v73 = (float)this->m_state_color0[1][2];
      v77 = (float)this->m_state_color1[1][2];
      v74 = (float)this->m_state_color0[1][3];
      v21 = (double)this->m_state_color1[1][3];
    }
  }
  else
  {
    v71 = (float)this->m_state_color0[0][0];
    v75 = (float)this->m_state_color1[0][0];
    v72 = (float)this->m_state_color0[0][1];
    v76 = (float)this->m_state_color1[0][1];
    v73 = (float)this->m_state_color0[0][2];
    v77 = (float)this->m_state_color1[0][2];
    v74 = (float)this->m_state_color0[0][3];
    v21 = (double)this->m_state_color1[0][3];
  }
  v78 = v21;
LABEL_26:
  v22 = a_ratio_1410;
  v23 = 1.0 - a_ratio_1410;
  this->m_color0_C[0] = this->m_color0_C[0] * a_ratio_1410 + v71 * v23;
  this->m_color1_1C[0] = this->m_color1_1C[0] * v22 + v75 * v23;
  this->m_color0_C[1] = v22 * this->m_color0_C[1] + v72 * v23;
  this->m_color1_1C[1] = v22 * this->m_color1_1C[1] + v76 * v23;
  this->m_color0_C[2] = this->m_color0_C[2] * v22 + v73 * v23;
  this->m_color1_1C[2] = this->m_color1_1C[2] * v22 + v77 * v23;
  this->m_color0_C[3] = v22 * this->m_color0_C[3] + v74 * v23;
  this->m_color1_1C[3] = this->m_color1_1C[3] * v22 + v78 * v23;
  subHpCur = pG->subHpCur_4FB8;
  if ( subHpCur < 0x190 )
    v25 = (subHpCur < 0xC8) + 1;
  else
    v25 = 0;
  if ( v25 )
  {
    v26 = v25 - 1;
    if ( v26 )
    {
      if ( v26 != 1 )
        goto LABEL_36;
      v75 = (float)this->m_state_color0[2][0];
      v71 = (float)this->m_state_color1[2][0];
      v76 = (float)this->m_state_color0[2][1];
      v72 = (float)this->m_state_color1[2][1];
      v77 = (float)this->m_state_color0[2][2];
      v73 = (float)this->m_state_color1[2][2];
      v78 = (float)this->m_state_color0[2][3];
      v27 = (double)this->m_state_color1[2][3];
    }
    else
    {
      v75 = (float)this->m_state_color0[1][0];
      v71 = (float)this->m_state_color1[1][0];
      v76 = (float)this->m_state_color0[1][1];
      v72 = (float)this->m_state_color1[1][1];
      v77 = (float)this->m_state_color0[1][2];
      v73 = (float)this->m_state_color1[1][2];
      v78 = (float)this->m_state_color0[1][3];
      v27 = (double)this->m_state_color1[1][3];
    }
  }
  else
  {
    v75 = (float)this->m_state_color0[0][0];
    v71 = (float)this->m_state_color1[0][0];
    v76 = (float)this->m_state_color0[0][1];
    v72 = (float)this->m_state_color1[0][1];
    v77 = (float)this->m_state_color0[0][2];
    v73 = (float)this->m_state_color1[0][2];
    v78 = (float)this->m_state_color0[0][3];
    v27 = (double)this->m_state_color1[0][3];
  }
  v74 = v27;
LABEL_36:
  this->m_color0_sub_34[0] = v22 * this->m_color0_sub_34[0] + v75 * v23;
  this->m_color1_sub_44[0] = v22 * this->m_color1_sub_44[0] + v71 * v23;
  this->m_color0_sub_34[1] = this->m_color0_sub_34[1] * v22 + v76 * v23;
  this->m_color1_sub_44[1] = this->m_color1_sub_44[1] * v22 + v72 * v23;
  this->m_color0_sub_34[2] = v22 * this->m_color0_sub_34[2] + v77 * v23;
  this->m_color1_sub_44[2] = v22 * this->m_color1_sub_44[2] + v73 * v23;
  this->m_color0_sub_34[3] = this->m_color0_sub_34[3] * v22 + v78 * v23;
  this->m_color1_sub_44[3] = v22 * this->m_color1_sub_44[3] + v23 * v74;
  lifeLevel2 = cPlayer::getLifeLevel(player);
  if ( lifeLevel2 )
  {
    v29 = lifeLevel2 - 1;
    if ( v29 )
    {
      if ( v29 != 1 )
        goto LABEL_43;
      unit10 = IDSystem::unitPtr(&IdSys, 0xFu, IDC_LIFE_METER);
    }
    else
    {
      unit10 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_LIFE_METER);
    }
  }
  else
  {
    unit10 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LIFE_METER);
  }
  unit27 = unit10;
LABEL_43:
  unit11 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_LIFE_METER);
  unit11->col0_R_EC = (int)this->m_color0_C[0];
  unit11->col0_G_ED = (int)this->m_color0_C[1];
  color0 = this->m_color0_C[2];
  unit11->col0_A_EF = 0xFF;
  unit11->col0_B_EE = (int)color0;
  unit11->col1_R_F0 = (int)this->m_color1_1C[0];
  unit11->col1_G_F1 = (int)this->m_color1_1C[1];
  color1 = this->m_color1_1C[2];
  unit11->col1_A_F3 = 0xFF;
  unit11->col1_B_F2 = (int)color1;
  pAlphaCurve = unit27->pAlphaCurve_13C;
  unit11->loop_flag_87 |= 4u;
  unit11->pAlphaCurve_13C = pAlphaCurve;
  subHpCur2 = pG->subHpCur_4FB8;
  if ( subHpCur2 < 0x190 )
    v36 = (subHpCur2 < 0xC8) + 1;
  else
    v36 = 0;
  if ( v36 )
  {
    v37 = v36 - 1;
    if ( v37 )
    {
      if ( v37 != 1 )
        goto LABEL_53;
      unit12 = IDSystem::unitPtr(&IdSys, 0xFu, IDC_LIFE_METER);
    }
    else
    {
      unit12 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_LIFE_METER);
    }
  }
  else
  {
    unit12 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LIFE_METER);
  }
  unit26 = unit12;
LABEL_53:
  unit13 = IDSystem::unitPtr(&IdSys, 3u, IDC_LIFE_METER);
  unit13->col0_R_EC = (int)this->m_color0_sub_34[0];
  unit13->col0_G_ED = (int)this->m_color0_sub_34[1];
  color0_sub = this->m_color0_sub_34[2];
  unit13->col0_A_EF = 0xFF;
  unit13->col0_B_EE = (int)color0_sub;
  unit13->col1_R_F0 = (int)this->m_color1_sub_44[0];
  unit13->col1_G_F1 = (int)this->m_color1_sub_44[1];
  color1_sub = this->m_color1_sub_44[2];
  unit13->col1_A_F3 = 0xFF;
  unit13->col1_B_F2 = (int)color1_sub;
  pAlphaCurve2 = unit26->pAlphaCurve_13C;
  unit13->loop_flag_87 |= 4u;
  unit13->pAlphaCurve_13C = pAlphaCurve2;
  unit14 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_LIFE_METER);
  unit15 = IDSystem::unitPtr(&IdSys, 0x14u, IDC_LIFE_METER);
  lifeLevel3 = cPlayer::getLifeLevel(player);
  if ( lifeLevel3 == PL_LIFE_FINE )
  {
    unit14->be_flag_0 &= ~8u;
    goto LABEL_59;
  }
  v46 = lifeLevel3 - 1;
  if ( !v46 )
  {
    unit14->be_flag_0 |= 8u;
LABEL_59:
    unit15->be_flag_0 &= ~8u;
    goto LABEL_60;
  }
  if ( v46 == 1 )
  {
    unit14->be_flag_0 &= ~8u;
    unit15->be_flag_0 |= 8u;
  }
LABEL_60:
  unit16 = IDSystem::unitPtr(&IdSys, 0x18u, IDC_LIFE_METER);
  unit17 = IDSystem::unitPtr(&IdSys, 0x19u, IDC_LIFE_METER);
  subHpCur3 = pG->subHpCur_4FB8;
  if ( subHpCur3 < 0x190 )
    v50 = (subHpCur3 < 0xC8) + 1;
  else
    v50 = 0;
  if ( !v50 )
  {
    unit16->be_flag_0 &= ~8u;
    goto LABEL_69;
  }
  v51 = v50 - 1;
  if ( !v51 )
  {
    unit16->be_flag_0 |= 8u;
LABEL_69:
    unit17->be_flag_0 &= ~8u;
    goto LABEL_70;
  }
  if ( v51 == 1 )
  {
    unit16->be_flag_0 &= ~8u;
    unit17->be_flag_0 |= 8u;
  }
LABEL_70:
  if ( !pSUB )
    return;
  unit18 = IDSystem::unitPtr(&IdSys, 0x1Au, IDC_LIFE_METER);
  unit18->be_flag_0 &= ~8u;
  unit19 = IDSystem::unitPtr(&IdSys, 0x1Bu, IDC_LIFE_METER);
  unit19->be_flag_0 &= ~8u;
  unit20 = IDSystem::unitPtr(&IdSys, 0x1Cu, IDC_LIFE_METER);
  unit20->be_flag_0 &= ~8u;
  unit21 = IDSystem::unitPtr(&IdSys, 0x1Du, IDC_LIFE_METER);
  unit21->be_flag_0 &= ~8u;
  unit22 = IDSystem::unitPtr(&IdSys, 0x1Eu, IDC_LIFE_METER);
  unit22->be_flag_0 &= ~8u;
  if ( pSUB->id_100 != EM_ASHLEY )
    return;
  Condition = SubCharGetCondition();
  Condition2 = Condition;
  if ( (Condition & 8) != 0 )
  {
    unit23 = IDSystem::unitPtr(&IdSys, 0x1Cu, IDC_LIFE_METER);
LABEL_83:
    unit23->be_flag_0 |= 8u;
    return;
  }
  if ( (Condition & 1) != 0 )
  {
    unit24 = IDSystem::unitPtr(&IdSys, 0x1Eu, IDC_LIFE_METER);
  }
  else
  {
    if ( (Condition & 2) == 0 )
      goto LABEL_79;
    unit24 = IDSystem::unitPtr(&IdSys, 0x1Au, IDC_LIFE_METER);
  }
  unit24->be_flag_0 |= 8u;
LABEL_79:
  if ( (Condition2 & 0x10) != 0 )
  {
    unit25 = IDSystem::unitPtr(&IdSys, 0x1Du, IDC_LIFE_METER);
    unit25->be_flag_0 |= 8u;
  }
  if ( (Condition2 & 0x24) != 0 )
  {
    unit23 = IDSystem::unitPtr(&IdSys, 0x1Bu, IDC_LIFE_METER);
    goto LABEL_83;
  }
}
// 1A248C: variable 'v71' is possibly undefined
// 1A249F: variable 'v75' is possibly undefined
// 1A24B2: variable 'v72' is possibly undefined
// 1A24C5: variable 'v76' is possibly undefined
// 1A24D8: variable 'v73' is possibly undefined
// 1A24EB: variable 'v77' is possibly undefined
// 1A24F9: variable 'v74' is possibly undefined
// 1A2508: variable 'v78' is possibly undefined

//======================================================================
// LifeMeter::fix
// FO: 0x001A2140 | RVA: 0x001A2D40 | VA: 0x005A2D40 | address: VERIFIED
// 1.1.0 FO: 0x001A2220 | RVA: 0x001A2E20 | VA: 0x005A2E20 | code: same
// called by: SsFileInit::move, SsItemInit::move, SsPzzlInit::move, SubScreenExec, SubScreenExit, sscrn_cap_out, wrap_LifeMeter_fix_366970
// call: __thiscall
//======================================================================
void LifeMeter::fix(LifeMeter *this, uint32_t flag)
{
  ID_UNIT *unit;
  double v3;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  unit->be_flag_0 |= 8u;
  if ( flag )
  {
    v3 = *((float *)unit->pScurve_134 + 4 * unit->pScurve_134->nPoint_0 - 3);
    unit->rev_flag_8A &= 0xF0u;
    IDSystem::setTime(&IdSys, unit, (uint8_t)(int)v3);
  }
  else
  {
    unit->rev_flag_8A |= 0xFu;
    IDSystem::setTime(&IdSys, unit, 0);
  }
}

//======================================================================
// LifeMeter::disp
// FO: 0x001A21E0 | RVA: 0x001A2DE0 | VA: 0x005A2DE0 | address: VERIFIED
// 1.1.0 FO: 0x001A22C0 | RVA: 0x001A2EC0 | VA: 0x005A2EC0 | code: same
// called by: Cockpit::lifeMeterDisp
// call: __thiscall
//======================================================================
void LifeMeter::disp(LifeMeter *this, bool sw)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  if ( sw )
  {
    if ( sw )
    {
      unit = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
      unit->rev_flag_8A |= 0xFu;
      unit->be_flag_0 |= 8u;
    }
  }
  else
  {
    unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
    unit2->rev_flag_8A &= 0xF0u;
    unit2->be_flag_0 &= ~8u;
  }
}

//======================================================================
// LifeMeter::frameOut
// FO: 0x001A2240 | RVA: 0x001A2E40 | VA: 0x005A2E40 | address: VERIFIED
// 1.1.0 FO: 0x001A2320 | RVA: 0x001A2F20 | VA: 0x005A2F20 | code: same
// called by: PzzlThinking::init, SsFileMain::quit, sscrn_item_out_init, sscrn_pzzl_out_init, wrap_memchr_369FF0, noxref_36B830
// call: __thiscall
//======================================================================
void LifeMeter::frameOut(LifeMeter *this)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  unit->rev_flag_8A &= 0xF0u;
  unit->be_flag_0 |= 8u;
}

//======================================================================
// LifeMeter::frameIn
// FO: 0x001A2260 | RVA: 0x001A2E60 | VA: 0x005A2E60 | address: VERIFIED
// 1.1.0 FO: 0x001A2340 | RVA: 0x001A2F40 | VA: 0x005A2F40 | code: same
// called by: BuyConfirm::move, PieceSelect::move, SsFileInit::move, SsItemInit::move, SsPzzlInit::move, back2PieceSelect, wrap_memchr_369FF0
// call: __thiscall
//======================================================================
void LifeMeter::frameIn(LifeMeter *this)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  unit->rev_flag_8A |= 0xFu;
  unit->be_flag_0 |= 8u;
}

//======================================================================
// ActionButton::roomInit
// FO: 0x001A2280 | RVA: 0x001A2E80 | VA: 0x005A2E80 | address: VERIFIED
// 1.1.0 FO: 0x001A2360 | RVA: 0x001A2F60 | VA: 0x005A2F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ActionButton::roomInit(ActionButton *this)
{
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
    1u,
    IDC_ACT_BUTTON,
    0x13u,
    5u,
    0);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
    0xF0u,
    IDC_ACT_BUTTON,
    0x13u,
    5u,
    0);
  *(uint16_t *)&this->m_disp_flag_0 = 0;
}

//======================================================================
// ActionButton::move
// FO: 0x001A22F0 | RVA: 0x001A2EF0 | VA: 0x005A2EF0 | address: VERIFIED
// 1.1.0 FO: 0x001A23D0 | RVA: 0x001A2FD0 | VA: 0x005A2FD0 | code: same
// called by: Cockpit::move
// call: __thiscall
//======================================================================
void ActionButton::move(ActionButton *this)
{
  uint8_t disp_flag;
  uint8_t byte;
  uint8_t byte2;
  WORD curRoomId;
  uint8_t v6;
  uint8_t v7;
  uint8_t markNo;

  if ( this->byte_4 != this->byte_4_old )
    this->m_disp_flag_old_1 = 0;
  disp_flag = this->m_disp_flag_0;
  if ( this->m_disp_flag_0 != this->m_disp_flag_old_1 || this->byte_2 != this->byte_2_old )
  {
    markNo = WPadMode == 1 ? byte_7FBFF0[2 * disp_flag] : byte_7FBFF1[2 * disp_flag];
    IDSystem::kill(&IdSys, 0xFFu, IDC_ACT_BUTTON);
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
      1u,
      IDC_ACT_BUTTON,
      0x13u,
      5u,
      0);
    IDSystem::set(
      &IdSys,
      (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
      0xF0u,
      IDC_ACT_BUTTON,
      0x13u,
      5u,
      0);
    if ( this->m_disp_flag_0 )
    {
      byte = this->byte_4;
      if ( byte == 1 || byte == 2 )
      {
        byte2 = this->byte_2;
        if ( byte2 == 0x17 )
        {
          g_IDSystemSetException = 1;
          IDSystem::set(
            &IdSys,
            (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
            0x11u,
            IDC_ACT_BUTTON,
            0x13u,
            5u,
            0);
LABEL_18:
          g_IDSystemSetException = 0;
          goto LABEL_19;
        }
        if ( byte2 == 0x41 )
        {
          curRoomId = pG->curRoomId_4FAC;
          if ( curRoomId != ROOM_R202 && curRoomId != ROOM_R517 )
            g_IDSystemSetException = 2;
        }
      }
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
        markNo,
        IDC_ACT_BUTTON,
        0x13u,
        5u,
        0);
      goto LABEL_18;
    }
  }
LABEL_19:
  v6 = this->byte_4;
  v7 = this->byte_2;
  this->m_disp_flag_old_1 = this->m_disp_flag_0;
  this->byte_4_old = v6;
  this->byte_2_old = v7;
}

//======================================================================
// BulletInfo::roomInit
// FO: 0x001A2490 | RVA: 0x001A3090 | VA: 0x005A3090 | address: VERIFIED
// 1.1.0 FO: 0x001A2570 | RVA: 0x001A3170 | VA: 0x005A3170 | code: same
// called by: ActionButton::gameInit_mb, Cockpit::roomInit
// call: __thiscall
//======================================================================
void BulletInfo::roomInit(BulletInfo *this)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  this->m_mark_old_10 = 0xFFFFFFFF;
  IDSystem::kill(&IdSys, 0xFFu, IDC_BLLT_ICON);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x28]),
    0xFFu,
    IDC_LASER_GAUGE,
    0x13u,
    5u,
    0);
  unit = IDSystem::unitPtr(&IdSys, 0, IDC_LASER_GAUGE);
  unit2 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_LIFE_METER);
  IDSystem::unitParent(&IdSys, unit2, unit);
  unit->be_flag_0 &= ~8u;
}

//======================================================================
// dispBulletDigit
// FO: 0x001A2520 | RVA: 0x001A3120 | VA: 0x005A3120 | address: VERIFIED
// 1.1.0 FO: 0x001A2600 | RVA: 0x001A3200 | VA: 0x005A3200 | code: same
// called by: nobody found
// call: bool __usercall dispBulletDigit@<al>(uint8_t weapon_no, uint8_t weapon_type@<cl>)
//======================================================================
bool dispBulletDigit(uint8_t weapon_no, uint8_t weapon_type)
{
  if ( pG->curPlType_4FC8 == PlayerType_Ashley || !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
    return 0;
  switch ( weapon_no )
  {
    case WEP_PUNISHER_FN57:
    case WEP_HANDGUN:
    case WEP_RED9:
    case WEP_BLACKTAIL:
    case WEP_BROKEN_BUTTERFLY:
    case WEP_KILLER7:
    case WEP_SHOTGUN:
    case WEP_STRIKER:
    case WEP_RIFLE:
    case WEP_RIFLE_SEMI_AUTO:
    case WEP_TMP:
    case WEP_CHICAGO_TYPEWRITER:
    case WEP_MINE_THROWER:
    case WEP_HANDCANNON:
    case WEP_MATILDA:
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case WEP_CHICKEN_EGG:
    case WEP_KRAUSER_S_BOW:
    case 0x1D:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
    case WEP_RIOT_GUN:
    case WEP_BOWGUN:
      return 1;
    case WEP_ROCKET_LAUNCHER_SPECIAL:
      if ( weapon_type != 2 )
        return 0;
      break;
    default:
      return 0;
  }
  return 1;
}

//======================================================================
// dispBulletIconMarkNo
// FO: 0x001A25E0 | RVA: 0x001A31E0 | VA: 0x005A31E0 | address: VERIFIED
// 1.1.0 FO: 0x001A26C0 | RVA: 0x001A32C0 | VA: 0x005A32C0 | code: same
// called by: BulletInfo::move
//======================================================================
uint8_t dispBulletIconMarkNo(uint8_t weapon_no)
{
  WORD curRoomId;
  uint8_t result;

  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    return 0xFF;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
  {
    curRoomId = pG->curRoomId_4FAC;
    if ( curRoomId != ROOM_R333 )
      return curRoomId != ROOM_R10E ? 0x33 : 0xFF;
    return 0xFF;
  }
  switch ( weapon_no )
  {
    case WEP_PUNISHER_FN57:
    case WEP_HANDGUN:
    case WEP_RED9:
    case WEP_BLACKTAIL:
    case WEP_BROKEN_BUTTERFLY:
    case WEP_KILLER7:
    case WEP_TMP:
    case WEP_CHICAGO_TYPEWRITER:
    case WEP_HANDCANNON:
    case WEP_MATILDA:
      result = 0x31;
      break;
    case WEP_SHOTGUN:
    case WEP_STRIKER:
    case WEP_RIOT_GUN:
      result = 0x37;
      break;
    case WEP_RIFLE:
    case WEP_RIFLE_SEMI_AUTO:
    case 0x1D:
      result = 0x36;
      break;
    case WEP_ROCKET_LAUNCHER_SPECIAL:
      result = 0x38;
      break;
    case WEP_MINE_THROWER:
      result = 0x39;
      break;
    case WEP_KNIFE:
      result = 0x34;
      break;
    case WEP_HAND_GRENADE:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
      result = 0x32;
      break;
    case 0x15:
      result = 0x33;
      break;
    case WEP_CHICKEN_EGG:
    case WEP_BROWN_CHICKEN_EGG:
    case WEP_GOLD_CHICKEN_EGG:
      result = 0x3A;
      break;
    case WEP_KRAUSER_S_BOW:
    case WEP_BOWGUN:
      result = 0x3B;
      break;
    case WEP_NEW_WEAPON_SC:
      result = 0x80;
      break;
    default:
      return 0xFF;
  }
  return result;
}

//======================================================================
// CountDown::move
// FO: 0x001A2720 | RVA: 0x001A3320 | VA: 0x005A3320 | address: VERIFIED
// 1.1.0 FO: 0x001A2800 | RVA: 0x001A3400 | VA: 0x005A3400 | code: same
// called by: Cockpit::move
// does: Per-frame update of the countdown timer.
// call: __thiscall
//======================================================================
void CountDown::move(CountDown *this)
{
  double deltaTime;
  bool flag;
  GLOBAL_WK *game;
  int time_bonus;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int v8;
  int8_t v9;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  double v17;
  ID_UNIT *unit10;
  uint32_t v19;
  float v20;
  uint8_t v21;
  uint8_t v22;
  uint8_t v23;
  float v24;
  uint8_t v25;
  uint8_t v26;
  uint8_t v27;
  float v28[6];

  deltaTime = 0.0;
  v28[0] = 0.0;
  flag = (this->m_state_0 & 1) == 0;
  v28[1] = 1.0;
  v28[2] = -1.0;
  v28[3] = 0.0;
  v28[4] = 1.5;
  v28[5] = -0.5;
  if ( !flag )
  {
    if ( (pG->Flags_STATUS_2_5024[0] & (STA_EVENT_SYSYTEM|STA_TIMER_NO_PAUSE)) == 0
      && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 || (pG->Flags_STOP_0_170 & SPF_PL) != 0) )
    {
      this->m_state_0 |= 8u;
    }
    else
    {
      this->m_state_0 &= ~8u;
    }
    game = pG;
    time_bonus = pG->time_bonus_4F82;
    if ( (uint16_t)time_bonus )
    {
      this->m_frame_8 = (double)(0x1E * time_bonus) + this->m_frame_8;
      pG->time_bonus_4F82 = 0;
      game = pG;
    }
    if ( (game->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 && (this->m_state_0 & 8) == 0 )
    {
      if ( this->m_frame_8 > 0.0 )
        deltaTime = this->m_frame_8 - game->deltaTime_70;
      this->m_frame_8 = deltaTime;
    }
    if ( (double)(int)this->m_warn_frame_C > this->m_frame_8 )
    {
      unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
      unit2 = IDSystem::unitPtr(&IdSys, 8u, IDC_COUNT_DOWN);
      unit->col0_R_EC = (int)unit2->col_R_F4;
      unit->col0_G_ED = (int)unit2->col_G_F8;
      unit->col0_B_EE = (int)unit2->col_B_FC;
      unit->col0_A_EF = (int)unit2->col_A_100;
    }
    v8 = this->m_centisecond_6 / 0xA;
    v24 = this->m_frame_8 * 10.0 / 3.0 + 0.5;
    v19 = (int64_t)v24;
    v9 = v19 % 0x64;
    this->m_second_5 = v19 / 0x64 % 0x3C;
    this->m_minute_4 = v19 / 0x64 / 0x3C;
    this->m_centisecond_6 = v9;
    if ( v8 != v9 / 0xA )
      this->m_counter_10 = (this->m_counter_10 + 1) % 6;
    unit3 = IDSystem::unitPtr(&IdSys, 6u, IDC_COUNT_DOWN);
    unit3->tex_flag_8B |= 2u;
    unit3->texNo_7A = 0xB;
    unit4 = IDSystem::unitPtr(&IdSys, 7u, IDC_COUNT_DOWN);
    unit4->tex_flag_8B |= 2u;
    unit4->texNo_7A = 0xC;
    v25 = this->m_minute_4 % 0xA;
    v21 = this->m_minute_4 / 0xA;
    unit5 = IDSystem::unitPtr(&IdSys, 0, IDC_COUNT_DOWN);
    unit5->tex_flag_8B |= 2u;
    unit5->texNo_7A = v21;
    unit6 = IDSystem::unitPtr(&IdSys, 1u, IDC_COUNT_DOWN);
    unit6->tex_flag_8B |= 2u;
    unit6->texNo_7A = v25;
    v26 = this->m_second_5 % 0xA;
    v22 = this->m_second_5 / 0xA;
    unit7 = IDSystem::unitPtr(&IdSys, 2u, IDC_COUNT_DOWN);
    unit7->tex_flag_8B |= 2u;
    unit7->texNo_7A = v22;
    unit8 = IDSystem::unitPtr(&IdSys, 3u, IDC_COUNT_DOWN);
    unit8->tex_flag_8B |= 2u;
    unit8->texNo_7A = v26;
    v27 = this->m_centisecond_6 / 0xA;
    v23 = this->m_centisecond_6 % 0xA;
    unit9 = IDSystem::unitPtr(&IdSys, 4u, IDC_COUNT_DOWN);
    unit9->tex_flag_8B |= 2u;
    unit9->texNo_7A = v27;
    if ( 0.0 != v24 )
    {
      v17 = (double)(int)(0xA * (v19 / 0xA));
      if ( ((5 * (v19 / 0xA)) & 0x40000000) != 0 )
        v17 = v17 + 4294967300.0;
      v20 = v24 - v17;
      v23 = (uint8_t)(int)(v20 + v28[this->m_counter_10]) % 0xA;
    }
    unit10 = IDSystem::unitPtr(&IdSys, 5u, IDC_COUNT_DOWN);
    unit10->tex_flag_8B |= 2u;
    unit10->texNo_7A = v23;
    if ( this->m_frame_8 > 0.0 )
      unit10->texNo_7A = v23;
    else
      unit10->texNo_7A = 0;
  }
}

//======================================================================
// CountDown::disp
// FO: 0x001A2C40 | RVA: 0x001A3840 | VA: 0x005A3840 | address: VERIFIED
// 1.1.0 FO: 0x001A2D20 | RVA: 0x001A3920 | VA: 0x005A3920 | code: same
// called by: CountDown::load, CountDown::save, countdown_setDisp_43F0D0, st3_dieDemoEvent, st3_endCountDown
// call: __thiscall
//======================================================================
void CountDown::disp(CountDown *this, bool sw)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  if ( sw )
  {
    if ( sw )
    {
      unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
      unit->rev_flag_8A |= 0xFu;
      unit->be_flag_0 |= 8u;
      this->m_state_0 &= ~0x10u;
    }
  }
  else
  {
    unit2 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
    unit2->rev_flag_8A &= 0xF0u;
    unit2->be_flag_0 &= ~8u;
    this->m_state_0 |= 0x10u;
  }
}

//======================================================================
// CountDown::frameIn
// FO: 0x001A2CB0 | RVA: 0x001A38B0 | VA: 0x005A38B0 | address: VERIFIED
// 1.1.0 FO: 0x001A2D90 | RVA: 0x001A3990 | VA: 0x005A3990 | code: same
// called by: CountDown_Control, R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, cR31CCountDown::countStart, cR31CCountDown::setDisp, cR51ECountDown::countStart, cR51ECountDown::setDisp, r31c_CountDownThread (+4 more)
// call: __thiscall
//======================================================================
void CountDown::frameIn(CountDown *this)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  unit->be_flag_0 |= 8u;
  unit->rev_flag_8A &= 0xF0u;
  IDSystem::setTime(&IdSys, unit, 0x1E);
}

//======================================================================
// CountDown::frameOut
// FO: 0x001A2CE0 | RVA: 0x001A38E0 | VA: 0x005A38E0 | address: VERIFIED
// 1.1.0 FO: 0x001A2DC0 | RVA: 0x001A39C0 | VA: 0x005A39C0 | code: same
// called by: Cckpt_stopCountdown_43F8D0, CountDown_Control, DiedemoExec, MercSysMoveStart, R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, R51eEventS10_mb, cR31CCountDown::countEnd (+10 more)
// call: __thiscall
//======================================================================
void CountDown::frameOut(CountDown *this)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  unit->rev_flag_8A |= 0xFu;
}

//======================================================================
// CountDown::initTime
// FO: 0x001A2D00 | RVA: 0x001A3900 | VA: 0x005A3900 | address: VERIFIED
// 1.1.0 FO: 0x001A2DE0 | RVA: 0x001A39E0 | VA: 0x005A39E0 | code: same
// called by: CountDown::roomInit, MercSysMoveStart, R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, cEm_init_countdown_timer, cR31CCountDown::countStart, cR51ECountDown::countStart, r31c_CountDownThread (+2 more)
// call: __thiscall
//======================================================================
void CountDown::initTime(CountDown *this, int min, int sec, int ces)
{
  float v4;

  v4 = (float)(int)(int64_t)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5);
  this->m_frame_8 = v4;
  if ( (int)(int64_t)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5) > 1 )
    this->m_frame_8 = v4 + 1.0 - pG->deltaTime_70;
  this->m_minute_4 = min;
  this->m_second_5 = sec;
  this->m_centisecond_6 = ces;
  this->m_counter_10 = 0;
  *(uint32_t *)&IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN)->col0_R_EC = 0xFFFFFFFF;
}

//======================================================================
// CountDown::initTimeFrame
// FO: 0x001A2DE0 | RVA: 0x001A39E0 | VA: 0x005A39E0 | address: VERIFIED
// 1.1.0 FO: 0x001A2EC0 | RVA: 0x001A3AC0 | VA: 0x005A3AC0 | code: same
// called by: countdown_initTimeFrame_43F0B0, st3_setCountDownTimer, st3_startCountDown
// call: __thiscall
//======================================================================
void CountDown::initTimeFrame(CountDown *this, int frame)
{
  float frame2;

  frame2 = (float)frame;
  this->m_frame_8 = frame2;
  if ( frame > 1 )
    this->m_frame_8 = frame2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// CountDown::warnTime
// FO: 0x001A2E30 | RVA: 0x001A3A30 | VA: 0x005A3A30 | address: VERIFIED
// 1.1.0 FO: 0x001A2F10 | RVA: 0x001A3B10 | VA: 0x005A3B10 | code: same
// called by: R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, cR31CCountDown::countStart, cR51ECountDown::countStart, r31c_CountDownThread, r51e_CountDownThread, st3_setCountDownTimer, st3_startCountDown (+1 more)
// does: Sets the remaining time at which the countdown warns the player.
// call: __thiscall
//======================================================================
void CountDown::warnTime(CountDown *this, int min, int sec, int ces)
{
  this->m_warn_frame_C = (int64_t)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5);
}

//======================================================================
// CountDown::getTime
// FO: 0x001A2EA0 | RVA: 0x001A3AA0 | VA: 0x005A3AA0 | address: VERIFIED
// 1.1.0 FO: 0x001A2F80 | RVA: 0x001A3B80 | VA: 0x005A3B80 | code: same
// called by: MercSysMoveScore, MercSysResultInit, cEm_get_countdown_time, st4_updateAdaCountdown_3E6750
// call: __thiscall
//======================================================================
void CountDown::getTime(CountDown *this, int *min, int *sec, int *ces)
{
  *min = this->m_minute_4;
  *sec = this->m_second_5;
  *ces = this->m_centisecond_6;
}

//======================================================================
// CountDown::getFrame
// FO: 0x001A2ED0 | RVA: 0x001A3AD0 | VA: 0x005A3AD0 | address: VERIFIED
// 1.1.0 FO: 0x001A2FB0 | RVA: 0x001A3BB0 | VA: 0x005A3BB0 | code: same
// called by: MercSysMoveMain, st3_checkCountDown, st3_getCountDownTimer, st3_setCountDownTimer, wrap_CountDown_getFrame_30E5D0
// call: __thiscall
//======================================================================
int CountDown::getFrame(CountDown *this)
{
  return (int)this->m_frame_8;
}

//======================================================================
// CountDown::setFrame
// FO: 0x001A2EE0 | RVA: 0x001A3AE0 | VA: 0x005A3AE0 | address: VERIFIED
// 1.1.0 FO: 0x001A2FC0 | RVA: 0x001A3BC0 | VA: 0x005A3BC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CountDown::setFrame(CountDown *this, int frame)
{
  float frame2;

  frame2 = (float)frame;
  this->m_frame_8 = frame2;
  if ( frame > 1 )
    this->m_frame_8 = frame2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// CountDown::calcFrameToTime
// FO: 0x001A2F30 | RVA: 0x001A3B30 | VA: 0x005A3B30 | address: VERIFIED
// 1.1.0 FO: 0x001A3010 | RVA: 0x001A3C10 | VA: 0x005A3C10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CountDown::calcFrameToTime(CountDown *this, int *out_min, int *out_sec, int *out_ces, int frame)
{
  *out_min = frame / 100 / 0x3C;
  *out_sec = frame / 100 % 0x3C;
  *out_ces = frame % 100;
}

//======================================================================
// CountDown::calcTimeToFrame
// FO: 0x001A2FA0 | RVA: 0x001A3BA0 | VA: 0x005A3BA0 | address: VERIFIED
// 1.1.0 FO: 0x001A3080 | RVA: 0x001A3C80 | VA: 0x005A3C80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int CountDown::calcTimeToFrame(CountDown *this, int min, int sec, int ces)
{
  return (int64_t)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5);
}

//======================================================================
// CountDown::save
// FO: 0x001A3010 | RVA: 0x001A3C10 | VA: 0x005A3C10 | address: VERIFIED
// 1.1.0 FO: 0x001A30F0 | RVA: 0x001A3CF0 | VA: 0x005A3CF0 | code: same
// called by: OptionScreen::init, SubScreenExec, wrap_CountDown_save_33E9C0
// call: __thiscall
//======================================================================
void CountDown::save(CountDown *this, COUNT_DOWN_SAVE *p_save)
{
  ID_UNIT *unit;

  p_save->state_0 = this->m_state_0;
  p_save->frame_4 = this->m_frame_8;
  p_save->disp_8 = 0;
  p_save->warn_frame_C = this->m_warn_frame_C;
  if ( (this->m_state_0 & 1) != 0 )
  {
    unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
    if ( (unit->be_flag_0 & 8) != 0 )
    {
      p_save->disp_8 = 1;
      p_save->rev_9 = unit->rev_flag_8A;
      p_save->time_A = (int)((double)(uint16_t)unit->col_time_82 * 0.015625);
      CountDown::disp(this, 0);
    }
  }
}

//======================================================================
// CountDown::load
// FO: 0x001A30A0 | RVA: 0x001A3CA0 | VA: 0x005A3CA0 | address: VERIFIED
// 1.1.0 FO: 0x001A3180 | RVA: 0x001A3D80 | VA: 0x005A3D80 | code: same
// called by: OptionScreen::quit, SubScreenExit, cEm_load_countdown_data, cQlocLeaderboards::a_9E66B0
// call: __thiscall
//======================================================================
void CountDown::load(CountDown *this, COUNT_DOWN_SAVE *p_save)
{
  uint32_t state;
  ID_UNIT *unit;
  ID_UNIT *unit2;

  state = p_save->state_0;
  this->m_state_0 = p_save->state_0;
  this->m_frame_8 = p_save->frame_4;
  this->m_warn_frame_C = p_save->warn_frame_C;
  if ( (state & 1) != 0 )
  {
    unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
    if ( p_save->disp_8 )
    {
      CountDown::disp(this, 1);
      unit2 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
      unit2->be_flag_0 |= 8u;
      unit2->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&IdSys, unit2, 0x1E);
      unit->rev_flag_8A = p_save->rev_9;
      IDSystem::setTime(&IdSys, unit, p_save->time_A);
    }
  }
}

//======================================================================
// LockOnCursor::gameInit
// FO: 0x001A3150 | RVA: 0x001A3D50 | VA: 0x005A3D50 | address: VERIFIED
// 1.1.0 FO: 0x001A3230 | RVA: 0x001A3E30 | VA: 0x005A3E30 | code: same
// called by: nobody found
//======================================================================
ID_UNIT *LockOnCursor::gameInit()
{
  ID_UNIT *result;

  result = IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER);
  result->otNo_8D = 6;
  return result;
}

//======================================================================
// LockOnCursor::move
// FO: 0x001A3170 | RVA: 0x001A3D70 | VA: 0x005A3D70 | address: VERIFIED
// 1.1.0 FO: 0x001A3250 | RVA: 0x001A3E50 | VA: 0x005A3E50 | code: same
// called by: Cockpit::move
// does: Per-frame update of the aiming cursor used with pointer aiming.
//======================================================================
void LockOnCursor::move()
{
  cPlayer *player;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  GLOBAL_WK *game;
  WORD curRoomId;
  bool flag;
  cPlayer *player2;

  player = pPL;
  player2 = pPL;
  unit = IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER);
  unit2 = unit;
  if ( WPadMode == 1 )
    unit->be_flag_0 |= 8u;
  else
    unit->be_flag_0 &= ~8u;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
    unit->be_flag_0 &= ~8u;
  if ( (pG->Flags_STOP_0_170 & SPF_KEY) != 0 )
    unit->be_flag_0 &= ~8u;
  if ( CamCtrl.r0_34 == 0x10 || CamCtrl.r0_34 == 0x11 )
    unit->be_flag_0 &= ~8u;
  if ( !isScreenPointWeapon(pG->weapon_no_4FC0) )
    unit2->be_flag_0 &= ~8u;
  game = pG;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( (game->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( (game->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( (game->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( (game->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( (game->Flags_STATUS_2_5024[0] & STA_UNK_87) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( player->r_no_0_FC == 4 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( (game->Flags_STATUS_1_5020[0] & (STA_PL_CATCHHOLD|STA_PL_CATCHED|STA_PL_LADDER|STA_PL_SWIM)) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  if ( game->curRoomId_4FAC == ROOM_R10B && (game->Flags_STATUS_2_5024[0] & STA_58) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
    game = pG;
  }
  curRoomId = game->curRoomId_4FAC;
  if ( (curRoomId == ROOM_R333 || curRoomId == ROOM_R10D || curRoomId == ROOM_R10E)
    && (game->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
  {
    unit2->be_flag_0 &= ~8u;
  }
  if ( (PlGetStatus() & 0x20000) != 0 )
    unit2->be_flag_0 &= ~8u;
  if ( (PlGetStatus() & 0x400) != 0 )
    unit2->be_flag_0 &= ~8u;
  if ( player->Wep_7D8->field_42 > 0 )
    unit2->be_flag_0 &= ~8u;
  flag = (unit2->be_flag_0 & 8) == 0;
  unit2->pos0_94.x = WPadAimUnitX * 320.0;
  unit2->pos0_94.y = WPadAimUnitY * 240.0;
  if ( flag || !cPlayer::isKamae(player2) || PlGetWeaponNo() == 0x10 && !isHarpoonWeapon() )
  {
    unit2->col0_R_EC = 0x80;
    unit2->col0_G_ED = 0x80;
    unit2->col0_B_EE = 0x80;
  }
  else
  {
    flag = WPadAimStatus == 2;
    unit2->col0_B_EE = 0x40;
    if ( flag )
      *(uint16_t *)&unit2->col0_R_EC = 0x40FF;
    else
      *(uint16_t *)&unit2->col0_R_EC = 0xFF40;
  }
  WPadSenseType = 0;
  if ( !isHarpoonWeapon() && isNoStockWeapon() )
    WPadSenseType = 1;
  if ( WPadAimStatus == 2 && WPadAimStatusOld != 2 && !WPadAimStatusVibCnt )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0x11u, 4u);
    WPadAimStatusVibCnt = 0xF;
  }
}

//======================================================================
// bitset_test_1A40D0
// FO: 0x001A34D0 | RVA: 0x001A40D0 | VA: 0x005A40D0 | address: VERIFIED
// 1.1.0 FO: 0x001A35B0 | RVA: 0x001A41B0 | VA: 0x005A41B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int bitset_test_1A40D0(uint8_t *this, uint32_t a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// Cockpit::gameInit_mb
// FO: 0x001A3500 | RVA: 0x001A4100 | VA: 0x005A4100 | address: VERIFIED
// 1.1.0 FO: 0x001A35E0 | RVA: 0x001A41E0 | VA: 0x005A41E0 | code: same
// GameCube name: Cockpit::gameInit
// called by: nobody found
// call: __thiscall
//======================================================================
void Cockpit::gameInit_mb(Cockpit *this)
{
  this->m_CountDown_98.m_frame_8 = 0.0;
}

//======================================================================
// LifeMeter::roomInit
// FO: 0x001A3510 | RVA: 0x001A4110 | VA: 0x005A4110 | address: VERIFIED
// 1.1.0 FO: 0x001A35F0 | RVA: 0x001A41F0 | VA: 0x005A41F0 | code: same
// called by: Cockpit::lifeMeterDisp, Cockpit::roomInit
// call: __thiscall
//======================================================================
void LifeMeter::roomInit(LifeMeter *this)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;

  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x1F]),
    0xFFu,
    IDC_LIFE_METER,
    0x13u,
    5u,
    0);
  unit = IDSystem::unitPtr(&IdSys, 0x40u, IDC_LIFE_METER);
  unit->be_flag_0 &= ~8u;
  unit2 = IDSystem::unitPtr(&IdSys, 0x41u, IDC_LIFE_METER);
  unit2->be_flag_0 &= ~8u;
  unit3 = IDSystem::unitPtr(&IdSys, 0x42u, IDC_LIFE_METER);
  unit3->be_flag_0 &= ~8u;
  unit4 = IDSystem::unitPtr(&IdSys, 0x43u, IDC_LIFE_METER);
  unit4->be_flag_0 &= ~8u;
  unit5 = IDSystem::unitPtr(&IdSys, 0x44u, IDC_LIFE_METER);
  unit5->be_flag_0 &= ~8u;
  unit6 = IDSystem::unitPtr(&IdSys, 0x45u, IDC_LIFE_METER);
  unit6->be_flag_0 &= ~8u;
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
      unit7 = IDSystem::unitPtr(&IdSys, 0x40u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Ashley:
      unit7 = IDSystem::unitPtr(&IdSys, 0x41u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Ada:
      unit7 = IDSystem::unitPtr(&IdSys, 0x42u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Hunk:
      unit7 = IDSystem::unitPtr(&IdSys, 0x45u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Krauser:
      unit7 = IDSystem::unitPtr(&IdSys, 0x43u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Wesker:
      unit7 = IDSystem::unitPtr(&IdSys, 0x44u, IDC_LIFE_METER);
LABEL_8:
      unit7->be_flag_0 |= 8u;
      break;
    default:
      break;
  }
  unit8 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  unit8->rev_flag_8A |= 0xFu;
  unit8->be_flag_0 |= 8u;
  this->m_life_4 = (float)pG->playerHpCur_4FB4;
  this->m_life_sub_2C = (float)pG->subHpCur_4FB8;
  unit9 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LIFE_METER);
  this->m_state_color0[0][0] = unit9->col0_R_EC;
  this->m_state_color0[0][1] = unit9->col0_G_ED;
  this->m_state_color0[0][2] = unit9->col0_B_EE;
  this->m_state_color0[0][3] = unit9->col0_A_EF;
  this->m_state_color1[0][0] = unit9->col1_R_F0;
  this->m_state_color1[0][1] = unit9->col1_G_F1;
  this->m_state_color1[0][2] = unit9->col1_B_F2;
  this->m_state_color1[0][3] = unit9->col1_A_F3;
  unit10 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_LIFE_METER);
  *(uint32_t *)&this->m_state_color0[1][0] = *(uint32_t *)&unit10->col0_R_EC;
  *(uint32_t *)&this->m_state_color1[1][0] = *(uint32_t *)&unit10->col1_R_F0;
  unit11 = IDSystem::unitPtr(&IdSys, 0xFu, IDC_LIFE_METER);
  *(uint32_t *)&this->m_state_color0[2][0] = *(uint32_t *)&unit11->col0_R_EC;
  *(uint32_t *)&this->m_state_color1[2][0] = *(uint32_t *)&unit11->col1_R_F0;
  this->m_pEm_0 = 0;
  LifeMeter::move(this);
}

//======================================================================
// ActionButton::gameInit_mb
// FO: 0x001A3810 | RVA: 0x001A4410 | VA: 0x005A4410 | address: VERIFIED
// 1.1.0 FO: 0x001A38F0 | RVA: 0x001A44F0 | VA: 0x005A44F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void ActionButton::gameInit_mb(ActionButton *this)
{
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
    1u,
    IDC_ACT_BUTTON,
    0x13u,
    5u,
    0);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
    0xF0u,
    IDC_ACT_BUTTON,
    0x13u,
    5u,
    0);
  *(uint16_t *)&this->m_disp_flag_0 = 0;
}

//======================================================================
// BulletInfo::move
// FO: 0x001A3890 | RVA: 0x001A4490 | VA: 0x005A4490 | address: VERIFIED
// 1.1.0 FO: 0x001A3970 | RVA: 0x001A4570 | VA: 0x005A4570 | code: changed
// 1.0.6 code: src_106/game/cockpit.cpp
// called by: Cockpit::move
// does: Per-frame update of the ammo counter.
// call: __thiscall
//======================================================================
void BulletInfo::move(BulletInfo *this)
{
  char v1;
  uint16_t bulletNumRet;
  int v3;
  ITEM_ID weaponId2BulletIdRet;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  uint8_t v7;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  uint8_t v10;
  ID_UNIT *unit5;
  uint8_t weapon_no2;
  uint8_t v13;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  cObjWep *pWep;
  uint8_t etcflag;
  int v18;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  ID_UNIT *unit15;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  ID_UNIT *unit19;
  ID_UNIT *unit20;
  double v32;
  ID_UNIT *unit21;
  ID_UNIT *unit22;
  ID_UNIT *unit23;
  uint8_t markNo2;
  ID_UNIT *unit24;
  uint8_t weaponId2WeaponTypeRet;
  ITEM_INFO info;
  uint8_t weapon_no[4];
  BulletInfo *bulletInfo;
  int bllt_type;
  uint8_t markNo[4];
  int16_t v44;
  char v45;
  bool flag;

  bulletInfo = this;
  flag = 0;
  *(uint32_t *)weapon_no = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
  weaponId2WeaponTypeRet = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
  v1 = 0;
  switch ( ItemMgr.m_wep_id_10 )
  {
    case '4':
    case '7':
    case 'S':
      if ( WeaponId2ChargeNum(ItemMgr.m_pWep_C->id_0, (char)(((ItemMgr.m_pWep_C->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
        goto LABEL_3;
      break;
    case 'm':
LABEL_3:
      v1 = 1;
      break;
    default:
      break;
  }
  bulletNumRet = cItemMgr::bulletNum(&ItemMgr);
  v3 = bulletNumRet;
  if ( !bulletNumRet )
  {
    itemInfo(ItemMgr.m_wep_id_10, &info);
    if ( info.type_2 == 1 )
    {
      LOBYTE(bllt_type) = ItemMgr.m_pWep_C->weapon_6[1] & 7;
      weaponId2BulletIdRet = WeaponId2BulletId(ItemMgr.m_pWep_C->id_0, bllt_type);
    }
    else
    {
      weaponId2BulletIdRet = WeaponId2BulletId(ItemMgr.m_wep_id_10, 0);
    }
    flag = cItemMgr::search(&ItemMgr, weaponId2BulletIdRet) == 0;
  }
  if ( v1 )
  {
    v44 = 0xD0D;
    v45 = 0xD;
  }
  else
  {
    LOBYTE(v44) = v3 % 0xA;
    HIBYTE(v44) = (uint16_t)(v3 / 0xA) % 0xA;
    v45 = (uint16_t)(v3 / 0xA) / 0xA % 0xA;
  }
  unit = IDSystem::unitPtr(&IdSys, 0x3Fu, IDC_LIFE_METER);
  unit->be_flag_0 &= ~8u;
  unit2 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_LIFE_METER);
  v7 = v44;
  unit3 = unit2;
  unit2->tex_flag_8B |= 2u;
  unit2->texNo_7A = v7;
  unit4 = IDSystem::unitPtr(&IdSys, 0xAu, IDC_LIFE_METER);
  v10 = HIBYTE(v44);
  unit4->tex_flag_8B |= 2u;
  unit4->texNo_7A = v10;
  unit5 = IDSystem::unitPtr(&IdSys, 0x17u, IDC_LIFE_METER);
  weapon_no2 = weapon_no[0];
  v13 = v45;
  unit5->tex_flag_8B |= 2u;
  unit24 = unit5;
  unit5->texNo_7A = v13;
  markNo[0] = dispBulletIconMarkNo(weapon_no2);
  bllt_type = markNo[0];
  if ( markNo[0] == 0x80 || markNo[0] == 0xFF )
    IDSystem::kill(&IdSys, 0xFFu, IDC_BLLT_ICON);
  if ( bulletInfo->m_mark_old_10 != bllt_type )
  {
    if ( markNo[0] == 0xFF || markNo[0] == 0x80 )
    {
      IDSystem::kill(&IdSys, 0xFFu, IDC_BLLT_ICON);
    }
    else
    {
      IDSystem::kill(&IdSys, 0xFFu, IDC_BLLT_ICON);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x26]),
        markNo[0],
        IDC_BLLT_ICON,
        0x13u,
        5u,
        0);
      *(uint32_t *)&info.id_0 = IDSystem::unitPtr(&IdSys, markNo[0], IDC_BLLT_ICON);
      unit6 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_LIFE_METER);
      IDSystem::unitParent(&IdSys, unit6, *(ID_UNIT **)&info.id_0);
    }
  }
  bulletInfo->m_mark_old_10 = bllt_type;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley || !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
  {
LABEL_35:
    unit3->be_flag_0 &= ~8u;
    unit4->be_flag_0 &= ~8u;
    unit7 = unit24;
  }
  else
  {
    switch ( weapon_no[0] )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0xE:
      case 0xF:
      case 0x11:
      case 0x13:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1C:
      case 0x1D:
      case 0x1F:
      case 0x20:
      case 0x21:
      case 0x30:
        break;
      case 0xD:
        if ( weaponId2WeaponTypeRet != 2 )
          goto LABEL_35;
        break;
      default:
        goto LABEL_35;
    }
    if ( flag )
    {
      unit3->be_flag_0 &= ~8u;
      unit4->be_flag_0 &= ~8u;
      unit24->be_flag_0 &= ~8u;
      unit->be_flag_0 |= 8u;
      unit->tex_flag_8B |= 2u;
      switch ( pSys->language_8 )
      {
        case 3:
          unit->texNo_7A = 3;
          break;
        case 4:
          unit->texNo_7A = 4;
          break;
        case 5:
          unit->texNo_7A = 1;
          break;
        case 8:
          unit->texNo_7A = 2;
          break;
        default:
          unit->texNo_7A = 0;
          break;
      }
    }
    else
    {
      unit3->be_flag_0 |= 8u;
      unit4->be_flag_0 |= 8u;
      unit24->be_flag_0 |= 8u;
    }
    unit7 = IDSystem::unitPtr(&IdSys, markNo[0], IDC_BLLT_ICON);
    if ( !flag )
    {
      unit7->be_flag_0 |= 8u;
      goto LABEL_37;
    }
  }
  unit7->be_flag_0 &= ~8u;
LABEL_37:
  if ( !v45 )
    unit24->be_flag_0 &= ~8u;
  if ( markNo[0] != 0x80 )
  {
    unit23 = IDSystem::unitPtr(&IdSys, 0, IDC_LASER_GAUGE);
    unit23->be_flag_0 &= ~8u;
    return;
  }
  pWep = pPL->Wep_7D8->m_pWep_34;
  if ( pG->weapon_no_4FC0 == WEP_NEW_WEAPON_SC && pWep )
  {
    etcflag = pWep->etcflag_355;
    if ( (etcflag & 4) != 0 )
    {
      v18 = 4;
    }
    else if ( (etcflag & 2) != 0 )
    {
      v18 = 3;
    }
    else
    {
      v18 = ((etcflag & 0x10) != 0) + 1;
    }
  }
  else
  {
    v18 = 0;
  }
  unit8 = IDSystem::unitPtr(&IdSys, 0, IDC_LASER_GAUGE);
  unit8->be_flag_0 |= 8u;
  unit9 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LASER_GAUGE);
  unit9->be_flag_0 &= ~8u;
  unit10 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_LASER_GAUGE);
  unit10->be_flag_0 &= ~8u;
  unit11 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_LASER_GAUGE);
  unit11->be_flag_0 &= ~8u;
  switch ( v18 )
  {
    case 2:
      unit12 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LASER_GAUGE);
      break;
    case 3:
      unit12 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_LASER_GAUGE);
      break;
    case 4:
      unit12 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_LASER_GAUGE);
      break;
    case 0:
      unit16 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
      unit16->be_flag_0 &= ~8u;
      unit17 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_LASER_GAUGE);
      unit17->be_flag_0 &= ~8u;
      unit18 = IDSystem::unitPtr(&IdSys, 0x23u, IDC_LASER_GAUGE);
      unit18->be_flag_0 &= ~8u;
      return;
    default:
      goto LABEL_53;
  }
  unit12->be_flag_0 |= 8u;
LABEL_53:
  if ( (double)(int)pWep[1].pNext_8 <= *(float *)&pWep[1].be_flag_4 )
  {
    if ( (double)SLODWORD(pWep[1].mat_C[0][1]) <= pWep[1].mat_C[0][0] + pWep[1].mat_C[0][0] )
    {
      unit21 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
      unit21->be_flag_0 |= 8u;
      unit21->rot0_104.z = 90.0;
      unit20 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_LASER_GAUGE);
      v32 = 0.0;
      markNo2 = 0x23;
    }
    else
    {
      unit19 = IDSystem::unitPtr(&IdSys, 0x23u, IDC_LASER_GAUGE);
      unit19->be_flag_0 &= ~8u;
      unit20 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
      v32 = 90.0;
      markNo2 = 0x22;
    }
    unit20->rot0_104.z = v32;
    unit20->be_flag_0 |= 8u;
    unit22 = IDSystem::unitPtr(&IdSys, markNo2, IDC_LASER_GAUGE);
    unit22->be_flag_0 |= 8u;
    unit22->rot0_104.z = 90.0 - pWep[1].mat_C[0][0] * 180.0 / (double)SLODWORD(pWep[1].mat_C[0][1]);
  }
  else
  {
    unit13 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_LASER_GAUGE);
    unit13->be_flag_0 &= ~8u;
    unit14 = IDSystem::unitPtr(&IdSys, 0x23u, IDC_LASER_GAUGE);
    unit14->be_flag_0 &= ~8u;
    unit15 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
    unit15->be_flag_0 |= 8u;
    unit15->rot0_104.z = 180.0 - *(float *)&pWep[1].be_flag_4 * 90.0 / (double)(int)pWep[1].pNext_8;
  }
}

//======================================================================
// CountDown::roomInit
// FO: 0x001A4030 | RVA: 0x001A4C30 | VA: 0x005A4C30 | address: VERIFIED
// 1.1.0 FO: 0x001A4120 | RVA: 0x001A4D20 | VA: 0x005A4D20 | code: same
// called by: Cockpit::lifeMeterDisp, Cockpit::roomInit
// call: __thiscall
//======================================================================
void CountDown::roomInit(CountDown *this)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x21]),
    0xFFu,
    IDC_COUNT_DOWN,
    0x13u,
    5u,
    0);
  unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  unit->be_flag_0 &= ~8u;
  unit2 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  unit2->rev_flag_8A &= 0xF0u;
  this->m_state_0 = 0;
  CountDown::initTime(this, 0, 0, 0);
  this->m_warn_frame_C = (int64_t)(((60.0 * 0.0 + 0.0) * 100.0 + 0.0) * 3.0 / 10.0 + 0.5);
}

//======================================================================
// LockOnCursor::roomInit
// FO: 0x001A4110 | RVA: 0x001A4D10 | VA: 0x005A4D10 | address: VERIFIED
// 1.1.0 FO: 0x001A4200 | RVA: 0x001A4E00 | VA: 0x005A4E00 | code: same
// called by: nobody found
//======================================================================
ID_UNIT *LockOnCursor::roomInit()
{
  ID_UNIT *result;

  result = IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER);
  result->otNo_8D = 6;
  return result;
}

//======================================================================
// Cockpit::roomInit
// FO: 0x001A4130 | RVA: 0x001A4D30 | VA: 0x005A4D30 | address: VERIFIED
// 1.1.0 FO: 0x001A4220 | RVA: 0x001A4E20 | VA: 0x005A4E20 | code: same
// called by: AdaMissionStart::quit, AdaResult::quit, CardID::quit, ChapterEnd::quit, Cockpit::lifeMeterDisp, EyeOfAdaResult, GameResult::quit, IDAdaMissionEnd::quit (+11 more)
// call: __thiscall
//======================================================================
void Cockpit::roomInit(Cockpit *this)
{
  IDSystem::roomInit(&IdSys);
  IdTexRoomInit();
  IdTexDataLoad((uint32_t)pG->pCore_48 + pG->pCore_48[0x1D], (TEX_OWNER)4);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x22]),
    0xFFu,
    IDC_CINESCO,
    0x13u,
    0,
    0);
  IDSystem::kill(&IdSys, 0xFFu, IDC_MSG_WINDOW);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
    1u,
    IDC_ACT_BUTTON,
    0x13u,
    5u,
    0);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x20]),
    0xF0u,
    IDC_ACT_BUTTON,
    0x13u,
    5u,
    0);
  *(uint16_t *)&this->m_ActBttn_BD.m_disp_flag_0 = 0;
  LifeMeter::roomInit(&this->m_LifeMeter_0);
  BulletInfo::roomInit(&this->m_BlltInfo_6C);
  CountDown::roomInit(&this->m_CountDown_98);
  IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER)->otNo_8D = 6;
}

//======================================================================
// Cockpit::move
// FO: 0x001A4260 | RVA: 0x001A4E60 | VA: 0x005A4E60 | address: VERIFIED
// 1.1.0 FO: 0x001A4350 | RVA: 0x001A4F50 | VA: 0x005A4F50 | code: same
// called by: AdaResult::quit, ChapterEnd::quit, EyeOfAdaResult, GameResult::quit, IDAdaMissionEnd::quit, IDAdaResult::quit, MercResult::quit, MercSysResultMove (+7 more)
// does: Per-frame update of the HUD: life, ammo, action button, countdown, aiming cursor.
// call: __thiscall
//======================================================================
void Cockpit::move(Cockpit *this)
{
  if ( IDSystem::setCk(&IdSys, IDC_LIFE_METER) )
  {
    LifeMeter::move(&this->m_LifeMeter_0);
    BulletInfo::move(&this->m_BlltInfo_6C);
    ActionButton::move(&this->m_ActBttn_BD);
    CountDown::move(&this->m_CountDown_98);
    LockOnCursor::move();
  }
}

//======================================================================
// Cockpit::lifeMeterDisp
// FO: 0x001A42C0 | RVA: 0x001A4EC0 | VA: 0x005A4EC0 | address: VERIFIED
// 1.1.0 FO: 0x001A43B0 | RVA: 0x001A4FB0 | VA: 0x005A4FB0 | code: same
// called by: EyeOfAdaResult, IdBinocular::quit, Message::code01, R332EventS00, R332EventS00End, R354EventS00, SceChapterEnd, SceEventEnd (+16 more)
// does: Shows or hides the life meter.
// call: __thiscall
//======================================================================
void Cockpit::lifeMeterDisp(Cockpit *this, bool sw)
{
  if ( sw )
  {
    if ( sw )
    {
      if ( IDSystem::setCk(&IdSys, IDC_LIFE_METER) )
        LifeMeter::disp(&this->m_LifeMeter_0, 1);
      else
        Cockpit::roomInit(this);
    }
  }
  else if ( IDSystem::setCk(&IdSys, IDC_LIFE_METER) )
  {
    LifeMeter::disp(&this->m_LifeMeter_0, 0);
  }
}

