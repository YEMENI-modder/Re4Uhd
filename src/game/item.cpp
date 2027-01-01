// game/item.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 89 | FO 0x003040D0 .. 0x0030CBD0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN loc_4FF45; // weak
_UNKNOWN loc_4FF86; // weak
_UNKNOWN loc_9FF42; // weak
_UNKNOWN loc_9FF57; // weak
_UNKNOWN loc_13FFAE; // weak
_UNKNOWN loc_31F110; // weak
_UNKNOWN loc_31F12F; // weak
float PlReloadSpeedTbl[49][3] = // EXE VA 0x00B1BE7C (1.1.0: 0x00B1DB7C) LIKELY
{
  { ?flt, 1.0, 1.0 },
  { 1.0, 51.0, 44.0 },
  { 25.0, 52.0, 44.0 },
  { 26.0, 71.0, 66.0 },
  { 50.0, 51.0, 44.0 },
  { 25.0, 110.0, 90.0 },
  { 70.0, 55.0, 46.0 },
  { 28.0, 91.0, 73.0 },
  { 50.0, 90.0, 72.0 },
  { 50.0, 120.0, 97.0 },
  { 70.0, 70.0, 57.0 },
  { 40.0, 71.0, 58.0 },
  { 35.0, 85.0, 69.0 },
  { 49.0, 1.0, 1.0 },
  { 1.0, 103.0, 77.0 },
  { 77.0, 110.0, 86.0 },
  { 55.0, 1.0, 1.0 },
  { 1.0, 52.0, 44.0 },
  { 26.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 91.0, 73.0 },
  { 50.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 51.0, 44.0 },
  { 25.0, 71.0, 58.0 },
  { 35.0, 71.0, 58.0 },
  { 35.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 52.0, 44.0 },
  { 26.0, 110.0, 86.0 },
  { 55.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0 },
  { 1.0, 60.0, 60.0 }
};
float flt_71E01C[] = { 0.60000002 }; // weak | EXE VA 0x00B1C31C (1.1.0: 0x00B1E01C) VERIFIED
WEAPON_INFO wep_info[43] = // EXE VA 0x00B23058 (1.1.0: 0x00B24B10) LIKELY
{
  { 35u, 0u, 2u, 0u, 1u, 4u, { 10u, 13u, 16u, 19u, 22u, 25u, 0u } },
  { 36u, 0u, 2u, 1u, 1u, 4u, { 10u, 13u, 16u, 19u, 22u, 25u, 0u } },
  { 37u, 0u, 3u, 0u, 1u, 4u, { 8u, 10u, 12u, 15u, 18u, 22u, 0u } },
  { 38u, 0u, 3u, 2u, 1u, 4u, { 8u, 10u, 12u, 15u, 18u, 22u, 0u } },
  { 3u, 0u, 17u, 0u, 0u, 4u, { 15u, 18u, 21u, 24u, 27u, 30u, 100u } },
  { 33u, 0u, 1u, 0u, 1u, 4u, { 10u, 13u, 16u, 20u, 24u, 28u, 0u } },
  { 64u, 0u, 1u, 0u, 1u, 4u, { 10u, 13u, 16u, 20u, 24u, 28u, 0u } },
  { 39u, 0u, 4u, 0u, 1u, 4u, { 15u, 18u, 21u, 25u, 30u, 35u, 0u } },
  { 41u, 0u, 5u, 0u, 0u, 0u, { 6u, 8u, 10u, 12u, 0u, 0u, 0u } },
  { 44u, 0u, 7u, 0u, 0u, 24u, { 6u, 8u, 10u, 12u, 15u, 18u, 0u } },
  { 45u, 0u, 8u, 0u, 0u, 24u, { 12u, 14u, 16u, 20u, 24u, 28u, 100u } },
  { 46u, 0u, 9u, 0u, 1u, 7u, { 5u, 7u, 9u, 12u, 15u, 18u, 0u } },
  { 107u, 0u, 9u, 1u, 1u, 7u, { 5u, 7u, 9u, 12u, 15u, 18u, 0u } },
  { 153u, 0u, 9u, 2u, 1u, 7u, { 5u, 7u, 9u, 12u, 15u, 18u, 0u } },
  { 47u, 0u, 10u, 0u, 1u, 7u, { 10u, 12u, 14u, 17u, 20u, 24u, 0u } },
  { 108u, 0u, 10u, 1u, 1u, 7u, { 10u, 12u, 14u, 17u, 20u, 24u, 0u } },
  { 81u, 0u, 10u, 2u, 1u, 7u, { 10u, 12u, 14u, 17u, 20u, 24u, 0u } },
  { 48u, 0u, 11u, 0u, 2u, 32u, { 30u, 50u, 100u, 150u, 200u, 250u, 0u } },
  { 50u, 0u, 11u, 2u, 2u, 32u, { 30u, 50u, 100u, 150u, 200u, 250u, 0u } },
  { 54u, 0u, 14u, 0u, 1u, 70u, { 5u, 7u, 10u, 0u, 0u, 0u, 0u } },
  { 171u, 0u, 14u, 1u, 1u, 70u, { 5u, 7u, 10u, 0u, 0u, 0u, 0u } },
  { 42u, 0u, 6u, 0u, 1u, 0u, { 7u, 10u, 14u, 0u, 0u, 0u, 0u } },
  { 52u, 0u, 12u, 0u, 0u, 106u, { 20u, 25u, 30u, 35u, 40u, 50u, 32768u } },
  { 53u, 0u, 13u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 23u, 0u, 13u, 1u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 109u, 0u, 13u, 2u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 55u, 0u, 15u, 0u, 0u, 26u, { 3u, 4u, 5u, 6u, 8u, 10u, 32768u } },
  { 56u, 0u, 16u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 1u, 0u, 19u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 2u, 0u, 22u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 14u, 0u, 23u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 2048u, 0u, 0u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 8u, 0u, 25u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 9u, 0u, 31u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 10u, 0u, 32u, 0u, 0u, 255u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 148u, 0u, 33u, 0u, 0u, 24u, { 7u, 9u, 11u, 13u, 15u, 17u, 0u } },
  { 82u, 0u, 28u, 0u, 0u, 114u, { 0u, 0u, 0u, 0u, 0u, 0u, 0u } },
  { 62u, 0u, 11u, 0u, 0u, 32u, { 30u, 50u, 100u, 150u, 200u, 250u, 0u } },
  { 65u, 0u, 46u, 0u, 1u, 70u, { 32768u, 32768u, 0u, 0u, 0u, 0u, 0u } },
  { 40u, 0u, 46u, 1u, 1u, 70u, { 32768u, 32768u, 0u, 0u, 0u, 0u, 0u } },
  { 16u, 0u, 48u, 0u, 0u, 17u, { 1u, 1u, 1u, 0u, 0u, 0u, 0u } },
  { 71u, 0u, 7u, 0u, 0u, 24u, { 12u, 12u, 12u, 12u, 12u, 12u, 0u } },
  { 83u, 0u, 12u, 0u, 0u, 106u, { 20u, 25u, 30u, 35u, 40u, 50u, 32768u } }
};
WEAPON_LEVEL wep_level_info[30] = // EXE VA 0x00B23410 (1.1.0: 0x00B24EC8) LIKELY
{
  { 35u, { 6u, 3u, 3u, 6u } },
  { 36u, { 6u, 3u, 3u, 6u } },
  { 37u, { 6u, 3u, 3u, 6u } },
  { 38u, { 6u, 3u, 3u, 6u } },
  { 3u, { 6u, 1u, 3u, 6u } },
  { 33u, { 6u, 3u, 3u, 6u } },
  { 64u, { 6u, 3u, 3u, 6u } },
  { 39u, { 6u, 3u, 3u, 6u } },
  { 41u, { 6u, 1u, 3u, 4u } },
  { 44u, { 6u, 1u, 3u, 6u } },
  { 45u, { 6u, 1u, 3u, 6u } },
  { 148u, { 6u, 1u, 3u, 6u } },
  { 46u, { 6u, 1u, 3u, 6u } },
  { 107u, { 6u, 1u, 3u, 6u } },
  { 153u, { 6u, 1u, 3u, 6u } },
  { 47u, { 6u, 1u, 3u, 6u } },
  { 108u, { 6u, 1u, 3u, 6u } },
  { 81u, { 6u, 1u, 3u, 6u } },
  { 48u, { 6u, 1u, 3u, 6u } },
  { 50u, { 6u, 1u, 3u, 6u } },
  { 62u, { 6u, 1u, 3u, 6u } },
  { 54u, { 3u, 1u, 2u, 3u } },
  { 171u, { 3u, 1u, 2u, 3u } },
  { 52u, { 6u, 1u, 1u, 6u } },
  { 42u, { 3u, 1u, 3u, 3u } },
  { 55u, { 6u, 1u, 3u, 6u } },
  { 71u, { 6u, 1u, 1u, 6u } },
  { 83u, { 6u, 1u, 1u, 6u } },
  { 65u, { 1u, 1u, 1u, 1u } },
  { 40u, { 1u, 1u, 1u, 1u } }
};
_UNKNOWN wep_level_info_end; // weak | EXE VA 0x00B23412 (1.1.0: 0x00B24ECA) LIKELY
ITEM_COMBINATION combination_info[75] = // EXE VA 0x00B234C8 (1.1.0: 0x00B24F80) LIKELY
{
  { 35u, 63u, 36u },
  { 37u, 66u, 38u },
  { 48u, 67u, 50u },
  { 46u, 68u, 107u },
  { 153u, 68u, 107u },
  { 46u, 197u, 153u },
  { 107u, 197u, 153u },
  { 47u, 69u, 108u },
  { 81u, 69u, 108u },
  { 47u, 197u, 81u },
  { 108u, 197u, 81u },
  { 54u, 170u, 171u },
  { 65u, 34u, 40u },
  { 6u, 6u, 18u },
  { 18u, 6u, 19u },
  { 6u, 25u, 20u },
  { 6u, 28u, 22u },
  { 25u, 28u, 168u },
  { 20u, 28u, 21u },
  { 22u, 25u, 21u },
  { 168u, 6u, 21u },
  { 94u, 95u, 98u },
  { 94u, 96u, 99u },
  { 94u, 97u, 100u },
  { 99u, 95u, 101u },
  { 100u, 95u, 102u },
  { 98u, 96u, 101u },
  { 100u, 96u, 103u },
  { 98u, 97u, 102u },
  { 99u, 97u, 103u },
  { 103u, 95u, 104u },
  { 102u, 96u, 104u },
  { 101u, 97u, 104u },
  { 154u, 155u, 157u },
  { 154u, 156u, 158u },
  { 157u, 156u, 159u },
  { 158u, 155u, 159u },
  { 184u, 185u, 188u },
  { 184u, 186u, 189u },
  { 184u, 187u, 190u },
  { 189u, 185u, 191u },
  { 190u, 185u, 192u },
  { 188u, 186u, 191u },
  { 190u, 186u, 193u },
  { 188u, 187u, 192u },
  { 189u, 187u, 193u },
  { 193u, 185u, 194u },
  { 192u, 186u, 194u },
  { 191u, 187u, 194u },
  { 198u, 199u, 202u },
  { 198u, 200u, 203u },
  { 198u, 201u, 204u },
  { 203u, 199u, 205u },
  { 204u, 199u, 206u },
  { 202u, 200u, 205u },
  { 204u, 200u, 207u },
  { 202u, 201u, 206u },
  { 203u, 201u, 207u },
  { 207u, 199u, 208u },
  { 206u, 200u, 208u },
  { 205u, 201u, 208u },
  { 209u, 210u, 213u },
  { 209u, 211u, 214u },
  { 209u, 212u, 215u },
  { 214u, 210u, 216u },
  { 215u, 210u, 217u },
  { 213u, 211u, 216u },
  { 215u, 211u, 218u },
  { 213u, 212u, 217u },
  { 214u, 212u, 218u },
  { 218u, 210u, 219u },
  { 217u, 211u, 219u },
  { 216u, 212u, 219u },
  { 164u, 165u, 166u },
  { 58u, 105u, 122u }
};
float flt_800B14[] = { 0.0 }; // weak | EXE VA 0x00BFFB14 (1.1.0: 0x00C00B14) VERIFIED
int tbl_num_1558 = 43; // weak | EXE VA 0x00C12A0C (1.1.0: 0x00C1621C) VERIFIED
int tbl_num_1562 = 43; // weak | EXE VA 0x00C12A10 (1.1.0: 0x00C16220) VERIFIED
int tbl_num_1566 = 43; // weak | EXE VA 0x00C12A14 (1.1.0: 0x00C16224) VERIFIED
int tbl_num_1570 = 43; // weak | EXE VA 0x00C12A18 (1.1.0: 0x00C16228) VERIFIED
int tbl_num_1574 = 43; // weak | EXE VA 0x00C12A1C (1.1.0: 0x00C1622C) VERIFIED
int tbl_num_1521 = 43; // weak | EXE VA 0x00C12A20 (1.1.0: 0x00C16230) VERIFIED

//======================================================================
// healing
// FO: 0x003040D0 | RVA: 0x00304CD0 | VA: 0x00704CD0 | address: VERIFIED
// 1.1.0 FO: 0x00304AF0 | RVA: 0x003056F0 | VA: 0x007056F0 | code: same
// called by: cItemMgr::use
// does: Adds life to Leon or Ashley (chosen by ItemMgr.m_to_whom), capped at the maximum. Returns 0 if life is already full.
// call: bool __usercall healing@<al>(int16_t life_add@<cx>)
//======================================================================
bool healing(int16_t life_add)
{
  int16_t playerHpMax;
  int16_t subHpMax;

  if ( !ItemMgr.m_to_whom_12 )
  {
    if ( pG->playerHpCur_4FB4 < pG->playerHpMax_4FB6 )
    {
      pG->playerHpCur_4FB4 += life_add;
      playerHpMax = pG->playerHpMax_4FB6;
      if ( pG->playerHpCur_4FB4 > playerHpMax )
        pG->playerHpCur_4FB4 = playerHpMax;
      return 1;
    }
    return 0;
  }
  if ( ItemMgr.m_to_whom_12 != 1 || pG->subHpCur_4FB8 >= pG->subHpMax_4FBA )
    return 0;
  pG->subHpCur_4FB8 += life_add;
  subHpMax = pG->subHpMax_4FBA;
  if ( pG->subHpCur_4FB8 > subHpMax )
    pG->subHpCur_4FB8 = subHpMax;
  return 1;
}

//======================================================================
// lifeLevel
// FO: 0x00304180 | RVA: 0x00304D80 | VA: 0x00704D80 | address: VERIFIED
// 1.1.0 FO: 0x00304BA0 | RVA: 0x003057A0 | VA: 0x007057A0 | code: same
// called by: LifeMeter::move
// does: Converts a maximum life value into the number of life upgrades taken.
//======================================================================
int lifeLevel(int level_up_num, int curr_life_max, int init_life_max)
{
  return (int)((double)(level_up_num * (curr_life_max - init_life_max)) / (double)init_life_max + 0.5);
}

//======================================================================
// itemInfo
// FO: 0x003041B0 | RVA: 0x00304DB0 | VA: 0x00704DB0 | address: VERIFIED
// 1.1.0 FO: 0x00304BD0 | RVA: 0x003057D0 | VA: 0x007057D0 | code: same
// called by: BulletInfo::move, GetItemMaxQuantity, ItemExamine::idSet, ItemSelect::init, Merchant::buyup, Merchant::buyupPrice, Merchant::buyupPrice_0, Merchant::makeExerciseList (+57 more)
// does: Fills ITEM_INFO for an item: type (1 weapon, 9 weapon part, 10 file...), default amount, maximum stack. Some amounts change on the easiest difficulty.
//======================================================================
void itemInfo(ITEM_ID id, ITEM_INFO *info)
{
  uint16_t v2;

  switch ( id )
  {
    case ITEM_BULLET_45IN_H:
      *(uint32_t *)&info->type_2 = 0xA0502;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0xA;
        info->maxNum_4 = 0x14;
      }
      break;
    case ITEM_GRENADE:
    case ITEM_FLAME_GRENADE:
    case ITEM_LIGHT_GRENADE:
    case ITEM_ADA_RPG:
    case ITEM_RPG7:
    case ITEM_KNIFE:
    case ITEM_OMAKE_RPG:
      *(uint32_t *)&info->type_2 = 0x10103;
      break;
    case ITEM_VP70:
    case ITEM_BOW_GUN:
    case ITEM_FN57:
    case ITEM_RUGER:
    case ITEM_RUGER_SA:
    case ITEM_MAUSER:
    case ITEM_MAUSER_ST:
    case ITEM_XD9:
    case ITEM_NEW_WEAPON_SC:
    case ITEM_CIVILIAN:
    case ITEM_GOV:
    case ITEM_SHOTGUN:
    case ITEM_STRIKER:
    case ITEM_S_FIELD:
    case ITEM_HK_SNIPER:
    case ITEM_STYER:
    case ITEM_STYER_ST:
    case ITEM_THOMPSON:
    case ITEM_MINE:
    case ITEM_SW500:
    case ITEM_KRAUSER_MACHINE_GUN:
    case ITEM_PUNISHER:
    case ITEM_PRL_412:
    case ITEM_ADA_SHOT_GUN:
    case ITEM_HK_SNIPER_THERMO:
    case ITEM_KRAUSER_BOW:
    case ITEM_ADA_MACHINE_GUN:
    case ITEM_S_FIELD_SC:
    case ITEM_HK_SNIPER_SC:
    case ITEM_RIOT_GUN:
    case ITEM_S_FIELD_THERMO:
    case ITEM_MINE_SC:
      *(uint32_t *)&info->type_2 = 1;
      break;
    case ITEM_BULLET_9MM_H:
      *(uint32_t *)&info->type_2 = 0x320A02;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x14;
        info->maxNum_4 = 0x96;
      }
      break;
    case ITEM_SPRAY:
    case ITEM_HERB_G:
    case ITEM_HEN_EGG:
    case ITEM_IODINE_EGG:
    case ITEM_GOLDEN_EGG:
    case ITEM_HERB_G_G:
    case ITEM_HERB_G_G_G:
    case ITEM_HERB_G_R:
    case ITEM_HERB_G_R_Y:
    case ITEM_HERB_G_Y:
    case ITEM_HERB_R:
    case ITEM_HERB_Y:
    case ITEM_BLACK_BASS:
    case ITEM_BLACK_BASS_L:
    case ITEM_HERB_R_Y:
      *(uint32_t *)&info->type_2 = 0x10106;
      break;
    case ITEM_BULLET_223IN:
      *(uint16_t *)&info->type_2 = 0x502;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        info->maxNum_4 = 0xA;
      else
        info->maxNum_4 = 0x14;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        info->defNum_3 = 0xA;
      break;
    case ITEM_PARASITE_SAMPLE:
      *(uint32_t *)&info->type_2 = 0x1010E;
      break;
    case ITEM_BULLET_BOW_GUN:
      *(uint32_t *)&info->type_2 = 0x140502;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0xA;
        info->maxNum_4 = 0x28;
      }
      break;
    case ITEM_BULLET_12GG:
      *(uint16_t *)&info->type_2 = 0xA02;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        info->maxNum_4 = 0xF;
      else
        info->maxNum_4 = 0x19;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x14;
        info->maxNum_4 = 0x32;
      }
      break;
    case ITEM_BULLET_5IN:
      *(uint32_t *)&info->type_2 = 0xA0A02;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x14;
        info->maxNum_4 = 0x14;
      }
      break;
    case ITEM_BULLET_9MM_M:
      *(uint32_t *)&info->type_2 = 0x643202;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x64;
        info->maxNum_4 = 0xC8;
      }
      break;
    case ITEM_SCOPE_PRL_412:
    case ITEM_SILENCER_9MM:
    case ITEM_STOCK_MAUSER:
    case ITEM_STOCK_STYER:
    case ITEM_SCOPE_SNIPER:
    case ITEM_SCOPE_HK_SNIPER:
    case ITEM_SCOPE_MINE:
    case ITEM_SCOPE_THERMO:
      *(uint32_t *)&info->type_2 = 9;
      break;
    case ITEM_BULLET_MINE_A:
      *(uint16_t *)&info->type_2 = 0x102;
      v2 = 0xA;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        v2 = 5;
      info->maxNum_4 = v2;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        info->defNum_3 = 2;
      break;
    case ITEM_FILE_13:
    case ITEM_FILE_14:
    case ITEM_FILE_15:
    case ITEM_FILE_16:
    case ITEM_FILE_17:
    case ITEM_FILE_18:
    case ITEM_FILE_19:
    case ITEM_FILE_20:
    case ITEM_FILE_21:
    case ITEM_FILE_01:
    case ITEM_FILE_02:
    case ITEM_FILE_03:
    case ITEM_FILE_04:
    case ITEM_FILE_05:
    case ITEM_FILE_06:
    case ITEM_FILE_07:
    case ITEM_FILE_08:
    case ITEM_FILE_09:
    case ITEM_FILE_10:
    case ITEM_FILE_11:
    case ITEM_FILE_12:
    case ITEM_FILE_22:
    case ITEM_FILE_23:
    case ITEM_FILE_24:
    case ITEM_FILE_25:
    case ITEM_FILE_26:
    case ITEM_FILE_27:
    case ITEM_FILE_28:
    case ITEM_FILE_29:
    case ITEM_FILE_30:
    case ITEM_FILE_31:
    case ITEM_MISSION_DIRECTIVES_1:
    case ITEM_MISSION_DIRECTIVES_2:
    case ITEM_MISSION_DIRECTIVES_3:
    case ITEM_MISSION_DIRECTIVES_4:
    case ITEM_MISSION_DIRECTIVES_5:
      *(uint32_t *)&info->type_2 = 0x1010A;
      break;
    case ITEM_TREASURE_MAP_2:
    case ITEM_TREASURE_MAP_3:
    case ITEM_ATTACHE_CASE_S:
    case ITEM_ATTACHE_CASE_M:
    case ITEM_ATTACHE_CASE_L:
    case ITEM_ATTACHE_CASE_O:
    case ITEM_TREASURE_MAP:
    case ITEM_ASSAULT_JACKET:
    case ITEM_MISSION1_TREASURE_MAP:
    case ITEM_MISSION2_TREASURE_MAP:
    case ITEM_MISSION3_TREASURE_MAP:
    case ITEM_MISSION4_TREASURE_MAP:
    case ITEM_MISSION5_TREASURE_MAP:
      *(uint32_t *)&info->type_2 = 0x1010B;
      break;
    case ITEM_ORE_WHITE:
    case ITEM_ORE_BLACK:
    case ITEM_AGATE_GREEN:
    case ITEM_GARNETT_RED:
    case ITEM_AMBER_YELLOW:
    case ITEM_RUBY:
    case ITEM_SPINEL_02:
    case ITEM_LANTERN_STONE_G:
    case ITEM_LANTERN_STONE_R:
    case ITEM_LANTERN_STONE_Y:
    case ITEM_MASK_STONE_G:
    case ITEM_MASK_STONE_R:
    case ITEM_MASK_STONE_Y:
    case ITEM_CAT_STONE_G:
    case ITEM_CAT_STONE_R:
    case ITEM_CAT_STONE_Y:
      *(uint32_t *)&info->type_2 = 0x3E7010C;
      break;
    case ITEM_PEARL_PENDANT:
    case ITEM_BRASS_FOB_WATCH:
    case ITEM_SILVER_WHISTLE:
    case ITEM_GOLD_DISH:
    case ITEM_PLATINUM_CUP:
    case ITEM_CRYSTAL_MASK:
    case ITEM_BEER_STEIN:
    case ITEM_BEER_STEIN_G:
    case ITEM_BEER_STEIN_R:
    case ITEM_BEER_STEIN_Y:
    case ITEM_BEER_STEIN_G_R:
    case ITEM_BEER_STEIN_G_Y:
    case ITEM_BEER_STEIN_R_Y:
    case ITEM_BEER_STEIN_G_R_Y:
    case ITEM_PAGAN_ROD:
    case ITEM_SMELLY_PENDANT:
    case ITEM_SMELLY_FOB_WATCH:
    case ITEM_GOLD_BRACELET:
    case ITEM_PERFUME_BOTTLE:
    case ITEM_PEARL_RUBY_MIRROR:
    case ITEM_PLUSH_CHESSBOARD:
    case ITEM_SAND_CLOCK:
    case ITEM_EVIL_GEM:
    case ITEM_POT_HOLED_CROWN:
    case ITEM_KINGDOM_HEART:
    case ITEM_ROYAL_CREST:
    case ITEM_CROWN_HEART:
    case ITEM_CROWN_CREST:
    case ITEM_CROWN_HEART_CREST:
    case ITEM_LANTERN:
    case ITEM_LANTERN_G:
    case ITEM_LANTERN_R:
    case ITEM_LANTERN_Y:
    case ITEM_LANTERN_G_R:
    case ITEM_LANTERN_G_Y:
    case ITEM_LANTERN_R_Y:
    case ITEM_LANTERN_G_R_Y:
    case ITEM_MASK:
    case ITEM_MASK_G:
    case ITEM_MASK_R:
    case ITEM_MASK_Y:
    case ITEM_MASK_G_R:
    case ITEM_MASK_G_Y:
    case ITEM_MASK_R_Y:
    case ITEM_MASK_G_R_Y:
    case ITEM_CAT_STATUE:
    case ITEM_CAT_STATUE_G:
    case ITEM_CAT_STATUE_R:
    case ITEM_CAT_STATUE_Y:
    case ITEM_CAT_STATUE_G_R:
    case ITEM_CAT_STATUE_G_Y:
    case ITEM_CAT_STATUE_R_Y:
    case ITEM_CAT_STATUE_G_R_Y:
      *(uint32_t *)&info->type_2 = 0x3E70105;
      break;
    case ITEM_BULLET_45IN_M:
      *(uint32_t *)&info->type_2 = 0x643202;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x64;
        info->maxNum_4 = 0xC8;
      }
      break;
    case ITEM_INGOT_BAR:
      *(uint32_t *)&info->type_2 = 0x3E70508;
      break;
    case ITEM_BULLET_ARROW:
      *(uint32_t *)&info->type_2 = 0x140502;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0xA;
        info->maxNum_4 = 0x28;
      }
      break;
    case ITEM_TIME_BONUS:
    case ITEM_POINT_BONUS:
    case ITEM_GOLD_BOX_S_STD:
    case ITEM_GOLD_BOX_L_STD:
      *(uint32_t *)&info->type_2 = 0x3E71E08;
      break;
    case ITEM_PEDESTAL:
      *(uint32_t *)&info->type_2 = 0x10105;
      break;
    case ITEM_BOTTLE_CAP_01:
    case ITEM_BOTTLE_CAP_02:
    case ITEM_BOTTLE_CAP_03:
    case ITEM_BOTTLE_CAP_04:
    case ITEM_BOTTLE_CAP_05:
    case ITEM_BOTTLE_CAP_06:
    case ITEM_BOTTLE_CAP_07:
    case ITEM_BOTTLE_CAP_08:
    case ITEM_BOTTLE_CAP_09:
    case ITEM_BOTTLE_CAP_10:
    case ITEM_BOTTLE_CAP_11:
    case ITEM_BOTTLE_CAP_12:
    case ITEM_BOTTLE_CAP_13:
    case ITEM_BOTTLE_CAP_14:
    case ITEM_BOTTLE_CAP_15:
    case ITEM_BOTTLE_CAP_16:
    case ITEM_BOTTLE_CAP_17:
    case ITEM_BOTTLE_CAP_18:
    case ITEM_BOTTLE_CAP_19:
    case ITEM_BOTTLE_CAP_20:
    case ITEM_BOTTLE_CAP_21:
    case ITEM_BOTTLE_CAP_22:
    case ITEM_BOTTLE_CAP_23:
    case ITEM_BOTTLE_CAP_24:
      *(uint32_t *)&info->type_2 = 0x1010D;
      break;
    default:
      *(uint32_t *)&info->type_2 = 0x10107;
      break;
  }
}

//======================================================================
// cItemMgr::at
// FO: 0x00304710 | RVA: 0x00305310 | VA: 0x00705310 | address: VERIFIED
// 1.1.0 FO: 0x00305130 | RVA: 0x00305D30 | VA: 0x00705D30 | code: same
// called by: ITEM_AT, ITEM_PTR, ItemCombine::init, ItemSelect::init, Merchant::exerciseItemNo, Merchant::exerciseItemPtr, Merchant::levelupItemNo, Merchant::levelupItemPtr (+5 more)
// does: Returns inventory slot `i`, or 0 if it is out of range.
// call: __thiscall
//======================================================================
cItem *cItemMgr::at(cItemMgr *this, int i)
{
  if ( i >= this->m_array_num_1C )
    return 0;
  else
    return &this->m_pItem_14[i];
}

//======================================================================
// cItemMgr::searchAt
// FO: 0x00304740 | RVA: 0x00305340 | VA: 0x00705340 | address: VERIFIED
// 1.1.0 FO: 0x00305160 | RVA: 0x00305D60 | VA: 0x00705D60 | code: same
// called by: Merchant::makeExerciseList, Merchant::makeLevelUpList
// call: __thiscall
//======================================================================
int cItemMgr::searchAt(cItemMgr *this, cItem *pItem)
{
  int array_num;
  int result;
  cItem *i;

  array_num = this->m_array_num_1C;
  result = 0;
  if ( array_num <= 0 )
    return 0xFFFFFFFF;
  for ( i = this->m_pItem_14; pItem != i; ++i )
  {
    if ( ++result >= array_num )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// gld_order
// FO: 0x00304770 | RVA: 0x00305370 | VA: 0x00705370 | address: VERIFIED
// 1.1.0 FO: 0x00305190 | RVA: 0x00305D90 | VA: 0x00705D90 | code: same
// called by: gld_cmp
// call: uint8_t __usercall gld_order@<al>(uint8_t no@<al>)
//======================================================================
uint8_t gld_order(uint8_t no)
{
  cItem *p_pItem;
  int v2;

  if ( no < ItemMgr.m_array_num_1C && (p_pItem = &ItemMgr.m_pItem_14[no]) != 0 )
  {
    v2 = 0;
    if ( g_item_order_num <= 0 )
    {
LABEL_7:
      LOBYTE(v2) = 0xFF;
    }
    else
    {
      while ( g_item_order[v2] != p_pItem->id_0 )
      {
        if ( ++v2 >= g_item_order_num )
          goto LABEL_7;
      }
    }
  }
  else
  {
    LOBYTE(v2) = 0xFF;
  }
  return v2;
}

//======================================================================
// gld_cmp
// FO: 0x003047D0 | RVA: 0x003053D0 | VA: 0x007053D0 | address: VERIFIED
// 1.1.0 FO: 0x003051F0 | RVA: 0x00305DF0 | VA: 0x00705DF0 | code: same
// address taken by: cItemMgr::makeItemList
//======================================================================
int gld_cmp(uint8_t *a, uint8_t *b)
{
  int gldOrderRet;

  gldOrderRet = gld_order(*a);
  return gldOrderRet - gld_order(*b);
}

//======================================================================
// cItemMgr::search_0
// FO: 0x00304800 | RVA: 0x00305400 | VA: 0x00705400 | address: VERIFIED
// 1.1.0 FO: 0x00305220 | RVA: 0x00305E20 | VA: 0x00705E20 | code: same
// GameCube name: cItemMgr::search
// called by: MapModeSelect::move, scf_check_treasure
// call: __thiscall
//======================================================================
cItem *cItemMgr::search_0(cItemMgr *this, ITEM_ID id, int8_t char_type)
{
  cItem *result;
  int array_num;
  int v5;

  result = this->m_pItem_14;
  array_num = this->m_array_num_1C;
  v5 = 0;
  if ( array_num <= 0 )
    return 0;
  while ( (result->be_flag_4 & 1) == 0 || result->chr_5 != char_type || result->id_0 != id )
  {
    ++v5;
    ++result;
    if ( v5 >= array_num )
      return 0;
  }
  return result;
}

//======================================================================
// cItemMgr::search
// FO: 0x00304860 | RVA: 0x00305460 | VA: 0x00705460 | address: VERIFIED
// 1.1.0 FO: 0x00305280 | RVA: 0x00305E80 | VA: 0x00705E80 | code: same
// called by: BulletInfo::move, CapSelect::move, InitializeItemsByDifficulty, MapModeSelect::move, Merchant::makeExerciseList, Merchant::stockNum, R22C_WORK::weaponSelect, SubScreenRoomInit (+20 more)
// does: Finds the first inventory slot that holds item `id` for the current character.
// call: __thiscall
//======================================================================
cItem *cItemMgr::search(cItemMgr *this, ITEM_ID id)
{
  int array_num;
  cItem *result;
  int v4;

  array_num = this->m_array_num_1C;
  result = this->m_pItem_14;
  v4 = 0;
  if ( array_num <= 0 )
    return 0;
  while ( (result->be_flag_4 & 1) == 0 || result->chr_5 != this->m_char_13 || result->id_0 != id )
  {
    ++v4;
    ++result;
    if ( v4 >= array_num )
      return 0;
  }
  return result;
}

//======================================================================
// cItemMgr::minimumSearch
// FO: 0x003048C0 | RVA: 0x003054C0 | VA: 0x007054C0 | address: VERIFIED
// 1.1.0 FO: 0x003052E0 | RVA: 0x00305EE0 | VA: 0x00705EE0 | code: same
// called by: SellConfirm::move, cItemMgr::reload_0, cItemMgr::trigger, pzzlEquipDisp
// does: Finds the slot of item `id` with the smallest amount.
// call: __thiscall
//======================================================================
cItem *cItemMgr::minimumSearch(cItemMgr *this, ITEM_ID id)
{
  cItem *pItem;
  cItem *result;
  int num2;
  int array_num;

  pItem = this->m_pItem_14;
  result = 0;
  num2 = 0x989680;
  if ( this->m_array_num_1C > 0 )
  {
    array_num = this->m_array_num_1C;
    do
    {
      if ( (pItem->be_flag_4 & 1) != 0
        && pItem->chr_5 == this->m_char_13
        && id == pItem->id_0
        && pItem->num_2 < num2 )
      {
        num2 = pItem->num_2;
        result = pItem;
      }
      ++pItem;
      --array_num;
    }
    while ( array_num );
  }
  return result;
}

//======================================================================
// cItemMgr::maximumSearch
// FO: 0x00304930 | RVA: 0x00305530 | VA: 0x00705530 | address: VERIFIED
// 1.1.0 FO: 0x00305350 | RVA: 0x00305F50 | VA: 0x00705F50 | code: same
// called by: nobody found
// does: Finds the slot of item `id` with the largest amount.
// call: __thiscall
//======================================================================
cItem *cItemMgr::maximumSearch(cItemMgr *this, ITEM_ID id)
{
  cItem *pItem;
  cItem *result;
  int num2;
  int array_num;

  pItem = this->m_pItem_14;
  result = 0;
  num2 = 0xFF676980;
  if ( this->m_array_num_1C > 0 )
  {
    array_num = this->m_array_num_1C;
    do
    {
      if ( (pItem->be_flag_4 & 1) != 0
        && pItem->chr_5 == this->m_char_13
        && id == pItem->id_0
        && num2 < pItem->num_2 )
      {
        num2 = pItem->num_2;
        result = pItem;
      }
      ++pItem;
      --array_num;
    }
    while ( array_num );
  }
  return result;
}

//======================================================================
// order_cmp
// FO: 0x003049A0 | RVA: 0x003055A0 | VA: 0x007055A0 | address: VERIFIED
// 1.1.0 FO: 0x003053C0 | RVA: 0x00305FC0 | VA: 0x00705FC0 | code: same
// address taken by: cItemMgr::ordering
//======================================================================
int order_cmp(uint16_t *a, uint16_t *b)
{
  return b[2] - a[2];
}

//======================================================================
// cItemMgr::ordering
// FO: 0x003049C0 | RVA: 0x003055C0 | VA: 0x007055C0 | address: VERIFIED
// 1.1.0 FO: 0x003053E0 | RVA: 0x00305FE0 | VA: 0x00705FE0 | code: same
// called by: Merchant::makeExerciseList, Merchant::makeLevelUpList, PutInCase, cItemMgr::reload_0
// call: __thiscall
//======================================================================
void cItemMgr::ordering(cItemMgr *this, ITEM_ID id)
{
  cItem *pItem;
  size_t v3;
  int i;
  ITEM_ORDER *p_order_tbl;

  pItem = this->m_pItem_14;
  v3 = 0;
  for ( i = 0; i < this->m_array_num_1C; ++pItem )
  {
    if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == this->m_char_13 && id == pItem->id_0 )
    {
      this->m_p_order_tbl_20[v3].p_item_0 = pItem;
      this->m_p_order_tbl_20[v3++].num_4 = pItem->num_2;
    }
    ++i;
  }
  p_order_tbl = this->m_p_order_tbl_20;
  this->m_order_tbl_num_24 = v3;
  qsort(p_order_tbl, v3, 8u, (_CoreCrtNonSecureSearchSortCompareFunction)order_cmp);
}

//======================================================================
// cItemMgr::searchMax
// FO: 0x00304A40 | RVA: 0x00305640 | VA: 0x00705640 | address: VERIFIED
// 1.1.0 FO: 0x00305460 | RVA: 0x00306060 | VA: 0x00706060 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cItem *cItemMgr::searchMax(cItemMgr *this, ITEM_ID id)
{
  cItem *pItem;
  cItem *result;
  int num2;
  int array_num;

  pItem = this->m_pItem_14;
  result = 0;
  num2 = 0xFF676980;
  if ( this->m_array_num_1C > 0 )
  {
    array_num = this->m_array_num_1C;
    do
    {
      if ( (pItem->be_flag_4 & 1) != 0
        && pItem->chr_5 == this->m_char_13
        && id == pItem->id_0
        && num2 < pItem->num_2 )
      {
        num2 = pItem->num_2;
        result = pItem;
      }
      ++pItem;
      --array_num;
    }
    while ( array_num );
  }
  return result;
}

//======================================================================
// cItemMgr::searchMin
// FO: 0x00304AB0 | RVA: 0x003056B0 | VA: 0x007056B0 | address: VERIFIED
// 1.1.0 FO: 0x003054D0 | RVA: 0x003060D0 | VA: 0x007060D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cItem *cItemMgr::searchMin(cItemMgr *this, ITEM_ID id)
{
  cItem *pItem;
  cItem *result;
  int num2;
  int array_num;

  pItem = this->m_pItem_14;
  result = 0;
  num2 = 0x989680;
  if ( this->m_array_num_1C > 0 )
  {
    array_num = this->m_array_num_1C;
    do
    {
      if ( (pItem->be_flag_4 & 1) != 0
        && pItem->chr_5 == this->m_char_13
        && id == pItem->id_0
        && pItem->num_2 < num2 )
      {
        num2 = pItem->num_2;
        result = pItem;
      }
      ++pItem;
      --array_num;
    }
    while ( array_num );
  }
  return result;
}

//======================================================================
// addMoney
// FO: 0x00304B20 | RVA: 0x00305720 | VA: 0x00705720 | address: VERIFIED
// 1.1.0 FO: 0x00305540 | RVA: 0x00306140 | VA: 0x00706140 | code: same
// called by: nobody found
// does: Adds `peseta` to the player's money (pG->goldAmount). No upper limit is checked here.
// call: bool __usercall addMoney@<al>(int peseta@<ecx>)
//======================================================================
bool addMoney(int peseta)
{
  pG->goldAmount_4FA8 += peseta;
  return 1;
}

//======================================================================
// cItemMgr::num
// FO: 0x00304B40 | RVA: 0x00305740 | VA: 0x00705740 | address: VERIFIED
// 1.1.0 FO: 0x00305560 | RVA: 0x00306160 | VA: 0x00706160 | code: same
// called by: MapModeSelect::init, PlClothMoveLeon, PlClothSetLeon, PlSetCostume, ReadPlayerData, noxref_27F020
// does: Counts how many of item `id` the given character carries.
// call: __thiscall
//======================================================================
uint16_t cItemMgr::num(cItemMgr *this, ITEM_ID id, ITEM_CHAR_TYPE type)
{
  cItem *pItem;
  int array_num;
  uint16_t v5;

  pItem = this->m_pItem_14;
  array_num = this->m_array_num_1C;
  if ( array_num <= 0 )
    return 0;
  v5 = 0;
  do
  {
    if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == (uint8_t)type && pItem->id_0 == id )
      v5 += pItem->num_2;
    ++pItem;
    --array_num;
  }
  while ( array_num );
  return v5;
}

//======================================================================
// cItemMgr::num_0
// FO: 0x00304BB0 | RVA: 0x003057B0 | VA: 0x007057B0 | address: VERIFIED
// 1.1.0 FO: 0x003055D0 | RVA: 0x003061D0 | VA: 0x007061D0 | code: same
// GameCube name: cItemMgr::num
// called by: GetDropBullet, GetDropBulletR11C, GetRecoveryPoint, MapModeSelect::init, MapModeSelect::move, Merchant::stockNum, PlIsArmor, R207Init (+71 more)
// does: Counts how many of item `id` the current character carries.
// call: __thiscall
//======================================================================
uint16_t cItemMgr::num_0(cItemMgr *this, ITEM_ID id)
{
  cItem *pItem;
  uint16_t v3;
  int array_num;

  pItem = this->m_pItem_14;
  if ( this->m_array_num_1C <= 0 )
    return 0;
  v3 = 0;
  array_num = this->m_array_num_1C;
  do
  {
    if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == this->m_char_13 && pItem->id_0 == id )
      v3 += pItem->num_2;
    ++pItem;
    --array_num;
  }
  while ( array_num );
  return v3;
}

//======================================================================
// cItemMgr::num_1
// FO: 0x00304C20 | RVA: 0x00305820 | VA: 0x00705820 | address: VERIFIED
// 1.1.0 FO: 0x00305640 | RVA: 0x00306240 | VA: 0x00706240 | code: same
// GameCube name: cItemMgr::num
// called by: pzzlEquipDisp
// call: __thiscall
//======================================================================
uint16_t cItemMgr::num_1(cItemMgr *this, cItem *pItem)
{
  uint16_t result;

  result = (uint16_t)pItem;
  if ( pItem )
    return pItem->num_2;
  return result;
}

//======================================================================
// itemCombineCheck
// FO: 0x00304C40 | RVA: 0x00305840 | VA: 0x00705840 | address: VERIFIED
// 1.1.0 FO: 0x00305660 | RVA: 0x00306260 | VA: 0x00706260 | code: same
// called by: itemCommandType
// does: Tells whether item `id` appears in any entry of the combination table (combination_info).
//======================================================================
bool itemCombineCheck(ITEM_ID id)
{
  ITEM_COMBINATION *itemCombination;
  int v2;

  itemCombination = combination_info;
  v2 = 0;
  while ( id != itemCombination->item0_id_0 && id != itemCombination->item1_id_2 )
  {
    ++v2;
    ++itemCombination;
    if ( v2 >= 0x4B )
      return 0;
  }
  return 1;
}

//======================================================================
// itemCombine
// FO: 0x00304C80 | RVA: 0x00305880 | VA: 0x00705880 | address: VERIFIED
// 1.1.0 FO: 0x003056A0 | RVA: 0x003062A0 | VA: 0x007062A0 | code: same
// called by: cItemMgr::combine, cItemMgr::partsCombine, cItemMgr::weaponId
// does: Looks up the result of combining two items, in either order, in combination_info (75 entries).
// call: bool __usercall itemCombine@<al>(ITEM_ID srcA@<si>, ITEM_ID srcB@<dx>, ITEM_ID *dst@<edi>)
//======================================================================
bool itemCombine(ITEM_ID srcA, ITEM_ID srcB, ITEM_ID *dst)
{
  ITEM_COMBINATION *itemCombination;
  int i;
  ITEM_COMBINATION *itemCombination2;
  int v6;

  itemCombination = combination_info;
  for ( i = 0; i < 0x4B; ++i )
  {
    if ( srcA == itemCombination->item0_id_0 && srcB == itemCombination->item1_id_2 )
    {
      *dst = itemCombination->result_item_id_4;
      return 1;
    }
    ++itemCombination;
  }
  itemCombination2 = combination_info;
  v6 = 0;
  while ( srcB != itemCombination2->item0_id_0 || srcA != itemCombination2->item1_id_2 )
  {
    ++v6;
    ++itemCombination2;
    if ( v6 >= 0x4B )
      return 0;
  }
  *dst = itemCombination2->result_item_id_4;
  return 1;
}

//======================================================================
// sub_704FB0
// FO: 0x00304CE0 | RVA: 0x003058E0 | VA: 0x007058E0 | address: VERIFIED
// 1.1.0 FO: 0x00305700 | RVA: 0x00306300 | VA: 0x00706300 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
cItem *cItemMgr::sub_704FB0(cItemMgr *this)
{
  cItem *result;
  int array_num;

  result = this->m_pItem_14;
  array_num = this->m_array_num_1C;
  if ( array_num > 0 )
  {
    result = (cItem *)((char *)result + 4);
    do
    {
      ++result;
      --array_num;
    }
    while ( array_num );
  }
  return result;
}

//======================================================================
// cItemMgr::available
// FO: 0x00304D00 | RVA: 0x00305900 | VA: 0x00705900 | address: VERIFIED
// 1.1.0 FO: 0x00305720 | RVA: 0x00306320 | VA: 0x00706320 | code: same
// called by: sceAtFunc_use
// does: Marks item `id` as usable in the current room.
// call: __thiscall
//======================================================================
void cItemMgr::available(cItemMgr *this, ITEM_ID id)
{
  uint32_t *p_pAvailable;

  p_pAvailable = &this->m_pAvailable_0[id >> 5];
  *p_pAvailable |= 0x80000000 >> (id & 0x1F);
}

//======================================================================
// cItemMgr::flagclear
// FO: 0x00304D30 | RVA: 0x00305930 | VA: 0x00705930 | address: VERIFIED
// 1.1.0 FO: 0x00305750 | RVA: 0x00306350 | VA: 0x00706350 | code: same
// called by: SceAtCheck, cItemMgr::use
// call: __thiscall
//======================================================================
void cItemMgr::flagclear(cItemMgr *this)
{
  int i;

  for ( i = 0; i < this->m_flag_num_4; ++i )
    this->m_pAvailable_0[i] = 0;
}

//======================================================================
// cItemMgr::check
// FO: 0x00304D60 | RVA: 0x00305960 | VA: 0x00705960 | address: VERIFIED
// 1.1.0 FO: 0x00305780 | RVA: 0x00306380 | VA: 0x00706380 | code: same
// called by: ExitGameAfterItemCheck, R20bDoorEventMain, R21aDoorMain, R308CardKeyUse, R502_startEvent_3A3210, R504_Event_Function_E1E0, R508_GondolaActivationSequence, R50a_Event_Function_5550 (+33 more)
// does: Returns 1 once if item `id` was just used, then clears the record. Rooms use it to react to key items.
// call: __thiscall
//======================================================================
bool cItemMgr::check(cItemMgr *this, ITEM_ID id)
{
  if ( id != this->used_id_8 )
    return 0;
  this->used_id_8 = 0xFFFF;
  return 1;
}

//======================================================================
// bareHand
// FO: 0x00304D90 | RVA: 0x00305990 | VA: 0x00705990 | address: VERIFIED
// 1.1.0 FO: 0x003057B0 | RVA: 0x003063B0 | VA: 0x007063B0 | code: same
// called by: nobody found
//======================================================================
ITEM_ID bareHand()
{
  return 0x800;
}

//======================================================================
// reload_main
// FO: 0x00304DA0 | RVA: 0x003059A0 | VA: 0x007059A0 | address: VERIFIED
// 1.1.0 FO: 0x003057C0 | RVA: 0x003063C0 | VA: 0x007063C0 | code: same
// called by: cItemMgr::combine
// does: Moves rounds from an ammo slot into a weapon until its capacity (`charge_num`) is reached.
// call: bool __usercall reload_main@<al>(cItem *pItem_A, cItem *pItem_B@<edi>, int charge_num@<edx>)
//======================================================================
bool reload_main(cItem *pItem_A, cItem *pItem_B, int charge_num)
{
  int v3;
  int v4;

  v3 = pItem_A->weapon_6[1] >> 3;
  v4 = charge_num - v3;
  if ( charge_num == v3 )
    return 0;
  if ( pItem_B->num_2 < charge_num )
    charge_num = pItem_B->num_2;
  if ( charge_num <= v4 )
    LOWORD(v4) = charge_num;
  pItem_A->weapon_6[1] = pItem_A->weapon_6[1] & 7 ^ ((pItem_A->weapon_6[1] & 0xFFF8) + 8 * v4);
  pItem_B->num_2 -= v4;
  return 1;
}

//======================================================================
// cItemMgr::saveDataSize
// FO: 0x00304E00 | RVA: 0x00305A00 | VA: 0x00705A00 | address: VERIFIED
// 1.1.0 FO: 0x00305820 | RVA: 0x00306420 | VA: 0x00706420 | code: same
// called by: R22C_WORK::itemSave, cGameSave::alloc
// call: __thiscall
//======================================================================
uint32_t cItemMgr::saveDataSize(cItemMgr *this)
{
  return 0x1204;
}

//======================================================================
// WeaponNo2WeaponId
// FO: 0x00304E10 | RVA: 0x00305A10 | VA: 0x00705A10 | address: VERIFIED
// 1.1.0 FO: 0x00305830 | RVA: 0x00306430 | VA: 0x00706430 | code: same
// called by: R22C_WORK::weaponSelect, adaModelInit, hunkModelInit, klauserModelInit, leonModelInit, r22c_talkWepMan, wep13Init, wep19Init (+5 more)
// does: Converts a weapon number and type into an item id (wep_info table).
//======================================================================
ITEM_ID WeaponNo2WeaponId(uint8_t wep_no, uint8_t wep_type)
{
  int v2;
  uint8_t *i;

  v2 = 0;
  if ( tbl_num_1558 <= 0 )
    return 0xFFFF;
  for ( i = &wep_info[0].weapon_type_4; wep_no != i[-1] || wep_type != *i; i += 0x16 )
  {
    if ( ++v2 >= tbl_num_1558 )
      return 0xFFFF;
  }
  return wep_info[v2].weapon_id_0;
}

//======================================================================
// WeaponId2WeaponNo
// FO: 0x00304E70 | RVA: 0x00305A70 | VA: 0x00705A70 | address: VERIFIED
// 1.1.0 FO: 0x00305890 | RVA: 0x00306490 | VA: 0x00706490 | code: same
// called by: BulletInfo::move, SsPzzlMain::move, SubScreenExec, SubScreenExit, SubScreenTask, WeaponChange, getPowerRatio, playerModelInit (+1 more)
// does: Converts a weapon item id into its weapon number, the index used by the damage tables.
//======================================================================
uint8_t WeaponId2WeaponNo(ITEM_ID item_id)
{
  int v1;
  WEAPON_INFO *i;

  v1 = 0;
  if ( tbl_num_1562 <= 0 )
    return 0xFF;
  for ( i = wep_info; item_id != i->weapon_id_0; ++i )
  {
    if ( ++v1 >= tbl_num_1562 )
      return 0xFF;
  }
  return wep_info[v1].weapon_no_3;
}

//======================================================================
// WeaponId2WeaponType
// FO: 0x00304EC0 | RVA: 0x00305AC0 | VA: 0x00705AC0 | address: VERIFIED
// 1.1.0 FO: 0x003058E0 | RVA: 0x003064E0 | VA: 0x007064E0 | code: same
// called by: BulletInfo::move, SsPzzlMain::move, SubScreenExec, SubScreenExit, WeaponChange, playerModelInit
// does: Converts a weapon item id into its weapon type (wep_info table).
//======================================================================
uint8_t WeaponId2WeaponType(ITEM_ID item_id)
{
  int v1;
  WEAPON_INFO *i;

  v1 = 0;
  if ( tbl_num_1566 <= 0 )
    return 0xFF;
  for ( i = wep_info; item_id != i->weapon_id_0; ++i )
  {
    if ( ++v1 >= tbl_num_1566 )
      return 0xFF;
  }
  return wep_info[v1].weapon_type_4;
}

//======================================================================
// WeaponId2BulletId
// FO: 0x00304F10 | RVA: 0x00305B10 | VA: 0x00705B10 | address: VERIFIED
// 1.1.0 FO: 0x00305930 | RVA: 0x00306530 | VA: 0x00706530 | code: same
// called by: BulletInfo::move, Merchant::buyup, Merchant::buyupPrice_0, Merchant::sell, Merchant::sellPrice, cItemMgr::combine, cItemMgr::reload_0, cItemMgr::reloadable_0
// does: Returns the item id of the ammo that a weapon uses.
//======================================================================
ITEM_ID WeaponId2BulletId(ITEM_ID item_id, uint8_t bllt_type)
{
  int v2;
  uint8_t *i;

  v2 = 0;
  if ( tbl_num_1570 <= 0 )
    return 0xFFFF;
  for ( i = &wep_info[0].bullet_type_2; item_id != *((uint16_t *)i + 0xFFFFFFFF) || bllt_type != *i; i += 0x16 )
  {
    if ( ++v2 >= tbl_num_1570 )
      return 0xFFFF;
  }
  return wep_info[v2].bullet_id_6;
}

//======================================================================
// WeaponId2ChargeNum
// FO: 0x00304F70 | RVA: 0x00305B70 | VA: 0x00705B70 | address: VERIFIED
// 1.1.0 FO: 0x00305990 | RVA: 0x00306590 | VA: 0x00706590 | code: same
// called by: BulletInfo::move, LvUpConfirm::move, Merchant::sell, Merchant::sellPrice, cItemMgr::bulletNum_1, cItemMgr::combine, cItemMgr::construct, cItemMgr::reload_0 (+11 more)
// does: Returns the magazine capacity of a weapon at a capacity level (wep_info table). Doubled on the easiest difficulty; 0x8000 is a special "no count" value.
//======================================================================
uint16_t WeaponId2ChargeNum(ITEM_ID item_id, int level)
{
  int v2;
  WEAPON_INFO *i;
  uint16_t result;
  int v5;

  v2 = 0;
  if ( tbl_num_1574 <= 0 )
    return 0xFFFF;
  for ( i = wep_info; item_id != i->weapon_id_0; ++i )
  {
    if ( ++v2 >= tbl_num_1574 )
      return 0xFFFF;
  }
  v5 = level + 0xB * v2;
  if ( pG->gameDifficulty_847C > DIFFICULTY_VERYEASY )
    return *(&wep_info[0].bullet_id_6 + v5);
  result = *(&wep_info[0].bullet_id_6 + v5);
  if ( result != 0x8000 )
    result *= 2;
  return result;
}

//======================================================================
// WeaponId2MaxLevel
// FO: 0x00305000 | RVA: 0x00305C00 | VA: 0x00705C00 | address: VERIFIED
// 1.1.0 FO: 0x00305A20 | RVA: 0x00306620 | VA: 0x00706620 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, Merchant::specialTunable, Merchant::specialTuned, Merchant::stockSpecial, cItem::specialTuned, dispBuyItemList, dispLvUpItemList (+3 more)
// does: Returns the highest upgrade level of a weapon for one stat (wep_level_info table); 1 if it cannot be upgraded.
//======================================================================
uint8_t WeaponId2MaxLevel(ITEM_ID item_id, int type)
{
  int v2;
  WEAPON_LEVEL *weaponLevel;

  v2 = 0;
  weaponLevel = wep_level_info;
  while ( item_id != weaponLevel->id_0 )
  {
    ++weaponLevel;
    ++v2;
    if ( (int)weaponLevel >= (int)&wep_level_info_end )
      return 1;
  }
  return wep_level_info[v2].level_2[type];
}

//======================================================================
// getItemDefaultCount_305C40
// FO: 0x00305040 | RVA: 0x00305C40 | VA: 0x00705C40 | address: VERIFIED
// 1.1.0 FO: 0x00305A60 | RVA: 0x00306660 | VA: 0x00706660 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int getItemDefaultCount_305C40(ITEM_ID id)
{
  ITEM_INFO info;

  itemInfo(id, &info);
  return info.defNum_3;
}

//======================================================================
// GetItemMaxQuantity
// FO: 0x00305070 | RVA: 0x00305C70 | VA: 0x00705C70 | address: VERIFIED
// 1.1.0 FO: 0x00305A90 | RVA: 0x00306690 | VA: 0x00706690 | code: same
// called by: cItemMgr::combine, cItemMgr::get
// does: Returns the maximum stack size of an item.
//======================================================================
uint16_t GetItemMaxQuantity(ITEM_ID id)
{
  ITEM_INFO itemInfo;

  itemInfo(id, &itemInfo);
  return itemInfo.maxNum_4;
}

//======================================================================
// getPowerRatio
// FO: 0x003050A0 | RVA: 0x00305CA0 | VA: 0x00705CA0 | address: VERIFIED
// 1.1.0 FO: 0x00305AC0 | RVA: 0x003066C0 | VA: 0x007066C0 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
// does: Returns the firepower number for a weapon level, relative to WeaponLevelTbl[2][0]. Mines use fixed values (2, 4, 6).
//======================================================================
float getPowerRatio(ITEM_ID id, int level)
{
  double v2;
  ITEM_INFO info;

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
  {
    if ( id == ITEM_MINE || id == ITEM_MINE_SC )
    {
      switch ( level )
      {
        case 1:
          *(float *)&info.id_0 = 2.0;
          v2 = 2.0f;
          break;
        case 2:
          *(float *)&info.id_0 = 4.0;
          v2 = 4.0f;
          break;
        case 3:
        case 4:
          *(float *)&info.id_0 = 6.0;
          v2 = 6.0f;
          break;
        default:
          v2 = 0.0f;
          break;
      }
    }
    else
    {
      *(float *)&info.id_0 = flt_800B14[7 * WeaponId2WeaponNo(id) + level] / WeaponLevelTbl[2][0];
      return *(float *)&info.id_0;
    }
  }
  else
  {
    return 0.0;
  }
  return v2;
}

//======================================================================
// getSpeedRatio
// FO: 0x003051A0 | RVA: 0x00305DA0 | VA: 0x00705DA0 | address: VERIFIED
// 1.1.0 FO: 0x00305BC0 | RVA: 0x003067C0 | VA: 0x007067C0 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
// does: Returns the firing speed of a weapon level in seconds (table value in frames / 30).
//======================================================================
float getSpeedRatio(ITEM_ID id, int level)
{
  int v3;
  WEAPON_INFO *weaponInfo;
  uint8_t weapon_no;
  ITEM_INFO info;

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
  {
    v3 = 0;
    if ( tbl_num_1562 <= 0 )
    {
LABEL_7:
      weapon_no = 0xFF;
    }
    else
    {
      weaponInfo = wep_info;
      while ( id != weaponInfo->weapon_id_0 )
      {
        ++v3;
        ++weaponInfo;
        if ( v3 >= tbl_num_1562 )
          goto LABEL_7;
      }
      weapon_no = wep_info[v3].weapon_no_3;
    }
    *(float *)&info.id_0 = flt_71E01C[4 * weapon_no + weapon_no + level] / 30.0;
    return *(float *)&info.id_0;
  }
  else
  {
    return 0.0;
  }
}

//======================================================================
// getReloadRatio
// FO: 0x00305230 | RVA: 0x00305E30 | VA: 0x00705E30 | address: VERIFIED
// 1.1.0 FO: 0x00305C50 | RVA: 0x00306850 | VA: 0x00706850 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
// does: Returns the reload time of a weapon level in seconds (PlReloadSpeedTbl, frames / 30).
//======================================================================
float getReloadRatio(ITEM_ID id, int level)
{
  int v3;
  WEAPON_INFO *weaponInfo;
  uint8_t weapon_no;
  ITEM_INFO info;

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
  {
    v3 = 0;
    if ( tbl_num_1562 <= 0 )
    {
LABEL_7:
      weapon_no = 0xFF;
    }
    else
    {
      weaponInfo = wep_info;
      while ( id != weaponInfo->weapon_id_0 )
      {
        ++v3;
        ++weaponInfo;
        if ( v3 >= tbl_num_1562 )
          goto LABEL_7;
      }
      weapon_no = wep_info[v3].weapon_no_3;
    }
    *(float *)&info.id_0 = PlReloadSpeedTbl[0][2 * weapon_no + weapon_no + level] / 30.0;
    return *(float *)&info.id_0;
  }
  else
  {
    return 0.0;
  }
}

//======================================================================
// getBulletRatio
// FO: 0x003052C0 | RVA: 0x00305EC0 | VA: 0x00705EC0 | address: VERIFIED
// 1.1.0 FO: 0x00305CE0 | RVA: 0x003068E0 | VA: 0x007068E0 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
// does: Returns the magazine capacity of a weapon level as a float.
//======================================================================
float getBulletRatio(ITEM_ID id, int level)
{
  ITEM_INFO info;

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
    return (float)WeaponId2ChargeNum(id, level);
  else
    return 0.0;
}

//======================================================================
// cItemMgr::clear
// FO: 0x00305310 | RVA: 0x00305F10 | VA: 0x00705F10 | address: VERIFIED
// 1.1.0 FO: 0x00305D30 | RVA: 0x00306930 | VA: 0x00706930 | code: same
// called by: R22C_WORK::weaponSelect, cItemMgr::gameInit, r22c_gameEnd, r22c_talkWepMan
// does: Empties every inventory slot and clears the usable-item flags.
// call: __thiscall
//======================================================================
void cItemMgr::clear(cItemMgr *this)
{
  int v1;
  uint8_t *p_be_flag;
  int v3;

  v1 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    p_be_flag = &this->m_pItem_14->be_flag_4;
    do
    {
      *p_be_flag = 0;
      ++v1;
      p_be_flag += 0xE;
    }
    while ( v1 < this->m_array_num_1C );
  }
  v3 = 0;
  if ( this->m_flag_num_4 <= 0 )
  {
    this->used_id_8 = 0xFFFF;
  }
  else
  {
    do
      this->m_pAvailable_0[v3++] = 0;
    while ( v3 < this->m_flag_num_4 );
    this->used_id_8 = 0xFFFF;
  }
}

//======================================================================
// cItemMgr::roomInit
// FO: 0x00305370 | RVA: 0x00305F70 | VA: 0x00705F70 | address: VERIFIED
// 1.1.0 FO: 0x00305D90 | RVA: 0x00306990 | VA: 0x00706990 | code: same
// called by: GameContinue, cItemMgr::gameInit, gameRoomInit, r20d_checkDoor
// does: On room entry: clears the usable-item flags and selects Leon's or Ashley's inventory.
// call: __thiscall
//======================================================================
void cItemMgr::roomInit(cItemMgr *this)
{
  int i;

  for ( i = 0; i < this->m_flag_num_4; ++i )
    this->m_pAvailable_0[i] = 0;
  this->used_id_8 = 0xFFFF;
  this->m_char_13 = pG->curPlType_4FC8 == PlayerType_Ashley;
}

//======================================================================
// cItemMgr::init
// FO: 0x003053D0 | RVA: 0x00305FD0 | VA: 0x00705FD0 | address: VERIFIED
// 1.1.0 FO: 0x00305DF0 | RVA: 0x003069F0 | VA: 0x007069F0 | code: same
// called by: Title_task
// does: Allocates the inventory (384 slots) and its helper tables.
// call: __thiscall
//======================================================================
bool cItemMgr::init(cItemMgr *this)
{
  ITEM_ORDER *itemOrder;
  cItem *pItem;
  int v4;
  uint8_t *p_be_flag;
  uint32_t *memAllocRet;
  int i;

  this->m_array_num_1C = 0x180;
  this->m_pItem_14 = (cItem *)mem_alloc(0x1500u, 0, 0, 1, 0xDu);
  itemOrder = (ITEM_ORDER *)mem_alloc(8 * this->m_array_num_1C, 0, 0, 1, 0xDu);
  pItem = this->m_pItem_14;
  this->m_p_order_tbl_20 = itemOrder;
  if ( !pItem )
    return 0;
  v4 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    p_be_flag = &pItem->be_flag_4;
    do
    {
      *p_be_flag = 0;
      ++v4;
      p_be_flag += 0xE;
    }
    while ( v4 < this->m_array_num_1C );
  }
  this->m_flag_num_4 = 9;
  memAllocRet = (uint32_t *)mem_alloc(0x24u, 0, 0, 1, 0xDu);
  this->m_pAvailable_0 = memAllocRet;
  if ( !memAllocRet )
  {
    Mem_free(this->m_pItem_14);
    Mem_free(this->m_p_order_tbl_20);
    return 0;
  }
  for ( i = 0; i < this->m_flag_num_4; ++i )
    this->m_pAvailable_0[i] = 0;
  this->used_id_8 = 0xFFFF;
  return 1;
}

//======================================================================
// cItemMgr::makeItemList
// FO: 0x003054C0 | RVA: 0x003060C0 | VA: 0x007060C0 | address: VERIFIED
// 1.1.0 FO: 0x00305EE0 | RVA: 0x00306AE0 | VA: 0x00706AE0 | code: same
// called by: ItemCombine::move, ItemSelect::init, itemFrameInit, itemFrameSet, itemListMake
// does: Builds the list of slots to show on the key items / treasures screen and counts both kinds.
// call: __thiscall
//======================================================================
int cItemMgr::makeItemList(cItemMgr *this, uint8_t *p_list, uint32_t flag, int8_t *key_cnt, int8_t *gld_cnt)
{
  int v6;
  cItem *pItem;
  uint8_t *p_chr;
  int v9;
  cItem *pItem2;
  ITEM_INFO info;
  int v13;
  uint32_t flaga;

  v6 = 0;
  pItem = this->m_pItem_14;
  *gld_cnt = 0;
  *key_cnt = 0;
  v13 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    p_chr = &pItem->chr_5;
    do
    {
      if ( flag )
      {
        if ( (p_chr[-1] & 1) != 0 && *p_chr == this->m_char_13 )
          p_list[v6] = v6;
        else
          p_list[v6] = 0xFF;
        ++v13;
      }
      else if ( (p_chr[-1] & 1) != 0 && *p_chr == this->m_char_13 )
      {
        itemInfo(*(uint16_t *)(p_chr + 0xFFFFFFFB), &info);
        switch ( info.type_2 )
        {
          case 0:
          case 7:
            p_list[(*key_cnt)++] = v6;
            break;
          case 5:
          case 0xC:
            ++*gld_cnt;
            break;
          default:
            break;
        }
      }
      ++v6;
      p_chr += 0xE;
    }
    while ( v6 < this->m_array_num_1C );
  }
  v9 = 0;
  if ( !flag )
  {
    pItem2 = this->m_pItem_14;
    flaga = 0;
    v13 = *gld_cnt + *key_cnt;
    if ( this->m_array_num_1C > 0 )
    {
      do
      {
        if ( (pItem2->be_flag_4 & 1) != 0 && pItem2->chr_5 == this->m_char_13 )
        {
          itemInfo(pItem2->id_0, &info);
          if ( info.type_2 == 5 || info.type_2 == 0xC )
          {
            p_list[flaga + *key_cnt] = v9;
            ++flaga;
          }
        }
        ++v9;
        ++pItem2;
      }
      while ( v9 < this->m_array_num_1C );
    }
    qsort(&p_list[*key_cnt], *gld_cnt, 1u, (_CoreCrtNonSecureSearchSortCompareFunction)gld_cmp);
  }
  return v13;
}

//======================================================================
// cItemMgr::use
// FO: 0x00305670 | RVA: 0x00306270 | VA: 0x00706270 | address: VERIFIED
// 1.1.0 FO: 0x00306090 | RVA: 0x00306C90 | VA: 0x00706C90 | code: same
// called by: ItemCommand::move, PieceCommand::move, cItemMgr::use_0, sceAtGetItem, sceAtGetItem_NoModel
// does: Uses one item from a slot: healing amounts for herbs, sprays, eggs and fish are in this switch.
// call: __thiscall
//======================================================================
bool cItemMgr::use(cItemMgr *this, cItem *pItem)
{
  bool result;
  uint32_t id2;
  uint16_t num2;
  char v6;
  int v7;
  int v8;
  int v9;
  int16_t life_add;
  bool flag;
  bool healingRet;
  int16_t life_add2;
  int16_t life_add3;
  ITEM_INFO info;

  if ( !pItem )
    return 0;
  id2 = pItem->id_0;
  itemInfo(pItem->id_0, &info);
  if ( info.type_2 == 1 )
    return 0;
  num2 = pItem->num_2;
  if ( !num2 )
    return 0;
  switch ( id2 )
  {
    case 1:
    case 2:
    case 0xE:
    case 0x17:
    case 0x35:
      pItem->num_2 = num2 - 1;
      goto LABEL_40;
    case 5:
    case 0x14:
      life_add2 = 0x960;
      goto LABEL_26;
    case 6:
      life_add2 = 0x258;
      goto LABEL_26;
    case 8:
      life_add2 = 0x190;
LABEL_26:
      if ( !healing(life_add2) )
        return 0;
      --pItem->num_2;
      goto LABEL_40;
    case 9:
      life_add3 = 0x320;
      goto LABEL_29;
    case 0xA:
    case 0x13:
    case 0x97:
      healingRet = healing(0x960);
      goto LABEL_23;
    case 0x12:
      life_add3 = 0x514;
      goto LABEL_29;
    case 0x15:
    case 0x16:
      v6 = 0;
      if ( !this->m_to_whom_12 )
      {
        if ( pG->curPlType_4FC8 != PlayerType_Ashley )
        {
          *(uint32_t *)&info.id_0 = 4 * (5 * pG->playerHpMax_4FB6 - 0x1770);
          v7 = (int)((double)*(int *)&info.id_0 / 1200.0 + 0.5);
          if ( v7 < 0x14 )
          {
            pG->playerHpMax_4FB6 = 0x4B0;
            *(uint32_t *)&info.id_0 = (0x4B0 * v7 + 0x4B0) / 0x14;
            pG->playerHpMax_4FB6 += (int)((double)*(int *)&info.id_0 + 0.5);
            v6 = 1;
          }
          goto LABEL_16;
        }
        goto LABEL_12;
      }
      if ( pG->curPlType_4FC8 == PlayerType_Ashley )
      {
LABEL_12:
        *(uint32_t *)&info.id_0 = 5 * pG->playerHpMax_4FB6 - 0xBB8;
        v8 = (int)((double)*(int *)&info.id_0 / 600.0 + 0.5);
        if ( v8 < 5 )
        {
          pG->playerHpMax_4FB6 = 0x258;
          *(uint32_t *)&info.id_0 = (0x258 * v8 + 0x258) / 5;
          pG->playerHpMax_4FB6 += (int)((double)*(int *)&info.id_0 + 0.5);
          v6 = 1;
        }
        goto LABEL_16;
      }
      *(uint32_t *)&info.id_0 = 5 * pG->subHpMax_4FBA - 0xBB8;
      v9 = (int)((double)*(int *)&info.id_0 / 600.0 + 0.5);
      if ( v9 < 5 )
      {
        pG->subHpMax_4FBA = 0x258;
        *(uint32_t *)&info.id_0 = (0x258 * v9 + 0x258) / 5;
        pG->subHpMax_4FBA += (int)((double)*(int *)&info.id_0 + 0.5);
        v6 = 1;
      }
LABEL_16:
      if ( pItem->id_0 == 0x15 )
      {
        life_add = 0x960;
      }
      else
      {
        if ( pItem->id_0 != 0x16 )
          goto LABEL_21;
        life_add = 0x258;
      }
      flag = !healing(life_add);
      healingRet = 1;
      if ( !flag )
        goto LABEL_22;
LABEL_21:
      healingRet = 0;
LABEL_22:
      if ( v6 )
        goto LABEL_24;
LABEL_23:
      if ( !healingRet )
        return 0;
LABEL_24:
      --pItem->num_2;
LABEL_40:
      if ( !pItem->num_2 )
        pItem->be_flag_4 = 0;
      result = 1;
      break;
    case 0x95:
      life_add3 = 0x384;
LABEL_29:
      if ( !healing(life_add3) )
        return 0;
      goto LABEL_39;
    default:
      if ( ((0x80000000 >> (id2 & 0x1F)) & this->m_pAvailable_0[id2 >> 5]) == 0 )
        return 0;
      cItemMgr::flagclear(this);
      this->used_id_8 = pItem->id_0;
      if ( pItem->id_0 != 0x84 && pItem->id_0 != 0x92 )
LABEL_39:
        --pItem->num_2;
      goto LABEL_40;
  }
  return result;
}

//======================================================================
// cItemMgr::weaponId
// FO: 0x00305B00 | RVA: 0x00306700 | VA: 0x00706700 | address: VERIFIED
// 1.1.0 FO: 0x00306520 | RVA: 0x00307120 | VA: 0x00707120 | code: same
// called by: SsItemExamine::move, cItemMgr::arm, cItemMgr::combine, cItemMgr::partsCombine, cItemMgr::reload_0, cItemMgr::reloadable_0
// does: Returns the effective item id of a weapon, taking attached parts (stock, scope...) into account.
// call: __thiscall
//======================================================================
ITEM_ID cItemMgr::weaponId(cItemMgr *this, cItem *pItem)
{
  cItem *pItem2;
  int array_num;
  int v4;
  cItem *item;
  ITEM_ID id2;
  uint8_t *p_chr;
  ITEM_ID v9;
  ITEM_ID id3;
  ITEM_INFO v11;
  cItemMgr *itemMgr;
  ITEM_INFO info;
  uint32_t v14;

  pItem2 = this->m_pItem_14;
  array_num = this->m_array_num_1C;
  v4 = 0;
  itemMgr = this;
  if ( array_num <= 0 )
  {
LABEL_5:
    v14 = 0xFFFFFFFF;
  }
  else
  {
    item = pItem2;
    while ( pItem != item )
    {
      ++v4;
      ++item;
      if ( v4 >= array_num )
        goto LABEL_5;
    }
    v14 = v4;
  }
  id2 = pItem->id_0;
  id3 = pItem->id_0;
  pItem = (cItem *)pItem->id_0;
  itemInfo(id3, &info);
  if ( info.type_2 != 1 )
    return id2;
  if ( array_num > 0 )
  {
    p_chr = &pItem2->chr_5;
    *(uint32_t *)&info.id_0 = array_num;
    do
    {
      if ( (p_chr[-1] & 1) != 0 && *p_chr == itemMgr->m_char_13 )
      {
        v9 = *(uint16_t *)(p_chr + 0xFFFFFFFB);
        itemInfo(v9, &v11);
        if ( v11.type_2 == 9 && *(uint16_t *)(p_chr + 1) == 1 && v14 == *(uint16_t *)(p_chr + 3) )
          itemCombine((ITEM_ID)pItem, v9, (ITEM_ID *)&pItem);
      }
      p_chr += 0xE;
      --*(uint32_t *)&info.id_0;
    }
    while ( *(uint32_t *)&info.id_0 );
  }
  return (uint16_t)pItem;
}

//======================================================================
// cItemMgr::weaponParts
// FO: 0x00305C00 | RVA: 0x00306800 | VA: 0x00706800 | address: VERIFIED
// 1.1.0 FO: 0x00306620 | RVA: 0x00307220 | VA: 0x00707220 | code: same
// called by: pzzlEquipDisp
// does: Returns the `no`-th part attached to a weapon, or 0.
// call: __thiscall
//======================================================================
cItem *cItemMgr::weaponParts(cItemMgr *this, cItem *pWep, int no)
{
  cItem *pItem;
  int array_num;
  int v6;
  int v7;
  cItem *item;
  int v9;
  ITEM_INFO info;
  cItemMgr *itemMgr;
  int v13;
  uint32_t pWepa;

  pItem = this->m_pItem_14;
  array_num = this->m_array_num_1C;
  v6 = 0;
  v7 = 0;
  itemMgr = this;
  if ( array_num <= 0 )
  {
LABEL_5:
    pWepa = 0xFFFFFFFF;
  }
  else
  {
    item = pItem;
    while ( pWep != item )
    {
      ++v7;
      ++item;
      if ( v7 >= array_num )
        goto LABEL_5;
    }
    pWepa = v7;
  }
  v13 = 0;
  if ( !pWep || array_num <= 0 )
    return 0;
  while ( 1 )
  {
    if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == itemMgr->m_char_13 )
    {
      itemInfo(pItem->id_0, &info);
      if ( info.type_2 == 9 && pItem->weapon_6[0] == 1 && pWepa == pItem->weapon_6[1] )
      {
        v9 = v13++;
        if ( v9 == no )
          break;
      }
    }
    ++v6;
    ++pItem;
    if ( v6 >= array_num )
      return 0;
  }
  return pItem;
}

//======================================================================
// cItemMgr::bulletNum_1
// FO: 0x00305CE0 | RVA: 0x003068E0 | VA: 0x007068E0 | address: VERIFIED
// 1.1.0 FO: 0x00306700 | RVA: 0x00307300 | VA: 0x00707300 | code: same
// GameCube name: cItemMgr::bulletNum
// called by: cItemMgr::bulletNumCurrent, cItemMgr::bulletNum_0
// call: __thiscall
//======================================================================
uint16_t cItemMgr::bulletNum_1(cItemMgr *this, cItem *pWep)
{
  uint16_t result;
  int id2;
  ITEM_INFO info;

  if ( !pWep )
    return 0;
  id2 = pWep->id_0;
  itemInfo(pWep->id_0, &info);
  if ( info.type_2 == 1 )
  {
    switch ( id2 )
    {
      case 0x10:
        result = cItemMgr::num_0(this, ITEM_BULLET_BOW_GUN);
        break;
      case 0x34:
      case 0x37:
      case 0x53:
        if ( WeaponId2ChargeNum(id2, (char)(((pWep->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
          result = 1;
        else
          result = pWep->weapon_6[1] >> 3;
        break;
      case 0x52:
        result = cItemMgr::num_0(this, ITEM_BULLET_ARROW);
        break;
      default:
        result = pWep->weapon_6[1] >> 3;
        break;
    }
  }
  else if ( info.type_2 == 3 || info.type_2 == 6 && (uint32_t)(id2 - 8) <= 2 )
  {
    return pWep->num_2;
  }
  else
  {
    return 0;
  }
  return result;
}

//======================================================================
// cItemMgr::save
// FO: 0x00305E80 | RVA: 0x00306A80 | VA: 0x00706A80 | address: VERIFIED
// 1.1.0 FO: 0x003068A0 | RVA: 0x003074A0 | VA: 0x007074A0 | code: same
// called by: R22C_WORK::itemSave, cGameSave::save
// does: Writes the whole inventory into the save data.
// call: __thiscall
//======================================================================
uint16_t cItemMgr::save(cItemMgr *this, uint16_t *a2)
{
  cItem *pItem;
  uint16_t *v4;
  int v5;
  uint16_t *p_num;
  int v7;
  uint16_t *v8;
  uint16_t v9;
  cItemMgr *itemMgr;
  uint16_t result;
  ITEM_INFO info;
  cItem *item;
  cItemMgr *itemMgr2;
  int v15;

  pItem = this->m_pItem_14;
  v4 = a2 + 2;
  itemMgr2 = this;
  *(uint32_t *)&info.id_0 = a2 + 2;
  item = pItem;
  a2[1] = 0xFFFF;
  v5 = 0x180;
  do
  {
    bzero(v4, 0xCu);
    *v4 = 0xFFFF;
    v4 += 6;
    --v5;
  }
  while ( v5 );
  v15 = 0;
  if ( this->m_array_num_1C <= 0 )
  {
    *a2 = this->m_wep_id_10;
    return (uint16_t)a2;
  }
  else
  {
    p_num = &item->num_2;
    v7 = *(uint32_t *)&info.id_0 + 2;
    do
    {
      v8 = (uint16_t *)(v7 - 2);
      bzero((void *)(v7 - 2), 0xCu);
      if ( (p_num[1] & 1) != 0 )
      {
        v9 = p_num[-1];
        *v8 = v9;
        if ( *((uint8_t *)p_num + 3) == 1 )
          *v8 = v9 | 0x8000;
        itemInfo(p_num[-1], &info);
        switch ( info.type_2 )
        {
          case 1:
            *(uint16_t *)v7 = p_num[2];
            *(uint16_t *)(v7 + 2) = p_num[3];
            break;
          case 9:
            *(uint16_t *)v7 = p_num[2];
            *(uint16_t *)(v7 + 2) = p_num[3];
            break;
          case 0xA:
            *(uint16_t *)v7 = *p_num;
            *(uint16_t *)(v7 + 2) = *((uint8_t *)p_num + 4);
            break;
          default:
            *(uint16_t *)v7 = *p_num;
            break;
        }
        *(uint8_t *)(v7 + 6) = *((uint8_t *)p_num + 8);
        *(uint8_t *)(v7 + 7) = *((uint8_t *)p_num + 9);
        *(uint8_t *)(v7 + 8) = *((uint8_t *)p_num + 0xA);
        *(uint8_t *)(v7 + 9) = *((uint8_t *)p_num + 0xB);
      }
      else
      {
        *v8 = 0xFFFF;
      }
      itemMgr = itemMgr2;
      if ( p_num + 0xFFFFFFFF == (uint16_t *)itemMgr2->m_pWep_C )
        a2[1] = v15;
      v7 += 0xC;
      p_num += 7;
      ++v15;
    }
    while ( v15 < itemMgr->m_array_num_1C );
    result = itemMgr->m_wep_id_10;
    *a2 = result;
  }
  return result;
}

//======================================================================
// cItemMgr::offboardCheck
// FO: 0x00306040 | RVA: 0x00306C40 | VA: 0x00706C40 | address: VERIFIED
// 1.1.0 FO: 0x00306A60 | RVA: 0x00307660 | VA: 0x00707660 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cItemMgr::offboardCheck(cItemMgr *this)
{
  int array_num;
  cItem *pItem;
  int v3;
  ITEM_INFO info;
  cItemMgr *itemMgr;

  array_num = this->m_array_num_1C;
  pItem = this->m_pItem_14;
  v3 = 0;
  itemMgr = this;
  if ( array_num <= 0 )
    return 0;
  while ( 1 )
  {
    if ( (pItem->be_flag_4 & 1) == 0 || pItem->chr_5 != this->m_char_13 )
      goto LABEL_9;
    itemInfo(pItem->id_0, &info);
    if ( info.type_2 && (info.type_2 <= 3u || info.type_2 == 6) && !pItem->onboard_D )
      return 1;
    this = itemMgr;
LABEL_9:
    ++v3;
    ++pItem;
    if ( v3 >= array_num )
      return 0;
  }
}

//======================================================================
// cItemMgr::countFiles
// FO: 0x003060D0 | RVA: 0x00306CD0 | VA: 0x00706CD0 | address: VERIFIED
// 1.1.0 FO: 0x00306AF0 | RVA: 0x003076F0 | VA: 0x007076F0 | code: same
// called by: cItemMgr::construct
// does: Counts the files (notes) the current character owns.
// call: __thiscall
//======================================================================
int cItemMgr::countFiles(cItemMgr *this)
{
  int array_num;
  int result;
  int v3;
  cItem *pItem;
  ITEM_INFO info;
  cItemMgr *itemMgr;
  int v7;

  array_num = ItemMgr.m_array_num_1C;
  result = 0;
  v3 = 0;
  itemMgr = this;
  v7 = 0;
  if ( ItemMgr.m_array_num_1C > 0 )
  {
    pItem = ItemMgr.m_pItem_14;
    do
    {
      if ( (*(v3 >= array_num ? (uint8_t *)4 : &pItem->be_flag_4) & 1) != 0
        && *(v3 >= array_num ? (uint8_t *)5 : &pItem->chr_5) == itemMgr->m_char_13 )
      {
        itemInfo((v3 >= array_num ? 0 : pItem)->id_0, &info);
        if ( info.type_2 == 0xA )
          ++v7;
      }
      ++v3;
      ++pItem;
    }
    while ( v3 < array_num );
    return v7;
  }
  return result;
}

//======================================================================
// cItemMgr::construct
// FO: 0x00306160 | RVA: 0x00306D60 | VA: 0x00706D60 | address: VERIFIED
// 1.1.0 FO: 0x00306B80 | RVA: 0x00307780 | VA: 0x00707780 | code: same
// called by: BuyItemNum::move, PutInCase, cItemMgr::get, cItemMgr::load
// call: __thiscall
//======================================================================
void cItemMgr::construct(cItemMgr *this, cItem *pItem, ITEM_ID id)
{
  uint16_t v3;
  int v4;
  int v5;
  uint16_t v6;
  uint16_t v7;
  int level2;
  ITEM_INFO info;
  cItemMgr *itemMgr;

  itemMgr = this;
  pItem->id_0 = id;
  pItem->be_flag_4 = 1;
  pItem->num_2 = 0;
  *(uint32_t *)&pItem->pos_x_A = 0;
  pItem->chr_5 = this->m_char_13;
  itemInfo(id, &info);
  if ( info.type_2 != 1 )
    goto LABEL_23;
  if ( id == ITEM_THOMPSON )
  {
    v3 = 0x6006;
  }
  else
  {
    if ( id == ITEM_PUNISHER )
    {
      pItem->id_0 = 0x21;
      if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_SUB_PERFECT) != 0 )
        pItem->weapon_6[0] = pItem->weapon_6[0] & 0xFFF0 | 1;
      else
        pItem->weapon_6[0] &= 0xFFF0u;
      pItem->weapon_6[0] &= 0xFu;
      goto LABEL_11;
    }
    v3 = 0;
  }
  pItem->weapon_6[0] = v3;
LABEL_11:
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    switch ( id )
    {
      case '\'':
        v4 = 6;
        break;
      case '/':
        v4 = 2;
        break;
      case '0':
        v4 = 1;
        break;
      case 'G':
        v4 = 3;
        break;
      case 'S':
        v4 = 5;
        break;
      default:
        v4 = 0;
        break;
    }
    v5 = v4;
    pItem->weapon_6[0] ^= (pItem->weapon_6[0] ^ (ada_weapon_level[v4].power_2 - 1)) & 0xF;
    v6 = pItem->weapon_6[0] ^ (pItem->weapon_6[0] ^ (0x10 * (ada_weapon_level[v4].speed_3 - 1))) & 0xF0;
    pItem->weapon_6[0] = v6;
    v7 = v6 ^ (v6 ^ ((ada_weapon_level[v5].reload_4 - 1) << 8)) & 0xF00;
    pItem->weapon_6[0] = v7;
    pItem->weapon_6[0] = v7 & 0xFFF | ((ada_weapon_level[v5].bullet_5 - 1) << 0xC);
  }
  level2 = (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1);
  pItem->weapon_6[1] &= 0xFFF8u;
  if ( WeaponId2ChargeNum(id, level2) == 0x8000 )
    pItem->weapon_6[1] = (8 * WeaponId2ChargeNum(id, 1)) | pItem->weapon_6[1] & 7;
  else
    pItem->weapon_6[1] = (8 * WeaponId2ChargeNum(id, level2)) | pItem->weapon_6[1] & 7;
LABEL_23:
  itemInfo(id, &info);
  if ( info.type_2 == 9 )
    *(uint32_t *)pItem->weapon_6 = 0xFFFF0000;
  itemInfo(id, &info);
  if ( info.type_2 == 0xA )
    LOBYTE(pItem->weapon_6[0]) = cItemMgr::countFiles(itemMgr);
}

//======================================================================
// cItemMgr::get
// FO: 0x00306460 | RVA: 0x00307060 | VA: 0x00707060 | address: VERIFIED
// 1.1.0 FO: 0x00306E80 | RVA: 0x00307A80 | VA: 0x00707A80 | code: same
// called by: PutInCase, R22C_WORK::itemCopy, SsFileMain::init, SsPzzlMain::init, buyItem, cCap::receiveItem, cItemMgr::combine, cItemMgr::gameInit (+13 more)
// does: Gives an item to the player. Money, time and point bonuses are applied at once; other items go into a slot.
// call: __thiscall
//======================================================================
bool cItemMgr::get(cItemMgr *this, ITEM_ID id, uint16_t num)
{
  ITEM_ID id2;
  bool result;
  uint16_t num2;
  cItem *pItem;
  int v8;
  int maxNum;
  ITEM_ID id3;
  int num3;
  cItem *pItem2;
  int v13;
  ITEM_INFO v14;
  ITEM_INFO info;

  id2 = id;
  switch ( id )
  {
    case ITEM_INGOT_BAR:
      if ( num )
        pG->goldAmount_4FA8 += 0x3E8 * num;
      else
        pG->goldAmount_4FA8 += 0x1388;
      result = 1;
      break;
    case ITEM_TIME_BONUS:
      this->m_bonus_time_28 = num;
      MercSysSetAddTime(num);
      pG->time_bonus_4F82 = this->m_bonus_time_28;
      result = 1;
      break;
    case ITEM_POINT_BONUS:
      num2 = num;
      if ( !num )
        num2 = 0x1E;
      this->m_bonus_point_2C = num2;
      MercSysSetBonusTime(0x1E * num2);
      result = 1;
      break;
    case ITEM_GOLD_BOX_S_STD:
      if ( num )
        pG->goldAmount_4FA8 += 0xA * num;
      else
        pG->goldAmount_4FA8 += 0x12C;
      result = 1;
      break;
    case ITEM_GOLD_BOX_L_STD:
      if ( num )
        pG->goldAmount_4FA8 += 0x64 * num;
      else
        pG->goldAmount_4FA8 += 0xBB8;
      result = 1;
      break;
    default:
      itemInfo(id, &info);
      switch ( info.type_2 )
      {
        case 5:
        case 0xA:
        case 0xC:
        case 0xD:
          pItem = this->m_pItem_14;
          v8 = 0;
          if ( this->m_array_num_1C <= 0 )
            goto LABEL_27;
          while ( (pItem->be_flag_4 & 1) == 0 || pItem->chr_5 != this->m_char_13 || id != pItem->id_0 )
          {
LABEL_26:
            ++v8;
            ++pItem;
            if ( v8 >= this->m_array_num_1C )
            {
LABEL_27:
              id2 = id;
              goto LABEL_28;
            }
          }
          if ( !num )
          {
            itemInfo(pItem->id_0, &info);
            num = info.defNum_3;
          }
          itemInfo(id, &v14);
          switch ( v14.type_2 )
          {
            case 5:
            case 0xC:
              id3 = pItem->id_0;
              itemInfo(pItem->id_0, &v14);
              num3 = pItem->num_2;
              if ( num3 + num > v14.maxNum_4 )
              {
                pItem->num_2 = GetItemMaxQuantity(id3);
LABEL_36:
                result = 1;
              }
              else
              {
                pItem->num_2 = num + num3;
                result = 1;
              }
              break;
            case 0xA:
            case 0xD:
              goto LABEL_36;
            default:
              goto LABEL_26;
          }
          break;
        default:
LABEL_28:
          itemInfo(id2, &info);
          if ( info.type_2 == 1 || info.type_2 == 9 )
          {
            maxNum = 1;
            num = 1;
          }
          else
          {
            if ( !num )
              num = info.defNum_3;
            maxNum = info.maxNum_4;
          }
          if ( num > maxNum )
            num = maxNum;
          pItem2 = this->m_pItem_14;
          v13 = 0;
          this->m_pNew_18 = 0;
          if ( this->m_array_num_1C <= 0 )
            goto LABEL_45;
          while ( (pItem2->be_flag_4 & 1) != 0 )
          {
            ++v13;
            ++pItem2;
            if ( v13 >= this->m_array_num_1C )
              return this->m_pNew_18 != 0;
          }
          this->m_pNew_18 = pItem2;
          cItemMgr::construct(this, pItem2, id2);
          pItem2->num_2 = num;
LABEL_45:
          result = this->m_pNew_18 != 0;
          break;
      }
      break;
  }
  return result;
}

//======================================================================
// cItemMgr::use_0
// FO: 0x00306830 | RVA: 0x00307430 | VA: 0x00707430 | address: VERIFIED
// 1.1.0 FO: 0x00307250 | RVA: 0x00307E50 | VA: 0x00707E50 | code: same
// GameCube name: cItemMgr::use
// called by: nobody found
// does: Finds item `id` in the inventory and uses it.
// call: __thiscall
//======================================================================
bool cItemMgr::use_0(cItemMgr *this, ITEM_ID id)
{
  cItem *item;

  item = cItemMgr::search(this, id);
  return cItemMgr::use(this, item);
}

//======================================================================
// cItemMgr::partsCombine
// FO: 0x00306860 | RVA: 0x00307460 | VA: 0x00707460 | address: VERIFIED
// 1.1.0 FO: 0x00307280 | RVA: 0x00307E80 | VA: 0x00707E80 | code: same
// called by: cItemMgr::combine
// does: Attaches a part to a weapon and detaches it from its previous weapon.
// call: __thiscall
//======================================================================
bool cItemMgr::partsCombine(cItemMgr *this, cItem *pWeapon, cItem *pParts)
{
  bool result;
  cItem *pWep;
  int weapon;
  cItem *item;
  int array_num;
  cItem *pItem;
  int v10;
  cItem *pItem2;
  int v12;
  uint8_t *p_chr;
  int v14;
  int v15;
  uint16_t *v16;
  cItem *item2;
  int v18;
  cItem *pItem3;
  cItem *pWep2;
  uint32_t v21[2];
  ITEM_INFO info;
  int array_num2;
  uint32_t v24;
  int v25;
  ITEM_ID dst;

  result = itemCombine(pWeapon->id_0, pParts->id_0, &dst);
  HIBYTE(dst) = result;
  if ( result )
  {
    if ( pParts->weapon_6[0] )
    {
      pParts->weapon_6[0] = 0;
      pWep = this->m_pWep_C;
      if ( pWep )
      {
        weapon = pParts->weapon_6[1];
        item = weapon >= this->m_array_num_1C ? 0 : &this->m_pItem_14[weapon];
        if ( pWep == item )
          this->m_wep_id_10 = cItemMgr::weaponId(this, this->m_pWep_C);
      }
      pParts->weapon_6[1] = 0xFFFF;
    }
    array_num = this->m_array_num_1C;
    pItem = this->m_pItem_14;
    v10 = 0;
    if ( array_num <= 0 )
    {
LABEL_14:
      v24 = 0xFFFFFFFF;
    }
    else
    {
      pItem2 = this->m_pItem_14;
      while ( pWeapon != pItem2 )
      {
        ++v10;
        ++pItem2;
        if ( v10 >= array_num )
          goto LABEL_14;
      }
      v24 = v10;
    }
    v12 = 0;
    v21[0] = 0;
    v21[1] = 0;
    v25 = 0;
    if ( array_num > 0 )
    {
      p_chr = &pItem->chr_5;
      array_num2 = array_num;
      do
      {
        if ( (p_chr[-1] & 1) != 0 && *p_chr == this->m_char_13 )
        {
          itemInfo(*(uint16_t *)(p_chr + 0xFFFFFFFB), &info);
          if ( info.type_2 == 9 && *(uint16_t *)(p_chr + 1) == 1 && v24 == *(uint16_t *)(p_chr + 3) )
          {
            v14 = v25;
            v21[v25] = p_chr + 0xFFFFFFFB;
            v25 = v14 + 1;
          }
        }
        p_chr += 0xE;
        --array_num2;
      }
      while ( array_num2 );
      v12 = v21[0];
    }
    v15 = 0;
    if ( v25 <= 0 )
    {
      item2 = pParts;
    }
    else
    {
      do
      {
        v16 = (uint16_t *)v21[v15];
        item2 = pParts;
        if ( *v16 == pParts->id_0 )
        {
          v16[3] = 0;
          v16[4] = 0xFFFF;
          v21[v15] = 0;
        }
        ++v15;
      }
      while ( v15 < v25 );
      v12 = v21[0];
    }
    if ( v25 == 1 && v12 )
      *(uint32_t *)(v12 + 6) = 0xFFFF0000;
    v18 = 0;
    if ( this->m_array_num_1C <= 0 )
    {
LABEL_39:
      LOWORD(v18) = 0xFFFF;
    }
    else
    {
      pItem3 = this->m_pItem_14;
      while ( pWeapon != pItem3 )
      {
        ++v18;
        ++pItem3;
        if ( v18 >= this->m_array_num_1C )
          goto LABEL_39;
      }
    }
    item2->weapon_6[1] = v18;
    item2->weapon_6[0] = 1;
    pWep2 = this->m_pWep_C;
    if ( pWep2 )
    {
      if ( pWep2 == pWeapon )
        this->m_wep_id_10 = cItemMgr::weaponId(this, this->m_pWep_C);
    }
    return HIBYTE(dst);
  }
  return result;
}

//======================================================================
// cItemMgr::arm
// FO: 0x00306A80 | RVA: 0x00307680 | VA: 0x00707680 | address: VERIFIED
// 1.1.0 FO: 0x003074A0 | RVA: 0x003080A0 | VA: 0x007080A0 | code: same
// called by: LvUpConfirm::move, PieceCommand::move, R22C_WORK::weaponSelect, SellConfirm::move, SsPzzlMain::quit, WeaponChange, cItemMgr::erase, cItemMgr::gameInit (+12 more)
// does: Equips a weapon or grenade and copies its four upgrade levels into pG.
// call: __thiscall
//======================================================================
bool cItemMgr::arm(cItemMgr *this, cItem *pItem)
{
  ITEM_ID id2;
  ITEM_INFO info;

  if ( pItem )
  {
    if ( this->m_char_13 == 1 || !pItem->num_2 )
    {
      return 0;
    }
    else
    {
      id2 = pItem->id_0;
      itemInfo(pItem->id_0, &info);
      if ( info.type_2 == 1 || (itemInfo(id2, &info), info.type_2 == 3) || j_j_itemInfo_0(id2) == 6 )
      {
        this->m_pWep_C = pItem;
        this->m_wep_id_10 = cItemMgr::weaponId(this, pItem);
        pItem->weapon_6[1] &= 0xFFF8u;
        itemInfo(pItem->id_0, &info);
        if ( info.type_2 == 1 )
        {
          pG->weapon_lv_power_4FC3 = pItem->weapon_6[0] & 0xF;
          pG->weapon_lv_speed_4FC4 = (LOBYTE(pItem->weapon_6[0]) >> 4) & 0xF;
          pG->weapon_lv_reload_4FCA = HIBYTE(pItem->weapon_6[0]) & 0xF;
          pG->weapon_lv_blt_4FC5 = (pItem->weapon_6[0] >> 0xC) & 0xF;
        }
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    this->m_pWep_C = 0;
    this->m_wep_id_10 = 0x800;
    return 1;
  }
}

//======================================================================
// cItemMgr::reloadable_0
// FO: 0x00306BD0 | RVA: 0x003077D0 | VA: 0x007077D0 | address: VERIFIED
// 1.1.0 FO: 0x003075F0 | RVA: 0x003081F0 | VA: 0x007081F0 | code: same
// GameCube name: cItemMgr::reloadable
// called by: cItemMgr::reload_0, cItemMgr::reloadable
// does: Tells whether a weapon is not full and ammo for it is in the inventory.
// call: __thiscall
//======================================================================
bool cItemMgr::reloadable_0(cItemMgr *this, cItem *pItem, uint32_t flag)
{
  ITEM_ID weaponIdRet;
  int level2;
  uint8_t bllt_type;
  ITEM_ID weaponId2BulletIdRet;
  ITEM_ID id2;
  ITEM_ID weaponId2BulletIdRet2;
  bool flag2;

  flag2 = 0;
  if ( !pItem )
    return 0;
  weaponIdRet = cItemMgr::weaponId(this, pItem);
  if ( weaponIdRet == ITEM_KRAUSER_BOW || weaponIdRet == ITEM_BOW_GUN )
    return 0;
  level2 = (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1);
  if ( WeaponId2ChargeNum(weaponIdRet, level2) == 0x8000 )
    return 1;
  if ( (uint16_t)(pItem->weapon_6[1] >> 3) < WeaponId2ChargeNum(weaponIdRet, level2) )
  {
    bllt_type = pItem->weapon_6[1] & 7;
    weaponId2BulletIdRet = WeaponId2BulletId(weaponIdRet, bllt_type);
    if ( cItemMgr::search(this, weaponId2BulletIdRet) )
      return 1;
    if ( flag )
    {
      id2 = pItem->id_0;
      if ( pItem->id_0 == 0x36 || id2 == ITEM_MINE_SC )
      {
        weaponId2BulletIdRet2 = WeaponId2BulletId(id2, bllt_type == 0);
        if ( cItemMgr::search(this, weaponId2BulletIdRet2) )
          return 1;
      }
    }
  }
  return flag2;
}

//======================================================================
// cItemMgr::bulletNum_0
// FO: 0x00306D10 | RVA: 0x00307910 | VA: 0x00707910 | address: VERIFIED
// 1.1.0 FO: 0x00307730 | RVA: 0x00308330 | VA: 0x00708330 | code: same
// GameCube name: cItemMgr::bulletNum
// called by: adaModelInit, cItemMgr::bulletNumCurrent, cItemMgr::bulletNumTotal, hunkModelInit, klauserModelInit, leonModelInit, wep13Init, wep19Init (+5 more)
// call: __thiscall
//======================================================================
uint16_t cItemMgr::bulletNum_0(cItemMgr *this, ITEM_ID wep_id)
{
  cItem *pItem;
  int array_num;
  uint16_t v6;

  pItem = this->m_pItem_14;
  v6 = 0;
  if ( wep_id == ITEM_OMAKE_RPG )
    return 1;
  if ( this->m_array_num_1C > 0 )
  {
    array_num = this->m_array_num_1C;
    do
    {
      if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == this->m_char_13 && pItem->id_0 == wep_id )
        v6 += cItemMgr::bulletNum_1(this, pItem);
      ++pItem;
      --array_num;
    }
    while ( array_num );
  }
  return v6;
}

//======================================================================
// cItemMgr::load
// FO: 0x00306D90 | RVA: 0x00307990 | VA: 0x00707990 | address: VERIFIED
// 1.1.0 FO: 0x003077B0 | RVA: 0x003083B0 | VA: 0x007083B0 | code: same
// called by: cGameSave::load, r22c_gameEnd
// does: Rebuilds the inventory from the save data.
// call: __thiscall
//======================================================================
uint16_t cItemMgr::load(cItemMgr *this, uint16_t *a2)
{
  int v2;
  cItem *pItem;
  uint16_t *v4;
  uint16_t v5;
  int v6;
  uint16_t v7;
  int v8;
  uint16_t result;
  ITEM_ID id2;
  ITEM_INFO info;
  cItemMgr *itemMgr;
  int v13;

  v2 = 0;
  pItem = this->m_pItem_14;
  itemMgr = this;
  this->m_pWep_C = 0;
  v13 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    v4 = a2 + 3;
    do
    {
      v5 = v4[-1];
      if ( v5 == 0xFFFF )
      {
        pItem->be_flag_4 = 0;
      }
      else
      {
        v6 = v4[-1] >> 0xF;
        cItemMgr::construct(this, pItem, v5 & 0x7FFF);
        id2 = pItem->id_0;
        pItem->chr_5 = (v6 & 1) != 0;
        itemInfo(id2, &info);
        if ( info.type_2 == 1 || info.type_2 == 9 )
        {
          pItem->weapon_6[0] = *v4;
          v7 = v4[1];
          pItem->num_2 = 1;
          pItem->weapon_6[1] = v7;
        }
        else if ( info.type_2 == 0xA )
        {
          pItem->num_2 = *v4;
          LOBYTE(pItem->weapon_6[0]) = *((uint8_t *)v4 + 2);
        }
        else
        {
          pItem->num_2 = *v4;
        }
        pItem->pos_x_A = *((uint8_t *)v4 + 6);
        pItem->pos_y_B = *((uint8_t *)v4 + 7);
        this = itemMgr;
        pItem->orientation_C = *((uint8_t *)v4 + 8);
        v2 = v13;
        pItem->onboard_D = *((uint8_t *)v4 + 9);
      }
      v8 = a2[1];
      if ( (uint16_t)v8 != 0xFFFF && v2 == v8 )
        this->m_pWep_C = pItem;
      ++v2;
      v4 += 6;
      ++pItem;
      v13 = v2;
    }
    while ( v2 < this->m_array_num_1C );
  }
  result = *a2;
  this->m_wep_id_10 = *a2;
  return result;
}

//======================================================================
// cItemMgr::takeOver
// FO: 0x00306EF0 | RVA: 0x00307AF0 | VA: 0x00707AF0 | address: VERIFIED
// 1.1.0 FO: 0x00307910 | RVA: 0x00308510 | VA: 0x00708510 | code: same
// called by: r206_item_chk, r234_item_chk_mb
// does: Moves Ashley's items to Leon's inventory and recalculates their position in the case.
// call: __thiscall
//======================================================================
bool cItemMgr::takeOver(cItemMgr *this)
{
  bool result;
  int v2;
  double v3;
  double v4;
  int v5;
  char *v6;
  ITEM_ID id2;
  int v8;
  double v9;
  char v10;
  char v11;
  bool flag;
  cItem *item;
  ITEM_ID id3;
  ITEM_ID id4;
  cItemMgr *itemMgr;
  ITEM_ID id5;
  ITEM_INFO v18;
  ITEM_INFO v19;
  ITEM_INFO v20;
  ITEM_INFO info;
  cItemMgr *itemMgr2;
  float v23;
  int v24;
  float v25;
  bool flag2;

  itemMgr2 = this;
  result = 0;
  v2 = 0;
  flag2 = 0;
  v25 = 0.0;
  if ( ItemMgr.m_array_num_1C > 0 )
  {
    v3 = 0.5;
    v4 = 2.0;
    v5 = 0;
    v24 = 0;
    do
    {
      v6 = (char *)ItemMgr.m_pItem_14 + v5;
      if ( (v6[4] & 1) != 0 && v6[5] == 1 )
      {
        id2 = *(uint16_t *)v6;
        itemInfo(*(uint16_t *)v6, &info);
        switch ( info.type_2 )
        {
          case 1:
          case 2:
          case 3:
          case 4:
          case 6:
            v8 = v6[0xB];
            LODWORD(v25) = v6[0xA];
            flag2 = 1;
            v23 = (double)SLODWORD(v25) * v3;
            v25 = (double)v8 * v3;
            v9 = v23 * v4;
            v6[0xA] = (int)((5.0 - v25) * v4);
            v6[0xB] = (int)v9;
            v10 = v6[0xC];
            switch ( v10 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
                v11 = v10 + 1;
                flag = v11 <= 3;
                goto LABEL_9;
              case 4:
              case 5:
              case 6:
              case 7:
                v11 = v10 + 1;
                flag = v11 <= 7;
LABEL_9:
                v6[0xC] = v11;
                if ( !flag )
                  v6[0xC] = v11 - 4;
                break;
              default:
                break;
            }
            v6[0xD] = 0;
            break;
          case 5:
          case 0xC:
            item = cItemMgr::search(&ItemMgr, id2);
            if ( item )
            {
              id3 = item->id_0;
              item->num_2 += *((uint16_t *)v6 + 1);
              itemInfo(id3, &v20);
              if ( item->num_2 > v20.maxNum_4 )
              {
                itemInfo(id3, &v19);
                item->num_2 = v19.maxNum_4;
              }
              v2 = LODWORD(v25);
              v6[4] = 0;
            }
            break;
          default:
            break;
        }
        id4 = *(uint16_t *)v6;
        id5 = *(uint16_t *)v6;
        v6[5] = 0;
        itemInfo(id5, &v18);
        if ( v18.type_2 == 0xA )
        {
          itemMgr = itemMgr2;
          v6[5] = 1;
          cItemMgr::get(itemMgr, id4, 0);
          v3 = 0.5;
          v4 = 2.0;
        }
      }
      ++v2;
      v5 = v24 + 0xE;
      v25 = *(float *)&v2;
      v24 += 0xE;
    }
    while ( v2 < ItemMgr.m_array_num_1C );
    return flag2;
  }
  return result;
}

//======================================================================
// cItemMgr::erase
// FO: 0x00307140 | RVA: 0x00307D40 | VA: 0x00707D40 | address: VERIFIED
// 1.1.0 FO: 0x00307B60 | RVA: 0x00308760 | VA: 0x00708760 | code: same
// called by: cItemMgr::combine, cItemMgr::dump, cItemMgr::dumpAll, cItemMgr::dumpType, cItemMgr::dump_0, cItemMgr::offboardDump, cItemMgr::set_ada, cItemMgr::set_game (+4 more)
// does: Frees an inventory slot. If it held a weapon, its parts are detached first.
// call: __thiscall
//======================================================================
void cItemMgr::erase(cItemMgr *this, cItem *pItem)
{
  ITEM_ID id2;
  int v4;
  cItem *pItem2;
  cItem *pItem3;
  int i;
  ITEM_ID id3;
  ITEM_INFO v9;
  ITEM_INFO info;

  id2 = pItem->id_0;
  id3 = pItem->id_0;
  pItem->be_flag_4 = 0;
  itemInfo(id3, &info);
  if ( info.type_2 == 1 || id2 == ITEM_OMAKE_RPG )
  {
    v4 = 0;
    if ( ItemMgr.m_array_num_1C <= 0 )
    {
LABEL_9:
      *(uint32_t *)&info.id_0 = 0xFFFFFFFF;
    }
    else
    {
      pItem2 = ItemMgr.m_pItem_14;
      while ( pItem != pItem2 )
      {
        ++v4;
        ++pItem2;
        if ( v4 >= ItemMgr.m_array_num_1C )
          goto LABEL_9;
      }
      *(uint32_t *)&info.id_0 = v4;
    }
    pItem3 = this->m_pItem_14;
    for ( i = 0; i < this->m_array_num_1C; ++pItem3 )
    {
      if ( (pItem3->be_flag_4 & 1) != 0 && pItem3->chr_5 == this->m_char_13 )
      {
        itemInfo(pItem3->id_0, &v9);
        if ( v9.type_2 == 9 && pItem3->weapon_6[0] == 1 && *(uint32_t *)&info.id_0 == pItem3->weapon_6[1] )
          *(uint32_t *)pItem3->weapon_6 = 0xFFFF0000;
      }
      ++i;
    }
    if ( pItem == this->m_pWep_C )
      cItemMgr::arm(&ItemMgr, 0);
  }
  else
  {
    itemInfo(ItemMgr.m_wep_id_10, &info);
    if ( info.type_2 == 1 )
      cItemMgr::arm(&ItemMgr, ItemMgr.m_pWep_C);
  }
}

//======================================================================
// cItemMgr::dump_0
// FO: 0x00307290 | RVA: 0x00307E90 | VA: 0x00707E90 | address: VERIFIED
// 1.1.0 FO: 0x00307CB0 | RVA: 0x003088B0 | VA: 0x007088B0 | code: same
// GameCube name: cItemMgr::dump
// called by: SellConfirm::move, cItemMgr::trigger_0
// does: Removes one unit from a slot and frees the slot when it reaches zero.
// call: __thiscall
//======================================================================
bool cItemMgr::dump_0(cItemMgr *this, cItem *pItem)
{
  uint16_t num2;

  if ( !pItem )
    return 0;
  num2 = pItem->num_2;
  if ( num2 )
    pItem->num_2 = num2 - 1;
  if ( !pItem->num_2 )
    cItemMgr::erase(this, pItem);
  return 1;
}

//======================================================================
// cItemMgr::dumpAll
// FO: 0x003072D0 | RVA: 0x00307ED0 | VA: 0x00707ED0 | address: VERIFIED
// 1.1.0 FO: 0x00307CF0 | RVA: 0x003088F0 | VA: 0x007088F0 | code: same
// called by: ItemCommand::move, PieceCommand::move, SellConfirm::move, SsPzzlMain::quit
// does: Removes a whole stack from the inventory.
// call: __thiscall
//======================================================================
bool cItemMgr::dumpAll(cItemMgr *this, cItem *pItem)
{
  if ( !pItem )
    return 0;
  pItem->num_2 = 0;
  cItemMgr::erase(this, pItem);
  return 1;
}

//======================================================================
// cItemMgr::dumpType
// FO: 0x00307300 | RVA: 0x00307F00 | VA: 0x00707F00 | address: VERIFIED
// 1.1.0 FO: 0x00307D20 | RVA: 0x00308920 | VA: 0x00708920 | code: same
// called by: cGameSave::load
// does: Removes every item of one type (see itemInfo) from the inventory.
// call: __thiscall
//======================================================================
bool cItemMgr::dumpType(cItemMgr *this, uint32_t type)
{
  cItem *pItem;
  int i;
  ITEM_INFO info;

  pItem = this->m_pItem_14;
  for ( i = 0; i < this->m_array_num_1C; ++pItem )
  {
    if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == this->m_char_13 )
    {
      itemInfo(pItem->id_0, &info);
      if ( type == info.type_2 )
      {
        pItem->num_2 = 0;
        cItemMgr::erase(this, pItem);
      }
    }
    ++i;
  }
  return 1;
}

//======================================================================
// cItemMgr::combine
// FO: 0x00307380 | RVA: 0x00307F80 | VA: 0x00707F80 | address: VERIFIED
// 1.1.0 FO: 0x00307DA0 | RVA: 0x003089A0 | VA: 0x007089A0 | code: same
// called by: ItemCombine::move, PieceCombine::move, cItemMgr::combine_0, cItemMgr::reload_0, pzlPlayer::cmbPiece
// does: Combines two slots: merges equal stacks, mixes items, attaches parts, or reloads a weapon.
// call: __thiscall
//======================================================================
bool cItemMgr::combine(cItemMgr *this, cItem *pItem_A, cItem *pItem_B, uint32_t reload_flag)
{
  cItem *item;
  ITEM_ID id2;
  ITEM_ID id3;
  ITEM_ID id4;
  int v10;
  uint16_t weaponId2ChargeNumRet;
  uint16_t num2;
  uint16_t v13;
  cItemMgr *itemMgr;
  cItem *pWep;
  bool flag;
  int v18;
  uint16_t weaponId2ChargeNumRet2;
  uint16_t num3;
  uint16_t v21;
  cItemMgr *itemMgr2;
  ITEM_ID reload_flag2;
  cItemMgr *itemMgr3;
  uint16_t ItemMaxQuantity;
  int num4;
  int v27;
  int num5;
  ITEM_ID id5;
  ITEM_INFO v30;
  ITEM_INFO info;
  ITEM_ID a3[2];
  cItemMgr *itemMgr4;
  bool flag2;
  ITEM_ID a1;
  ITEM_ID pItem_2;
  ITEM_ID pItem_2a;

  itemMgr4 = this;
  flag2 = 0;
  if ( !pItem_A )
    return 0;
  item = pItem_B;
  if ( !pItem_B || pItem_A == pItem_B && pItem_A->num_2 <= 1u )
    return 0;
  if ( reload_flag )
  {
    *(uint32_t *)a3 = cItemMgr::weaponId(this, pItem_A);
    a1 = cItemMgr::weaponId(this, pItem_B);
  }
  else
  {
    id2 = pItem_B->id_0;
    *(uint32_t *)a3 = pItem_A->id_0;
    a1 = id2;
  }
  id3 = pItem_A->id_0;
  itemInfo(pItem_A->id_0, &info);
  if ( info.type_2 != 1 )
  {
    itemInfo(pItem_B->id_0, &v30);
    if ( v30.type_2 != 1 )
    {
      itemInfo(id3, &v30);
      if ( v30.type_2 == 2 || j_j_itemInfo_0(id3) == 3 )
      {
        if ( a3[0] == a1 )
        {
          ItemMaxQuantity = GetItemMaxQuantity(id3);
          num4 = pItem_A->num_2;
          v27 = ItemMaxQuantity - num4;
          if ( v27 )
          {
            num5 = pItem_B->num_2;
            if ( num5 >= v27 )
            {
              pItem_A->num_2 = v27 + num4;
              pItem_B->num_2 -= v27;
            }
            else
            {
              pItem_A->num_2 = num4 + num5;
              pItem_B->num_2 = 0;
            }
            flag2 = 1;
          }
          else
          {
            flag2 = 0;
          }
        }
      }
      else
      {
        flag2 = itemCombine(a3[0], a1, (ITEM_ID *)&reload_flag);
        if ( flag2 )
        {
          --pItem_A->num_2;
          --pItem_B->num_2;
          if ( pItem_A->num_2 )
          {
            cItemMgr::get(itemMgr4, reload_flag, 1u);
          }
          else
          {
            reload_flag2 = reload_flag;
            itemInfo(reload_flag, &v30);
            if ( v30.type_2 == 5 && (itemMgr3 = itemMgr4, cItemMgr::search(itemMgr4, reload_flag2)) )
            {
              cItemMgr::get(itemMgr3, reload_flag2, 1u);
            }
            else
            {
              pItem_A->id_0 = reload_flag2;
              pItem_A->num_2 = 1;
            }
          }
        }
        item = pItem_B;
      }
      goto LABEL_40;
    }
    *(uint32_t *)&info.id_0 = (char)(((pItem_B->weapon_6[0] >> 0xC) & 0xF) + 1);
    itemInfo(id3, &v30);
    if ( v30.type_2 != 2 )
    {
      if ( j_j_itemInfo_0(id3) == 9 )
        flag2 = cItemMgr::partsCombine(itemMgr4, pItem_B, pItem_A);
      goto LABEL_40;
    }
    if ( reload_flag )
    {
      v18 = pItem_B->weapon_6[1] & 7;
      pItem_2a = WeaponId2BulletId(a1, pItem_B->weapon_6[1] & 7);
      if ( a3[0] == pItem_2a )
      {
        weaponId2ChargeNumRet2 = WeaponId2ChargeNum(a1, *(int *)&info.id_0);
        flag2 = reload_main(item, pItem_A, weaponId2ChargeNumRet2);
        goto LABEL_40;
      }
      LOBYTE(reload_flag) = v18 == 0;
      if ( a3[0] != WeaponId2BulletId(a1, v18 == 0) )
        goto LABEL_40;
      num3 = pItem_A->num_2;
      pItem_A->id_0 = pItem_2a;
      v21 = item->weapon_6[1] >> 3;
      pItem_A->num_2 = v21;
      if ( !v21 )
        cItemMgr::erase(itemMgr4, pItem_A);
      itemMgr2 = itemMgr4;
      item->weapon_6[1] = (8 * num3) | reload_flag & 7;
      pWep = itemMgr2->m_pWep_C;
      flag = item == pWep;
      goto LABEL_17;
    }
LABEL_25:
    flag2 = 0;
    return 0;
  }
  id4 = pItem_B->id_0;
  id5 = pItem_B->id_0;
  *(uint32_t *)&info.id_0 = (char)(((pItem_A->weapon_6[0] >> 0xC) & 0xF) + 1);
  itemInfo(id5, &v30);
  if ( v30.type_2 != 2 )
  {
    itemInfo(id4, &v30);
    if ( v30.type_2 == 9 )
      flag2 = cItemMgr::partsCombine(itemMgr4, pItem_A, pItem_B);
    goto LABEL_40;
  }
  if ( !reload_flag )
    goto LABEL_25;
  v10 = pItem_A->weapon_6[1] & 7;
  pItem_2 = WeaponId2BulletId(a3[0], pItem_A->weapon_6[1] & 7);
  if ( a1 != pItem_2 )
  {
    LOBYTE(reload_flag) = v10 == 0;
    if ( a1 != WeaponId2BulletId(a3[0], v10 == 0) )
      goto LABEL_40;
    num2 = item->num_2;
    item->id_0 = pItem_2;
    v13 = pItem_A->weapon_6[1] >> 3;
    item->num_2 = v13;
    if ( !v13 )
      cItemMgr::erase(itemMgr4, item);
    itemMgr = itemMgr4;
    pItem_A->weapon_6[1] = (8 * num2) | reload_flag & 7;
    pWep = itemMgr->m_pWep_C;
    flag = pItem_A == pWep;
LABEL_17:
    if ( flag )
      pG->bullet_type_4FC2 = pWep->weapon_6[1] & 7;
    flag2 = 1;
    goto LABEL_40;
  }
  weaponId2ChargeNumRet = WeaponId2ChargeNum(a3[0], *(int *)&info.id_0);
  flag2 = reload_main(pItem_A, item, weaponId2ChargeNumRet);
LABEL_40:
  if ( !pItem_A->num_2 )
    cItemMgr::erase(itemMgr4, pItem_A);
  if ( !item->num_2 )
    cItemMgr::erase(itemMgr4, item);
  return flag2;
}

//======================================================================
// cItemMgr::reloadable
// FO: 0x00307870 | RVA: 0x00308470 | VA: 0x00708470 | address: VERIFIED
// 1.1.0 FO: 0x00308290 | RVA: 0x00308E90 | VA: 0x00708E90 | code: same
// called by: cObjWep::reloadable
// call: __thiscall
//======================================================================
bool cItemMgr::reloadable(cItemMgr *this)
{
  return cItemMgr::reloadable_0(this, this->m_pWep_C, 0);
}

//======================================================================
// cItemMgr::bulletNumTotal
// FO: 0x00307880 | RVA: 0x00308480 | VA: 0x00708480 | address: VERIFIED
// 1.1.0 FO: 0x003082A0 | RVA: 0x00308EA0 | VA: 0x00708EA0 | code: same
// called by: GetBulletPoint, GetDropBullet, GetDropBulletR11C
// does: Counts all ammo of one kind: loose rounds plus rounds loaded in weapons.
// call: __thiscall
//======================================================================
uint16_t cItemMgr::bulletNumTotal(cItemMgr *this, ITEM_ID bllt_id)
{
  WEAPON_INFO *weaponInfo;
  int v4;
  uint16_t numRet;

  numRet = cItemMgr::num_0(this, bllt_id);
  if ( tbl_num_1521 > 0 )
  {
    weaponInfo = wep_info;
    v4 = tbl_num_1521;
    do
    {
      if ( bllt_id == weaponInfo->bullet_id_6 )
        numRet += cItemMgr::bulletNum_0(this, weaponInfo->weapon_id_0);
      ++weaponInfo;
      --v4;
    }
    while ( v4 );
  }
  return numRet;
}

//======================================================================
// cItemMgr::bulletNumCurrent
// FO: 0x00307900 | RVA: 0x00308500 | VA: 0x00708500 | address: VERIFIED
// 1.1.0 FO: 0x00308320 | RVA: 0x00308F20 | VA: 0x00708F20 | code: same
// called by: PlWepHitCheck2, SubScreenExit, cItemMgr::reload_0, cItemMgr::trigger_0, cObjWep::bulletNum, em10HeadLockCk, em22LockCk, em2cLockCk (+10 more)
// does: Returns the rounds left in the equipped weapon, or the number of grenades left.
// call: __thiscall
//======================================================================
uint16_t cItemMgr::bulletNumCurrent(cItemMgr *this)
{
  ITEM_ID wep_id;
  ITEM_INFO info;

  if ( this->m_char_13 == 1 )
    return 0;
  wep_id = this->m_wep_id_10;
  itemInfo(wep_id, &info);
  if ( info.type_2 == 1 )
    return cItemMgr::bulletNum_1(this, this->m_pWep_C);
  if ( info.type_2 == 3 || info.type_2 == 6 )
    return cItemMgr::bulletNum_0(this, wep_id);
  return 0;
}

//======================================================================
// cItemMgr::offboardDump
// FO: 0x00307980 | RVA: 0x00308580 | VA: 0x00708580 | address: VERIFIED
// 1.1.0 FO: 0x003083A0 | RVA: 0x00308FA0 | VA: 0x00708FA0 | code: same
// called by: PieceSelect::move
// call: __thiscall
//======================================================================
bool cItemMgr::offboardDump(cItemMgr *this, cItem *p_get_item)
{
  cItem *pItem;
  int i;
  ITEM_INFO info;

  pItem = this->m_pItem_14;
  for ( i = 0; i < this->m_array_num_1C; ++pItem )
  {
    if ( (pItem->be_flag_4 & 1) != 0 && pItem->chr_5 == this->m_char_13 )
    {
      itemInfo(pItem->id_0, &info);
      switch ( info.type_2 )
      {
        case 1:
        case 2:
        case 3:
        case 6:
        case 9:
          if ( !pItem->onboard_D )
          {
            if ( p_get_item != pItem )
              cItemMgr::erase(this, pItem);
            if ( this->m_pWep_C == pItem )
            {
              this->m_pWep_C = 0;
              this->m_wep_id_10 = 0x800;
            }
          }
          break;
        default:
          break;
      }
    }
    ++i;
  }
  return 1;
}

//======================================================================
// cItemMgr::dump
// FO: 0x00307A40 | RVA: 0x00308640 | VA: 0x00708640 | address: VERIFIED
// 1.1.0 FO: 0x00308460 | RVA: 0x00309060 | VA: 0x00709060 | code: same
// called by: R308CardKeyUse, cItemMgr::set_char, cItemMgr::set_debug, cItemMgr::set_stage2, cItemMgr::trigger_0, r11e_checkDoor102KeyUse, r306_checkDoor30bKeyUse
// does: Removes one unit of item `id` from the inventory.
// call: __thiscall
//======================================================================
bool cItemMgr::dump(cItemMgr *this, ITEM_ID id)
{
  cItem *item;
  uint16_t num2;

  item = cItemMgr::search(this, id);
  if ( !item )
    return 0;
  num2 = item->num_2;
  if ( num2 )
    item->num_2 = num2 - 1;
  if ( !item->num_2 )
    cItemMgr::erase(this, item);
  return 1;
}

//======================================================================
// cItemMgr::combine_0
// FO: 0x00307A90 | RVA: 0x00308690 | VA: 0x00708690 | address: VERIFIED
// 1.1.0 FO: 0x003084B0 | RVA: 0x003090B0 | VA: 0x007090B0 | code: same
// GameCube name: cItemMgr::combine
// called by: nobody found
// call: __thiscall
//======================================================================
bool cItemMgr::combine_0(cItemMgr *this, ITEM_ID id_A, ITEM_ID id_B, uint32_t reload_flag)
{
  cItem *item;
  cItem *item2;

  item = cItemMgr::search(this, id_A);
  item2 = cItemMgr::search(this, id_B);
  return cItemMgr::combine(this, item, item2, reload_flag);
}

//======================================================================
// cItemMgr::trigger_0
// FO: 0x00307AD0 | RVA: 0x003086D0 | VA: 0x007086D0 | address: VERIFIED
// 1.1.0 FO: 0x003084F0 | RVA: 0x003090F0 | VA: 0x007090F0 | code: same
// GameCube name: cItemMgr::trigger
// called by: cItemMgr::trigger, cItemMgr::trigger_1
// does: Spends one round (or one grenade/arrow) from a slot. Returns 0 when it is empty.
// call: __thiscall
//======================================================================
bool cItemMgr::trigger_0(cItemMgr *this, cItem *pItem)
{
  int id2;
  uint16_t weapon;
  ITEM_INFO info;

  if ( !pItem )
    return 0;
  id2 = pItem->id_0;
  if ( (uint16_t)id2 == 0x6D || WeaponId2ChargeNum(id2, (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
    return 1;
  itemInfo(id2, &info);
  if ( info.type_2 == 1 )
  {
    if ( (uint16_t)id2 == 0x52 )
      return cItemMgr::dump(this, ITEM_BULLET_ARROW);
    if ( (uint16_t)id2 == 0x10 )
      return cItemMgr::dump(this, ITEM_BULLET_BOW_GUN);
    weapon = pItem->weapon_6[1];
    if ( !(weapon >> 3) )
      return 0;
    pItem->weapon_6[1] = weapon & 7 | (8 * (weapon >> 3) - 8);
    return 1;
  }
  if ( info.type_2 != 3 && info.type_2 != 6 )
    return 0;
  if ( id2 == 0x17 || id2 == 0x35 )
    cItemMgr::arm(&ItemMgr, 0);
  return cItemMgr::dump_0(this, pItem);
}

//======================================================================
// cItemMgr::set_game
// FO: 0x00307C30 | RVA: 0x00308830 | VA: 0x00708830 | address: VERIFIED
// 1.1.0 FO: 0x00308650 | RVA: 0x00309250 | VA: 0x00709250 | code: same
// called by: cItemMgr::gameInit, cItemMgr::setUp, cItemMgr::set_debug
// does: Gives the starting inventory of the main game.
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_game(cItemMgr *this, int trial_flag)
{
  cItem *item;
  uint16_t num2;
  cItem *item2;
  uint16_t num3;
  cItem *item3;
  uint16_t num4;
  cItem *item4;
  uint16_t num5;
  int i;
  cItem *pNew;
  int16_t v14;
  int16_t v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;

  item = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
  if ( item )
  {
    num2 = item->num_2;
    if ( num2 )
      item->num_2 = num2 - 1;
    if ( !item->num_2 )
      cItemMgr::erase(this, item);
  }
  item2 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
  if ( item2 )
  {
    num3 = item2->num_2;
    if ( num3 )
      item2->num_2 = num3 - 1;
    if ( !item2->num_2 )
      cItemMgr::erase(this, item2);
  }
  item3 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
  if ( item3 )
  {
    num4 = item3->num_2;
    if ( num4 )
      item3->num_2 = num4 - 1;
    if ( !item3->num_2 )
      cItemMgr::erase(this, item3);
  }
  item4 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
  if ( item4 )
  {
    num5 = item4->num_2;
    if ( num5 )
      item4->num_2 = num5 - 1;
    if ( !item4->num_2 )
      cItemMgr::erase(this, item4);
  }
  cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
  cItemMgr::get(this, ITEM_RUGER, 1u);
  pNew = this->m_pNew_18;
  *(uint32_t *)&pNew->pos_x_A = 0x1000102;
  cItemMgr::arm(this, pNew);
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    cItemMgr::get(this, ITEM_BULLET_9MM_H, 0x14u);
    *(uint32_t *)&this->m_pNew_18->pos_x_A = 0x1000007;
    cItemMgr::get(this, ITEM_SPRAY, 1u);
    *(uint32_t *)&this->m_pNew_18->pos_x_A = 0x1000306;
  }
  else
  {
    PutInCase(ITEM_SHOTGUN, 1u, 0);
    PutInCase(ITEM_SPRAY, 1u, 0);
    PutInCase(ITEM_BULLET_9MM_H, 0x14u, 0);
    PutInCase(ITEM_BULLET_12GG, 0xFu, 0);
  }
  if ( trial_flag )
  {
    v14 = 0x30;
    v15 = 1;
    v16 = &loc_63EB70;
    v17 = &loc_63EB70;
    v18 = &loc_63EB70;
    v19 = &loc_63EB70;
    v20 = &loc_63EB70;
    for ( i = 0; i < 6; ++i )
      PutInCase(*(&v14 + 2 * i), *(&v15 + 2 * i), 0);
  }
  return 0;
}

//======================================================================
// cItemMgr::set_ada
// FO: 0x00307E70 | RVA: 0x00308A70 | VA: 0x00708A70 | address: VERIFIED
// 1.1.0 FO: 0x00308890 | RVA: 0x00309490 | VA: 0x00709490 | code: same
// called by: cItemMgr::gameInit
// does: Gives the starting inventory of Ada's two scenarios (`mode` selects which one).
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_ada(cItemMgr *this, int no, int mode)
{
  cItem *item;
  uint16_t num2;
  cItem *item2;
  uint16_t num3;
  cItem *item3;
  uint16_t num4;
  cItem *item4;
  uint16_t num5;
  int j;
  int array_num;
  cItem *pItem;
  int v15;
  ITEM_ID id2;
  int array_num2;
  cItem *pItem2;
  int v19;
  ITEM_ID id3;
  int array_num3;
  cItem *pItem3;
  int v23;
  cItem *item5;
  uint16_t num6;
  cItem *item6;
  uint16_t num7;
  cItem *item7;
  uint16_t num8;
  cItem *item8;
  uint16_t num9;
  int i;
  int array_num4;
  cItem *pItem4;
  int v35;
  ITEM_ID id4;
  int array_num5;
  cItem *pItem5;
  int v39;
  ITEM_ID id5;
  int array_num6;
  cItem *pItem6;
  int v43;
  ITEM_ID id6;
  int array_num7;
  int v46;
  cItem *pItem7;
  int16_t v48;
  cItem *pItem8;
  int v50;
  int array_num8;
  cItem *pItem9;
  int v53;
  int array_num9;
  int v55;
  int16_t v57;
  uint16_t v58[7];
  int v59;
  int v60;
  int v61;
  int v62;
  int16_t v63;
  int16_t v64;

  if ( !mode )
  {
    item5 = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item5 )
    {
      num6 = item5->num_2;
      if ( num6 )
        item5->num_2 = num6 - 1;
      if ( !item5->num_2 )
        cItemMgr::erase(this, item5);
    }
    item6 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item6 )
    {
      num7 = item6->num_2;
      if ( num7 )
        item6->num_2 = num7 - 1;
      if ( !item6->num_2 )
        cItemMgr::erase(this, item6);
    }
    item7 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item7 )
    {
      num8 = item7->num_2;
      if ( num8 )
        item7->num_2 = num8 - 1;
      if ( !item7->num_2 )
        cItemMgr::erase(this, item7);
    }
    item8 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item8 )
    {
      num9 = item8->num_2;
      if ( num9 )
        item8->num_2 = num9 - 1;
      if ( !item8->num_2 )
        cItemMgr::erase(this, item8);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
    v57 = 0x21;
    v58[0] = 1;
    v58[2] = 1;
    v58[3] = 0x2F;
    v58[1] = 0x30;
    v58[5] = 0x45;
    v58[6] = 1;
    v58[4] = 1;
    v59 = 0x1E0004;
    v60 = 0x320020;
    v61 = 0x50007;
    v62 = 0x10001;
    v63 = 5;
    v64 = 1;
    for ( i = 0; i < 9; ++i )
      PutInCase(v58[2 * i - 1], v58[2 * i], 0);
    array_num4 = this->m_array_num_1C;
    pItem4 = this->m_pItem_14;
    v35 = 0;
    if ( array_num4 <= 0 )
    {
LABEL_70:
      pItem4 = 0;
    }
    else
    {
      while ( (pItem4->be_flag_4 & 1) == 0 || pItem4->chr_5 != this->m_char_13 || pItem4->id_0 != 0x21 )
      {
        ++v35;
        ++pItem4;
        if ( v35 >= array_num4 )
          goto LABEL_70;
      }
    }
    id4 = pItem4->id_0;
    pItem4->weapon_6[0] = 0x3125;
    pItem4->weapon_6[1] = (8 * WeaponId2ChargeNum(id4, 4)) | pItem4->weapon_6[1] & 7;
    array_num5 = this->m_array_num_1C;
    pItem5 = this->m_pItem_14;
    v39 = 0;
    if ( array_num5 <= 0 )
    {
LABEL_76:
      pItem5 = 0;
    }
    else
    {
      while ( (pItem5->be_flag_4 & 1) == 0 || pItem5->chr_5 != this->m_char_13 || pItem5->id_0 != 0x30 )
      {
        ++v39;
        ++pItem5;
        if ( v39 >= array_num5 )
          goto LABEL_76;
      }
    }
    id5 = pItem5->id_0;
    pItem5->weapon_6[0] = 0x2105;
    pItem5->weapon_6[1] = (8 * WeaponId2ChargeNum(id5, 3)) | pItem5->weapon_6[1] & 7;
    array_num6 = this->m_array_num_1C;
    pItem6 = this->m_pItem_14;
    v43 = 0;
    if ( array_num6 <= 0 )
    {
LABEL_82:
      pItem6 = 0;
    }
    else
    {
      while ( (pItem6->be_flag_4 & 1) == 0 || pItem6->chr_5 != this->m_char_13 || pItem6->id_0 != 0x2F )
      {
        ++v43;
        ++pItem6;
        if ( v43 >= array_num6 )
          goto LABEL_82;
      }
    }
    id6 = pItem6->id_0;
    pItem6->weapon_6[0] = 0x1105;
    pItem6->weapon_6[1] = (8 * WeaponId2ChargeNum(id6, 2)) | pItem6->weapon_6[1] & 7;
    array_num7 = this->m_array_num_1C;
    v46 = 0;
    if ( array_num7 <= 0 )
    {
LABEL_87:
      v48 = 0xFFFF;
    }
    else
    {
      pItem7 = this->m_pItem_14;
      while ( pItem6 != pItem7 )
      {
        ++v46;
        ++pItem7;
        if ( v46 >= array_num7 )
          goto LABEL_87;
      }
      v48 = v46;
    }
    pItem8 = this->m_pItem_14;
    v50 = 0;
    if ( array_num7 <= 0 )
    {
LABEL_93:
      pItem8 = 0;
    }
    else
    {
      while ( (pItem8->be_flag_4 & 1) == 0 || pItem8->chr_5 != this->m_char_13 || pItem8->id_0 != 0x45 )
      {
        ++v50;
        ++pItem8;
        if ( v50 >= array_num7 )
          goto LABEL_93;
      }
    }
    pItem8->weapon_6[1] = v48;
    array_num8 = this->m_array_num_1C;
    pItem9 = this->m_pItem_14;
    v53 = 0;
    if ( array_num8 <= 0 )
    {
LABEL_99:
      pItem9 = 0;
    }
    else
    {
      while ( (pItem9->be_flag_4 & 1) == 0 || pItem9->chr_5 != this->m_char_13 || pItem9->id_0 != 0x45 )
      {
        ++v53;
        ++pItem9;
        if ( v53 >= array_num8 )
          goto LABEL_99;
      }
    }
    pItem9->weapon_6[0] = 1;
    array_num9 = this->m_array_num_1C;
    pItem3 = this->m_pItem_14;
    v55 = 0;
    if ( array_num9 > 0 )
    {
      while ( (pItem3->be_flag_4 & 1) == 0 || pItem3->chr_5 != this->m_char_13 || pItem3->id_0 != 0x21 )
      {
        ++v55;
        ++pItem3;
        if ( v55 >= array_num9 )
          goto LABEL_105;
      }
      goto LABEL_106;
    }
    goto LABEL_105;
  }
  if ( mode == 1 )
  {
    item = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item )
    {
      num2 = item->num_2;
      if ( num2 )
        item->num_2 = num2 - 1;
      if ( !item->num_2 )
        cItemMgr::erase(this, item);
    }
    item2 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item2 )
    {
      num3 = item2->num_2;
      if ( num3 )
        item2->num_2 = num3 - 1;
      if ( !item2->num_2 )
        cItemMgr::erase(this, item2);
    }
    item3 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item3 )
    {
      num4 = item3->num_2;
      if ( num4 )
        item3->num_2 = num4 - 1;
      if ( !item3->num_2 )
        cItemMgr::erase(this, item3);
    }
    item4 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item4 )
    {
      num5 = item4->num_2;
      if ( num5 )
        item4->num_2 = num5 - 1;
      if ( !item4->num_2 )
        cItemMgr::erase(this, item4);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
    v59 = 0x10027;
    v60 = 0x10047;
    v61 = 0x1E0004;
    v62 = 0xF0018;
    v63 = 5;
    v64 = 1;
    for ( j = 0; j < 5; ++j )
      PutInCase(*((uint16_t *)&v59 + 2 * j), *((uint16_t *)&v59 + 2 * j + 1), 0);
    array_num = this->m_array_num_1C;
    pItem = this->m_pItem_14;
    v15 = 0;
    if ( array_num <= 0 )
    {
LABEL_30:
      pItem = 0;
    }
    else
    {
      while ( (pItem->be_flag_4 & 1) == 0 || pItem->chr_5 != this->m_char_13 || pItem->id_0 != 0x27 )
      {
        ++v15;
        ++pItem;
        if ( v15 >= array_num )
          goto LABEL_30;
      }
    }
    id2 = pItem->id_0;
    pItem->weapon_6[0] = 0x2122;
    pItem->weapon_6[1] = (8 * WeaponId2ChargeNum(id2, 3)) | pItem->weapon_6[1] & 7;
    array_num2 = this->m_array_num_1C;
    pItem2 = this->m_pItem_14;
    v19 = 0;
    if ( array_num2 <= 0 )
    {
LABEL_36:
      pItem2 = 0;
    }
    else
    {
      while ( (pItem2->be_flag_4 & 1) == 0 || pItem2->chr_5 != this->m_char_13 || pItem2->id_0 != 0x47 )
      {
        ++v19;
        ++pItem2;
        if ( v19 >= array_num2 )
          goto LABEL_36;
      }
    }
    id3 = pItem2->id_0;
    pItem2->weapon_6[0] = 0x3002;
    pItem2->weapon_6[1] = (8 * WeaponId2ChargeNum(id3, 4)) | pItem2->weapon_6[1] & 7;
    array_num3 = this->m_array_num_1C;
    pItem3 = this->m_pItem_14;
    v23 = 0;
    if ( array_num3 > 0 )
    {
      while ( (pItem3->be_flag_4 & 1) == 0 || pItem3->chr_5 != this->m_char_13 || pItem3->id_0 != 0x27 )
      {
        ++v23;
        ++pItem3;
        if ( v23 >= array_num3 )
          goto LABEL_105;
      }
      goto LABEL_106;
    }
LABEL_105:
    pItem3 = 0;
LABEL_106:
    cItemMgr::arm(this, pItem3);
  }
  return 0;
}

//======================================================================
// cItemMgr::set_char
// FO: 0x00308560 | RVA: 0x00309160 | VA: 0x00709160 | address: VERIFIED
// 1.1.0 FO: 0x00308F80 | RVA: 0x00309B80 | VA: 0x00709B80 | code: same
// called by: cItemMgr::gameInit, cItemMgr::setUp
// does: Gives the starting inventory of each Mercenaries character.
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_char(cItemMgr *this, int no)
{
  int i;
  cItem *item;
  ITEM_ID id2;
  cItem *item2;
  ITEM_ID id3;
  cItem *pItem;
  int j;
  cItem *item3;
  ITEM_ID id4;
  cItem *item4;
  ITEM_ID id5;
  cItem *item5;
  int array_num;
  int v16;
  cItem *pItem2;
  uint16_t v18;
  int k;
  cItem *item6;
  ITEM_ID id6;
  int m;
  int n;
  cItem *item7;
  ITEM_ID id7;
  int array_num2;
  int v27;
  cItem *pItem3;
  uint16_t v29;
  cItem *item8;
  ITEM_ID id8;
  cItem *item9;
  uint32_t v34[2];
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  void *v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;

  switch ( no )
  {
    case 0:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v41 = 0x10027;
      v42 = 0x10094;
      v43 = 0x1E0004;
      v44 = 0xA0018;
      v45 = 0x10005;
      for ( i = 0; i < 5; ++i )
        PutInCase(*((uint16_t *)&v41 + 2 * i), *((uint16_t *)&v41 + 2 * i + 1), 0);
      item = cItemMgr::search(this, ITEM_XD9);
      id2 = item->id_0;
      item->weapon_6[0] = 0x2114;
      item->weapon_6[1] = (8 * WeaponId2ChargeNum(id2, 3)) | item->weapon_6[1] & 7;
      item2 = cItemMgr::search(this, ITEM_RIOT_GUN);
      id3 = item2->id_0;
      item2->weapon_6[0] = 0x3204;
      item2->weapon_6[1] = (8 * WeaponId2ChargeNum(id3, 4)) | item2->weapon_6[1] & 7;
      pItem = cItemMgr::search(this, ITEM_XD9);
      goto LABEL_28;
    case 2:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v35 = 0x10021;
      v36 = 0x10030;
      v37 = 0x1002F;
      v38 = 0x10045;
      v39 = 0x1E0004;
      v40 = &loc_63EB70;
      v41 = 0x50007;
      v42 = 0x10002;
      v43 = 0x10002;
      v44 = 0x10002;
      v45 = 0x10005;
      for ( j = 0; j < 0xB; ++j )
        PutInCase(*((uint16_t *)&v35 + 2 * j), *((uint16_t *)&v35 + 2 * j + 1), 0);
      item3 = cItemMgr::search(this, ITEM_FN57);
      id4 = item3->id_0;
      item3->weapon_6[0] = 0x3126;
      item3->weapon_6[1] = item3->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id4, 4));
      item4 = cItemMgr::search(this, ITEM_STYER);
      id5 = item4->id_0;
      item4->weapon_6[0] = 0x2104;
      item4->weapon_6[1] = item4->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id5, 3));
      item5 = cItemMgr::search(this, ITEM_HK_SNIPER);
      item5->weapon_6[0] = 0x1115;
      item5->weapon_6[1] = item5->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(item5->id_0, 2));
      array_num = this->m_array_num_1C;
      v16 = 0;
      if ( array_num <= 0 )
        goto LABEL_11;
      pItem2 = this->m_pItem_14;
      while ( item5 != pItem2 )
      {
        ++v16;
        ++pItem2;
        if ( v16 >= array_num )
        {
LABEL_11:
          v18 = 0xFFFF;
          goto LABEL_12;
        }
      }
      v18 = v16;
LABEL_12:
      cItemMgr::search(this, ITEM_SCOPE_HK_SNIPER)->weapon_6[1] = v18;
      cItemMgr::search(this, ITEM_SCOPE_HK_SNIPER)->weapon_6[0] = 1;
      pItem = cItemMgr::search(this, ITEM_FN57);
      goto LABEL_28;
    case 3:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v40 = byte_F3E4 + 0xC50;
      v41 = 0x320020;
      v42 = 0x10001;
      v43 = 0x10001;
      v44 = 0x10001;
      v45 = 0x10005;
      for ( k = 0; k < 6; ++k )
        PutInCase(*((uint16_t *)&v40 + 2 * k), *((uint16_t *)&v40 + 2 * k + 1), 0);
      item6 = cItemMgr::search(this, ITEM_KRAUSER_MACHINE_GUN);
      id6 = item6->id_0;
      item6->weapon_6[0] = 0x2204;
      item6->weapon_6[1] = item6->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id6, 3));
      pItem = cItemMgr::search(this, ITEM_KRAUSER_MACHINE_GUN);
      goto LABEL_28;
    case 4:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v39 = 0x10052;
      v40 = &loc_13FFAE + 4;
      v41 = 0xA0072;
      v42 = 0x1000E;
      v43 = 0x1000E;
      v44 = 0x1000E;
      v45 = 0x10005;
      for ( m = 0; m < 7; ++m )
        PutInCase(*((uint16_t *)&v39 + 2 * m), *((uint16_t *)&v39 + 2 * m + 1), 0);
      pItem = cItemMgr::search(this, ITEM_KRAUSER_BOW);
      goto LABEL_28;
    case 5:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v34[0] = 0x10023;
      v34[1] = 0x1002A;
      v35 = 0x1002F;
      v36 = 0x1003F;
      v37 = 0x10001;
      v38 = 0x10001;
      v39 = 0x10001;
      v40 = byte_F3E4 + 0xC13;
      v41 = 0x1000E;
      v42 = 0x1000E;
      v43 = 0x1000E;
      v44 = 0x10002;
      v45 = 0x10005;
      for ( n = 0; n < 0xD; ++n )
        PutInCase(v34[n], HIWORD(v34[n]), 0);
      item7 = cItemMgr::search(this, ITEM_RUGER);
      id7 = item7->id_0;
      item7->weapon_6[0] = 0x5226;
      item7->weapon_6[1] = item7->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id7, 6));
      array_num2 = this->m_array_num_1C;
      v27 = 0;
      if ( array_num2 <= 0 )
        goto LABEL_26;
      pItem3 = this->m_pItem_14;
      break;
    default:
      return 0;
  }
  while ( item7 != pItem3 )
  {
    ++v27;
    ++pItem3;
    if ( v27 >= array_num2 )
    {
LABEL_26:
      v29 = 0xFFFF;
      goto LABEL_27;
    }
  }
  v29 = v27;
LABEL_27:
  cItemMgr::search(this, ITEM_SILENCER_9MM)->weapon_6[1] = v29;
  cItemMgr::search(this, ITEM_SILENCER_9MM)->weapon_6[0] = 1;
  item8 = cItemMgr::search(this, ITEM_GOV);
  id8 = item8->id_0;
  item8->weapon_6[0] = 0x1101;
  item8->weapon_6[1] = item8->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id8, 2));
  item9 = cItemMgr::search(this, ITEM_HK_SNIPER);
  item9->weapon_6[0] = 0x5115;
  item9->weapon_6[1] = item9->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_HK_SNIPER, 6));
  pItem = cItemMgr::search(this, ITEM_RUGER);
LABEL_28:
  cItemMgr::arm(this, pItem);
  return 0;
}

//======================================================================
// cItemMgr::set_stage1
// FO: 0x00308D20 | RVA: 0x00309920 | VA: 0x00709920 | address: VERIFIED
// 1.1.0 FO: 0x00309740 | RVA: 0x0030A340 | VA: 0x0070A340 | code: same
// called by: cItemMgr::setUp
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_stage1(cItemMgr *this, int no)
{
  int8_t result;
  cItem *item;
  uint16_t num2;
  cItem *item2;
  uint16_t num3;
  cItem *item3;
  uint16_t num4;
  cItem *item4;
  uint16_t num5;
  int j;
  cItem *item5;
  cItem *item6;
  int array_num;
  int v16;
  cItem *pItem;
  uint16_t v18;
  cItem *item7;
  cItem *pItem2;
  int v21;
  cItem *item8;
  uint16_t num6;
  cItem *item9;
  uint16_t num7;
  cItem *item10;
  uint16_t num8;
  cItem *item11;
  uint16_t num9;
  int i;
  cItem *item12;
  cItem *item13;
  int array_num2;
  int v34;
  cItem *pItem3;
  uint16_t v36;
  cItem *pItem4;
  int v38;
  cItem *item14;
  uint16_t num10;
  cItem *item15;
  uint16_t num11;
  cItem *item16;
  uint16_t num12;
  cItem *item17;
  uint16_t num13;
  int k;
  cItem *pItem5;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  void *v58;
  void *v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;

  result = 0;
  if ( no )
  {
    if ( no == 1 )
    {
      item8 = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
      if ( item8 )
      {
        num6 = item8->num_2;
        if ( num6 )
          item8->num_2 = num6 - 1;
        if ( !item8->num_2 )
          cItemMgr::erase(this, item8);
      }
      item9 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
      if ( item9 )
      {
        num7 = item9->num_2;
        if ( num7 )
          item9->num_2 = num7 - 1;
        if ( !item9->num_2 )
          cItemMgr::erase(this, item9);
      }
      item10 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
      if ( item10 )
      {
        num8 = item10->num_2;
        if ( num8 )
          item10->num_2 = num8 - 1;
        if ( !item10->num_2 )
          cItemMgr::erase(this, item10);
      }
      item11 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
      if ( item11 )
      {
        num9 = item11->num_2;
        if ( num9 )
          item11->num_2 = num9 - 1;
        if ( !item11->num_2 )
          cItemMgr::erase(this, item11);
      }
      cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
      v50 = 0x10025;
      v51 = 0x1002C;
      v52 = 0x1002E;
      v53 = 0x10030;
      v54 = 0x10044;
      v55 = 0x320004;
      v56 = 0xA0018;
      v57 = 0xA0007;
      v58 = &loc_63EB70;
      v59 = byte_F3E4 + 0xC13;
      v60 = 0x10001;
      v61 = 0x10001;
      v62 = 0x10002;
      v63 = 0x10002;
      v64 = 0x10002;
      v65 = 0x1000E;
      v66 = 0x1000E;
      v67 = 0x1000E;
      v68 = 0x10015;
      v69 = 0x10015;
      v70 = 0x10005;
      for ( i = 0; i < 0x15; ++i )
        PutInCase(*((uint16_t *)&v50 + 2 * i), *((uint16_t *)&v50 + 2 * i + 1), 1u);
      item12 = cItemMgr::search(this, ITEM_SHOTGUN);
      item12->weapon_6[0] = item12->weapon_6[0] & 0xFF0 | 0x1002;
      item12->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_SHOTGUN, 2)) | item12->weapon_6[1] & 7;
      item13 = cItemMgr::search(this, ITEM_S_FIELD);
      item13->weapon_6[0] = item13->weapon_6[0] & 0xFFF | 0x2000;
      item13->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_S_FIELD, 3)) | item13->weapon_6[1] & 7;
      array_num2 = this->m_array_num_1C;
      v34 = 0;
      if ( array_num2 <= 0 )
      {
LABEL_65:
        v36 = 0xFFFF;
      }
      else
      {
        pItem3 = this->m_pItem_14;
        while ( item13 != pItem3 )
        {
          ++v34;
          ++pItem3;
          if ( v34 >= array_num2 )
            goto LABEL_65;
        }
        v36 = v34;
      }
      cItemMgr::search(this, ITEM_SCOPE_SNIPER)->weapon_6[1] = v36;
      cItemMgr::search(this, ITEM_SCOPE_SNIPER)->weapon_6[0] = 1;
      pItem4 = ItemMgr.m_pItem_14;
      v38 = 0;
      if ( ItemMgr.m_array_num_1C <= 0 )
      {
LABEL_71:
        pItem4 = 0;
      }
      else
      {
        while ( (pItem4->be_flag_4 & 1) == 0 || pItem4->chr_5 != ItemMgr.m_char_13 || pItem4->id_0 != 0x25 )
        {
          ++v38;
          ++pItem4;
          if ( v38 >= ItemMgr.m_array_num_1C )
            goto LABEL_71;
        }
      }
      cItemMgr::arm(this, pItem4);
      pG->goldAmount_4FA8 = 0x2710;
    }
    else
    {
      if ( no != 2 )
        return result;
      item = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
      if ( item )
      {
        num2 = item->num_2;
        if ( num2 )
          item->num_2 = num2 - 1;
        if ( !item->num_2 )
          cItemMgr::erase(this, item);
      }
      item2 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
      if ( item2 )
      {
        num3 = item2->num_2;
        if ( num3 )
          item2->num_2 = num3 - 1;
        if ( !item2->num_2 )
          cItemMgr::erase(this, item2);
      }
      item3 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
      if ( item3 )
      {
        num4 = item3->num_2;
        if ( num4 )
          item3->num_2 = num4 - 1;
        if ( !item3->num_2 )
          cItemMgr::erase(this, item3);
      }
      item4 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
      if ( item4 )
      {
        num5 = item4->num_2;
        if ( num5 )
          item4->num_2 = num5 - 1;
        if ( !item4->num_2 )
          cItemMgr::erase(this, item4);
      }
      cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
      v51 = 0x10025;
      v52 = 0x1002C;
      v53 = 0x1002E;
      v54 = 0x10044;
      v55 = 0x320004;
      v56 = 0xA0018;
      v57 = 0xA0007;
      v58 = &loc_63EB70;
      v59 = byte_F3E4 + 0xC13;
      v60 = 0x10001;
      v61 = 0x10001;
      v62 = 0x10002;
      v63 = 0x10002;
      v64 = 0x10002;
      v65 = 0x10015;
      v66 = 0x10015;
      v67 = 0x10015;
      v68 = 0x10015;
      v69 = 0x10015;
      v70 = 0x10015;
      for ( j = 0; j < 0x14; ++j )
        PutInCase(*((uint16_t *)&v51 + 2 * j), *((uint16_t *)&v51 + 2 * j + 1), 1u);
      item5 = cItemMgr::search(this, ITEM_SHOTGUN);
      item5->weapon_6[0] = item5->weapon_6[0] & 0xFF0 | 0x1002;
      item5->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_SHOTGUN, 2)) | item5->weapon_6[1] & 7;
      item6 = cItemMgr::search(this, ITEM_S_FIELD);
      item6->weapon_6[0] = item6->weapon_6[0] & 0xFFF | 0x2000;
      item6->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_S_FIELD, 3)) | item6->weapon_6[1] & 7;
      array_num = this->m_array_num_1C;
      v16 = 0;
      if ( array_num <= 0 )
      {
LABEL_30:
        v18 = 0xFFFF;
      }
      else
      {
        pItem = this->m_pItem_14;
        while ( item6 != pItem )
        {
          ++v16;
          ++pItem;
          if ( v16 >= array_num )
            goto LABEL_30;
        }
        v18 = v16;
      }
      cItemMgr::search(this, ITEM_SCOPE_SNIPER)->weapon_6[1] = v18;
      cItemMgr::search(this, ITEM_SCOPE_SNIPER)->weapon_6[0] = 1;
      item7 = cItemMgr::search(this, ITEM_MAUSER);
      item7->weapon_6[0] = 0x3112;
      item7->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_MAUSER, 4)) | item7->weapon_6[1] & 7;
      pItem2 = ItemMgr.m_pItem_14;
      v21 = 0;
      if ( ItemMgr.m_array_num_1C <= 0 )
      {
LABEL_36:
        pItem2 = 0;
      }
      else
      {
        while ( (pItem2->be_flag_4 & 1) == 0 || pItem2->chr_5 != ItemMgr.m_char_13 || pItem2->id_0 != 0x25 )
        {
          ++v21;
          ++pItem2;
          if ( v21 >= ItemMgr.m_array_num_1C )
            goto LABEL_36;
        }
      }
      cItemMgr::arm(this, pItem2);
      pG->goldAmount_4FA8 = 0x2710;
    }
  }
  else
  {
    item14 = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item14 )
    {
      num10 = item14->num_2;
      if ( num10 )
        item14->num_2 = num10 - 1;
      if ( !item14->num_2 )
        cItemMgr::erase(this, item14);
    }
    item15 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item15 )
    {
      num11 = item15->num_2;
      if ( num11 )
        item15->num_2 = num11 - 1;
      if ( !item15->num_2 )
        cItemMgr::erase(this, item15);
    }
    item16 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item16 )
    {
      num12 = item16->num_2;
      if ( num12 )
        item16->num_2 = num12 - 1;
      if ( !item16->num_2 )
        cItemMgr::erase(this, item16);
    }
    item17 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item17 )
    {
      num13 = item17->num_2;
      if ( num13 )
        item17->num_2 = num13 - 1;
      if ( !item17->num_2 )
        cItemMgr::erase(this, item17);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
    v52 = 0x10023;
    v53 = 0x1002C;
    v54 = 0x1002E;
    v55 = 0x10030;
    v56 = 0x320004;
    v57 = 0xA0018;
    v58 = &loc_9FF42 + 5;
    v59 = &loc_63EB70;
    v60 = 0x10001;
    v61 = 0x10001;
    v62 = 0x10001;
    v63 = 0x10002;
    v64 = 0x10002;
    v65 = 0x10002;
    v66 = 0x1000E;
    v67 = 0x1000E;
    v68 = 0x1000E;
    v69 = 0x10015;
    v70 = 0x10005;
    for ( k = 0; k < 0x13; ++k )
      PutInCase(*((uint16_t *)&v52 + 2 * k), *((uint16_t *)&v52 + 2 * k + 1), 1u);
    pItem5 = ItemMgr.m_pItem_14;
    v49 = 0;
    if ( ItemMgr.m_array_num_1C <= 0 )
    {
LABEL_101:
      pItem5 = 0;
    }
    else
    {
      while ( (pItem5->be_flag_4 & 1) == 0 || pItem5->chr_5 != ItemMgr.m_char_13 || pItem5->id_0 != 0x23 )
      {
        ++v49;
        ++pItem5;
        if ( v49 >= ItemMgr.m_array_num_1C )
          goto LABEL_101;
      }
    }
    cItemMgr::arm(this, pItem5);
    pG->goldAmount_4FA8 = 0;
  }
  return 1;
}

//======================================================================
// cItemMgr::set_stage2
// FO: 0x00309630 | RVA: 0x0030A230 | VA: 0x0070A230 | address: VERIFIED
// 1.1.0 FO: 0x0030A050 | RVA: 0x0030AC50 | VA: 0x0070AC50 | code: same
// called by: cItemMgr::setUp
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_stage2(cItemMgr *this, int no)
{
  int8_t v2;
  int i;
  cItem *item;
  cItem *item2;
  int array_num;
  int v8;
  cItem *pItem;
  uint16_t v10;
  cItem *item3;
  cItem *item4;
  int array_num2;
  int v14;
  cItem *pItem2;
  uint16_t v16;
  cItem *item5;
  int j;
  cItem *item6;
  cItem *item7;
  cItem *item8;
  int k;
  cItem *item9;
  cItem *item10;
  cItem *item11;
  int m;
  cItem *item12;
  ITEM_ID id2;
  uint32_t v30[11];
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  void *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  void *v49;
  int v50;
  int v51;

  v2 = 0;
  switch ( no )
  {
    case 0:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
      v2 = 1;
      v31 = 0x10025;
      v32 = 0x10030;
      v33 = 0x1002C;
      v34 = 0x1002E;
      v35 = 0x320004;
      v36 = &loc_63EB70;
      v37 = 0xA0018;
      v38 = 0xA0007;
      v39 = 0x10001;
      v40 = 0x10002;
      v41 = 0x1000E;
      v42 = 0x10006;
      v43 = 0x10014;
      v44 = 0x10043;
      v45 = 0x10044;
      for ( i = 0; i < 0xF; ++i )
        PutInCase(*((uint16_t *)&v31 + 2 * i), *((uint16_t *)&v31 + 2 * i + 1), 1u);
      item = cItemMgr::search(this, ITEM_MAUSER);
      item->weapon_6[0] = 0x1111;
      item->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_MAUSER, 2)) | item->weapon_6[1] & 7;
      item2 = cItemMgr::search(this, ITEM_STYER);
      item2->weapon_6[0] = 0x2202;
      item2->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_STYER, 3)) | item2->weapon_6[1] & 7;
      array_num = this->m_array_num_1C;
      v8 = 0;
      if ( array_num <= 0 )
        goto LABEL_8;
      pItem = this->m_pItem_14;
      break;
    case 1:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_L, 0);
      v2 = 2;
      v30[0] = 0x10027;
      v30[1] = 0x10094;
      v30[2] = 0x1002F;
      v30[3] = 0x10030;
      v30[4] = 0x10029;
      v30[5] = 0x10045;
      v30[6] = 0x320004;
      v30[7] = 0xA0018;
      v30[8] = 0xA0007;
      v30[9] = &loc_63EB70;
      v30[0xA] = 0xA0000;
      v31 = 0x10001;
      v32 = 0x10001;
      v33 = 0x10002;
      v34 = 0x10002;
      v35 = 0x1000E;
      v36 = byte_F3E4 + 0xC20;
      v37 = 0x10005;
      v38 = 0x10006;
      v39 = 0x10006;
      v40 = 0x10015;
      v41 = 0x10015;
      v42 = 0x10015;
      v43 = 0x10015;
      v44 = 0x10015;
      v45 = 0x10015;
      for ( j = 0; j < 0x1A; ++j )
        PutInCase(v30[j], HIWORD(v30[j]), 2u);
      item6 = cItemMgr::search(this, ITEM_STYER);
      item6->weapon_6[0] = 0x3204;
      item6->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_STYER, 4)) | item6->weapon_6[1] & 7;
      cItemMgr::search(this, ITEM_XD9)->weapon_6[0] = 0x3113;
      cItemMgr::search(this, ITEM_HK_SNIPER)->weapon_6[0] = 0x3103;
      item7 = cItemMgr::search(this, ITEM_RIOT_GUN);
      item7->weapon_6[0] = 0x3103;
      item7->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_RIOT_GUN, 4)) | item7->weapon_6[1] & 7;
      cItemMgr::search(this, ITEM_CIVILIAN)->weapon_6[0] = 0x2102;
      item8 = cItemMgr::search(&ItemMgr, ITEM_XD9);
      cItemMgr::arm(this, item8);
      pG->goldAmount_4FA8 = 0x4E20;
      return v2;
    case 2:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
      v2 = 1;
      v46 = 0x1002C;
      v47 = 0x10030;
      v48 = 0x10001;
      v49 = &loc_63EB70;
      v50 = 0xA0018;
      v51 = 0xA0018;
      for ( k = 0; k < 6; ++k )
        PutInCase(*((uint16_t *)&v46 + 2 * k), *((uint16_t *)&v46 + 2 * k + 1), 1u);
      item9 = cItemMgr::search(this, ITEM_STYER);
      item9->weapon_6[0] = item9->weapon_6[0] & 0xFFF | 0x1000;
      item10 = cItemMgr::search(this, ITEM_SHOTGUN);
      item10->weapon_6[0] = 0x4000;
      item10->weapon_6[1] = (8 * WeaponId2ChargeNum(item10->id_0, 5)) | item10->weapon_6[1] & 7;
      item11 = cItemMgr::search(&ItemMgr, ITEM_SHOTGUN);
      goto LABEL_26;
    case 3:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
      v2 = 1;
      v47 = 0x10023;
      v48 = 0x1002E;
      v49 = byte_F3E4 + 0xC13;
      v50 = 0x320004;
      v51 = 0xA0007;
      for ( m = 0; m < 5; ++m )
        PutInCase(*((uint16_t *)&v47 + 2 * m), *((uint16_t *)&v47 + 2 * m + 1), 1u);
      item12 = cItemMgr::search(this, ITEM_S_FIELD);
      id2 = item12->id_0;
      item12->weapon_6[0] = 0x4000;
      item12->weapon_6[1] = (8 * WeaponId2ChargeNum(id2, 5)) | item12->weapon_6[1] & 7;
      item11 = cItemMgr::search(&ItemMgr, ITEM_RUGER);
LABEL_26:
      cItemMgr::arm(this, item11);
      return v2;
    default:
      return v2;
  }
  while ( item2 != pItem )
  {
    ++v8;
    ++pItem;
    if ( v8 >= array_num )
    {
LABEL_8:
      v10 = 0xFFFF;
      goto LABEL_9;
    }
  }
  v10 = v8;
LABEL_9:
  cItemMgr::search(this, ITEM_STOCK_STYER)->weapon_6[1] = v10;
  cItemMgr::search(this, ITEM_STOCK_STYER)->weapon_6[0] = 1;
  item3 = cItemMgr::search(this, ITEM_SHOTGUN);
  item3->weapon_6[0] = 0x2102;
  item3->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_SHOTGUN, 3)) | item3->weapon_6[1] & 7;
  item4 = cItemMgr::search(this, ITEM_S_FIELD);
  item4->weapon_6[0] = 0x2102;
  item4->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_S_FIELD, 3)) | item4->weapon_6[1] & 7;
  array_num2 = this->m_array_num_1C;
  v14 = 0;
  if ( array_num2 <= 0 )
  {
LABEL_13:
    v16 = 0xFFFF;
  }
  else
  {
    pItem2 = this->m_pItem_14;
    while ( item4 != pItem2 )
    {
      ++v14;
      ++pItem2;
      if ( v14 >= array_num2 )
        goto LABEL_13;
    }
    v16 = v14;
  }
  cItemMgr::search(this, ITEM_SCOPE_SNIPER)->weapon_6[1] = v16;
  cItemMgr::search(this, ITEM_SCOPE_SNIPER)->weapon_6[0] = 1;
  item5 = cItemMgr::search(&ItemMgr, ITEM_MAUSER);
  cItemMgr::arm(this, item5);
  pG->goldAmount_4FA8 = 0x9C40;
  return v2;
}

//======================================================================
// cItemMgr::set_stage3
// FO: 0x00309E00 | RVA: 0x0030AA00 | VA: 0x0070AA00 | address: VERIFIED
// 1.1.0 FO: 0x0030A820 | RVA: 0x0030B420 | VA: 0x0070B420 | code: same
// called by: cItemMgr::setUp
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_stage3(cItemMgr *this, int no)
{
  int8_t result;
  cItem *item;
  uint16_t num2;
  cItem *item2;
  uint16_t num3;
  cItem *item3;
  uint16_t num4;
  cItem *item4;
  uint16_t num5;
  int i;
  int array_num;
  cItem *pItem;
  int v15;
  int array_num2;
  cItem *pItem2;
  int v18;
  int array_num3;
  int v20;
  cItem *pItem3;
  cItem *pItem4;
  int v23;
  int array_num4;
  cItem *pItem5;
  int v26;
  int array_num5;
  cItem *pItem6;
  int v29;
  int array_num6;
  cItem *pItem7;
  int v32;
  int array_num7;
  cItem *pItem8;
  int v35;
  cItem *item5;
  int array_num8;
  int v38;
  cItem *pItem9;
  cItem *pItem10;
  int v41;
  int array_num9;
  cItem *pItem11;
  int v44;
  cItem *pItem12;
  int v46;
  cItem *item6;
  uint16_t num6;
  cItem *item7;
  uint16_t num7;
  cItem *item8;
  uint16_t num8;
  cItem *item9;
  uint16_t num9;
  int j;
  int array_num10;
  cItem *pItem13;
  int v58;
  int array_num11;
  cItem *pItem14;
  int v61;
  int array_num12;
  int v63;
  cItem *pItem15;
  cItem *pItem16;
  int v66;
  int array_num13;
  cItem *pItem17;
  int v69;
  int array_num14;
  cItem *pItem18;
  int v72;
  int array_num15;
  cItem *pItem19;
  int v75;
  int array_num16;
  cItem *pItem20;
  int v78;
  cItem *item10;
  int array_num17;
  int v81;
  cItem *pItem21;
  cItem *pItem22;
  int v84;
  int array_num18;
  cItem *pItem23;
  int v87;
  int v88;
  int16_t v89;
  int16_t v90;
  int16_t v91;
  int16_t v92;
  int16_t v93;
  int16_t v94;
  int16_t v95;
  int16_t v96;
  int16_t v97;
  int16_t v98;
  int v99;
  void *v100;
  void *v101;
  int v102;
  int v103;
  int v104;
  int16_t v105;
  int16_t v106;
  int16_t v107;
  int16_t v108;
  int16_t v109;
  int16_t v110;
  int16_t v111;
  int16_t v112;

  result = 0;
  if ( no )
  {
    if ( no != 1 )
      return result;
    item = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item )
    {
      num2 = item->num_2;
      if ( num2 )
        item->num_2 = num2 - 1;
      if ( !item->num_2 )
        cItemMgr::erase(this, item);
    }
    item2 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item2 )
    {
      num3 = item2->num_2;
      if ( num3 )
        item2->num_2 = num3 - 1;
      if ( !item2->num_2 )
        cItemMgr::erase(this, item2);
    }
    item3 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item3 )
    {
      num4 = item3->num_2;
      if ( num4 )
        item3->num_2 = num4 - 1;
      if ( !item3->num_2 )
        cItemMgr::erase(this, item3);
    }
    item4 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item4 )
    {
      num5 = item4->num_2;
      if ( num5 )
        item4->num_2 = num5 - 1;
      if ( !item4->num_2 )
        cItemMgr::erase(this, item4);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_L, 0);
    v89 = 0x27;
    v90 = 1;
    v91 = 0x30;
    v92 = 1;
    v93 = 0x2D;
    v94 = 1;
    v95 = 0x29;
    v96 = 1;
    v97 = 0x2F;
    v98 = 1;
    v104 = 0x10001;
    v105 = 0x43;
    v106 = 1;
    v107 = 0x45;
    v108 = 1;
    v109 = 0xC5;
    v99 = 0x320004;
    v100 = &loc_63EB70;
    v101 = &loc_9FF57 + 1;
    v102 = 0xA0000;
    v103 = 0xA0007;
    v110 = 1;
    v111 = 5;
    v112 = 1;
    for ( i = 0; i < 0xF; ++i )
      PutInCase(*(&v89 + 2 * i), *(&v90 + 2 * i), 2u);
    array_num = this->m_array_num_1C;
    pItem = this->m_pItem_14;
    v15 = 0;
    if ( array_num <= 0 )
    {
LABEL_30:
      pItem = 0;
    }
    else
    {
      while ( (pItem->be_flag_4 & 1) == 0 || pItem->chr_5 != this->m_char_13 || pItem->id_0 != 0x27 )
      {
        ++v15;
        ++pItem;
        if ( v15 >= array_num )
          goto LABEL_30;
      }
    }
    pItem->weapon_6[0] = 0x3213;
    pItem->weapon_6[1] = pItem->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_XD9, 4));
    array_num2 = this->m_array_num_1C;
    pItem2 = this->m_pItem_14;
    v18 = 0;
    if ( array_num2 <= 0 )
    {
LABEL_36:
      pItem2 = 0;
    }
    else
    {
      while ( (pItem2->be_flag_4 & 1) == 0 || pItem2->chr_5 != this->m_char_13 || pItem2->id_0 != 0x30 )
      {
        ++v18;
        ++pItem2;
        if ( v18 >= array_num2 )
          goto LABEL_36;
      }
    }
    pItem2->weapon_6[0] = 0x5225;
    pItem2->weapon_6[1] = pItem2->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_STYER, 6));
    array_num3 = this->m_array_num_1C;
    v20 = 0;
    if ( array_num3 <= 0 )
    {
LABEL_41:
      LOWORD(v20) = 0xFFFF;
    }
    else
    {
      pItem3 = this->m_pItem_14;
      while ( pItem2 != pItem3 )
      {
        ++v20;
        ++pItem3;
        if ( v20 >= array_num3 )
          goto LABEL_41;
      }
    }
    pItem4 = this->m_pItem_14;
    v23 = 0;
    if ( array_num3 <= 0 )
    {
LABEL_47:
      pItem4 = 0;
    }
    else
    {
      while ( (pItem4->be_flag_4 & 1) == 0 || pItem4->chr_5 != this->m_char_13 || pItem4->id_0 != 0x43 )
      {
        ++v23;
        ++pItem4;
        if ( v23 >= array_num3 )
          goto LABEL_47;
      }
    }
    pItem4->weapon_6[1] = v20;
    array_num4 = this->m_array_num_1C;
    pItem5 = this->m_pItem_14;
    v26 = 0;
    if ( array_num4 <= 0 )
    {
LABEL_53:
      pItem5 = 0;
    }
    else
    {
      while ( (pItem5->be_flag_4 & 1) == 0 || pItem5->chr_5 != this->m_char_13 || pItem5->id_0 != 0x43 )
      {
        ++v26;
        ++pItem5;
        if ( v26 >= array_num4 )
          goto LABEL_53;
      }
    }
    pItem5->weapon_6[0] = 1;
    array_num5 = this->m_array_num_1C;
    pItem6 = this->m_pItem_14;
    v29 = 0;
    if ( array_num5 <= 0 )
    {
LABEL_59:
      pItem6 = 0;
    }
    else
    {
      while ( (pItem6->be_flag_4 & 1) == 0 || pItem6->chr_5 != this->m_char_13 || pItem6->id_0 != 0x2D )
      {
        ++v29;
        ++pItem6;
        if ( v29 >= array_num5 )
          goto LABEL_59;
      }
    }
    pItem6->weapon_6[0] = 0x2102;
    pItem6->weapon_6[1] = pItem6->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_STRIKER, 3));
    array_num6 = this->m_array_num_1C;
    pItem7 = this->m_pItem_14;
    v32 = 0;
    if ( array_num6 <= 0 )
    {
LABEL_65:
      pItem7 = 0;
    }
    else
    {
      while ( (pItem7->be_flag_4 & 1) == 0 || pItem7->chr_5 != this->m_char_13 || pItem7->id_0 != 0x29 )
      {
        ++v32;
        ++pItem7;
        if ( v32 >= array_num6 )
          goto LABEL_65;
      }
    }
    pItem7->weapon_6[0] = 0x2204;
    pItem7->weapon_6[1] = pItem7->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_CIVILIAN, 3));
    array_num7 = this->m_array_num_1C;
    pItem8 = this->m_pItem_14;
    v35 = 0;
    if ( array_num7 <= 0 )
    {
LABEL_71:
      item5 = 0;
    }
    else
    {
      while ( (pItem8->be_flag_4 & 1) == 0 || pItem8->chr_5 != this->m_char_13 || pItem8->id_0 != 0x2F )
      {
        ++v35;
        ++pItem8;
        if ( v35 >= array_num7 )
          goto LABEL_71;
      }
      item5 = pItem8;
    }
    item5->weapon_6[0] = 0x4204;
    item5->weapon_6[1] = item5->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_HK_SNIPER, 5));
    array_num8 = this->m_array_num_1C;
    v38 = 0;
    if ( array_num8 <= 0 )
    {
LABEL_76:
      LOWORD(v38) = 0xFFFF;
    }
    else
    {
      pItem9 = this->m_pItem_14;
      while ( item5 != pItem9 )
      {
        ++v38;
        ++pItem9;
        if ( v38 >= array_num8 )
          goto LABEL_76;
      }
    }
    pItem10 = this->m_pItem_14;
    v41 = 0;
    if ( array_num8 <= 0 )
    {
LABEL_82:
      pItem10 = 0;
    }
    else
    {
      while ( (pItem10->be_flag_4 & 1) == 0 || pItem10->chr_5 != this->m_char_13 || pItem10->id_0 != 0xC5 )
      {
        ++v41;
        ++pItem10;
        if ( v41 >= array_num8 )
          goto LABEL_82;
      }
    }
    pItem10->weapon_6[1] = v38;
    array_num9 = this->m_array_num_1C;
    pItem11 = this->m_pItem_14;
    v44 = 0;
    if ( array_num9 <= 0 )
    {
LABEL_88:
      pItem11 = 0;
    }
    else
    {
      while ( (pItem11->be_flag_4 & 1) == 0 || pItem11->chr_5 != this->m_char_13 || pItem11->id_0 != 0xC5 )
      {
        ++v44;
        ++pItem11;
        if ( v44 >= array_num9 )
          goto LABEL_88;
      }
    }
    pItem11->weapon_6[0] = 1;
    pItem12 = ItemMgr.m_pItem_14;
    v46 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (pItem12->be_flag_4 & 1) == 0 || pItem12->chr_5 != ItemMgr.m_char_13 || pItem12->id_0 != 0x27 )
      {
        ++v46;
        ++pItem12;
        if ( v46 >= ItemMgr.m_array_num_1C )
          goto LABEL_189;
      }
      goto LABEL_190;
    }
  }
  else
  {
    item6 = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item6 )
    {
      num6 = item6->num_2;
      if ( num6 )
        item6->num_2 = num6 - 1;
      if ( !item6->num_2 )
        cItemMgr::erase(this, item6);
    }
    item7 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item7 )
    {
      num7 = item7->num_2;
      if ( num7 )
        item7->num_2 = num7 - 1;
      if ( !item7->num_2 )
        cItemMgr::erase(this, item7);
    }
    item8 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item8 )
    {
      num8 = item8->num_2;
      if ( num8 )
        item8->num_2 = num8 - 1;
      if ( !item8->num_2 )
        cItemMgr::erase(this, item8);
    }
    item9 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item9 )
    {
      num9 = item9->num_2;
      if ( num9 )
        item9->num_2 = num9 - 1;
      if ( !item9->num_2 )
        cItemMgr::erase(this, item9);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_L, 0);
    v91 = 0x27;
    v92 = 1;
    v93 = 0x30;
    v94 = 1;
    v95 = 0x2D;
    v96 = 1;
    v97 = 0x29;
    v98 = 1;
    v99 = 0x1002F;
    v106 = 1;
    v105 = 1;
    v107 = 0x43;
    v108 = 1;
    v109 = 0x45;
    v100 = &loc_31F110 + 4;
    v101 = &loc_63EB70;
    v102 = 0xA0018;
    v103 = 0xA0000;
    v104 = 0xA0007;
    v110 = 1;
    v111 = 5;
    v112 = 1;
    for ( j = 0; j < 0xE; ++j )
      PutInCase(*(&v91 + 2 * j), *(&v92 + 2 * j), 2u);
    array_num10 = this->m_array_num_1C;
    pItem13 = this->m_pItem_14;
    v58 = 0;
    if ( array_num10 <= 0 )
    {
LABEL_125:
      pItem13 = 0;
    }
    else
    {
      while ( (pItem13->be_flag_4 & 1) == 0 || pItem13->chr_5 != this->m_char_13 || pItem13->id_0 != 0x27 )
      {
        ++v58;
        ++pItem13;
        if ( v58 >= array_num10 )
          goto LABEL_125;
      }
    }
    pItem13->weapon_6[0] = 0x3213;
    pItem13->weapon_6[1] = pItem13->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_XD9, 4));
    array_num11 = this->m_array_num_1C;
    pItem14 = this->m_pItem_14;
    v61 = 0;
    if ( array_num11 <= 0 )
    {
LABEL_131:
      pItem14 = 0;
    }
    else
    {
      while ( (pItem14->be_flag_4 & 1) == 0 || pItem14->chr_5 != this->m_char_13 || pItem14->id_0 != 0x30 )
      {
        ++v61;
        ++pItem14;
        if ( v61 >= array_num11 )
          goto LABEL_131;
      }
    }
    pItem14->weapon_6[0] = 0x5225;
    pItem14->weapon_6[1] = pItem14->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_STYER, 6));
    array_num12 = this->m_array_num_1C;
    v63 = 0;
    if ( array_num12 <= 0 )
    {
LABEL_136:
      LOWORD(v63) = 0xFFFF;
    }
    else
    {
      pItem15 = this->m_pItem_14;
      while ( pItem14 != pItem15 )
      {
        ++v63;
        ++pItem15;
        if ( v63 >= array_num12 )
          goto LABEL_136;
      }
    }
    pItem16 = this->m_pItem_14;
    v66 = 0;
    if ( array_num12 <= 0 )
    {
LABEL_142:
      pItem16 = 0;
    }
    else
    {
      while ( (pItem16->be_flag_4 & 1) == 0 || pItem16->chr_5 != this->m_char_13 || pItem16->id_0 != 0x43 )
      {
        ++v66;
        ++pItem16;
        if ( v66 >= array_num12 )
          goto LABEL_142;
      }
    }
    pItem16->weapon_6[1] = v63;
    array_num13 = this->m_array_num_1C;
    pItem17 = this->m_pItem_14;
    v69 = 0;
    if ( array_num13 <= 0 )
    {
LABEL_148:
      pItem17 = 0;
    }
    else
    {
      while ( (pItem17->be_flag_4 & 1) == 0 || pItem17->chr_5 != this->m_char_13 || pItem17->id_0 != 0x43 )
      {
        ++v69;
        ++pItem17;
        if ( v69 >= array_num13 )
          goto LABEL_148;
      }
    }
    pItem17->weapon_6[0] = 1;
    array_num14 = this->m_array_num_1C;
    pItem18 = this->m_pItem_14;
    v72 = 0;
    if ( array_num14 <= 0 )
    {
LABEL_154:
      pItem18 = 0;
    }
    else
    {
      while ( (pItem18->be_flag_4 & 1) == 0 || pItem18->chr_5 != this->m_char_13 || pItem18->id_0 != 0x2D )
      {
        ++v72;
        ++pItem18;
        if ( v72 >= array_num14 )
          goto LABEL_154;
      }
    }
    pItem18->weapon_6[0] = 0x2102;
    pItem18->weapon_6[1] = pItem18->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_STRIKER, 3));
    array_num15 = this->m_array_num_1C;
    pItem19 = this->m_pItem_14;
    v75 = 0;
    if ( array_num15 <= 0 )
    {
LABEL_160:
      pItem19 = 0;
    }
    else
    {
      while ( (pItem19->be_flag_4 & 1) == 0 || pItem19->chr_5 != this->m_char_13 || pItem19->id_0 != 0x29 )
      {
        ++v75;
        ++pItem19;
        if ( v75 >= array_num15 )
          goto LABEL_160;
      }
    }
    pItem19->weapon_6[0] = 0x2204;
    pItem19->weapon_6[1] = pItem19->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_CIVILIAN, 3));
    array_num16 = this->m_array_num_1C;
    pItem20 = this->m_pItem_14;
    v78 = 0;
    if ( array_num16 <= 0 )
    {
LABEL_166:
      item10 = 0;
    }
    else
    {
      while ( (pItem20->be_flag_4 & 1) == 0 || pItem20->chr_5 != this->m_char_13 || pItem20->id_0 != 0x2F )
      {
        ++v78;
        ++pItem20;
        if ( v78 >= array_num16 )
          goto LABEL_166;
      }
      item10 = pItem20;
    }
    item10->weapon_6[0] = 0x4204;
    item10->weapon_6[1] = item10->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_HK_SNIPER, 5));
    array_num17 = this->m_array_num_1C;
    v81 = 0;
    if ( array_num17 <= 0 )
    {
LABEL_171:
      LOWORD(v81) = 0xFFFF;
    }
    else
    {
      pItem21 = this->m_pItem_14;
      while ( item10 != pItem21 )
      {
        ++v81;
        ++pItem21;
        if ( v81 >= array_num17 )
          goto LABEL_171;
      }
    }
    pItem22 = this->m_pItem_14;
    v84 = 0;
    if ( array_num17 <= 0 )
    {
LABEL_177:
      pItem22 = 0;
    }
    else
    {
      while ( (pItem22->be_flag_4 & 1) == 0 || pItem22->chr_5 != this->m_char_13 || pItem22->id_0 != 0x45 )
      {
        ++v84;
        ++pItem22;
        if ( v84 >= array_num17 )
          goto LABEL_177;
      }
    }
    pItem22->weapon_6[1] = v81;
    array_num18 = this->m_array_num_1C;
    pItem23 = this->m_pItem_14;
    v87 = 0;
    if ( array_num18 <= 0 )
    {
LABEL_183:
      pItem23 = 0;
    }
    else
    {
      while ( (pItem23->be_flag_4 & 1) == 0 || pItem23->chr_5 != this->m_char_13 || pItem23->id_0 != 0x45 )
      {
        ++v87;
        ++pItem23;
        if ( v87 >= array_num18 )
          goto LABEL_183;
      }
    }
    pItem23->weapon_6[0] = 1;
    pItem12 = ItemMgr.m_pItem_14;
    v88 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (pItem12->be_flag_4 & 1) == 0 || pItem12->chr_5 != ItemMgr.m_char_13 || pItem12->id_0 != 0x27 )
      {
        ++v88;
        ++pItem12;
        if ( v88 >= ItemMgr.m_array_num_1C )
          goto LABEL_189;
      }
      goto LABEL_190;
    }
  }
LABEL_189:
  pItem12 = 0;
LABEL_190:
  cItemMgr::arm(this, pItem12);
  result = 2;
  pG->goldAmount_4FA8 = 0x9C40;
  return result;
}

//======================================================================
// cItemMgr::set_range
// FO: 0x0030AAA0 | RVA: 0x0030B6A0 | VA: 0x0070B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0030B4C0 | RVA: 0x0030C0C0 | VA: 0x0070C0C0 | code: same
// called by: R22C_WORK::weaponSelect, cItemMgr::setUp, r22c_talkWepMan
// does: Gives the inventory used in the shooting range.
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_range(cItemMgr *this, int no)
{
  int8_t result;
  cItem *item;
  uint16_t num2;
  cItem *item2;
  uint16_t num3;
  cItem *item3;
  uint16_t num4;
  cItem *item4;
  uint16_t num5;
  int i;
  int array_num;
  cItem *pItem;
  int v15;
  uint32_t weapon;
  int array_num2;
  cItem *pItem2;
  int v19;
  uint32_t weapon2;
  cItem *pItem3;
  int v22;
  cItem *item5;
  uint16_t num6;
  cItem *item6;
  uint16_t num7;
  cItem *item7;
  uint16_t num8;
  cItem *item8;
  uint16_t num9;
  int j;
  int array_num3;
  cItem *pItem4;
  int v34;
  uint32_t weapon3;
  int array_num4;
  cItem *pItem5;
  int v38;
  uint32_t weapon4;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  void *v45;
  int v46;
  int v47;

  result = 0;
  if ( no )
  {
    if ( no != 1 )
      return result;
    item = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item )
    {
      num2 = item->num_2;
      if ( num2 )
        item->num_2 = num2 - 1;
      if ( !item->num_2 )
        cItemMgr::erase(this, item);
    }
    item2 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item2 )
    {
      num3 = item2->num_2;
      if ( num3 )
        item2->num_2 = num3 - 1;
      if ( !item2->num_2 )
        cItemMgr::erase(this, item2);
    }
    item3 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item3 )
    {
      num4 = item3->num_2;
      if ( num4 )
        item3->num_2 = num4 - 1;
      if ( !item3->num_2 )
        cItemMgr::erase(this, item3);
    }
    item4 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item4 )
    {
      num5 = item4->num_2;
      if ( num5 )
        item4->num_2 = num5 - 1;
      if ( !item4->num_2 )
        cItemMgr::erase(this, item4);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
    v41 = 0x10023;
    v42 = 0x1002E;
    v43 = 0x10001;
    v44 = 0x320004;
    v45 = &loc_9FF42 + 5;
    v46 = 0xA0007;
    v47 = 0xA0007;
    for ( i = 0; i < 7; ++i )
      PutInCase(*((uint16_t *)&v41 + 2 * i), *((uint16_t *)&v41 + 2 * i + 1), 1u);
    array_num = this->m_array_num_1C;
    pItem = this->m_pItem_14;
    v15 = 0;
    if ( array_num <= 0 )
    {
LABEL_30:
      pItem = 0;
    }
    else
    {
      while ( (pItem->be_flag_4 & 1) == 0 || pItem->chr_5 != this->m_char_13 || pItem->id_0 != 0x23 )
      {
        ++v15;
        ++pItem;
        if ( v15 >= array_num )
          goto LABEL_30;
      }
    }
    weapon = pItem->weapon_6[0];
    LOWORD(weapon) = pItem->weapon_6[0] & 0xF | 0x2120;
    pItem->weapon_6[0] = weapon;
    pItem->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_RUGER, (char)(((weapon >> 0xC) & 0xF) + 1)))
                            | pItem->weapon_6[1] & 7;
    array_num2 = this->m_array_num_1C;
    pItem2 = this->m_pItem_14;
    v19 = 0;
    if ( array_num2 <= 0 )
    {
LABEL_36:
      pItem2 = 0;
    }
    else
    {
      while ( (pItem2->be_flag_4 & 1) == 0 || pItem2->chr_5 != this->m_char_13 || pItem2->id_0 != 0x2E )
      {
        ++v19;
        ++pItem2;
        if ( v19 >= array_num2 )
          goto LABEL_36;
      }
    }
    weapon2 = pItem2->weapon_6[0];
    LOWORD(weapon2) = (uint8_t)pItem2->weapon_6[0] | 0x5100;
    pItem2->weapon_6[0] = weapon2;
    pItem2->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_S_FIELD, (char)(((weapon2 >> 0xC) & 0xF) + 1))) | pItem2->weapon_6[1] & 7;
    pItem3 = ItemMgr.m_pItem_14;
    v22 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (pItem3->be_flag_4 & 1) == 0 || pItem3->chr_5 != ItemMgr.m_char_13 || pItem3->id_0 != 0x23 )
      {
        ++v22;
        ++pItem3;
        if ( v22 >= ItemMgr.m_array_num_1C )
          goto LABEL_82;
      }
      goto LABEL_83;
    }
  }
  else
  {
    item5 = cItemMgr::search(this, ITEM_ATTACHE_CASE_S);
    if ( item5 )
    {
      num6 = item5->num_2;
      if ( num6 )
        item5->num_2 = num6 - 1;
      if ( !item5->num_2 )
        cItemMgr::erase(this, item5);
    }
    item6 = cItemMgr::search(this, ITEM_ATTACHE_CASE_M);
    if ( item6 )
    {
      num7 = item6->num_2;
      if ( num7 )
        item6->num_2 = num7 - 1;
      if ( !item6->num_2 )
        cItemMgr::erase(this, item6);
    }
    item7 = cItemMgr::search(this, ITEM_ATTACHE_CASE_L);
    if ( item7 )
    {
      num8 = item7->num_2;
      if ( num8 )
        item7->num_2 = num8 - 1;
      if ( !item7->num_2 )
        cItemMgr::erase(this, item7);
    }
    item8 = cItemMgr::search(this, ITEM_ATTACHE_CASE_O);
    if ( item8 )
    {
      num9 = item8->num_2;
      if ( num9 )
        item8->num_2 = num9 - 1;
      if ( !item8->num_2 )
        cItemMgr::erase(this, item8);
    }
    cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
    v42 = 0x1002C;
    v43 = 0x10030;
    v44 = 0x10001;
    v45 = &loc_63EB70;
    v46 = 0xA0018;
    v47 = 0xA0018;
    for ( j = 0; j < 6; ++j )
      PutInCase(*((uint16_t *)&v42 + 2 * j), *((uint16_t *)&v42 + 2 * j + 1), 1u);
    array_num3 = this->m_array_num_1C;
    pItem4 = this->m_pItem_14;
    v34 = 0;
    if ( array_num3 <= 0 )
    {
LABEL_70:
      pItem4 = 0;
    }
    else
    {
      while ( (pItem4->be_flag_4 & 1) == 0 || pItem4->chr_5 != this->m_char_13 || pItem4->id_0 != 0x2C )
      {
        ++v34;
        ++pItem4;
        if ( v34 >= array_num3 )
          goto LABEL_70;
      }
    }
    weapon3 = pItem4->weapon_6[0];
    LOWORD(weapon3) = (uint8_t)pItem4->weapon_6[0] | 0x3100;
    pItem4->weapon_6[0] = weapon3;
    pItem4->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_SHOTGUN, (char)(((weapon3 >> 0xC) & 0xF) + 1))) | pItem4->weapon_6[1] & 7;
    array_num4 = this->m_array_num_1C;
    pItem5 = this->m_pItem_14;
    v38 = 0;
    if ( array_num4 <= 0 )
    {
LABEL_76:
      pItem5 = 0;
    }
    else
    {
      while ( (pItem5->be_flag_4 & 1) == 0 || pItem5->chr_5 != this->m_char_13 || pItem5->id_0 != 0x30 )
      {
        ++v38;
        ++pItem5;
        if ( v38 >= array_num4 )
          goto LABEL_76;
      }
    }
    weapon4 = pItem5->weapon_6[0];
    LOWORD(weapon4) = weapon4 & 0xFFF | 0x1000;
    pItem5->weapon_6[0] = weapon4;
    pItem5->weapon_6[1] = (8 * WeaponId2ChargeNum(ITEM_STYER, (char)(((weapon4 >> 0xC) & 0xF) + 1))) | pItem5->weapon_6[1] & 7;
    pItem3 = ItemMgr.m_pItem_14;
    v40 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (pItem3->be_flag_4 & 1) == 0 || pItem3->chr_5 != ItemMgr.m_char_13 || pItem3->id_0 != 0x2C )
      {
        ++v40;
        ++pItem3;
        if ( v40 >= ItemMgr.m_array_num_1C )
          goto LABEL_82;
      }
      goto LABEL_83;
    }
  }
LABEL_82:
  pItem3 = 0;
LABEL_83:
  cItemMgr::arm(this, pItem3);
  return 1;
}

//======================================================================
// cItemMgr::set_debug
// FO: 0x0030B070 | RVA: 0x0030BC70 | VA: 0x0070BC70 | address: VERIFIED
// 1.1.0 FO: 0x0030BA90 | RVA: 0x0030C690 | VA: 0x0070C690 | code: same
// called by: cItemMgr::setUp
// does: Gives one of the developers' test inventories.
// call: __thiscall
//======================================================================
int8_t cItemMgr::set_debug(cItemMgr *this, int no)
{
  int8_t v2;
  int i;
  cItem *pItem;
  int j;
  int k;
  int m;
  int n;
  int ii;
  cItem *item;
  int array_num;
  int v13;
  cItem *pItem2;
  uint16_t v15;
  int jj;
  int kk;
  int mm;
  int nn;
  int i1;
  int i2;
  cItem *item2;
  ITEM_ID id2;
  cItem *item3;
  cItem *item4;
  ITEM_ID id3;
  int array_num2;
  int v28;
  cItem *pItem3;
  uint16_t v30;
  cItem *item5;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  void *v42;
  int v43;
  int v44;
  uint32_t v45[30];
  int v46;
  int v47;
  void *v48;
  int v49;
  int v50;
  int v51;
  int v52;
  void *v53;
  void *v54;
  int v55;
  int v56;
  int v57;
  void *v58;
  int v59;
  int v60;
  int v61;
  int v62;
  void *v63;
  int v64;
  int v65;
  int v66;
  int v67;
  void *v68;
  int v69;
  int v70;
  int v71;
  int v72;
  void *v73;
  int v74;
  int v75;

  v2 = 0;
  switch ( no )
  {
    case 0:
      cItemMgr::set_game(this, 0);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_L, 0);
      v2 = 2;
      v51 = 0xF0018;
      v52 = 0xA0000;
      v53 = &loc_9FF42 + 5;
      v54 = &loc_63EB70;
      v55 = 0x50046;
      v56 = 0xA001A;
      v57 = 0x1000E;
      v58 = byte_F3E4 + 0xC14;
      v59 = 0x10001;
      v60 = 0x10017;
      v61 = 0x100C5;
      v62 = 0x10008;
      v63 = byte_F3E4 + 0xC1B;
      v64 = 0x1000A;
      v65 = 0x10095;
      v66 = 0x10097;
      v67 = 0x10006;
      v68 = byte_F3E4 + 0xC2B;
      v69 = 0x1001C;
      v70 = 0x10014;
      v71 = 0x10016;
      v72 = 0x100A8;
      v73 = byte_F3E4 + 0xC27;
      v74 = 0x10012;
      v75 = 0x10013;
      for ( i = 0; i < 0x19; ++i )
        PutInCase(*((uint16_t *)&v51 + 2 * i), *((uint16_t *)&v51 + 2 * i + 1), 2u);
      pItem = cItemMgr::search(&ItemMgr, ITEM_RUGER);
      goto LABEL_49;
    case 1:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_O, 0);
      v2 = 3;
      v48 = byte_F3E4 + 0xC37;
      v49 = 0x10030;
      v50 = 0x1002E;
      v51 = 0x1002C;
      v52 = 0x10036;
      v53 = byte_F3E4 + 0xC47;
      v54 = byte_F3E4 + 0xC56;
      v55 = 0x100AA;
      v56 = 0x10042;
      v57 = 0x10043;
      v58 = &loc_31F110 + 4;
      v59 = 0x50046;
      v60 = 0x10005;
      v61 = 0x10001;
      v62 = 0x10001;
      v63 = byte_F3E4 + 0xC13;
      v64 = 0x10001;
      v65 = 0x10001;
      v66 = 0x10002;
      v67 = 0x10002;
      v68 = byte_F3E4 + 0xC14;
      v69 = 0x10002;
      v70 = 0x10002;
      v71 = 0x1000E;
      v72 = 0x1000E;
      v73 = byte_F3E4 + 0xC20;
      v74 = 0x1000E;
      v75 = 0x1000E;
      for ( j = 0; j < 0x1C; ++j )
        PutInCase(*((uint16_t *)&v48 + 2 * j), *((uint16_t *)&v48 + 2 * j + 1), 3u);
      pItem = cItemMgr::search(&ItemMgr, ITEM_MAUSER);
      goto LABEL_49;
    case 2:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_L, 0);
      v2 = 2;
      v48 = byte_F3E4 + 0xC3F;
      v49 = 0x1002F;
      v50 = 0x10030;
      v51 = 0x10027;
      v52 = 0x10029;
      v53 = byte_F3E4 + 0xC35;
      v54 = byte_F3E4 + 0xC17;
      v55 = 0x10005;
      v56 = 0xA0018;
      v57 = 0xA0007;
      v58 = &loc_63EB70;
      v59 = 0x320004;
      v60 = 0xA0000;
      v61 = 0x10001;
      v62 = 0x10001;
      v63 = byte_F3E4 + 0xC13;
      v64 = 0x10001;
      v65 = 0x10001;
      v66 = 0x10002;
      v67 = 0x10002;
      v68 = byte_F3E4 + 0xC14;
      v69 = 0x10002;
      v70 = 0x10002;
      v71 = 0x1000E;
      v72 = 0x1000E;
      v73 = byte_F3E4 + 0xC20;
      v74 = 0x1000E;
      v75 = 0x1000E;
      for ( k = 0; k < 0x1C; ++k )
        PutInCase(*((uint16_t *)&v48 + 2 * k), *((uint16_t *)&v48 + 2 * k + 1), 2u);
      pItem = cItemMgr::search(&ItemMgr, ITEM_RUGER);
      goto LABEL_49;
    case 3:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_M, 0);
      v2 = 1;
      v33 = 0x10023;
      v34 = 0x10003;
      v35 = 0x10005;
      v36 = 0x1002A;
      v37 = 0x10021;
      v38 = 0x10025;
      v39 = 0x10027;
      v40 = 0x10029;
      v41 = 0x10037;
      v42 = &loc_31F110 + 4;
      v43 = 0xA0000;
      v44 = 0xA001A;
      for ( m = 0; m < 0xC; ++m )
        PutInCase(*((uint16_t *)&v33 + 2 * m), *((uint16_t *)&v33 + 2 * m + 1), 1u);
      pItem = cItemMgr::search(&ItemMgr, ITEM_RUGER);
      goto LABEL_49;
    case 4:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_O, 0);
      v2 = 3;
      v35 = 0x10030;
      v36 = 0x10034;
      v37 = 0x1002C;
      v38 = 0x1002D;
      v39 = 0x10094;
      v40 = 0x1002E;
      v41 = 0x1002F;
      v42 = &loc_63EB70;
      v43 = 0xA0018;
      v44 = 0xA0007;
      for ( n = 0; n < 0xA; ++n )
        PutInCase(*((uint16_t *)&v35 + 2 * n), *((uint16_t *)&v35 + 2 * n + 1), 3u);
      pItem = cItemMgr::search(&ItemMgr, ITEM_STYER);
      goto LABEL_49;
    case 5:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_O, 0);
      v2 = 3;
      v46 = 0x10036;
      v47 = 0x10017;
      v48 = byte_F3E4 + 0xC47;
      v49 = 0x1006D;
      v50 = 0x10041;
      v51 = 0x100AA;
      v52 = 0x50046;
      v53 = &loc_4FF86;
      v54 = &loc_4FF86;
      v55 = 0x50046;
      v56 = 0x50046;
      v57 = 0x50046;
      v58 = byte_F3E4 + 0xC13;
      v59 = 0x10001;
      v60 = 0x10001;
      v61 = 0x10002;
      v62 = 0x10002;
      v63 = byte_F3E4 + 0xC14;
      v64 = 0x1000E;
      v65 = 0x1000E;
      v66 = 0x1000E;
      v67 = 0x10008;
      v68 = byte_F3E4 + 0xC1A;
      v69 = 0x10008;
      v70 = 0x10009;
      v71 = 0x10009;
      v72 = 0x10009;
      v73 = byte_F3E4 + 0xC1C;
      v74 = 0x1000A;
      v75 = 0x1000A;
      for ( ii = 0; ii < 0x1E; ++ii )
        PutInCase(*((uint16_t *)&v46 + 2 * ii), *((uint16_t *)&v46 + 2 * ii + 1), 3u);
      item = cItemMgr::search(this, ITEM_MINE);
      item->weapon_6[0] = 0x2102;
      item->weapon_6[1] = item->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(ITEM_MINE, 3));
      array_num = this->m_array_num_1C;
      v13 = 0;
      if ( array_num <= 0 )
        goto LABEL_23;
      pItem2 = this->m_pItem_14;
      while ( item != pItem2 )
      {
        ++v13;
        ++pItem2;
        if ( v13 >= array_num )
        {
LABEL_23:
          v15 = 0xFFFF;
          goto LABEL_24;
        }
      }
      v15 = v13;
LABEL_24:
      cItemMgr::search(this, ITEM_SCOPE_MINE)->weapon_6[1] = v15;
      cItemMgr::search(this, ITEM_SCOPE_MINE)->weapon_6[0] = 1;
      pItem = cItemMgr::search(&ItemMgr, ITEM_MINE);
      goto LABEL_49;
    case 6:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v2 = 0;
      v46 = 0x320004;
      v47 = 0xF0018;
      v48 = &loc_63EB70;
      v49 = 0xA0007;
      v50 = 0xA0000;
      v51 = 0x320004;
      v52 = 0xF0018;
      v53 = &loc_63EB70;
      v54 = &loc_9FF42 + 5;
      v55 = 0xA0000;
      v56 = 0x320004;
      v57 = 0xF0018;
      v58 = &loc_63EB70;
      v59 = 0xA0007;
      v60 = 0xA0000;
      v61 = 0x320004;
      v62 = 0xF0018;
      v63 = &loc_63EB70;
      v64 = 0xA0007;
      v65 = 0xA0000;
      v66 = 0x320004;
      v67 = 0xF0018;
      v68 = &loc_63EB70;
      v69 = 0xA0007;
      v70 = 0xA0000;
      v71 = 0x320004;
      v72 = 0xF0018;
      v73 = &loc_63EB70;
      v74 = 0xA0007;
      v75 = 0xA0000;
      for ( jj = 0; jj < 0x1E; ++jj )
        PutInCase(*((uint16_t *)&v46 + 2 * jj), *((uint16_t *)&v46 + 2 * jj + 1), 0);
      goto LABEL_34;
    case 7:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v2 = 0;
      v46 = 0x10005;
      v47 = 0x10015;
      v48 = byte_F3E4 + 0xCBA;
      v49 = 0x10016;
      v50 = 0x10014;
      v51 = 0x10013;
      v52 = 0x10012;
      v53 = byte_F3E4 + 0xC2E;
      v54 = byte_F3E4 + 0xC2B;
      v55 = 0x10006;
      v56 = 0x10005;
      v57 = 0x10015;
      v58 = byte_F3E4 + 0xCBA;
      v59 = 0x10016;
      v60 = 0x10014;
      v61 = 0x10013;
      v62 = 0x10012;
      v63 = byte_F3E4 + 0xC2E;
      v64 = 0x10019;
      v65 = 0x10006;
      v66 = 0x10005;
      v67 = 0x10015;
      v68 = byte_F3E4 + 0xCBA;
      v69 = 0x10016;
      v70 = 0x10014;
      v71 = 0x10013;
      v72 = 0x10012;
      v73 = byte_F3E4 + 0xC2E;
      v74 = 0x10019;
      v75 = 0x10006;
      for ( kk = 0; kk < 0x1E; ++kk )
        PutInCase(*((uint16_t *)&v46 + 2 * kk), *((uint16_t *)&v46 + 2 * kk + 1), 0);
      goto LABEL_34;
    case 8:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v2 = 0;
      v46 = 0x10001;
      v47 = 0x10001;
      v48 = byte_F3E4 + 0xC13;
      v49 = 0x10001;
      v50 = 0x10001;
      v51 = 0x10001;
      v52 = 0x10001;
      v53 = byte_F3E4 + 0xC13;
      v54 = byte_F3E4 + 0xC13;
      v55 = 0x10001;
      v56 = 0x10002;
      v57 = 0x10002;
      v58 = byte_F3E4 + 0xC14;
      v59 = 0x10002;
      v60 = 0x10002;
      v61 = 0x10002;
      v62 = 0x10002;
      v63 = byte_F3E4 + 0xC14;
      v64 = 0x10002;
      v65 = 0x10002;
      v66 = 0x1000E;
      v67 = 0x1000E;
      v68 = byte_F3E4 + 0xC20;
      v69 = 0x1000E;
      v70 = 0x1000E;
      v71 = 0x1000E;
      v72 = 0x1000E;
      v73 = byte_F3E4 + 0xC20;
      v74 = 0x1000E;
      v75 = 0x1000E;
      for ( mm = 0; mm < 0x1E; ++mm )
        PutInCase(*((uint16_t *)&v46 + 2 * mm), *((uint16_t *)&v46 + 2 * mm + 1), 0);
LABEL_34:
      cItemMgr::arm(this, 0);
      return v2;
    case 9:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v2 = 0;
      v45[0] = 0x10008;
      v45[1] = 0x10008;
      v45[2] = 0x10008;
      v45[3] = 0x10008;
      v45[4] = 0x10008;
      v45[5] = 0x10008;
      v45[6] = 0x10008;
      v45[7] = 0x10008;
      v45[8] = 0x10008;
      v45[9] = 0x10008;
      v45[0xA] = 0x10008;
      v45[0xB] = 0x10008;
      v45[0xC] = 0x10008;
      v45[0xD] = 0x10008;
      v45[0xE] = 0x10008;
      v45[0xF] = 0x10008;
      v45[0x10] = 0x10008;
      v45[0x11] = 0x10008;
      v45[0x12] = 0x10008;
      v45[0x13] = 0x10008;
      v45[0x14] = 0x10009;
      v45[0x15] = 0x10009;
      v45[0x16] = 0x10009;
      v45[0x17] = 0x10009;
      v45[0x18] = 0x10009;
      v45[0x19] = 0x10009;
      v45[0x1A] = 0x10009;
      v45[0x1B] = 0x10009;
      v45[0x1C] = 0x10009;
      v45[0x1D] = 0x10009;
      v46 = 0x10009;
      v47 = 0x10009;
      v48 = byte_F3E4 + 0xC1B;
      v49 = 0x10009;
      v50 = 0x10009;
      v51 = 0x10009;
      v52 = 0x10009;
      v53 = byte_F3E4 + 0xC1B;
      v54 = byte_F3E4 + 0xC1B;
      v55 = 0x10009;
      v56 = 0x1000A;
      v57 = 0x1000A;
      v58 = byte_F3E4 + 0xC1C;
      v59 = 0x1000A;
      v60 = 0x1000A;
      v61 = 0x1000A;
      v62 = 0x1000A;
      v63 = byte_F3E4 + 0xC1C;
      v64 = 0x1000A;
      v65 = 0x1000A;
      v66 = 0x1000A;
      v67 = 0x1000A;
      v68 = byte_F3E4 + 0xC1C;
      v69 = 0x1000A;
      v70 = 0x1000A;
      v71 = 0x1000A;
      v72 = 0x1000A;
      v73 = byte_F3E4 + 0xC1C;
      v74 = 0x1000A;
      v75 = 0x1000A;
      for ( nn = 0; nn < 0x3C; ++nn )
        PutInCase(v45[nn], HIWORD(v45[nn]), 0);
      cItemMgr::arm(this, 0);
      return v2;
    case 0xA:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_S, 0);
      v2 = 0;
      v34 = 0x10097;
      v35 = 0x10097;
      v36 = 0x10097;
      v37 = 0x10095;
      v38 = 0x10095;
      v39 = 0x10095;
      v40 = 0x10095;
      v41 = 0x10095;
      v42 = byte_F3E4 + 0xCA7;
      v43 = 0x10095;
      v44 = 0x10095;
      for ( i1 = 0; i1 < 0xB; ++i1 )
        PutInCase(*((uint16_t *)&v34 + 2 * i1), *((uint16_t *)&v34 + 2 * i1 + 1), 0);
      cItemMgr::arm(this, 0);
      return v2;
    case 0xB:
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_S);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_M);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_L);
      cItemMgr::dump(this, ITEM_ATTACHE_CASE_O);
      cItemMgr::get(this, ITEM_ATTACHE_CASE_O, 0);
      v2 = 3;
      v46 = 0x10027;
      v47 = 0x10030;
      v48 = byte_F3E4 + 0xC41;
      v49 = 0x10047;
      v50 = 0x10053;
      v51 = 0x10010;
      v52 = 0x1E0004;
      v53 = &loc_31F12F + 1;
      v54 = &loc_4FF45 + 2;
      v55 = 0xA0018;
      v56 = 0xA0018;
      v57 = 0xA0018;
      v58 = byte_F3E4 + 0xC1A;
      v59 = 0x10001;
      v60 = 0x10002;
      v61 = 0x1000E;
      v62 = 0x10005;
      v63 = byte_F3E4 + 0xC27;
      v64 = 0x10015;
      v65 = 0x10015;
      v66 = 0x10015;
      v67 = 0x10015;
      v68 = byte_F3E4 + 0xC27;
      v69 = 0x10045;
      v70 = 0xA0011;
      v71 = 0x10009;
      v72 = 0x1000A;
      v73 = byte_F3E4 + 0xC27;
      v74 = 0x10015;
      v75 = 0x10015;
      for ( i2 = 0; i2 < 0x1E; ++i2 )
        PutInCase(*((uint16_t *)&v46 + 2 * i2), *((uint16_t *)&v46 + 2 * i2 + 1), 3u);
      item2 = cItemMgr::search(this, ITEM_XD9);
      id2 = item2->id_0;
      item2->weapon_6[0] = 0x2122;
      item2->weapon_6[1] = item2->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id2, 3));
      item3 = cItemMgr::search(this, ITEM_STYER);
      item3->weapon_6[0] = 0x2105;
      item3->weapon_6[1] = item3->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(item3->id_0, 3));
      item4 = cItemMgr::search(this, ITEM_HK_SNIPER);
      id3 = item4->id_0;
      item4->weapon_6[0] = 0x1105;
      item4->weapon_6[1] = item4->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id3, 2));
      array_num2 = this->m_array_num_1C;
      v28 = 0;
      if ( array_num2 <= 0 )
        goto LABEL_47;
      pItem3 = this->m_pItem_14;
      break;
    default:
      return v2;
  }
  while ( item4 != pItem3 )
  {
    ++v28;
    ++pItem3;
    if ( v28 >= array_num2 )
    {
LABEL_47:
      v30 = 0xFFFF;
      goto LABEL_48;
    }
  }
  v30 = v28;
LABEL_48:
  cItemMgr::search(this, ITEM_SCOPE_HK_SNIPER)->weapon_6[1] = v30;
  cItemMgr::search(this, ITEM_SCOPE_HK_SNIPER)->weapon_6[0] = 1;
  item5 = cItemMgr::search(this, ITEM_ADA_SHOT_GUN);
  item5->weapon_6[0] = 0x3002;
  item5->weapon_6[1] = item5->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(item5->id_0, 4));
  pItem = cItemMgr::search(this, ITEM_XD9);
LABEL_49:
  cItemMgr::arm(this, pItem);
  return v2;
}

//======================================================================
// cItemMgr::setUp
// FO: 0x0030C510 | RVA: 0x0030D110 | VA: 0x0070D110 | address: VERIFIED
// 1.1.0 FO: 0x0030CF30 | RVA: 0x0030DB30 | VA: 0x0070DB30 | code: same
// called by: nobody found
// does: Gives a preset inventory by number (new game, stage 1-3 starts, and others).
// call: __thiscall
//======================================================================
int8_t cItemMgr::setUp(cItemMgr *this, int set_no)
{
  int8_t result;

  result = 0;
  switch ( set_no )
  {
    case 0:
      result = cItemMgr::set_game(this, 0);
      break;
    case 1:
      result = cItemMgr::set_game(this, 1);
      break;
    case 2:
      result = cItemMgr::set_stage1(this, 0);
      break;
    case 3:
      result = cItemMgr::set_stage1(this, 1);
      break;
    case 4:
      result = cItemMgr::set_stage1(this, 2);
      break;
    case 5:
      result = cItemMgr::set_stage2(this, 0);
      break;
    case 6:
      result = cItemMgr::set_stage2(this, 1);
      break;
    case 7:
      result = cItemMgr::set_stage3(this, 0);
      break;
    case 8:
      result = cItemMgr::set_stage3(this, 1);
      break;
    case 9:
      result = cItemMgr::set_range(this, 0);
      break;
    case 0xA:
      result = cItemMgr::set_range(this, 1);
      break;
    case 0xB:
      result = cItemMgr::set_debug(this, 0);
      break;
    case 0xC:
      result = cItemMgr::set_debug(this, 1);
      break;
    case 0xD:
      result = cItemMgr::set_debug(this, 2);
      break;
    case 0xE:
      result = cItemMgr::set_debug(this, 3);
      break;
    case 0xF:
      result = cItemMgr::set_debug(this, 4);
      break;
    case 0x10:
      result = cItemMgr::set_debug(this, 5);
      break;
    case 0x11:
      result = cItemMgr::set_debug(this, 6);
      break;
    case 0x12:
      result = cItemMgr::set_debug(this, 7);
      break;
    case 0x13:
      result = cItemMgr::set_debug(this, 8);
      break;
    case 0x14:
      result = cItemMgr::set_debug(this, 9);
      break;
    case 0x15:
      result = cItemMgr::set_debug(this, 0xA);
      break;
    case 0x16:
      result = cItemMgr::set_char(this, 0);
      break;
    case 0x17:
      result = cItemMgr::set_char(this, 2);
      break;
    case 0x18:
      result = cItemMgr::set_debug(this, 0xB);
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// cItemMgr::gameInit
// FO: 0x0030C710 | RVA: 0x0030D310 | VA: 0x0070D310 | address: VERIFIED
// 1.1.0 FO: 0x0030D130 | RVA: 0x0030DD30 | VA: 0x0070DD30 | code: same
// called by: gameInit
// does: Sets up the inventory for a new game, choosing the preset for the main game, Ada's scenarios or Mercenaries.
// call: __thiscall
//======================================================================
void cItemMgr::gameInit(cItemMgr *this)
{
  cItemMgr *itemMgr;
  Flags_SYSTEM_0 flagsSystem;
  int v4;
  WEAPON_INFO *weaponInfo;
  uint8_t weapon_no;
  int v7;
  int v8;
  WEAPON_INFO *weaponInfo2;

  cItemMgr::clear(this);
  cItemMgr::roomInit(itemMgr);
  flagsSystem = pG->Flags_SYSTEM_0_54;
  if ( (flagsSystem & SYS_OMAKE_ADA_GAME) != 0 || (flagsSystem & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
  {
    if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
    {
      cItemMgr::set_ada(this, 2, 0);
    }
    else if ( (flagsSystem & SYS_OMAKE_ETC_GAME) != 0 )
    {
      cItemMgr::set_char(this, pG->curPlType_4FC8);
    }
    else if ( (flagsSystem & SYS_PS2_ADA_GAME) != 0 )
    {
      cItemMgr::set_ada(this, 2, 1);
    }
  }
  else
  {
    cItemMgr::set_game(this, pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME);
    pG->peseta_bak_8454 = 0;
    pG->goldAmount_4FA8 = 0;
    cItemMgr::get(this, ITEM_FILE_01, 1u);
    cItemMgr::get(this, ITEM_FILE_02, 1u);
    if ( pG->curPlType_4FC8 == PlayerType_Ashley )
    {
      this->m_char_13 = 1;
      cItemMgr::arm(this, 0);
    }
  }
  v4 = 0;
  if ( tbl_num_1562 <= 0 )
  {
LABEL_15:
    weapon_no = 0xFF;
  }
  else
  {
    weaponInfo = wep_info;
    while ( ItemMgr.m_wep_id_10 != weaponInfo->weapon_id_0 )
    {
      ++v4;
      ++weaponInfo;
      if ( v4 >= tbl_num_1562 )
        goto LABEL_15;
    }
    weapon_no = wep_info[v4].weapon_no_3;
  }
  v7 = tbl_num_1566;
  pG->weapon_no_4FC0 = weapon_no;
  v8 = 0;
  if ( v7 <= 0 )
  {
LABEL_20:
    pG->weapon_type_4FC1 = 0xFF;
  }
  else
  {
    weaponInfo2 = wep_info;
    while ( ItemMgr.m_wep_id_10 != weaponInfo2->weapon_id_0 )
    {
      ++v8;
      ++weaponInfo2;
      if ( v8 >= v7 )
        goto LABEL_20;
    }
    pG->weapon_type_4FC1 = wep_info[v8].weapon_type_4;
  }
}
// 30DD38: variable 'v2' is possibly undefined

//======================================================================
// cItemMgr::reload_0
// FO: 0x0030C8B0 | RVA: 0x0030D4B0 | VA: 0x0070D4B0 | address: VERIFIED
// 1.1.0 FO: 0x0030D2D0 | RVA: 0x0030DED0 | VA: 0x0070DED0 | code: same
// GameCube name: cItemMgr::reload
// called by: PieceCommand::move, cItemMgr::reload
// does: Reloads a weapon from the ammo in the inventory.
// call: __thiscall
//======================================================================
bool cItemMgr::reload_0(cItemMgr *this, cItem *pItem, uint32_t flag)
{
  bool flag2;
  ITEM_ID weaponIdRet;
  ITEM_ID weaponId2BulletIdRet;
  uint16_t v9;
  cItem *pWep;
  cItemMgr *itemMgr;
  cItem *item;
  cItemMgr *itemMgr2;
  ITEM_INFO info;
  bool flag3;
  char pItem2;

  flag2 = (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0;
  flag3 = 0;
  if ( !flag2 )
    return 0;
  if ( !pItem )
    return 0;
  weaponIdRet = cItemMgr::weaponId(this, pItem);
  itemInfo(weaponIdRet, &info);
  if ( info.type_2 == 1 )
  {
    if ( WeaponId2ChargeNum(weaponIdRet, (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
      return 1;
    pItem2 = pItem->weapon_6[1] & 7;
    weaponId2BulletIdRet = WeaponId2BulletId(weaponIdRet, pItem->weapon_6[1] & 7);
    if ( flag
      && (pItem->id_0 == 0x36 || pItem->id_0 == 0xAB)
      && !cItemMgr::bulletNumCurrent(&ItemMgr)
      && !cItemMgr::num_0(&ItemMgr, weaponId2BulletIdRet) )
    {
      v9 = pItem->weapon_6[1] & 0xFFF8 | (pItem2 == 0);
      pItem->weapon_6[1] = v9;
      weaponId2BulletIdRet = WeaponId2BulletId(pItem->id_0, v9 & 7);
      pWep = this->m_pWep_C;
      if ( pItem == pWep )
        pG->bullet_type_4FC2 = pWep->weapon_6[1] & 7;
    }
    cItemMgr::ordering(this, weaponId2BulletIdRet);
    for ( ; cItemMgr::reloadable_0(this, pItem, flag); flag3 = 1 )
    {
      if ( !cItemMgr::num_0(this, weaponId2BulletIdRet) )
        break;
      item = cItemMgr::minimumSearch(itemMgr, weaponId2BulletIdRet);
      cItemMgr::combine(itemMgr2, pItem, item, 1u);
    }
  }
  return flag3;
}
// 30E028: variable 'v11' is possibly undefined
// 30E02F: variable 'v13' is possibly undefined

//======================================================================
// cItemMgr::trigger
// FO: 0x0030CAA0 | RVA: 0x0030D6A0 | VA: 0x0070D6A0 | address: VERIFIED
// 1.1.0 FO: 0x0030D4C0 | RVA: 0x0030E0C0 | VA: 0x0070E0C0 | code: same
// called by: cObjWep::trigger, itemThrow
// does: Spends one round of the equipped weapon.
// call: __thiscall
//======================================================================
bool cItemMgr::trigger(cItemMgr *this)
{
  ITEM_ID wep_id;
  bool result;
  cItem *pWep;
  cItem *pWep2;
  cItem *item;
  cItemMgr *itemMgr;
  ITEM_INFO info;

  wep_id = this->m_wep_id_10;
  itemInfo(wep_id, &info);
  if ( info.type_2 == 1 )
    return cItemMgr::trigger_0(this, this->m_pWep_C);
  if ( info.type_2 != 3 && info.type_2 != 6 )
    return 0;
  pWep = this->m_pWep_C;
  if ( pWep && pWep->be_flag_4 && wep_id == pWep->id_0 )
  {
    result = cItemMgr::trigger_0(this, this->m_pWep_C);
    pWep2 = this->m_pWep_C;
    if ( pWep2 )
    {
      if ( pWep2->id_0 != 0x6D )
        this->m_pWep_C = 0;
    }
  }
  else
  {
    item = cItemMgr::minimumSearch(this, wep_id);
    return cItemMgr::trigger_0(itemMgr, item);
  }
  return result;
}
// 30E135: variable 'v7' is possibly undefined

//======================================================================
// cItemMgr::trigger_1
// FO: 0x0030CB60 | RVA: 0x0030D760 | VA: 0x0070D760 | address: VERIFIED
// 1.1.0 FO: 0x0030D580 | RVA: 0x0030E180 | VA: 0x0070E180 | code: same
// GameCube name: cItemMgr::trigger
// called by: nobody found
// call: __thiscall
//======================================================================
bool cItemMgr::trigger_1(cItemMgr *this, ITEM_ID id)
{
  cItem *item;

  item = cItemMgr::search(this, id);
  return cItemMgr::trigger_0(this, item);
}

//======================================================================
// cItemMgr::reload
// FO: 0x0030CB90 | RVA: 0x0030D790 | VA: 0x0070D790 | address: VERIFIED
// 1.1.0 FO: 0x0030D5B0 | RVA: 0x0030E1B0 | VA: 0x0070E1B0 | code: same
// called by: cObjAdaBow::moveReload, cObjCivilian::moveReload, cObjFn57::moveReload, cObjGovernmentWep06::moveReload, cObjGovernmentWep44::moveReload, cObjHkSniper::moveReload, cObjHkSniperWep40::moveReload, cObjHkSniperWep47::moveReload (+20 more)
// does: Reloads the equipped weapon.
// call: __thiscall
//======================================================================
bool cItemMgr::reload(cItemMgr *this)
{
  return cItemMgr::reload_0(this, this->m_pWep_C, 0);
}

//======================================================================
// sub_30D7A0
// FO: 0x0030CBA0 | RVA: 0x0030D7A0 | VA: 0x0070D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0030D5C0 | RVA: 0x0030E1C0 | VA: 0x0070E1C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_30D7A0(uint32_t *this, int a2)
{
  if ( a2 )
    *(this + 1) |= 2u;
  else
    *(this + 1) &= ~2u;
}

//======================================================================
// field_set_2_30D7C0
// FO: 0x0030CBC0 | RVA: 0x0030D7C0 | VA: 0x0070D7C0 | address: VERIFIED
// 1.1.0 FO: 0x0030D5E0 | RVA: 0x0030E1E0 | VA: 0x0070E1E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_2_30D7C0(uint32_t *this, int a2)
{
  *(this + 2) = a2;
  return a2;
}

//======================================================================
// field_set_3_30D7D0
// FO: 0x0030CBD0 | RVA: 0x0030D7D0 | VA: 0x0070D7D0 | address: VERIFIED
// 1.1.0 FO: 0x0030D5F0 | RVA: 0x0030E1F0 | VA: 0x0070E1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void field_set_3_30D7D0(float *this, float a2)
{
  *(this + 3) = a2;
}

