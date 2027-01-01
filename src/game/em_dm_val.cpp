// game/em_dm_val.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x001B0D60 .. 0x006FC050

#include "bio4.h"

// ---- Globals used only by this file ----
int Dmg_tbl_em10[49] = // EXE VA 0x00BFF1B8 (1.1.0: 0x00C001B8) VERIFIED
{
  0,
  150,
  150,
  150,
  150,
  150,
  150,
  150,
  150,
  150,
  150,
  210,
  150,
  9999,
  0,
  150,
  200,
  150,
  9999,
  2500,
  200,
  500,
  0,
  0,
  100,
  0,
  200,
  150,
  150,
  150,
  150,
  0,
  0,
  150,
  0,
  0,
  400,
  2000,
  150,
  150,
  150,
  2500,
  0,
  150,
  150,
  2500,
  250,
  250,
  150
};
int Dmg_tbl_em31[49] = // EXE VA 0x00BFF280 (1.1.0: 0x00C00280) VERIFIED
{
  0,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  12,
  15,
  4000,
  0,
  15,
  15,
  15,
  1000,
  125,
  15,
  100,
  0,
  0,
  0,
  0,
  15,
  15,
  15,
  15,
  15,
  0,
  0,
  15,
  0,
  0,
  30,
  60,
  15,
  15,
  15,
  250,
  0,
  15,
  15,
  125,
  29999,
  29999,
  15
};
int Dmg_tbl_em36[49] = // EXE VA 0x00BFF348 (1.1.0: 0x00C00348) VERIFIED
{
  0,
  20,
  20,
  20,
  20,
  20,
  20,
  20,
  20,
  20,
  20,
  20,
  20,
  9999,
  0,
  20,
  60,
  20,
  9999,
  500,
  20,
  100,
  0,
  0,
  0,
  0,
  60,
  20,
  20,
  20,
  20,
  0,
  0,
  20,
  0,
  0,
  120,
  240,
  20,
  20,
  20,
  500,
  0,
  20,
  20,
  500,
  250,
  250,
  20
};
int Dmg_tbl_em39[49] = // EXE VA 0x00BFF410 (1.1.0: 0x00C00410) VERIFIED
{
  0,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  12,
  15,
  4000,
  0,
  15,
  350,
  15,
  1000,
  250,
  15,
  50,
  0,
  0,
  0,
  0,
  400,
  15,
  15,
  15,
  15,
  0,
  0,
  15,
  0,
  0,
  30,
  60,
  15,
  15,
  15,
  250,
  0,
  15,
  15,
  250,
  400,
  400,
  15
};
int Dmg_tbl_em3c[49] = // EXE VA 0x00BFF4D8 (1.1.0: 0x00C004D8) VERIFIED
{
  0,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  9999,
  0,
  15,
  15,
  15,
  2500,
  250,
  15,
  50,
  0,
  0,
  0,
  0,
  15,
  15,
  15,
  15,
  15,
  0,
  0,
  15,
  0,
  0,
  30,
  60,
  15,
  15,
  15,
  250,
  0,
  15,
  15,
  250,
  250,
  250,
  15
};
int Dmg_tbl_em32[49] = // EXE VA 0x00BFF5A0 (1.1.0: 0x00C005A0) VERIFIED
{
  0,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  12,
  15,
  9999,
  0,
  15,
  30,
  15,
  2500,
  250,
  15,
  50,
  0,
  0,
  0,
  0,
  30,
  15,
  15,
  15,
  15,
  0,
  0,
  15,
  0,
  0,
  30,
  60,
  15,
  15,
  15,
  250,
  0,
  15,
  15,
  250,
  29999,
  29999,
  15
};
int Dmg_tbl_em2b[49] = // EXE VA 0x00BFF668 (1.1.0: 0x00C00668) VERIFIED
{
  0,
  30,
  30,
  30,
  30,
  30,
  30,
  30,
  30,
  30,
  30,
  30,
  25,
  9999,
  0,
  30,
  60,
  30,
  2500,
  600,
  20,
  100,
  0,
  600,
  0,
  0,
  30,
  30,
  30,
  30,
  30,
  0,
  0,
  30,
  0,
  0,
  40,
  80,
  30,
  30,
  30,
  600,
  0,
  30,
  30,
  600,
  250,
  250,
  30
};
int Dmg_tbl_em2c[49] = // EXE VA 0x00BFF730 (1.1.0: 0x00C00730) VERIFIED
{
  0,
  25,
  25,
  25,
  25,
  25,
  25,
  25,
  25,
  25,
  25,
  25,
  25,
  9999,
  0,
  25,
  50,
  25,
  2500,
  750,
  200,
  25,
  0,
  0,
  25,
  0,
  50,
  25,
  25,
  25,
  25,
  0,
  0,
  25,
  0,
  0,
  400,
  800,
  25,
  25,
  25,
  750,
  0,
  25,
  25,
  750,
  29999,
  29999,
  25
};
int Dmg_tbl_em2d[49] = // EXE VA 0x00BFF7F8 (1.1.0: 0x00C007F8) VERIFIED
{
  0,
  50,
  50,
  50,
  50,
  50,
  50,
  50,
  50,
  50,
  50,
  50,
  50,
  9999,
  0,
  50,
  100,
  50,
  9999,
  750,
  100,
  50,
  0,
  0,
  25,
  0,
  100,
  50,
  50,
  50,
  50,
  0,
  0,
  50,
  0,
  0,
  200,
  400,
  50,
  50,
  50,
  750,
  0,
  50,
  50,
  750,
  29999,
  29999,
  50
};
int Dmg_tbl_em3f[49] = // EXE VA 0x00BFF8C0 (1.1.0: 0x00C008C0) VERIFIED
{
  0,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  15,
  12,
  15,
  4000,
  0,
  15,
  400,
  15,
  1000,
  250,
  15,
  50,
  0,
  0,
  0,
  0,
  400,
  15,
  15,
  15,
  15,
  0,
  0,
  15,
  0,
  0,
  30,
  60,
  15,
  15,
  15,
  250,
  0,
  15,
  15,
  250,
  250,
  250,
  15
};
int Dmg_tbl_sml[49] = // EXE VA 0x00BFF988 (1.1.0: 0x00C00988) VERIFIED
{
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  9999,
  29999,
  29999,
  9999
};
int Dmg_tbl_em4e[49] = // EXE VA 0x00BFFA50 (1.1.0: 0x00C00A50) VERIFIED
{
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  1000,
  0,
  10,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
};
float WeaponLevelTblShotGun[3][7] = // EXE VA 0x00C00078 (1.1.0: 0x00C01078) VERIFIED
{
  { 1.4, 1.6, 1.8, 2.2, 2.5, 3.0, 6.0 },
  { 2.0, 2.4000001, 2.7, 3.0, 3.5, 4.0, 4.0 },
  { 2.5, 2.8, 3.0, 3.3, 3.5, 4.0, 8.0 }
};
float flt_8010D0 = 1.5707964; // weak | EXE VA 0x00C000D0 (1.1.0: 0x00C010D0) VERIFIED
float flt_85709C; // weak | EXE VA 0x00C5381C (1.1.0: 0x00C5709C) VERIFIED

//======================================================================
// GetWepDmVal
// FO: 0x001B0D60 | RVA: 0x001B1960 | VA: 0x005B1960 | address: VERIFIED
// 1.1.0 FO: 0x001B0E90 | RVA: 0x001B1A90 | VA: 0x005B1A90 | code: same
// called by: R213ChainDamageCheck, R213SuMove, R238SuMove, R334_calcWeaponDamage_4253D0, dragon_down_ck, em10SetDmVal, em22SetDmVal, em25SetDmVal (+16 more)
// does: Returns the base damage of weapon `wep_no` against the enemy type of `pEm`, read from that enemy's Dmg_tbl_* table.
//======================================================================
int GetWepDmVal(cEm *pEm, uint32_t wep_no, uint32_t near)
{
  uint32_t wep_no2;
  int dmg;
  uint8_t weapon_lv_power;
  double v6;
  PlayerType curPlType;
  int v8;
  int v9;
  int32_t v10;
  char v11;
  cPlWep *Wep;
  float pEma;
  int wep_noa;
  int wep_nob;

  wep_no2 = wep_no;
  if ( wep_no >= 49 )
    wep_no2 = 2;
  switch ( pEm->id_100 )
  {
    case EM_CROW:
    case EM_SNAKE:
    case EM_BASS:
    case EM_CHICKEN:
    case EM_BAT:
    case EM_BEAR_TRAP_MINE_TRAP:
    case EM_SPIDER:
      dmg = Dmg_tbl_sml[wep_no2];
      break;
    case EM_EL_GIGANTE:
      dmg = Dmg_tbl_em2b[wep_no2];
      break;
    case EM_VERDUGO:
      dmg = Dmg_tbl_em2c[wep_no2];
      break;
    case EM_NOVISTADOR:
      dmg = Dmg_tbl_em2d[wep_no2];
      break;
    case EM_SADDLER:
      dmg = Dmg_tbl_em31[wep_no2];
      break;
    case EM_IT_U_3:
    case EM_MENDEZ:
    case EM_SALAZAR:
      dmg = Dmg_tbl_em32[wep_no2];
      break;
    case EM_REGENERATOR_IRON_MAIDEN:
      dmg = Dmg_tbl_em36[wep_no2];
      break;
    case EM_KRAUSER:
      dmg = Dmg_tbl_em39[wep_no2];
      break;
    case EM_KNIGHT:
      dmg = Dmg_tbl_em3c[wep_no2];
      break;
    case EM_SADDLER_2:
      dmg = Dmg_tbl_em3f[wep_no2];
      break;
    case EM_CANNON:
      dmg = Dmg_tbl_em4e[wep_no2];
      break;
    default:
      dmg = Dmg_tbl_em10[wep_no2];
      break;
  }
  weapon_lv_power = pG->weapon_lv_power_4FC3;
  wep_noa = dmg;
  if ( weapon_lv_power > 7u )
    weapon_lv_power = 7;
  pEma = WeaponLevelTbl[wep_no2][weapon_lv_power];
  if ( !near )
  {
    switch ( wep_no2 )
    {
      case 7:
        v6 = WeaponLevelTblShotGun[0][weapon_lv_power];
        goto LABEL_25;
      case 8:
        v6 = WeaponLevelTblShotGun[1][weapon_lv_power];
        goto LABEL_25;
      case 0x21:
        v6 = WeaponLevelTblShotGun[2][weapon_lv_power];
LABEL_25:
        pEma = v6;
        break;
    }
  }
  curPlType = pG->curPlType_4FC8;
  if ( curPlType == PlayerType_Krauser && wep_no2 == 0x14 )
  {
    dmg *= 0xA;
    wep_noa = dmg;
  }
  if ( curPlType == PlayerType_Wesker && wep_no2 == 0x14 )
  {
    dmg *= 0xA;
    wep_noa = dmg;
  }
  if ( curPlType == PlayerType_Hunk && wep_no2 == 0x14 )
  {
    dmg *= 5;
    wep_noa = dmg;
  }
  if ( curPlType == PlayerType_Ada && wep_no2 == 0x14 )
    wep_noa = 2 * dmg;
  v8 = (int)((double)wep_noa * pEma + 0.5);
  v9 = v8;
  wep_nob = v8;
  if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
  {
    v9 = 2 * v8;
    wep_nob = 2 * v8;
    if ( wep_no2 != 0x10 )
    {
      v10 = cPlayer::getLifeLevel(pPL) - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          v11 = 1;
        else
          v11 = 7;
      }
      else
      {
        v11 = 3;
      }
      if ( (Rnd() & (uint8_t)v11) == 0 )
      {
        v9 *= 2;
        wep_nob = v9;
      }
    }
  }
  if ( wep_no2 == 0x2E )
  {
    if ( pPL->laser_type_804 == LASER_HIGH )
      return 29999;
  }
  else if ( wep_no2 == 0x10 )
  {
    Wep = pPL->Wep_7D8;
    if ( Wep )
    {
      if ( Wep->field_42 <= 0 )
        return (int)((double)wep_nob * 1.3);
    }
  }
  return v9;
}

//======================================================================
// EmListFlagSet_mb
// FO: 0x001B1110 | RVA: 0x001B1D10 | VA: 0x005B1D10 | address: VERIFIED
// 1.1.0 FO: 0x001B1240 | RVA: 0x001B1E40 | VA: 0x005B1E40 | code: same
// called by: nobody found
// does: Sets one enemy's bit in the saved enemy flags (Em_flg). A negative list_id means the current enemy list.
//======================================================================
void EmListFlagSet_mb(uint32_t flag_id, int list_id)
{
  int v2;
  uint32_t *v3;

  v2 = list_id;
  if ( list_id < 0 )
  {
    LOBYTE(v2) = pG->curEmListNumber_4FB3;
    if ( (v2 & 0x80u) != 0 )
      return;
    v2 = (char)v2;
  }
  v3 = &pG->Em_flg_502C[v2][flag_id >> 5];
  *v3 |= 0x80000000 >> (flag_id & 0x1F);
}

//======================================================================
// EmListFlagIsSet_mb
// FO: 0x001B1160 | RVA: 0x001B1D60 | VA: 0x005B1D60 | address: VERIFIED
// 1.1.0 FO: 0x001B1290 | RVA: 0x001B1E90 | VA: 0x005B1E90 | code: same
// called by: r218_checkEmSet, r406_checkEmSet4
// does: Tests one enemy's bit in the saved enemy flags (Em_flg). A negative list_id means the current enemy list.
//======================================================================
uint32_t EmListFlagIsSet_mb(uint32_t flag_id, int list_id)
{
  char curEmListNumber;

  if ( list_id >= 0 )
    return (0x80000000 >> (flag_id & 0x1F)) & pG->Em_flg_502C[list_id][flag_id >> 5];
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber < 0 )
    return 0;
  else
    return (0x80000000 >> (flag_id & 0x1F)) & pG->Em_flg_502C[curEmListNumber][flag_id >> 5];
}

//======================================================================
// dynInit_flt_85709C_plusPi_6FCC50
// FO: 0x006FC050 | RVA: 0x006FCC50 | VA: 0x00AFCC50 | address: VERIFIED
// 1.1.0 FO: 0x006FD3A0 | RVA: 0x006FDFA0 | VA: 0x00AFDFA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85709C_plusPi_6FCC50()
{
  flt_85709C = flt_8010D0 + 3.141592741012573;
}

