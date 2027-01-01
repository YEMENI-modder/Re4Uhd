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
//======================================================================
void __thiscall CountDown::gameInit_mb(CountDown *this)
{
  this->m_frame_8 = 0.0;
}

//======================================================================
// Cockpit::gameInit
// FO: 0x001A1240 | RVA: 0x001A1E40 | VA: 0x005A1E40 | address: VERIFIED
// 1.1.0 FO: 0x001A1320 | RVA: 0x001A1F20 | VA: 0x005A1F20 | code: same
// called by: gameInit, systemRestartInit
//======================================================================
void __thiscall Cockpit::gameInit(Cockpit *this)
{
  IDSystem::roomInit(&IdSys);
}

//======================================================================
// Cockpit::msgWindow
// FO: 0x001A1250 | RVA: 0x001A1E50 | VA: 0x005A1E50 | address: VERIFIED
// 1.1.0 FO: 0x001A1330 | RVA: 0x001A1F30 | VA: 0x005A1F30 | code: same
// called by: cCard::dataSelect, cCard::errorDisp, cCard::setMsgWindow
//======================================================================
void __thiscall Cockpit::msgWindow(Cockpit *this, bool sw)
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
int __cdecl getAshleyLifeLevel()
{
  int subHpCur_4FB8; // eax

  subHpCur_4FB8 = pG->subHpCur_4FB8;
  if ( subHpCur_4FB8 < 0x190 )
    return (subHpCur_4FB8 < 0xC8) + 1;
  else
    return 0;
}

//======================================================================
// LifeMeter::move
// FO: 0x001A1310 | RVA: 0x001A1F10 | VA: 0x005A1F10 | address: VERIFIED
// 1.1.0 FO: 0x001A13F0 | RVA: 0x001A1FF0 | VA: 0x005A1FF0 | code: same
// called by: Cockpit::move, LifeMeter::roomInit
//======================================================================
void __thiscall LifeMeter::move(LifeMeter *this)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  int v6; // eax
  int v7; // ecx
  int8_t v8; // al
  double m_life_level_8; // st7
  double v10; // st7
  double v11; // st6
  ID_UNIT *v12; // edi
  ID_UNIT *v13; // ebx
  ID_UNIT *v14; // eax
  double v15; // st7
  ID_UNIT *v16; // edi
  ID_UNIT *v17; // eax
  double v18; // st7
  PL_LIFE_LEVEL LifeLevel; // eax
  __int32 v20; // eax
  double v21; // st7
  double v22; // st7
  double v23; // st6
  int subHpCur_4FB8; // eax
  int v25; // eax
  int v26; // eax
  double v27; // st5
  PL_LIFE_LEVEL v28; // eax
  __int32 v29; // eax
  ID_UNIT *v30; // eax
  ID_UNIT *v31; // ecx
  double v32; // st7
  double v33; // st7
  HERMITE_1_PTR *pAlphaCurve_13C; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  ID_UNIT *v38; // eax
  ID_UNIT *v39; // eax
  double v40; // st7
  double v41; // st7
  HERMITE_1_PTR *v42; // edx
  ID_UNIT *v43; // esi
  ID_UNIT *v44; // edi
  PL_LIFE_LEVEL v45; // eax
  __int32 v46; // eax
  ID_UNIT *v47; // esi
  ID_UNIT *v48; // eax
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  ID_UNIT *v52; // eax
  ID_UNIT *v53; // eax
  ID_UNIT *v54; // eax
  ID_UNIT *v55; // eax
  ID_UNIT *v56; // eax
  char Condition; // al
  char v58; // bl
  ID_UNIT *v59; // eax
  ID_UNIT *v60; // eax
  ID_UNIT *v61; // eax
  cPlayer *v62; // [esp+Ch] [ebp-60h]
  ID_UNIT *v63; // [esp+10h] [ebp-5Ch]
  ID_UNIT *v64; // [esp+14h] [ebp-58h]
  int v65; // [esp+18h] [ebp-54h]
  int v66; // [esp+40h] [ebp-2Ch]
  float v67; // [esp+40h] [ebp-2Ch]
  float v68; // [esp+40h] [ebp-2Ch]
  float v69; // [esp+40h] [ebp-2Ch]
  float v70; // [esp+40h] [ebp-2Ch]
  float v71; // [esp+48h] [ebp-24h]
  float v72; // [esp+4Ch] [ebp-20h]
  float v73; // [esp+50h] [ebp-1Ch]
  float v74; // [esp+54h] [ebp-18h]
  float v75; // [esp+58h] [ebp-14h]
  float v76; // [esp+5Ch] [ebp-10h]
  float v77; // [esp+60h] [ebp-Ch]
  float v78; // [esp+64h] [ebp-8h]

  v62 = pPL;
  v64 = 0;
  v63 = 0;
  if ( pSUB && pSUB->id_100 == 3 && HIBYTE(pG->curRoomId_4FAC) != 5 )
  {
    v2 = IDSystem::unitPtr(&IdSys, 1u, IDC_LIFE_METER);
    v2->be_flag_0 |= 8u;
    v3 = IDSystem::unitPtr(&IdSys, 3u, IDC_LIFE_METER);
    v3->be_flag_0 |= 8u;
  }
  else
  {
    v4 = IDSystem::unitPtr(&IdSys, 1u, IDC_LIFE_METER);
    v4->be_flag_0 &= ~8u;
    v5 = IDSystem::unitPtr(&IdSys, 3u, IDC_LIFE_METER);
    v5->be_flag_0 &= ~8u;
  }
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    v6 = 0x258;
    v7 = 5;
  }
  else
  {
    v6 = 0x4B0;
    v7 = 0x14;
  }
  v66 = v7;
  v65 = v6;
  this->m_life_level_8 = lifeLevel(v7, pG->playerHpMax_4FB6, v6);
  v8 = lifeLevel(5, pG->subHpMax_4FBA, 0x258);
  m_life_level_8 = (double)this->m_life_level_8;
  this->m_life_level_sub_30 = v8;
  v67 = -45.0 - m_life_level_8 * 135.0 / (double)v66;
  IDSystem::unitPtr(&IdSys, 0xFEu, IDC_LIFE_METER)->rot0_104.z = v67;
  v68 = (double)this->m_life_level_sub_30 * 90.0 / 5.0 + 0.0;
  IDSystem::unitPtr(&IdSys, 2u, IDC_LIFE_METER)->rot0_104.z = v68;
  v10 = a_ratio_1410;
  v11 = 1.0 - a_ratio_1410;
  this->m_life_4 = (double)pG->playerHpCur_4FB4 * v11 + this->m_life_4 * a_ratio_1410;
  this->m_life_sub_2C = v10 * this->m_life_sub_2C + v11 * (double)pG->subHpCur_4FB8;
  v12 = IDSystem::unitPtr(&IdSys, 7u, IDC_LIFE_METER);
  v13 = IDSystem::unitPtr(&IdSys, 8u, IDC_LIFE_METER);
  v14 = IDSystem::unitPtr(&IdSys, 9u, IDC_LIFE_METER);
  v12->be_flag_0 &= ~8u;
  v13->be_flag_0 &= ~8u;
  v14->be_flag_0 &= ~8u;
  v69 = this->m_life_4 / ((double)v65 / 3.0);
  v15 = v69;
  if ( v69 <= 4.0 )
  {
    if ( v15 <= 2.0 )
    {
      if ( v15 >= 0.0 )
      {
        v12->be_flag_0 |= 8u;
        v12->rot0_104.z = 180.0 - (v15 - 0.0) * 45.0;
      }
    }
    else
    {
      v12->be_flag_0 |= 8u;
      v13->be_flag_0 |= 8u;
      v12->rot0_104.z = 90.0;
      v13->rot0_104.z = 90.0 - (v15 - 2.0) * 45.0;
    }
  }
  else
  {
    v12->be_flag_0 |= 8u;
    v13->be_flag_0 |= 8u;
    v14->be_flag_0 |= 8u;
    v12->rot0_104.z = 90.0;
    v13->rot0_104.z = 0.0;
    v14->rot0_104.z = 0.0 - (v15 - 4.0) * 45.0;
  }
  v16 = IDSystem::unitPtr(&IdSys, 4u, IDC_LIFE_METER);
  v17 = IDSystem::unitPtr(&IdSys, 5u, IDC_LIFE_METER);
  v16->be_flag_0 &= ~8u;
  v17->be_flag_0 &= ~8u;
  v70 = this->m_life_sub_2C / 200.0;
  v18 = v70;
  if ( v70 <= 3.0 )
  {
    if ( v18 >= 0.0 )
    {
      v16->be_flag_0 |= 8u;
      v16->rot0_104.z = (v18 - 0.0) * 30.0 + 88.0;
    }
  }
  else
  {
    v16->be_flag_0 |= 8u;
    v17->be_flag_0 |= 8u;
    v16->rot0_104.z = 180.0;
    v17->rot0_104.z = (v18 - 3.0) * 30.0 - 180.0;
  }
  LifeLevel = cPlayer::getLifeLevel(v62);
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
  subHpCur_4FB8 = pG->subHpCur_4FB8;
  if ( subHpCur_4FB8 < 0x190 )
    v25 = (subHpCur_4FB8 < 0xC8) + 1;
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
  v28 = cPlayer::getLifeLevel(v62);
  if ( v28 )
  {
    v29 = v28 - 1;
    if ( v29 )
    {
      if ( v29 != 1 )
        goto LABEL_43;
      v30 = IDSystem::unitPtr(&IdSys, 0xFu, IDC_LIFE_METER);
    }
    else
    {
      v30 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_LIFE_METER);
    }
  }
  else
  {
    v30 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LIFE_METER);
  }
  v64 = v30;
LABEL_43:
  v31 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_LIFE_METER);
  v31->col0_R_EC = (int)this->m_color0_C[0];
  v31->col0_G_ED = (int)this->m_color0_C[1];
  v32 = this->m_color0_C[2];
  v31->col0_A_EF = 0xFF;
  v31->col0_B_EE = (int)v32;
  v31->col1_R_F0 = (int)this->m_color1_1C[0];
  v31->col1_G_F1 = (int)this->m_color1_1C[1];
  v33 = this->m_color1_1C[2];
  v31->col1_A_F3 = 0xFF;
  v31->col1_B_F2 = (int)v33;
  pAlphaCurve_13C = v64->pAlphaCurve_13C;
  v31->loop_flag_87 |= 4u;
  v31->pAlphaCurve_13C = pAlphaCurve_13C;
  v35 = pG->subHpCur_4FB8;
  if ( v35 < 0x190 )
    v36 = (v35 < 0xC8) + 1;
  else
    v36 = 0;
  if ( v36 )
  {
    v37 = v36 - 1;
    if ( v37 )
    {
      if ( v37 != 1 )
        goto LABEL_53;
      v38 = IDSystem::unitPtr(&IdSys, 0xFu, IDC_LIFE_METER);
    }
    else
    {
      v38 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_LIFE_METER);
    }
  }
  else
  {
    v38 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LIFE_METER);
  }
  v63 = v38;
LABEL_53:
  v39 = IDSystem::unitPtr(&IdSys, 3u, IDC_LIFE_METER);
  v39->col0_R_EC = (int)this->m_color0_sub_34[0];
  v39->col0_G_ED = (int)this->m_color0_sub_34[1];
  v40 = this->m_color0_sub_34[2];
  v39->col0_A_EF = 0xFF;
  v39->col0_B_EE = (int)v40;
  v39->col1_R_F0 = (int)this->m_color1_sub_44[0];
  v39->col1_G_F1 = (int)this->m_color1_sub_44[1];
  v41 = this->m_color1_sub_44[2];
  v39->col1_A_F3 = 0xFF;
  v39->col1_B_F2 = (int)v41;
  v42 = v63->pAlphaCurve_13C;
  v39->loop_flag_87 |= 4u;
  v39->pAlphaCurve_13C = v42;
  v43 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_LIFE_METER);
  v44 = IDSystem::unitPtr(&IdSys, 0x14u, IDC_LIFE_METER);
  v45 = cPlayer::getLifeLevel(v62);
  if ( v45 == PL_LIFE_FINE )
  {
    v43->be_flag_0 &= ~8u;
    goto LABEL_59;
  }
  v46 = v45 - 1;
  if ( !v46 )
  {
    v43->be_flag_0 |= 8u;
LABEL_59:
    v44->be_flag_0 &= ~8u;
    goto LABEL_60;
  }
  if ( v46 == 1 )
  {
    v43->be_flag_0 &= ~8u;
    v44->be_flag_0 |= 8u;
  }
LABEL_60:
  v47 = IDSystem::unitPtr(&IdSys, 0x18u, IDC_LIFE_METER);
  v48 = IDSystem::unitPtr(&IdSys, 0x19u, IDC_LIFE_METER);
  v49 = pG->subHpCur_4FB8;
  if ( v49 < 0x190 )
    v50 = (v49 < 0xC8) + 1;
  else
    v50 = 0;
  if ( !v50 )
  {
    v47->be_flag_0 &= ~8u;
    goto LABEL_69;
  }
  v51 = v50 - 1;
  if ( !v51 )
  {
    v47->be_flag_0 |= 8u;
LABEL_69:
    v48->be_flag_0 &= ~8u;
    goto LABEL_70;
  }
  if ( v51 == 1 )
  {
    v47->be_flag_0 &= ~8u;
    v48->be_flag_0 |= 8u;
  }
LABEL_70:
  if ( !pSUB )
    return;
  v52 = IDSystem::unitPtr(&IdSys, 0x1Au, IDC_LIFE_METER);
  v52->be_flag_0 &= ~8u;
  v53 = IDSystem::unitPtr(&IdSys, 0x1Bu, IDC_LIFE_METER);
  v53->be_flag_0 &= ~8u;
  v54 = IDSystem::unitPtr(&IdSys, 0x1Cu, IDC_LIFE_METER);
  v54->be_flag_0 &= ~8u;
  v55 = IDSystem::unitPtr(&IdSys, 0x1Du, IDC_LIFE_METER);
  v55->be_flag_0 &= ~8u;
  v56 = IDSystem::unitPtr(&IdSys, 0x1Eu, IDC_LIFE_METER);
  v56->be_flag_0 &= ~8u;
  if ( pSUB->id_100 != 3 )
    return;
  Condition = SubCharGetCondition();
  v58 = Condition;
  if ( (Condition & 8) != 0 )
  {
    v59 = IDSystem::unitPtr(&IdSys, 0x1Cu, IDC_LIFE_METER);
LABEL_83:
    v59->be_flag_0 |= 8u;
    return;
  }
  if ( (Condition & 1) != 0 )
  {
    v60 = IDSystem::unitPtr(&IdSys, 0x1Eu, IDC_LIFE_METER);
  }
  else
  {
    if ( (Condition & 2) == 0 )
      goto LABEL_79;
    v60 = IDSystem::unitPtr(&IdSys, 0x1Au, IDC_LIFE_METER);
  }
  v60->be_flag_0 |= 8u;
LABEL_79:
  if ( (v58 & 0x10) != 0 )
  {
    v61 = IDSystem::unitPtr(&IdSys, 0x1Du, IDC_LIFE_METER);
    v61->be_flag_0 |= 8u;
  }
  if ( (v58 & 0x24) != 0 )
  {
    v59 = IDSystem::unitPtr(&IdSys, 0x1Bu, IDC_LIFE_METER);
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
// 7FBFEC: using guessed type float a_ratio_1410;

//======================================================================
// LifeMeter::fix
// FO: 0x001A2140 | RVA: 0x001A2D40 | VA: 0x005A2D40 | address: VERIFIED
// 1.1.0 FO: 0x001A2220 | RVA: 0x001A2E20 | VA: 0x005A2E20 | code: same
// called by: SsFileInit::move, SsItemInit::move, SsPzzlInit::move, SubScreenExec, SubScreenExit, sscrn_cap_out, wrap_LifeMeter_fix_366970
//======================================================================
void __thiscall LifeMeter::fix(LifeMeter *this, uint32_t flag)
{
  ID_UNIT *v2; // eax
  double v3; // st7

  v2 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  v2->be_flag_0 |= 8u;
  if ( flag )
  {
    v3 = *((float *)v2->pScurve_134 + 4 * v2->pScurve_134->nPoint_0 - 3);
    v2->rev_flag_8A &= 0xF0u;
    IDSystem::setTime(&IdSys, v2, (unsigned __int8)(int)v3);
  }
  else
  {
    v2->rev_flag_8A |= 0xFu;
    IDSystem::setTime(&IdSys, v2, 0);
  }
}

//======================================================================
// LifeMeter::disp
// FO: 0x001A21E0 | RVA: 0x001A2DE0 | VA: 0x005A2DE0 | address: VERIFIED
// 1.1.0 FO: 0x001A22C0 | RVA: 0x001A2EC0 | VA: 0x005A2EC0 | code: same
// called by: Cockpit::lifeMeterDisp
//======================================================================
void __thiscall LifeMeter::disp(LifeMeter *this, bool sw)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax

  if ( sw )
  {
    if ( sw )
    {
      v2 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
      v2->rev_flag_8A |= 0xFu;
      v2->be_flag_0 |= 8u;
    }
  }
  else
  {
    v3 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
    v3->rev_flag_8A &= 0xF0u;
    v3->be_flag_0 &= ~8u;
  }
}

//======================================================================
// LifeMeter::frameOut
// FO: 0x001A2240 | RVA: 0x001A2E40 | VA: 0x005A2E40 | address: VERIFIED
// 1.1.0 FO: 0x001A2320 | RVA: 0x001A2F20 | VA: 0x005A2F20 | code: same
// called by: PzzlThinking::init, SsFileMain::quit, sscrn_item_out_init, sscrn_pzzl_out_init, wrap_memchr_369FF0, noxref_36B830
//======================================================================
void __thiscall LifeMeter::frameOut(LifeMeter *this)
{
  ID_UNIT *v1; // eax

  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  v1->rev_flag_8A &= 0xF0u;
  v1->be_flag_0 |= 8u;
}

//======================================================================
// LifeMeter::frameIn
// FO: 0x001A2260 | RVA: 0x001A2E60 | VA: 0x005A2E60 | address: VERIFIED
// 1.1.0 FO: 0x001A2340 | RVA: 0x001A2F40 | VA: 0x005A2F40 | code: same
// called by: BuyConfirm::move, PieceSelect::move, SsFileInit::move, SsItemInit::move, SsPzzlInit::move, back2PieceSelect, wrap_memchr_369FF0
//======================================================================
void __thiscall LifeMeter::frameIn(LifeMeter *this)
{
  ID_UNIT *v1; // eax

  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  v1->rev_flag_8A |= 0xFu;
  v1->be_flag_0 |= 8u;
}

//======================================================================
// ActionButton::roomInit
// FO: 0x001A2280 | RVA: 0x001A2E80 | VA: 0x005A2E80 | address: VERIFIED
// 1.1.0 FO: 0x001A2360 | RVA: 0x001A2F60 | VA: 0x005A2F60 | code: same
// called by: nobody found
//======================================================================
void __thiscall ActionButton::roomInit(ActionButton *this)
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
  *(_WORD *)&this->m_disp_flag_0 = 0;
}

//======================================================================
// ActionButton::move
// FO: 0x001A22F0 | RVA: 0x001A2EF0 | VA: 0x005A2EF0 | address: VERIFIED
// 1.1.0 FO: 0x001A23D0 | RVA: 0x001A2FD0 | VA: 0x005A2FD0 | code: same
// called by: Cockpit::move
//======================================================================
void __thiscall ActionButton::move(ActionButton *this)
{
  uint8_t m_disp_flag_0; // al
  uint8_t byte_4; // al
  uint8_t byte_2; // al
  WORD curRoomId_4FAC; // ax
  uint8_t v6; // dl
  uint8_t v7; // al
  uint8_t markNo; // [esp+4h] [ebp-4h]

  if ( this->byte_4 != this->byte_4_old )
    this->m_disp_flag_old_1 = 0;
  m_disp_flag_0 = this->m_disp_flag_0;
  if ( this->m_disp_flag_0 != this->m_disp_flag_old_1 || this->byte_2 != this->byte_2_old )
  {
    markNo = WPadMode == 1 ? byte_7FBFF0[2 * m_disp_flag_0] : byte_7FBFF1[2 * m_disp_flag_0];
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
      byte_4 = this->byte_4;
      if ( byte_4 == 1 || byte_4 == 2 )
      {
        byte_2 = this->byte_2;
        if ( byte_2 == 0x17 )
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
        if ( byte_2 == 0x41 )
        {
          curRoomId_4FAC = pG->curRoomId_4FAC;
          if ( curRoomId_4FAC != 0x202 && curRoomId_4FAC != 0x517 )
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
// 85981C: using guessed type int g_IDSystemSetException;
// E224B0: using guessed type int WPadMode;

//======================================================================
// BulletInfo::roomInit
// FO: 0x001A2490 | RVA: 0x001A3090 | VA: 0x005A3090 | address: VERIFIED
// 1.1.0 FO: 0x001A2570 | RVA: 0x001A3170 | VA: 0x005A3170 | code: same
// called by: ActionButton::gameInit_mb, Cockpit::roomInit
//======================================================================
void __thiscall BulletInfo::roomInit(BulletInfo *this)
{
  ID_UNIT *v1; // esi
  ID_UNIT *v2; // eax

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
  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_LASER_GAUGE);
  v2 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_LIFE_METER);
  IDSystem::unitParent(&IdSys, v2, v1);
  v1->be_flag_0 &= ~8u;
}

//======================================================================
// dispBulletDigit
// FO: 0x001A2520 | RVA: 0x001A3120 | VA: 0x005A3120 | address: VERIFIED
// 1.1.0 FO: 0x001A2600 | RVA: 0x001A3200 | VA: 0x005A3200 | code: same
// called by: nobody found
//======================================================================
bool __usercall dispBulletDigit@<al>(uint8_t weapon_no, uint8_t weapon_type@<cl>)
{
  if ( pG->curPlType_4FC8 == PlayerType_Ashley || !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
    return 0;
  switch ( weapon_no )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
    case 0xEu:
    case 0xFu:
    case 0x11u:
    case 0x13u:
    case 0x16u:
    case 0x17u:
    case 0x19u:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Fu:
    case 0x20u:
    case 0x21u:
    case 0x30u:
      return 1;
    case 0xDu:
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
uint8_t __cdecl dispBulletIconMarkNo(uint8_t weapon_no)
{
  WORD curRoomId_4FAC; // ax
  uint8_t result; // al

  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    return 0xFF;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
  {
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( curRoomId_4FAC != 0x333 )
      return curRoomId_4FAC != 0x10E ? 0x33 : 0xFF;
    return 0xFF;
  }
  switch ( weapon_no )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 0xBu:
    case 0xCu:
    case 0xFu:
    case 0x11u:
      result = 0x31;
      break;
    case 7u:
    case 8u:
    case 0x21u:
      result = 0x37;
      break;
    case 9u:
    case 0xAu:
    case 0x1Du:
      result = 0x36;
      break;
    case 0xDu:
      result = 0x38;
      break;
    case 0xEu:
      result = 0x39;
      break;
    case 0x10u:
      result = 0x34;
      break;
    case 0x13u:
    case 0x16u:
    case 0x17u:
      result = 0x32;
      break;
    case 0x15u:
      result = 0x33;
      break;
    case 0x19u:
    case 0x1Fu:
    case 0x20u:
      result = 0x3A;
      break;
    case 0x1Cu:
    case 0x30u:
      result = 0x3B;
      break;
    case 0x2Eu:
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
//======================================================================
void __thiscall CountDown::move(CountDown *this)
{
  double v1; // st7
  bool v3; // zf
  GLOBAL_WK *v4; // ecx
  int time_bonus_4F82; // eax
  ID_UNIT *v6; // edi
  ID_UNIT *v7; // eax
  int v8; // edi
  int8_t v9; // bl
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  double v17; // st6
  ID_UNIT *v18; // eax
  unsigned int v19; // [esp+8h] [ebp-2Ch]
  float v20; // [esp+8h] [ebp-2Ch]
  uint8_t v21; // [esp+Ch] [ebp-28h]
  uint8_t v22; // [esp+Ch] [ebp-28h]
  uint8_t v23; // [esp+Dh] [ebp-27h]
  float v24; // [esp+10h] [ebp-24h]
  uint8_t v25; // [esp+14h] [ebp-20h]
  uint8_t v26; // [esp+14h] [ebp-20h]
  uint8_t v27; // [esp+14h] [ebp-20h]
  float v28[6]; // [esp+18h] [ebp-1Ch]

  v1 = 0.0;
  v28[0] = 0.0;
  v3 = (this->m_state_0 & 1) == 0;
  v28[1] = 1.0;
  v28[2] = -1.0;
  v28[3] = 0.0;
  v28[4] = 1.5;
  v28[5] = -0.5;
  if ( !v3 )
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
    v4 = pG;
    time_bonus_4F82 = pG->time_bonus_4F82;
    if ( (_WORD)time_bonus_4F82 )
    {
      this->m_frame_8 = (double)(0x1E * time_bonus_4F82) + this->m_frame_8;
      pG->time_bonus_4F82 = 0;
      v4 = pG;
    }
    if ( (v4->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0 && (this->m_state_0 & 8) == 0 )
    {
      if ( this->m_frame_8 > 0.0 )
        v1 = this->m_frame_8 - v4->deltaTime_70;
      this->m_frame_8 = v1;
    }
    if ( (double)(int)this->m_warn_frame_C > this->m_frame_8 )
    {
      v6 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
      v7 = IDSystem::unitPtr(&IdSys, 8u, IDC_COUNT_DOWN);
      v6->col0_R_EC = (int)v7->col_R_F4;
      v6->col0_G_ED = (int)v7->col_G_F8;
      v6->col0_B_EE = (int)v7->col_B_FC;
      v6->col0_A_EF = (int)v7->col_A_100;
    }
    v8 = this->m_centisecond_6 / 0xA;
    v24 = this->m_frame_8 * 10.0 / 3.0 + 0.5;
    v19 = (__int64)v24;
    v9 = v19 % 0x64;
    this->m_second_5 = v19 / 0x64 % 0x3C;
    this->m_minute_4 = v19 / 0x64 / 0x3C;
    this->m_centisecond_6 = v9;
    if ( v8 != v9 / 0xA )
      this->m_counter_10 = (this->m_counter_10 + 1) % 6;
    v10 = IDSystem::unitPtr(&IdSys, 6u, IDC_COUNT_DOWN);
    v10->tex_flag_8B |= 2u;
    v10->texNo_7A = 0xB;
    v11 = IDSystem::unitPtr(&IdSys, 7u, IDC_COUNT_DOWN);
    v11->tex_flag_8B |= 2u;
    v11->texNo_7A = 0xC;
    v25 = this->m_minute_4 % 0xA;
    v21 = this->m_minute_4 / 0xA;
    v12 = IDSystem::unitPtr(&IdSys, 0, IDC_COUNT_DOWN);
    v12->tex_flag_8B |= 2u;
    v12->texNo_7A = v21;
    v13 = IDSystem::unitPtr(&IdSys, 1u, IDC_COUNT_DOWN);
    v13->tex_flag_8B |= 2u;
    v13->texNo_7A = v25;
    v26 = this->m_second_5 % 0xA;
    v22 = this->m_second_5 / 0xA;
    v14 = IDSystem::unitPtr(&IdSys, 2u, IDC_COUNT_DOWN);
    v14->tex_flag_8B |= 2u;
    v14->texNo_7A = v22;
    v15 = IDSystem::unitPtr(&IdSys, 3u, IDC_COUNT_DOWN);
    v15->tex_flag_8B |= 2u;
    v15->texNo_7A = v26;
    v27 = this->m_centisecond_6 / 0xA;
    v23 = this->m_centisecond_6 % 0xA;
    v16 = IDSystem::unitPtr(&IdSys, 4u, IDC_COUNT_DOWN);
    v16->tex_flag_8B |= 2u;
    v16->texNo_7A = v27;
    if ( 0.0 != v24 )
    {
      v17 = (double)(int)(0xA * (v19 / 0xA));
      if ( ((5 * (v19 / 0xA)) & 0x40000000) != 0 )
        v17 = v17 + 4294967300.0;
      v20 = v24 - v17;
      v23 = (unsigned __int8)(int)(v20 + v28[this->m_counter_10]) % 0xA;
    }
    v18 = IDSystem::unitPtr(&IdSys, 5u, IDC_COUNT_DOWN);
    v18->tex_flag_8B |= 2u;
    v18->texNo_7A = v23;
    if ( this->m_frame_8 > 0.0 )
      v18->texNo_7A = v23;
    else
      v18->texNo_7A = 0;
  }
}

//======================================================================
// CountDown::disp
// FO: 0x001A2C40 | RVA: 0x001A3840 | VA: 0x005A3840 | address: VERIFIED
// 1.1.0 FO: 0x001A2D20 | RVA: 0x001A3920 | VA: 0x005A3920 | code: same
// called by: CountDown::load, CountDown::save, countdown_setDisp_43F0D0, st3_dieDemoEvent, st3_endCountDown
//======================================================================
void __thiscall CountDown::disp(CountDown *this, bool sw)
{
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax

  if ( sw )
  {
    if ( sw )
    {
      v3 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
      v3->rev_flag_8A |= 0xFu;
      v3->be_flag_0 |= 8u;
      this->m_state_0 &= ~0x10u;
    }
  }
  else
  {
    v4 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
    v4->rev_flag_8A &= 0xF0u;
    v4->be_flag_0 &= ~8u;
    this->m_state_0 |= 0x10u;
  }
}

//======================================================================
// CountDown::frameIn
// FO: 0x001A2CB0 | RVA: 0x001A38B0 | VA: 0x005A38B0 | address: VERIFIED
// 1.1.0 FO: 0x001A2D90 | RVA: 0x001A3990 | VA: 0x005A3990 | code: same
// called by: CountDown_Control, R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, cR31CCountDown::countStart, cR31CCountDown::setDisp, cR51ECountDown::countStart, cR51ECountDown::setDisp, r31c_CountDownThread (+4 more)
//======================================================================
void __thiscall CountDown::frameIn(CountDown *this)
{
  ID_UNIT *v1; // eax

  v1 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  v1->be_flag_0 |= 8u;
  v1->rev_flag_8A &= 0xF0u;
  IDSystem::setTime(&IdSys, v1, 0x1E);
}

//======================================================================
// CountDown::frameOut
// FO: 0x001A2CE0 | RVA: 0x001A38E0 | VA: 0x005A38E0 | address: VERIFIED
// 1.1.0 FO: 0x001A2DC0 | RVA: 0x001A39C0 | VA: 0x005A39C0 | code: same
// called by: Cckpt_stopCountdown_43F8D0, CountDown_Control, DiedemoExec, MercSysMoveStart, R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, R51eEventS10_mb, cR31CCountDown::countEnd (+10 more)
//======================================================================
void __thiscall CountDown::frameOut(CountDown *this)
{
  ID_UNIT *v1; // eax

  v1 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  v1->rev_flag_8A |= 0xFu;
}

//======================================================================
// CountDown::initTime
// FO: 0x001A2D00 | RVA: 0x001A3900 | VA: 0x005A3900 | address: VERIFIED
// 1.1.0 FO: 0x001A2DE0 | RVA: 0x001A39E0 | VA: 0x005A39E0 | code: same
// called by: CountDown::roomInit, MercSysMoveStart, R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, cEm_init_countdown_timer, cR31CCountDown::countStart, cR51ECountDown::countStart, r31c_CountDownThread (+2 more)
//======================================================================
void __thiscall CountDown::initTime(CountDown *this, int min, int sec, int ces)
{
  float v4; // [esp+4h] [ebp-8h]

  v4 = (float)(int)(__int64)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5);
  this->m_frame_8 = v4;
  if ( (int)(__int64)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5) > 1 )
    this->m_frame_8 = v4 + 1.0 - pG->deltaTime_70;
  this->m_minute_4 = min;
  this->m_second_5 = sec;
  this->m_centisecond_6 = ces;
  this->m_counter_10 = 0;
  *(_DWORD *)&IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN)->col0_R_EC = 0xFFFFFFFF;
}

//======================================================================
// CountDown::initTimeFrame
// FO: 0x001A2DE0 | RVA: 0x001A39E0 | VA: 0x005A39E0 | address: VERIFIED
// 1.1.0 FO: 0x001A2EC0 | RVA: 0x001A3AC0 | VA: 0x005A3AC0 | code: same
// called by: countdown_initTimeFrame_43F0B0, st3_setCountDownTimer, st3_startCountDown
//======================================================================
void __thiscall CountDown::initTimeFrame(CountDown *this, int frame)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)frame;
  this->m_frame_8 = v2;
  if ( frame > 1 )
    this->m_frame_8 = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// CountDown::warnTime
// FO: 0x001A2E30 | RVA: 0x001A3A30 | VA: 0x005A3A30 | address: VERIFIED
// 1.1.0 FO: 0x001A2F10 | RVA: 0x001A3B10 | VA: 0x005A3B10 | code: same
// called by: R31bExecDeathTimerMainSub, R513_countdownTask_3BF400, cR31CCountDown::countStart, cR51ECountDown::countStart, r31c_CountDownThread, r51e_CountDownThread, st3_setCountDownTimer, st3_startCountDown (+1 more)
//======================================================================
void __thiscall CountDown::warnTime(CountDown *this, int min, int sec, int ces)
{
  this->m_warn_frame_C = (__int64)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5);
}

//======================================================================
// CountDown::getTime
// FO: 0x001A2EA0 | RVA: 0x001A3AA0 | VA: 0x005A3AA0 | address: VERIFIED
// 1.1.0 FO: 0x001A2F80 | RVA: 0x001A3B80 | VA: 0x005A3B80 | code: same
// called by: MercSysMoveScore, MercSysResultInit, cEm_get_countdown_time, st4_updateAdaCountdown_3E6750
//======================================================================
void __thiscall CountDown::getTime(CountDown *this, int *min, int *sec, int *ces)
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
//======================================================================
int __thiscall CountDown::getFrame(CountDown *this)
{
  return (int)this->m_frame_8;
}

//======================================================================
// CountDown::setFrame
// FO: 0x001A2EE0 | RVA: 0x001A3AE0 | VA: 0x005A3AE0 | address: VERIFIED
// 1.1.0 FO: 0x001A2FC0 | RVA: 0x001A3BC0 | VA: 0x005A3BC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall CountDown::setFrame(CountDown *this, int frame)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)frame;
  this->m_frame_8 = v2;
  if ( frame > 1 )
    this->m_frame_8 = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// CountDown::calcFrameToTime
// FO: 0x001A2F30 | RVA: 0x001A3B30 | VA: 0x005A3B30 | address: VERIFIED
// 1.1.0 FO: 0x001A3010 | RVA: 0x001A3C10 | VA: 0x005A3C10 | code: same
// called by: nobody found
//======================================================================
void __thiscall CountDown::calcFrameToTime(CountDown *this, int *out_min, int *out_sec, int *out_ces, int frame)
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
//======================================================================
int __thiscall CountDown::calcTimeToFrame(CountDown *this, int min, int sec, int ces)
{
  return (__int64)((((double)min * 60.0 + (double)sec) * 100.0 + (double)ces) * 3.0 / 10.0 + 0.5);
}

//======================================================================
// CountDown::save
// FO: 0x001A3010 | RVA: 0x001A3C10 | VA: 0x005A3C10 | address: VERIFIED
// 1.1.0 FO: 0x001A30F0 | RVA: 0x001A3CF0 | VA: 0x005A3CF0 | code: same
// called by: OptionScreen::init, SubScreenExec, wrap_CountDown_save_33E9C0
//======================================================================
void __thiscall CountDown::save(CountDown *this, COUNT_DOWN_SAVE *p_save)
{
  ID_UNIT *v3; // eax

  p_save->state_0 = this->m_state_0;
  p_save->frame_4 = this->m_frame_8;
  p_save->disp_8 = 0;
  p_save->warn_frame_C = this->m_warn_frame_C;
  if ( (this->m_state_0 & 1) != 0 )
  {
    v3 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
    if ( (v3->be_flag_0 & 8) != 0 )
    {
      p_save->disp_8 = 1;
      p_save->rev_9 = v3->rev_flag_8A;
      p_save->time_A = (int)((double)(unsigned __int16)v3->col_time_82 * 0.015625);
      CountDown::disp(this, 0);
    }
  }
}

//======================================================================
// CountDown::load
// FO: 0x001A30A0 | RVA: 0x001A3CA0 | VA: 0x005A3CA0 | address: VERIFIED
// 1.1.0 FO: 0x001A3180 | RVA: 0x001A3D80 | VA: 0x005A3D80 | code: same
// called by: OptionScreen::quit, SubScreenExit, cEm_load_countdown_data, cQlocLeaderboards::a_9E66B0
//======================================================================
void __thiscall CountDown::load(CountDown *this, COUNT_DOWN_SAVE *p_save)
{
  uint32_t state_0; // eax
  ID_UNIT *v4; // edi
  ID_UNIT *v5; // eax

  state_0 = p_save->state_0;
  this->m_state_0 = p_save->state_0;
  this->m_frame_8 = p_save->frame_4;
  this->m_warn_frame_C = p_save->warn_frame_C;
  if ( (state_0 & 1) != 0 )
  {
    v4 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
    if ( p_save->disp_8 )
    {
      CountDown::disp(this, 1);
      v5 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
      v5->be_flag_0 |= 8u;
      v5->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&IdSys, v5, 0x1E);
      v4->rev_flag_8A = p_save->rev_9;
      IDSystem::setTime(&IdSys, v4, p_save->time_A);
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
  ID_UNIT *result; // eax

  result = IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER);
  result->otNo_8D = 6;
  return result;
}

//======================================================================
// LockOnCursor::move
// FO: 0x001A3170 | RVA: 0x001A3D70 | VA: 0x005A3D70 | address: VERIFIED
// 1.1.0 FO: 0x001A3250 | RVA: 0x001A3E50 | VA: 0x005A3E50 | code: same
// called by: Cockpit::move
//======================================================================
void LockOnCursor::move()
{
  cPlayer *v0; // edi
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // esi
  GLOBAL_WK *v3; // eax
  WORD curRoomId_4FAC; // cx
  bool v5; // zf
  cPlayer *v6; // [esp+Ch] [ebp-4h]

  v0 = pPL;
  v6 = pPL;
  v1 = IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER);
  v2 = v1;
  if ( WPadMode == 1 )
    v1->be_flag_0 |= 8u;
  else
    v1->be_flag_0 &= ~8u;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
    v1->be_flag_0 &= ~8u;
  if ( (pG->Flags_STOP_0_170 & SPF_KEY) != 0 )
    v1->be_flag_0 &= ~8u;
  if ( CamCtrl.r0_34 == 0x10 || CamCtrl.r0_34 == 0x11 )
    v1->be_flag_0 &= ~8u;
  if ( !isScreenPointWeapon(pG->weapon_no_4FC0) )
    v2->be_flag_0 &= ~8u;
  v3 = pG;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( (v3->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( (v3->Flags_STATUS_0_501C[0] & STA_SCOPE_CAMERA) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( (v3->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( (v3->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( (v3->Flags_STATUS_2_5024[0] & STA_UNK_87) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( v0->r_no_0_FC == 4 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( (v3->Flags_STATUS_1_5020[0] & (STA_PL_CATCHHOLD|STA_PL_CATCHED|STA_PL_LADDER|STA_PL_SWIM)) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  if ( v3->curRoomId_4FAC == 0x10B && (v3->Flags_STATUS_2_5024[0] & STA_58) != 0 )
  {
    v2->be_flag_0 &= ~8u;
    v3 = pG;
  }
  curRoomId_4FAC = v3->curRoomId_4FAC;
  if ( (curRoomId_4FAC == 0x333 || curRoomId_4FAC == 0x10D || curRoomId_4FAC == 0x10E)
    && (v3->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 )
  {
    v2->be_flag_0 &= ~8u;
  }
  if ( (PlGetStatus() & 0x20000) != 0 )
    v2->be_flag_0 &= ~8u;
  if ( (PlGetStatus() & 0x400) != 0 )
    v2->be_flag_0 &= ~8u;
  if ( v0->Wep_7D8->field_42 > 0 )
    v2->be_flag_0 &= ~8u;
  v5 = (v2->be_flag_0 & 8) == 0;
  v2->pos0_94.x = WPadAimUnitX * 320.0;
  v2->pos0_94.y = WPadAimUnitY * 240.0;
  if ( v5 || !cPlayer::isKamae(v6) || PlGetWeaponNo() == 0x10 && !isHarpoonWeapon() )
  {
    v2->col0_R_EC = 0x80;
    v2->col0_G_ED = 0x80;
    v2->col0_B_EE = 0x80;
  }
  else
  {
    v5 = WPadAimStatus == 2;
    v2->col0_B_EE = 0x40;
    if ( v5 )
      *(_WORD *)&v2->col0_R_EC = 0x40FF;
    else
      *(_WORD *)&v2->col0_R_EC = 0xFF40;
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
// E224B0: using guessed type int WPadMode;
// E22848: using guessed type float WPadAimUnitY;
// E22864: using guessed type float WPadAimUnitX;
// E22898: using guessed type int WPadAimStatus;
// E2289C: using guessed type int WPadAimStatusOld;
// E228A0: using guessed type int WPadAimStatusVibCnt;
// E22914: using guessed type int WPadSenseType;

//======================================================================
// bitset_test_1A40D0
// FO: 0x001A34D0 | RVA: 0x001A40D0 | VA: 0x005A40D0 | address: VERIFIED
// 1.1.0 FO: 0x001A35B0 | RVA: 0x001A41B0 | VA: 0x005A41B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall bitset_test_1A40D0(unsigned __int8 *this, unsigned int a2)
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
//======================================================================
void __thiscall Cockpit::gameInit_mb(Cockpit *this)
{
  this->m_CountDown_98.m_frame_8 = 0.0;
}

//======================================================================
// LifeMeter::roomInit
// FO: 0x001A3510 | RVA: 0x001A4110 | VA: 0x005A4110 | address: VERIFIED
// 1.1.0 FO: 0x001A35F0 | RVA: 0x001A41F0 | VA: 0x005A41F0 | code: same
// called by: Cockpit::lifeMeterDisp, Cockpit::roomInit
//======================================================================
void __thiscall LifeMeter::roomInit(LifeMeter *this)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax

  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x1F]),
    0xFFu,
    IDC_LIFE_METER,
    0x13u,
    5u,
    0);
  v2 = IDSystem::unitPtr(&IdSys, 0x40u, IDC_LIFE_METER);
  v2->be_flag_0 &= ~8u;
  v3 = IDSystem::unitPtr(&IdSys, 0x41u, IDC_LIFE_METER);
  v3->be_flag_0 &= ~8u;
  v4 = IDSystem::unitPtr(&IdSys, 0x42u, IDC_LIFE_METER);
  v4->be_flag_0 &= ~8u;
  v5 = IDSystem::unitPtr(&IdSys, 0x43u, IDC_LIFE_METER);
  v5->be_flag_0 &= ~8u;
  v6 = IDSystem::unitPtr(&IdSys, 0x44u, IDC_LIFE_METER);
  v6->be_flag_0 &= ~8u;
  v7 = IDSystem::unitPtr(&IdSys, 0x45u, IDC_LIFE_METER);
  v7->be_flag_0 &= ~8u;
  switch ( pG->curPlType_4FC8 )
  {
    case PlayerType_Leon:
      v8 = IDSystem::unitPtr(&IdSys, 0x40u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Ashley:
      v8 = IDSystem::unitPtr(&IdSys, 0x41u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Ada:
      v8 = IDSystem::unitPtr(&IdSys, 0x42u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Hunk:
      v8 = IDSystem::unitPtr(&IdSys, 0x45u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Krauser:
      v8 = IDSystem::unitPtr(&IdSys, 0x43u, IDC_LIFE_METER);
      goto LABEL_8;
    case PlayerType_Wesker:
      v8 = IDSystem::unitPtr(&IdSys, 0x44u, IDC_LIFE_METER);
LABEL_8:
      v8->be_flag_0 |= 8u;
      break;
    default:
      break;
  }
  v9 = IDSystem::unitPtr(&IdSys, 0, IDC_LIFE_METER);
  v9->rev_flag_8A |= 0xFu;
  v9->be_flag_0 |= 8u;
  this->m_life_4 = (float)pG->playerHpCur_4FB4;
  this->m_life_sub_2C = (float)pG->subHpCur_4FB8;
  v10 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LIFE_METER);
  this->m_state_color0[0][0] = v10->col0_R_EC;
  this->m_state_color0[0][1] = v10->col0_G_ED;
  this->m_state_color0[0][2] = v10->col0_B_EE;
  this->m_state_color0[0][3] = v10->col0_A_EF;
  this->m_state_color1[0][0] = v10->col1_R_F0;
  this->m_state_color1[0][1] = v10->col1_G_F1;
  this->m_state_color1[0][2] = v10->col1_B_F2;
  this->m_state_color1[0][3] = v10->col1_A_F3;
  v11 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_LIFE_METER);
  *(_DWORD *)&this->m_state_color0[1][0] = *(_DWORD *)&v11->col0_R_EC;
  *(_DWORD *)&this->m_state_color1[1][0] = *(_DWORD *)&v11->col1_R_F0;
  v12 = IDSystem::unitPtr(&IdSys, 0xFu, IDC_LIFE_METER);
  *(_DWORD *)&this->m_state_color0[2][0] = *(_DWORD *)&v12->col0_R_EC;
  *(_DWORD *)&this->m_state_color1[2][0] = *(_DWORD *)&v12->col1_R_F0;
  this->m_pEm_0 = 0;
  LifeMeter::move(this);
}

//======================================================================
// ActionButton::gameInit_mb
// FO: 0x001A3810 | RVA: 0x001A4410 | VA: 0x005A4410 | address: VERIFIED
// 1.1.0 FO: 0x001A38F0 | RVA: 0x001A44F0 | VA: 0x005A44F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall ActionButton::gameInit_mb(ActionButton *this)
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
  *(_WORD *)&this->m_disp_flag_0 = 0;
}

//======================================================================
// BulletInfo::move
// FO: 0x001A3890 | RVA: 0x001A4490 | VA: 0x005A4490 | address: VERIFIED
// 1.1.0 FO: 0x001A3970 | RVA: 0x001A4570 | VA: 0x005A4570 | code: changed
// called by: Cockpit::move
//======================================================================
void __thiscall BulletInfo::move(BulletInfo *this)
{
  char v1; // bl
  uint16_t v2; // ax
  int v3; // esi
  ITEM_ID v4; // ax
  ID_UNIT *v5; // ebx
  ID_UNIT *v6; // eax
  uint8_t v7; // dl
  ID_UNIT *v8; // esi
  ID_UNIT *v9; // edi
  uint8_t v10; // al
  ID_UNIT *v11; // eax
  uint8_t v12; // dl
  uint8_t v13; // cl
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  cObjWep *m_pWep_34; // edi
  uint8_t etcflag_355; // al
  int v18; // esi
  ID_UNIT *v19; // eax
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  ID_UNIT *v24; // eax
  ID_UNIT *v25; // eax
  ID_UNIT *v26; // eax
  ID_UNIT *v27; // eax
  ID_UNIT *v28; // eax
  ID_UNIT *v29; // eax
  ID_UNIT *v30; // eax
  ID_UNIT *v31; // eax
  double v32; // st7
  ID_UNIT *v33; // eax
  ID_UNIT *v34; // eax
  ID_UNIT *v35; // eax
  uint8_t v36; // [esp-8h] [ebp-44h]
  ID_UNIT *v37; // [esp+14h] [ebp-28h]
  uint8_t v38; // [esp+18h] [ebp-24h]
  ITEM_INFO info; // [esp+1Ch] [ebp-20h] BYREF
  uint8_t weapon_no[4]; // [esp+24h] [ebp-18h]
  BulletInfo *v41; // [esp+28h] [ebp-14h]
  int v42; // [esp+2Ch] [ebp-10h]
  uint8_t markNo[4]; // [esp+30h] [ebp-Ch]
  __int16 v44; // [esp+34h] [ebp-8h]
  char v45; // [esp+36h] [ebp-6h]
  bool v46; // [esp+3Bh] [ebp-1h]

  v41 = this;
  v46 = 0;
  *(_DWORD *)weapon_no = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
  v38 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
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
  v2 = cItemMgr::bulletNum(&ItemMgr);
  v3 = v2;
  if ( !v2 )
  {
    itemInfo(ItemMgr.m_wep_id_10, &info);
    if ( info.type_2 == 1 )
    {
      LOBYTE(v42) = ItemMgr.m_pWep_C->weapon_6[1] & 7;
      v4 = WeaponId2BulletId(ItemMgr.m_pWep_C->id_0, v42);
    }
    else
    {
      v4 = WeaponId2BulletId(ItemMgr.m_wep_id_10, 0);
    }
    v46 = cItemMgr::search(&ItemMgr, v4) == 0;
  }
  if ( v1 )
  {
    v44 = 0xD0D;
    v45 = 0xD;
  }
  else
  {
    LOBYTE(v44) = v3 % 0xA;
    HIBYTE(v44) = (unsigned __int16)(v3 / 0xA) % 0xA;
    v45 = (unsigned __int16)(v3 / 0xA) / 0xA % 0xA;
  }
  v5 = IDSystem::unitPtr(&IdSys, 0x3Fu, IDC_LIFE_METER);
  v5->be_flag_0 &= ~8u;
  v6 = IDSystem::unitPtr(&IdSys, 0xBu, IDC_LIFE_METER);
  v7 = v44;
  v8 = v6;
  v6->tex_flag_8B |= 2u;
  v6->texNo_7A = v7;
  v9 = IDSystem::unitPtr(&IdSys, 0xAu, IDC_LIFE_METER);
  v10 = HIBYTE(v44);
  v9->tex_flag_8B |= 2u;
  v9->texNo_7A = v10;
  v11 = IDSystem::unitPtr(&IdSys, 0x17u, IDC_LIFE_METER);
  v12 = weapon_no[0];
  v13 = v45;
  v11->tex_flag_8B |= 2u;
  v37 = v11;
  v11->texNo_7A = v13;
  markNo[0] = dispBulletIconMarkNo(v12);
  v42 = markNo[0];
  if ( markNo[0] == 0x80 || markNo[0] == 0xFF )
    IDSystem::kill(&IdSys, 0xFFu, IDC_BLLT_ICON);
  if ( v41->m_mark_old_10 != v42 )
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
      *(_DWORD *)&info.id_0 = IDSystem::unitPtr(&IdSys, markNo[0], IDC_BLLT_ICON);
      v14 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_LIFE_METER);
      IDSystem::unitParent(&IdSys, v14, *(ID_UNIT **)&info.id_0);
    }
  }
  v41->m_mark_old_10 = v42;
  if ( pG->curPlType_4FC8 == PlayerType_Ashley || !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
  {
LABEL_35:
    v8->be_flag_0 &= ~8u;
    v9->be_flag_0 &= ~8u;
    v15 = v37;
  }
  else
  {
    switch ( weapon_no[0] )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 7u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0xEu:
      case 0xFu:
      case 0x11u:
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Cu:
      case 0x1Du:
      case 0x1Fu:
      case 0x20u:
      case 0x21u:
      case 0x30u:
        break;
      case 0xDu:
        if ( v38 != 2 )
          goto LABEL_35;
        break;
      default:
        goto LABEL_35;
    }
    if ( v46 )
    {
      v8->be_flag_0 &= ~8u;
      v9->be_flag_0 &= ~8u;
      v37->be_flag_0 &= ~8u;
      v5->be_flag_0 |= 8u;
      v5->tex_flag_8B |= 2u;
      switch ( pSys->language_8 )
      {
        case 3u:
          v5->texNo_7A = 3;
          break;
        case 4u:
          v5->texNo_7A = 4;
          break;
        case 5u:
          v5->texNo_7A = 1;
          break;
        case 8u:
          v5->texNo_7A = 2;
          break;
        default:
          v5->texNo_7A = 0;
          break;
      }
    }
    else
    {
      v8->be_flag_0 |= 8u;
      v9->be_flag_0 |= 8u;
      v37->be_flag_0 |= 8u;
    }
    v15 = IDSystem::unitPtr(&IdSys, markNo[0], IDC_BLLT_ICON);
    if ( !v46 )
    {
      v15->be_flag_0 |= 8u;
      goto LABEL_37;
    }
  }
  v15->be_flag_0 &= ~8u;
LABEL_37:
  if ( !v45 )
    v37->be_flag_0 &= ~8u;
  if ( markNo[0] != 0x80 )
  {
    v35 = IDSystem::unitPtr(&IdSys, 0, IDC_LASER_GAUGE);
    v35->be_flag_0 &= ~8u;
    return;
  }
  m_pWep_34 = pPL->Wep_7D8->m_pWep_34;
  if ( pG->weapon_no_4FC0 == 0x2E && m_pWep_34 )
  {
    etcflag_355 = m_pWep_34->etcflag_355;
    if ( (etcflag_355 & 4) != 0 )
    {
      v18 = 4;
    }
    else if ( (etcflag_355 & 2) != 0 )
    {
      v18 = 3;
    }
    else
    {
      v18 = ((etcflag_355 & 0x10) != 0) + 1;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = IDSystem::unitPtr(&IdSys, 0, IDC_LASER_GAUGE);
  v19->be_flag_0 |= 8u;
  v20 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LASER_GAUGE);
  v20->be_flag_0 &= ~8u;
  v21 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_LASER_GAUGE);
  v21->be_flag_0 &= ~8u;
  v22 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_LASER_GAUGE);
  v22->be_flag_0 &= ~8u;
  switch ( v18 )
  {
    case 2:
      v23 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_LASER_GAUGE);
      break;
    case 3:
      v23 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_LASER_GAUGE);
      break;
    case 4:
      v23 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_LASER_GAUGE);
      break;
    case 0:
      v27 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
      v27->be_flag_0 &= ~8u;
      v28 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_LASER_GAUGE);
      v28->be_flag_0 &= ~8u;
      v29 = IDSystem::unitPtr(&IdSys, 0x23u, IDC_LASER_GAUGE);
      v29->be_flag_0 &= ~8u;
      return;
    default:
      goto LABEL_53;
  }
  v23->be_flag_0 |= 8u;
LABEL_53:
  if ( (double)(int)m_pWep_34[1].pNext_8 <= *(float *)&m_pWep_34[1].be_flag_4 )
  {
    if ( (double)SLODWORD(m_pWep_34[1].mat_C[0][1]) <= m_pWep_34[1].mat_C[0][0] + m_pWep_34[1].mat_C[0][0] )
    {
      v33 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
      v33->be_flag_0 |= 8u;
      v33->rot0_104.z = 90.0;
      v31 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_LASER_GAUGE);
      v32 = 0.0;
      v36 = 0x23;
    }
    else
    {
      v30 = IDSystem::unitPtr(&IdSys, 0x23u, IDC_LASER_GAUGE);
      v30->be_flag_0 &= ~8u;
      v31 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
      v32 = 90.0;
      v36 = 0x22;
    }
    v31->rot0_104.z = v32;
    v31->be_flag_0 |= 8u;
    v34 = IDSystem::unitPtr(&IdSys, v36, IDC_LASER_GAUGE);
    v34->be_flag_0 |= 8u;
    v34->rot0_104.z = 90.0 - m_pWep_34[1].mat_C[0][0] * 180.0 / (double)SLODWORD(m_pWep_34[1].mat_C[0][1]);
  }
  else
  {
    v24 = IDSystem::unitPtr(&IdSys, 0x22u, IDC_LASER_GAUGE);
    v24->be_flag_0 &= ~8u;
    v25 = IDSystem::unitPtr(&IdSys, 0x23u, IDC_LASER_GAUGE);
    v25->be_flag_0 &= ~8u;
    v26 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_LASER_GAUGE);
    v26->be_flag_0 |= 8u;
    v26->rot0_104.z = 180.0 - *(float *)&m_pWep_34[1].be_flag_4 * 90.0 / (double)(int)m_pWep_34[1].pNext_8;
  }
}

//======================================================================
// CountDown::roomInit
// FO: 0x001A4030 | RVA: 0x001A4C30 | VA: 0x005A4C30 | address: VERIFIED
// 1.1.0 FO: 0x001A4120 | RVA: 0x001A4D20 | VA: 0x005A4D20 | code: same
// called by: Cockpit::lifeMeterDisp, Cockpit::roomInit
//======================================================================
void __thiscall CountDown::roomInit(CountDown *this)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax

  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x21]),
    0xFFu,
    IDC_COUNT_DOWN,
    0x13u,
    5u,
    0);
  v2 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  v2->be_flag_0 &= ~8u;
  v3 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_COUNT_DOWN);
  v3->rev_flag_8A &= 0xF0u;
  this->m_state_0 = 0;
  CountDown::initTime(this, 0, 0, 0);
  this->m_warn_frame_C = (__int64)(((60.0 * 0.0 + 0.0) * 100.0 + 0.0) * 3.0 / 10.0 + 0.5);
}

//======================================================================
// LockOnCursor::roomInit
// FO: 0x001A4110 | RVA: 0x001A4D10 | VA: 0x005A4D10 | address: VERIFIED
// 1.1.0 FO: 0x001A4200 | RVA: 0x001A4E00 | VA: 0x005A4E00 | code: same
// called by: nobody found
//======================================================================
ID_UNIT *LockOnCursor::roomInit()
{
  ID_UNIT *result; // eax

  result = IDSystem::unitPtr(&IdSys, 0x20u, IDC_LIFE_METER);
  result->otNo_8D = 6;
  return result;
}

//======================================================================
// Cockpit::roomInit
// FO: 0x001A4130 | RVA: 0x001A4D30 | VA: 0x005A4D30 | address: VERIFIED
// 1.1.0 FO: 0x001A4220 | RVA: 0x001A4E20 | VA: 0x005A4E20 | code: same
// called by: AdaMissionStart::quit, AdaResult::quit, CardID::quit, ChapterEnd::quit, Cockpit::lifeMeterDisp, EyeOfAdaResult, GameResult::quit, IDAdaMissionEnd::quit (+11 more)
//======================================================================
void __thiscall Cockpit::roomInit(Cockpit *this)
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
  *(_WORD *)&this->m_ActBttn_BD.m_disp_flag_0 = 0;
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
//======================================================================
void __thiscall Cockpit::move(Cockpit *this)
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
//======================================================================
void __thiscall Cockpit::lifeMeterDisp(Cockpit *this, bool sw)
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

