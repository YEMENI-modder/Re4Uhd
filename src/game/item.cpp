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
//======================================================================
bool __usercall healing@<al>(int16_t life_add@<cx>)
{
  int16_t playerHpMax_4FB6; // cx
  int16_t subHpMax_4FBA; // cx

  if ( !ItemMgr.m_to_whom_12 )
  {
    if ( pG->playerHpCur_4FB4 < pG->playerHpMax_4FB6 )
    {
      pG->playerHpCur_4FB4 += life_add;
      playerHpMax_4FB6 = pG->playerHpMax_4FB6;
      if ( pG->playerHpCur_4FB4 > playerHpMax_4FB6 )
        pG->playerHpCur_4FB4 = playerHpMax_4FB6;
      return 1;
    }
    return 0;
  }
  if ( ItemMgr.m_to_whom_12 != 1 || pG->subHpCur_4FB8 >= pG->subHpMax_4FBA )
    return 0;
  pG->subHpCur_4FB8 += life_add;
  subHpMax_4FBA = pG->subHpMax_4FBA;
  if ( pG->subHpCur_4FB8 > subHpMax_4FBA )
    pG->subHpCur_4FB8 = subHpMax_4FBA;
  return 1;
}

//======================================================================
// lifeLevel
// FO: 0x00304180 | RVA: 0x00304D80 | VA: 0x00704D80 | address: VERIFIED
// 1.1.0 FO: 0x00304BA0 | RVA: 0x003057A0 | VA: 0x007057A0 | code: same
// called by: LifeMeter::move
//======================================================================
int __cdecl lifeLevel(int level_up_num, int curr_life_max, int init_life_max)
{
  return (int)((double)(level_up_num * (curr_life_max - init_life_max)) / (double)init_life_max + 0.5);
}

//======================================================================
// itemInfo
// FO: 0x003041B0 | RVA: 0x00304DB0 | VA: 0x00704DB0 | address: VERIFIED
// 1.1.0 FO: 0x00304BD0 | RVA: 0x003057D0 | VA: 0x007057D0 | code: same
// called by: BulletInfo::move, GetItemMaxQuantity, ItemExamine::idSet, ItemSelect::init, Merchant::buyup, Merchant::buyupPrice, Merchant::buyupPrice_0, Merchant::makeExerciseList (+57 more)
//======================================================================
void __cdecl itemInfo(ITEM_ID id, ITEM_INFO *info)
{
  uint16_t v2; // si

  switch ( id )
  {
    case 0u:
      *(_DWORD *)&info->type_2 = 0xA0502;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0xA;
        info->maxNum_4 = 0x14;
      }
      break;
    case 1u:
    case 2u:
    case 0xEu:
    case 0x17u:
    case 0x35u:
    case 0x38u:
    case 0x6Du:
      *(_DWORD *)&info->type_2 = 0x10103;
      break;
    case 3u:
    case 0x10u:
    case 0x21u:
    case 0x23u:
    case 0x24u:
    case 0x25u:
    case 0x26u:
    case 0x27u:
    case 0x28u:
    case 0x29u:
    case 0x2Au:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
    case 0x2Fu:
    case 0x30u:
    case 0x32u:
    case 0x34u:
    case 0x36u:
    case 0x37u:
    case 0x3Eu:
    case 0x40u:
    case 0x41u:
    case 0x47u:
    case 0x51u:
    case 0x52u:
    case 0x53u:
    case 0x6Bu:
    case 0x6Cu:
    case 0x94u:
    case 0x99u:
    case 0xABu:
      *(_DWORD *)&info->type_2 = 1;
      break;
    case 4u:
      *(_DWORD *)&info->type_2 = 0x320A02;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x14;
        info->maxNum_4 = 0x96;
      }
      break;
    case 5u:
    case 6u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x15u:
    case 0x16u:
    case 0x19u:
    case 0x1Cu:
    case 0x95u:
    case 0x97u:
    case 0xA8u:
      *(_DWORD *)&info->type_2 = 0x10106;
      break;
    case 7u:
      *(_WORD *)&info->type_2 = 0x502;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        info->maxNum_4 = 0xA;
      else
        info->maxNum_4 = 0x14;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        info->defNum_3 = 0xA;
      break;
    case 0xCu:
      *(_DWORD *)&info->type_2 = 0x1010E;
      break;
    case 0x11u:
      *(_DWORD *)&info->type_2 = 0x140502;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0xA;
        info->maxNum_4 = 0x28;
      }
      break;
    case 0x18u:
      *(_WORD *)&info->type_2 = 0xA02;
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
    case 0x1Au:
      *(_DWORD *)&info->type_2 = 0xA0A02;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x14;
        info->maxNum_4 = 0x14;
      }
      break;
    case 0x20u:
      *(_DWORD *)&info->type_2 = 0x643202;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x64;
        info->maxNum_4 = 0xC8;
      }
      break;
    case 0x22u:
    case 0x3Fu:
    case 0x42u:
    case 0x43u:
    case 0x44u:
    case 0x45u:
    case 0xAAu:
    case 0xC5u:
      *(_DWORD *)&info->type_2 = 9;
      break;
    case 0x46u:
      *(_WORD *)&info->type_2 = 0x102;
      v2 = 0xA;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        v2 = 5;
      info->maxNum_4 = v2;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        info->defNum_3 = 2;
      break;
    case 0x48u:
    case 0x49u:
    case 0x4Au:
    case 0x4Bu:
    case 0x4Cu:
    case 0x4Du:
    case 0x4Eu:
    case 0x4Fu:
    case 0x50u:
    case 0xACu:
    case 0xADu:
    case 0xAEu:
    case 0xAFu:
    case 0xB0u:
    case 0xB1u:
    case 0xB2u:
    case 0xB3u:
    case 0xB4u:
    case 0xB5u:
    case 0xB6u:
    case 0xB7u:
    case 0xF4u:
    case 0xF5u:
    case 0xF6u:
    case 0xF7u:
    case 0xF8u:
    case 0xF9u:
    case 0xFAu:
    case 0xFBu:
    case 0xFCu:
    case 0xFDu:
    case 0x106u:
    case 0x107u:
    case 0x108u:
    case 0x109u:
    case 0x10Au:
      *(_DWORD *)&info->type_2 = 0x1010A;
      break;
    case 0x54u:
    case 0x55u:
    case 0x7Cu:
    case 0x7Du:
    case 0x7Eu:
    case 0x7Fu:
    case 0xA9u:
    case 0xFEu:
    case 0x10Bu:
    case 0x10Cu:
    case 0x10Du:
    case 0x10Eu:
    case 0x10Fu:
      *(_DWORD *)&info->type_2 = 0x1010B;
      break;
    case 0x56u:
    case 0x57u:
    case 0x5Fu:
    case 0x60u:
    case 0x61u:
    case 0x77u:
    case 0xA1u:
    case 0xB9u:
    case 0xBAu:
    case 0xBBu:
    case 0xC7u:
    case 0xC8u:
    case 0xC9u:
    case 0xD2u:
    case 0xD3u:
    case 0xD4u:
      *(_DWORD *)&info->type_2 = 0x3E7010C;
      break;
    case 0x58u:
    case 0x59u:
    case 0x5Au:
    case 0x5Bu:
    case 0x5Cu:
    case 0x5Du:
    case 0x5Eu:
    case 0x62u:
    case 0x63u:
    case 0x64u:
    case 0x65u:
    case 0x66u:
    case 0x67u:
    case 0x68u:
    case 0x70u:
    case 0x89u:
    case 0x8Au:
    case 0x8Fu:
    case 0x90u:
    case 0x91u:
    case 0x93u:
    case 0x96u:
    case 0x98u:
    case 0x9Au:
    case 0x9Bu:
    case 0x9Cu:
    case 0x9Du:
    case 0x9Eu:
    case 0x9Fu:
    case 0xB8u:
    case 0xBCu:
    case 0xBDu:
    case 0xBEu:
    case 0xBFu:
    case 0xC0u:
    case 0xC1u:
    case 0xC2u:
    case 0xC6u:
    case 0xCAu:
    case 0xCBu:
    case 0xCCu:
    case 0xCDu:
    case 0xCEu:
    case 0xCFu:
    case 0xD0u:
    case 0xD1u:
    case 0xD5u:
    case 0xD6u:
    case 0xD7u:
    case 0xD8u:
    case 0xD9u:
    case 0xDAu:
    case 0xDBu:
      *(_DWORD *)&info->type_2 = 0x3E70105;
      break;
    case 0x6Au:
      *(_DWORD *)&info->type_2 = 0x643202;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0x64;
        info->maxNum_4 = 0xC8;
      }
      break;
    case 0x71u:
      *(_DWORD *)&info->type_2 = 0x3E70508;
      break;
    case 0x72u:
      *(_DWORD *)&info->type_2 = 0x140502;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      {
        info->defNum_3 = 0xA;
        info->maxNum_4 = 0x28;
      }
      break;
    case 0x73u:
    case 0x75u:
    case 0x78u:
    case 0x79u:
      *(_DWORD *)&info->type_2 = 0x3E71E08;
      break;
    case 0xA2u:
      *(_DWORD *)&info->type_2 = 0x10105;
      break;
    case 0xDCu:
    case 0xDDu:
    case 0xDEu:
    case 0xDFu:
    case 0xE0u:
    case 0xE1u:
    case 0xE2u:
    case 0xE3u:
    case 0xE4u:
    case 0xE5u:
    case 0xE6u:
    case 0xE7u:
    case 0xE8u:
    case 0xE9u:
    case 0xEAu:
    case 0xEBu:
    case 0xECu:
    case 0xEDu:
    case 0xEEu:
    case 0xEFu:
    case 0xF0u:
    case 0xF1u:
    case 0xF2u:
    case 0xF3u:
      *(_DWORD *)&info->type_2 = 0x1010D;
      break;
    default:
      *(_DWORD *)&info->type_2 = 0x10107;
      break;
  }
}

//======================================================================
// cItemMgr::at
// FO: 0x00304710 | RVA: 0x00305310 | VA: 0x00705310 | address: VERIFIED
// 1.1.0 FO: 0x00305130 | RVA: 0x00305D30 | VA: 0x00705D30 | code: same
// called by: ITEM_AT, ITEM_PTR, ItemCombine::init, ItemSelect::init, Merchant::exerciseItemNo, Merchant::exerciseItemPtr, Merchant::levelupItemNo, Merchant::levelupItemPtr (+5 more)
//======================================================================
cItem *__thiscall cItemMgr::at(cItemMgr *this, int i)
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
//======================================================================
int __thiscall cItemMgr::searchAt(cItemMgr *this, cItem *pItem)
{
  int m_array_num_1C; // edx
  int result; // eax
  cItem *i; // ecx

  m_array_num_1C = this->m_array_num_1C;
  result = 0;
  if ( m_array_num_1C <= 0 )
    return 0xFFFFFFFF;
  for ( i = this->m_pItem_14; pItem != i; ++i )
  {
    if ( ++result >= m_array_num_1C )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// gld_order
// FO: 0x00304770 | RVA: 0x00305370 | VA: 0x00705370 | address: VERIFIED
// 1.1.0 FO: 0x00305190 | RVA: 0x00305D90 | VA: 0x00705D90 | code: same
// called by: gld_cmp
//======================================================================
uint8_t __usercall gld_order@<al>(uint8_t no@<al>)
{
  cItem *v1; // edx
  int v2; // eax

  if ( no < ItemMgr.m_array_num_1C && (v1 = &ItemMgr.m_pItem_14[no]) != 0 )
  {
    v2 = 0;
    if ( g_item_order_num <= 0 )
    {
LABEL_7:
      LOBYTE(v2) = 0xFF;
    }
    else
    {
      while ( g_item_order[v2] != v1->id_0 )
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
// 816190: using guessed type int g_item_order_num;

//======================================================================
// gld_cmp
// FO: 0x003047D0 | RVA: 0x003053D0 | VA: 0x007053D0 | address: VERIFIED
// 1.1.0 FO: 0x003051F0 | RVA: 0x00305DF0 | VA: 0x00705DF0 | code: same
// address taken by: cItemMgr::makeItemList
//======================================================================
int __cdecl gld_cmp(uint8_t *a, uint8_t *b)
{
  int v2; // esi

  v2 = gld_order(*a);
  return v2 - gld_order(*b);
}

//======================================================================
// cItemMgr::search_0
// FO: 0x00304800 | RVA: 0x00305400 | VA: 0x00705400 | address: VERIFIED
// 1.1.0 FO: 0x00305220 | RVA: 0x00305E20 | VA: 0x00705E20 | code: same
// GameCube name: cItemMgr::search
// called by: MapModeSelect::move, scf_check_treasure
//======================================================================
cItem *__thiscall cItemMgr::search_0(cItemMgr *this, ITEM_ID id, int8_t char_type)
{
  cItem *result; // eax
  int m_array_num_1C; // esi
  int v5; // edx

  result = this->m_pItem_14;
  m_array_num_1C = this->m_array_num_1C;
  v5 = 0;
  if ( m_array_num_1C <= 0 )
    return 0;
  while ( (result->be_flag_4 & 1) == 0 || result->chr_5 != char_type || result->id_0 != id )
  {
    ++v5;
    ++result;
    if ( v5 >= m_array_num_1C )
      return 0;
  }
  return result;
}

//======================================================================
// cItemMgr::search
// FO: 0x00304860 | RVA: 0x00305460 | VA: 0x00705460 | address: VERIFIED
// 1.1.0 FO: 0x00305280 | RVA: 0x00305E80 | VA: 0x00705E80 | code: same
// called by: BulletInfo::move, CapSelect::move, InitializeItemsByDifficulty, MapModeSelect::move, Merchant::makeExerciseList, Merchant::stockNum, R22C_WORK::weaponSelect, SubScreenRoomInit (+20 more)
//======================================================================
cItem *__thiscall cItemMgr::search(cItemMgr *this, ITEM_ID id)
{
  int m_array_num_1C; // esi
  cItem *result; // eax
  int v4; // edx

  m_array_num_1C = this->m_array_num_1C;
  result = this->m_pItem_14;
  v4 = 0;
  if ( m_array_num_1C <= 0 )
    return 0;
  while ( (result->be_flag_4 & 1) == 0 || result->chr_5 != this->m_char_13 || result->id_0 != id )
  {
    ++v4;
    ++result;
    if ( v4 >= m_array_num_1C )
      return 0;
  }
  return result;
}

//======================================================================
// cItemMgr::minimumSearch
// FO: 0x003048C0 | RVA: 0x003054C0 | VA: 0x007054C0 | address: VERIFIED
// 1.1.0 FO: 0x003052E0 | RVA: 0x00305EE0 | VA: 0x00705EE0 | code: same
// called by: SellConfirm::move, cItemMgr::reload_0, cItemMgr::trigger, pzzlEquipDisp
//======================================================================
cItem *__thiscall cItemMgr::minimumSearch(cItemMgr *this, ITEM_ID id)
{
  cItem *m_pItem_14; // edx
  cItem *result; // eax
  int num_2; // edi
  int m_array_num_1C; // [esp+8h] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  result = 0;
  num_2 = 0x989680;
  if ( this->m_array_num_1C > 0 )
  {
    m_array_num_1C = this->m_array_num_1C;
    do
    {
      if ( (m_pItem_14->be_flag_4 & 1) != 0
        && m_pItem_14->chr_5 == this->m_char_13
        && id == m_pItem_14->id_0
        && m_pItem_14->num_2 < num_2 )
      {
        num_2 = m_pItem_14->num_2;
        result = m_pItem_14;
      }
      ++m_pItem_14;
      --m_array_num_1C;
    }
    while ( m_array_num_1C );
  }
  return result;
}

//======================================================================
// cItemMgr::maximumSearch
// FO: 0x00304930 | RVA: 0x00305530 | VA: 0x00705530 | address: VERIFIED
// 1.1.0 FO: 0x00305350 | RVA: 0x00305F50 | VA: 0x00705F50 | code: same
// called by: nobody found
//======================================================================
cItem *__thiscall cItemMgr::maximumSearch(cItemMgr *this, ITEM_ID id)
{
  cItem *m_pItem_14; // edx
  cItem *result; // eax
  int num_2; // edi
  int m_array_num_1C; // [esp+8h] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  result = 0;
  num_2 = 0xFF676980;
  if ( this->m_array_num_1C > 0 )
  {
    m_array_num_1C = this->m_array_num_1C;
    do
    {
      if ( (m_pItem_14->be_flag_4 & 1) != 0
        && m_pItem_14->chr_5 == this->m_char_13
        && id == m_pItem_14->id_0
        && num_2 < m_pItem_14->num_2 )
      {
        num_2 = m_pItem_14->num_2;
        result = m_pItem_14;
      }
      ++m_pItem_14;
      --m_array_num_1C;
    }
    while ( m_array_num_1C );
  }
  return result;
}

//======================================================================
// order_cmp
// FO: 0x003049A0 | RVA: 0x003055A0 | VA: 0x007055A0 | address: VERIFIED
// 1.1.0 FO: 0x003053C0 | RVA: 0x00305FC0 | VA: 0x00705FC0 | code: same
// address taken by: cItemMgr::ordering
//======================================================================
int __cdecl order_cmp(uint16_t *a, uint16_t *b)
{
  return b[2] - a[2];
}

//======================================================================
// cItemMgr::ordering
// FO: 0x003049C0 | RVA: 0x003055C0 | VA: 0x007055C0 | address: VERIFIED
// 1.1.0 FO: 0x003053E0 | RVA: 0x00305FE0 | VA: 0x00705FE0 | code: same
// called by: Merchant::makeExerciseList, Merchant::makeLevelUpList, PutInCase, cItemMgr::reload_0
//======================================================================
void __thiscall cItemMgr::ordering(cItemMgr *this, ITEM_ID id)
{
  cItem *m_pItem_14; // eax
  size_t v3; // esi
  int i; // edi
  ITEM_ORDER *m_p_order_tbl_20; // [esp-10h] [ebp-18h]

  m_pItem_14 = this->m_pItem_14;
  v3 = 0;
  for ( i = 0; i < this->m_array_num_1C; ++m_pItem_14 )
  {
    if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == this->m_char_13 && id == m_pItem_14->id_0 )
    {
      this->m_p_order_tbl_20[v3].p_item_0 = m_pItem_14;
      this->m_p_order_tbl_20[v3++].num_4 = m_pItem_14->num_2;
    }
    ++i;
  }
  m_p_order_tbl_20 = this->m_p_order_tbl_20;
  this->m_order_tbl_num_24 = v3;
  qsort(m_p_order_tbl_20, v3, 8u, (_CoreCrtNonSecureSearchSortCompareFunction)order_cmp);
}

//======================================================================
// cItemMgr::searchMax
// FO: 0x00304A40 | RVA: 0x00305640 | VA: 0x00705640 | address: VERIFIED
// 1.1.0 FO: 0x00305460 | RVA: 0x00306060 | VA: 0x00706060 | code: same
// called by: nobody found
//======================================================================
cItem *__thiscall cItemMgr::searchMax(cItemMgr *this, ITEM_ID id)
{
  cItem *m_pItem_14; // edx
  cItem *result; // eax
  int num_2; // edi
  int m_array_num_1C; // [esp+8h] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  result = 0;
  num_2 = 0xFF676980;
  if ( this->m_array_num_1C > 0 )
  {
    m_array_num_1C = this->m_array_num_1C;
    do
    {
      if ( (m_pItem_14->be_flag_4 & 1) != 0
        && m_pItem_14->chr_5 == this->m_char_13
        && id == m_pItem_14->id_0
        && num_2 < m_pItem_14->num_2 )
      {
        num_2 = m_pItem_14->num_2;
        result = m_pItem_14;
      }
      ++m_pItem_14;
      --m_array_num_1C;
    }
    while ( m_array_num_1C );
  }
  return result;
}

//======================================================================
// cItemMgr::searchMin
// FO: 0x00304AB0 | RVA: 0x003056B0 | VA: 0x007056B0 | address: VERIFIED
// 1.1.0 FO: 0x003054D0 | RVA: 0x003060D0 | VA: 0x007060D0 | code: same
// called by: nobody found
//======================================================================
cItem *__thiscall cItemMgr::searchMin(cItemMgr *this, ITEM_ID id)
{
  cItem *m_pItem_14; // edx
  cItem *result; // eax
  int num_2; // edi
  int m_array_num_1C; // [esp+8h] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  result = 0;
  num_2 = 0x989680;
  if ( this->m_array_num_1C > 0 )
  {
    m_array_num_1C = this->m_array_num_1C;
    do
    {
      if ( (m_pItem_14->be_flag_4 & 1) != 0
        && m_pItem_14->chr_5 == this->m_char_13
        && id == m_pItem_14->id_0
        && m_pItem_14->num_2 < num_2 )
      {
        num_2 = m_pItem_14->num_2;
        result = m_pItem_14;
      }
      ++m_pItem_14;
      --m_array_num_1C;
    }
    while ( m_array_num_1C );
  }
  return result;
}

//======================================================================
// addMoney
// FO: 0x00304B20 | RVA: 0x00305720 | VA: 0x00705720 | address: VERIFIED
// 1.1.0 FO: 0x00305540 | RVA: 0x00306140 | VA: 0x00706140 | code: same
// called by: nobody found
//======================================================================
bool __usercall addMoney@<al>(int peseta@<ecx>)
{
  pG->goldAmount_4FA8 += peseta;
  return 1;
}

//======================================================================
// cItemMgr::num
// FO: 0x00304B40 | RVA: 0x00305740 | VA: 0x00705740 | address: VERIFIED
// 1.1.0 FO: 0x00305560 | RVA: 0x00306160 | VA: 0x00706160 | code: same
// called by: MapModeSelect::init, PlClothMoveLeon, PlClothSetLeon, PlSetCostume, ReadPlayerData, noxref_27F020
//======================================================================
uint16_t __thiscall cItemMgr::num(cItemMgr *this, ITEM_ID id, ITEM_CHAR_TYPE type)
{
  cItem *m_pItem_14; // edx
  int m_array_num_1C; // ecx
  uint16_t v5; // si

  m_pItem_14 = this->m_pItem_14;
  m_array_num_1C = this->m_array_num_1C;
  if ( m_array_num_1C <= 0 )
    return 0;
  v5 = 0;
  do
  {
    if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == (_BYTE)type && m_pItem_14->id_0 == id )
      v5 += m_pItem_14->num_2;
    ++m_pItem_14;
    --m_array_num_1C;
  }
  while ( m_array_num_1C );
  return v5;
}

//======================================================================
// cItemMgr::num_0
// FO: 0x00304BB0 | RVA: 0x003057B0 | VA: 0x007057B0 | address: VERIFIED
// 1.1.0 FO: 0x003055D0 | RVA: 0x003061D0 | VA: 0x007061D0 | code: same
// GameCube name: cItemMgr::num
// called by: GetDropBullet, GetDropBulletR11C, GetRecoveryPoint, MapModeSelect::init, MapModeSelect::move, Merchant::stockNum, PlIsArmor, R207Init (+71 more)
//======================================================================
uint16_t __thiscall cItemMgr::num_0(cItemMgr *this, ITEM_ID id)
{
  cItem *m_pItem_14; // edx
  uint16_t v3; // di
  int m_array_num_1C; // esi

  m_pItem_14 = this->m_pItem_14;
  if ( this->m_array_num_1C <= 0 )
    return 0;
  v3 = 0;
  m_array_num_1C = this->m_array_num_1C;
  do
  {
    if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == this->m_char_13 && m_pItem_14->id_0 == id )
      v3 += m_pItem_14->num_2;
    ++m_pItem_14;
    --m_array_num_1C;
  }
  while ( m_array_num_1C );
  return v3;
}

//======================================================================
// cItemMgr::num_1
// FO: 0x00304C20 | RVA: 0x00305820 | VA: 0x00705820 | address: VERIFIED
// 1.1.0 FO: 0x00305640 | RVA: 0x00306240 | VA: 0x00706240 | code: same
// GameCube name: cItemMgr::num
// called by: pzzlEquipDisp
//======================================================================
uint16_t __thiscall cItemMgr::num_1(cItemMgr *this, cItem *pItem)
{
  uint16_t result; // ax

  result = (unsigned __int16)pItem;
  if ( pItem )
    return pItem->num_2;
  return result;
}

//======================================================================
// itemCombineCheck
// FO: 0x00304C40 | RVA: 0x00305840 | VA: 0x00705840 | address: VERIFIED
// 1.1.0 FO: 0x00305660 | RVA: 0x00306260 | VA: 0x00706260 | code: same
// called by: itemCommandType
//======================================================================
bool __cdecl itemCombineCheck(ITEM_ID id)
{
  ITEM_COMBINATION *v1; // eax
  int v2; // ecx

  v1 = combination_info;
  v2 = 0;
  while ( id != v1->item0_id_0 && id != v1->item1_id_2 )
  {
    ++v2;
    ++v1;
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
//======================================================================
bool __usercall itemCombine@<al>(ITEM_ID srcA@<si>, ITEM_ID srcB@<dx>, ITEM_ID *dst@<edi>)
{
  ITEM_COMBINATION *v3; // eax
  int i; // ecx
  ITEM_COMBINATION *v5; // eax
  int v6; // ecx

  v3 = combination_info;
  for ( i = 0; i < 0x4B; ++i )
  {
    if ( srcA == v3->item0_id_0 && srcB == v3->item1_id_2 )
    {
      *dst = v3->result_item_id_4;
      return 1;
    }
    ++v3;
  }
  v5 = combination_info;
  v6 = 0;
  while ( srcB != v5->item0_id_0 || srcA != v5->item1_id_2 )
  {
    ++v6;
    ++v5;
    if ( v6 >= 0x4B )
      return 0;
  }
  *dst = v5->result_item_id_4;
  return 1;
}

//======================================================================
// sub_704FB0
// FO: 0x00304CE0 | RVA: 0x003058E0 | VA: 0x007058E0 | address: VERIFIED
// 1.1.0 FO: 0x00305700 | RVA: 0x00306300 | VA: 0x00706300 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
cItem *__thiscall cItemMgr::sub_704FB0(cItemMgr *this)
{
  cItem *result; // eax
  int m_array_num_1C; // ecx

  result = this->m_pItem_14;
  m_array_num_1C = this->m_array_num_1C;
  if ( m_array_num_1C > 0 )
  {
    result = (cItem *)((char *)result + 4);
    do
    {
      ++result;
      --m_array_num_1C;
    }
    while ( m_array_num_1C );
  }
  return result;
}

//======================================================================
// cItemMgr::available
// FO: 0x00304D00 | RVA: 0x00305900 | VA: 0x00705900 | address: VERIFIED
// 1.1.0 FO: 0x00305720 | RVA: 0x00306320 | VA: 0x00706320 | code: same
// called by: sceAtFunc_use
//======================================================================
void __thiscall cItemMgr::available(cItemMgr *this, ITEM_ID id)
{
  uint32_t *v2; // edx

  v2 = &this->m_pAvailable_0[id >> 5];
  *v2 |= 0x80000000 >> (id & 0x1F);
}

//======================================================================
// cItemMgr::flagclear
// FO: 0x00304D30 | RVA: 0x00305930 | VA: 0x00705930 | address: VERIFIED
// 1.1.0 FO: 0x00305750 | RVA: 0x00306350 | VA: 0x00706350 | code: same
// called by: SceAtCheck, cItemMgr::use
//======================================================================
void __thiscall cItemMgr::flagclear(cItemMgr *this)
{
  int i; // eax

  for ( i = 0; i < this->m_flag_num_4; ++i )
    this->m_pAvailable_0[i] = 0;
}

//======================================================================
// cItemMgr::check
// FO: 0x00304D60 | RVA: 0x00305960 | VA: 0x00705960 | address: VERIFIED
// 1.1.0 FO: 0x00305780 | RVA: 0x00306380 | VA: 0x00706380 | code: same
// called by: ExitGameAfterItemCheck, R20bDoorEventMain, R21aDoorMain, R308CardKeyUse, R502_startEvent_3A3210, R504_Event_Function_E1E0, R508_GondolaActivationSequence, R50a_Event_Function_5550 (+33 more)
//======================================================================
bool __thiscall cItemMgr::check(cItemMgr *this, ITEM_ID id)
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
ITEM_ID __cdecl bareHand()
{
  return 0x800;
}

//======================================================================
// reload_main
// FO: 0x00304DA0 | RVA: 0x003059A0 | VA: 0x007059A0 | address: VERIFIED
// 1.1.0 FO: 0x003057C0 | RVA: 0x003063C0 | VA: 0x007063C0 | code: same
// called by: cItemMgr::combine
//======================================================================
bool __usercall reload_main@<al>(cItem *pItem_A, cItem *pItem_B@<edi>, int charge_num@<edx>)
{
  int v3; // esi
  int v4; // eax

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
//======================================================================
uint32_t __thiscall cItemMgr::saveDataSize(cItemMgr *this)
{
  return 0x1204;
}

//======================================================================
// WeaponNo2WeaponId
// FO: 0x00304E10 | RVA: 0x00305A10 | VA: 0x00705A10 | address: VERIFIED
// 1.1.0 FO: 0x00305830 | RVA: 0x00306430 | VA: 0x00706430 | code: same
// called by: R22C_WORK::weaponSelect, adaModelInit, hunkModelInit, klauserModelInit, leonModelInit, r22c_talkWepMan, wep13Init, wep19Init (+5 more)
//======================================================================
ITEM_ID __cdecl WeaponNo2WeaponId(uint8_t wep_no, uint8_t wep_type)
{
  int v2; // eax
  uint8_t *i; // ecx

  v2 = 0;
  if ( tbl_num_1558 <= 0 )
    return 0xFFFF;
  for ( i = &wep_info[0].weapon_type_4; wep_no != i[0xFFFFFFFF] || wep_type != *i; i += 0x16 )
  {
    if ( ++v2 >= tbl_num_1558 )
      return 0xFFFF;
  }
  return wep_info[v2].weapon_id_0;
}
// 81621C: using guessed type int tbl_num_1558;

//======================================================================
// WeaponId2WeaponNo
// FO: 0x00304E70 | RVA: 0x00305A70 | VA: 0x00705A70 | address: VERIFIED
// 1.1.0 FO: 0x00305890 | RVA: 0x00306490 | VA: 0x00706490 | code: same
// called by: BulletInfo::move, SsPzzlMain::move, SubScreenExec, SubScreenExit, SubScreenTask, WeaponChange, getPowerRatio, playerModelInit (+1 more)
//======================================================================
uint8_t __cdecl WeaponId2WeaponNo(ITEM_ID item_id)
{
  int v1; // eax
  WEAPON_INFO *i; // ecx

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
// 816220: using guessed type int tbl_num_1562;

//======================================================================
// WeaponId2WeaponType
// FO: 0x00304EC0 | RVA: 0x00305AC0 | VA: 0x00705AC0 | address: VERIFIED
// 1.1.0 FO: 0x003058E0 | RVA: 0x003064E0 | VA: 0x007064E0 | code: same
// called by: BulletInfo::move, SsPzzlMain::move, SubScreenExec, SubScreenExit, WeaponChange, playerModelInit
//======================================================================
uint8_t __cdecl WeaponId2WeaponType(ITEM_ID item_id)
{
  int v1; // eax
  WEAPON_INFO *i; // ecx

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
// 816224: using guessed type int tbl_num_1566;

//======================================================================
// WeaponId2BulletId
// FO: 0x00304F10 | RVA: 0x00305B10 | VA: 0x00705B10 | address: VERIFIED
// 1.1.0 FO: 0x00305930 | RVA: 0x00306530 | VA: 0x00706530 | code: same
// called by: BulletInfo::move, Merchant::buyup, Merchant::buyupPrice_0, Merchant::sell, Merchant::sellPrice, cItemMgr::combine, cItemMgr::reload_0, cItemMgr::reloadable_0
//======================================================================
ITEM_ID __cdecl WeaponId2BulletId(ITEM_ID item_id, uint8_t bllt_type)
{
  int v2; // eax
  uint8_t *i; // ecx

  v2 = 0;
  if ( tbl_num_1570 <= 0 )
    return 0xFFFF;
  for ( i = &wep_info[0].bullet_type_2; item_id != *((_WORD *)i + 0xFFFFFFFF) || bllt_type != *i; i += 0x16 )
  {
    if ( ++v2 >= tbl_num_1570 )
      return 0xFFFF;
  }
  return wep_info[v2].bullet_id_6;
}
// 816228: using guessed type int tbl_num_1570;

//======================================================================
// WeaponId2ChargeNum
// FO: 0x00304F70 | RVA: 0x00305B70 | VA: 0x00705B70 | address: VERIFIED
// 1.1.0 FO: 0x00305990 | RVA: 0x00306590 | VA: 0x00706590 | code: same
// called by: BulletInfo::move, LvUpConfirm::move, Merchant::sell, Merchant::sellPrice, cItemMgr::bulletNum_1, cItemMgr::combine, cItemMgr::construct, cItemMgr::reload_0 (+11 more)
//======================================================================
uint16_t __cdecl WeaponId2ChargeNum(ITEM_ID item_id, int level)
{
  int v2; // eax
  WEAPON_INFO *i; // ecx
  uint16_t result; // ax
  int v5; // eax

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
// 81622C: using guessed type int tbl_num_1574;

//======================================================================
// WeaponId2MaxLevel
// FO: 0x00305000 | RVA: 0x00305C00 | VA: 0x00705C00 | address: VERIFIED
// 1.1.0 FO: 0x00305A20 | RVA: 0x00306620 | VA: 0x00706620 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, Merchant::specialTunable, Merchant::specialTuned, Merchant::stockSpecial, cItem::specialTuned, dispBuyItemList, dispLvUpItemList (+3 more)
//======================================================================
uint8_t __cdecl WeaponId2MaxLevel(ITEM_ID item_id, int type)
{
  int v2; // ecx
  WEAPON_LEVEL *v3; // eax

  v2 = 0;
  v3 = wep_level_info;
  while ( item_id != v3->id_0 )
  {
    ++v3;
    ++v2;
    if ( (int)v3 >= (int)&wep_level_info_end )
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
int __cdecl getItemDefaultCount_305C40(ITEM_ID id)
{
  ITEM_INFO info; // [esp+0h] [ebp-8h] BYREF

  itemInfo(id, &info);
  return info.defNum_3;
}

//======================================================================
// GetItemMaxQuantity
// FO: 0x00305070 | RVA: 0x00305C70 | VA: 0x00705C70 | address: VERIFIED
// 1.1.0 FO: 0x00305A90 | RVA: 0x00306690 | VA: 0x00706690 | code: same
// called by: cItemMgr::combine, cItemMgr::get
//======================================================================
uint16_t __cdecl GetItemMaxQuantity(ITEM_ID id)
{
  ITEM_INFO itemInfo; // [esp+0h] [ebp-8h] BYREF

  itemInfo(id, &itemInfo);
  return itemInfo.maxNum_4;
}

//======================================================================
// getPowerRatio
// FO: 0x003050A0 | RVA: 0x00305CA0 | VA: 0x00705CA0 | address: VERIFIED
// 1.1.0 FO: 0x00305AC0 | RVA: 0x003066C0 | VA: 0x007066C0 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
//======================================================================
float __cdecl getPowerRatio(ITEM_ID id, int level)
{
  double v2; // st7
  ITEM_INFO info; // [esp+4h] [ebp-8h] BYREF

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
  {
    if ( id == 0x36 || id == 0xAB )
    {
      switch ( level )
      {
        case 1:
          *(float *)&info.id_0 = 2.0;
          v2 = (float)2.0;
          break;
        case 2:
          *(float *)&info.id_0 = 4.0;
          v2 = (float)4.0;
          break;
        case 3:
        case 4:
          *(float *)&info.id_0 = 6.0;
          v2 = (float)6.0;
          break;
        default:
          v2 = (float)0.0;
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
// 800B14: using guessed type float flt_800B14[];

//======================================================================
// getSpeedRatio
// FO: 0x003051A0 | RVA: 0x00305DA0 | VA: 0x00705DA0 | address: VERIFIED
// 1.1.0 FO: 0x00305BC0 | RVA: 0x003067C0 | VA: 0x007067C0 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
//======================================================================
float __cdecl getSpeedRatio(ITEM_ID id, int level)
{
  int v3; // eax
  WEAPON_INFO *v4; // ecx
  uint8_t weapon_no_3; // al
  ITEM_INFO info; // [esp+4h] [ebp-8h] BYREF

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
  {
    v3 = 0;
    if ( tbl_num_1562 <= 0 )
    {
LABEL_7:
      weapon_no_3 = 0xFF;
    }
    else
    {
      v4 = wep_info;
      while ( id != v4->weapon_id_0 )
      {
        ++v3;
        ++v4;
        if ( v3 >= tbl_num_1562 )
          goto LABEL_7;
      }
      weapon_no_3 = wep_info[v3].weapon_no_3;
    }
    *(float *)&info.id_0 = flt_71E01C[4 * weapon_no_3 + weapon_no_3 + level] / 30.0;
    return *(float *)&info.id_0;
  }
  else
  {
    return 0.0;
  }
}
// 71E01C: using guessed type float flt_71E01C[];
// 816220: using guessed type int tbl_num_1562;

//======================================================================
// getReloadRatio
// FO: 0x00305230 | RVA: 0x00305E30 | VA: 0x00705E30 | address: VERIFIED
// 1.1.0 FO: 0x00305C50 | RVA: 0x00306850 | VA: 0x00706850 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
//======================================================================
float __cdecl getReloadRatio(ITEM_ID id, int level)
{
  int v3; // eax
  WEAPON_INFO *v4; // ecx
  uint8_t weapon_no_3; // al
  ITEM_INFO info; // [esp+4h] [ebp-8h] BYREF

  itemInfo(id, &info);
  if ( info.type_2 == 1 )
  {
    v3 = 0;
    if ( tbl_num_1562 <= 0 )
    {
LABEL_7:
      weapon_no_3 = 0xFF;
    }
    else
    {
      v4 = wep_info;
      while ( id != v4->weapon_id_0 )
      {
        ++v3;
        ++v4;
        if ( v3 >= tbl_num_1562 )
          goto LABEL_7;
      }
      weapon_no_3 = wep_info[v3].weapon_no_3;
    }
    *(float *)&info.id_0 = PlReloadSpeedTbl[0][2 * weapon_no_3 + weapon_no_3 + level] / 30.0;
    return *(float *)&info.id_0;
  }
  else
  {
    return 0.0;
  }
}
// 816220: using guessed type int tbl_num_1562;

//======================================================================
// getBulletRatio
// FO: 0x003052C0 | RVA: 0x00305EC0 | VA: 0x00705EC0 | address: VERIFIED
// 1.1.0 FO: 0x00305CE0 | RVA: 0x003068E0 | VA: 0x007068E0 | code: same
// called by: ItemExamine::idSet, LvUpItemSelect::move, dispBuyItemList, dispLvUpItemList, dispSellItemList, levelItemDisp, weaponLevelDisp
//======================================================================
float __cdecl getBulletRatio(ITEM_ID id, int level)
{
  ITEM_INFO info; // [esp+4h] [ebp-8h] BYREF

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
//======================================================================
void __thiscall cItemMgr::clear(cItemMgr *this)
{
  int v1; // eax
  uint8_t *p_be_flag_4; // edx
  int v3; // eax

  v1 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    p_be_flag_4 = &this->m_pItem_14->be_flag_4;
    do
    {
      *p_be_flag_4 = 0;
      ++v1;
      p_be_flag_4 += 0xE;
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
//======================================================================
void __thiscall cItemMgr::roomInit(cItemMgr *this)
{
  int i; // eax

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
//======================================================================
bool __thiscall cItemMgr::init(cItemMgr *this)
{
  ITEM_ORDER *v2; // eax
  cItem *m_pItem_14; // ecx
  int v4; // eax
  uint8_t *p_be_flag_4; // ecx
  uint32_t *v6; // eax
  int i; // eax

  this->m_array_num_1C = 0x180;
  this->m_pItem_14 = (cItem *)mem_alloc(0x1500u, 0, 0, 1, 0xDu);
  v2 = (ITEM_ORDER *)mem_alloc(8 * this->m_array_num_1C, 0, 0, 1, 0xDu);
  m_pItem_14 = this->m_pItem_14;
  this->m_p_order_tbl_20 = v2;
  if ( !m_pItem_14 )
    return 0;
  v4 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    p_be_flag_4 = &m_pItem_14->be_flag_4;
    do
    {
      *p_be_flag_4 = 0;
      ++v4;
      p_be_flag_4 += 0xE;
    }
    while ( v4 < this->m_array_num_1C );
  }
  this->m_flag_num_4 = 9;
  v6 = (uint32_t *)mem_alloc(0x24u, 0, 0, 1, 0xDu);
  this->m_pAvailable_0 = v6;
  if ( !v6 )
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
//======================================================================
int __thiscall cItemMgr::makeItemList(cItemMgr *this, uint8_t *p_list, uint32_t flag, int8_t *key_cnt, int8_t *gld_cnt)
{
  int v6; // ebx
  cItem *m_pItem_14; // edi
  uint8_t *p_chr_5; // edi
  int v9; // ebx
  cItem *v10; // edi
  ITEM_INFO info; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-4h]
  uint32_t flaga; // [esp+24h] [ebp+Ch]

  v6 = 0;
  m_pItem_14 = this->m_pItem_14;
  *gld_cnt = 0;
  *key_cnt = 0;
  v13 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    p_chr_5 = &m_pItem_14->chr_5;
    do
    {
      if ( flag )
      {
        if ( (p_chr_5[0xFFFFFFFF] & 1) != 0 && *p_chr_5 == this->m_char_13 )
          p_list[v6] = v6;
        else
          p_list[v6] = 0xFF;
        ++v13;
      }
      else if ( (p_chr_5[0xFFFFFFFF] & 1) != 0 && *p_chr_5 == this->m_char_13 )
      {
        itemInfo(*(_WORD *)(p_chr_5 + 0xFFFFFFFB), &info);
        switch ( info.type_2 )
        {
          case 0u:
          case 7u:
            p_list[(*key_cnt)++] = v6;
            break;
          case 5u:
          case 0xCu:
            ++*gld_cnt;
            break;
          default:
            break;
        }
      }
      ++v6;
      p_chr_5 += 0xE;
    }
    while ( v6 < this->m_array_num_1C );
  }
  v9 = 0;
  if ( !flag )
  {
    v10 = this->m_pItem_14;
    flaga = 0;
    v13 = *gld_cnt + *key_cnt;
    if ( this->m_array_num_1C > 0 )
    {
      do
      {
        if ( (v10->be_flag_4 & 1) != 0 && v10->chr_5 == this->m_char_13 )
        {
          itemInfo(v10->id_0, &info);
          if ( info.type_2 == 5 || info.type_2 == 0xC )
          {
            p_list[flaga + *key_cnt] = v9;
            ++flaga;
          }
        }
        ++v9;
        ++v10;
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
//======================================================================
bool __thiscall cItemMgr::use(cItemMgr *this, cItem *pItem)
{
  bool result; // al
  unsigned int id_0; // ebx
  uint16_t num_2; // dx
  char v6; // bl
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int16_t v10; // cx
  bool v11; // zf
  bool v12; // al
  int16_t v13; // cx
  int16_t v14; // cx
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  if ( !pItem )
    return 0;
  id_0 = pItem->id_0;
  itemInfo(pItem->id_0, &info);
  if ( info.type_2 == 1 )
    return 0;
  num_2 = pItem->num_2;
  if ( !num_2 )
    return 0;
  switch ( id_0 )
  {
    case 1u:
    case 2u:
    case 0xEu:
    case 0x17u:
    case 0x35u:
      pItem->num_2 = num_2 - 1;
      goto LABEL_40;
    case 5u:
    case 0x14u:
      v13 = 0x960;
      goto LABEL_26;
    case 6u:
      v13 = 0x258;
      goto LABEL_26;
    case 8u:
      v13 = 0x190;
LABEL_26:
      if ( !healing(v13) )
        return 0;
      --pItem->num_2;
      goto LABEL_40;
    case 9u:
      v14 = 0x320;
      goto LABEL_29;
    case 0xAu:
    case 0x13u:
    case 0x97u:
      v12 = healing(0x960);
      goto LABEL_23;
    case 0x12u:
      v14 = 0x514;
      goto LABEL_29;
    case 0x15u:
    case 0x16u:
      v6 = 0;
      if ( !this->m_to_whom_12 )
      {
        if ( pG->curPlType_4FC8 != PlayerType_Ashley )
        {
          *(_DWORD *)&info.id_0 = 4 * (5 * pG->playerHpMax_4FB6 - 0x1770);
          v7 = (int)((double)*(int *)&info.id_0 / 1200.0 + 0.5);
          if ( v7 < 0x14 )
          {
            pG->playerHpMax_4FB6 = 0x4B0;
            *(_DWORD *)&info.id_0 = (0x4B0 * v7 + 0x4B0) / 0x14;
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
        *(_DWORD *)&info.id_0 = 5 * pG->playerHpMax_4FB6 - 0xBB8;
        v8 = (int)((double)*(int *)&info.id_0 / 600.0 + 0.5);
        if ( v8 < 5 )
        {
          pG->playerHpMax_4FB6 = 0x258;
          *(_DWORD *)&info.id_0 = (0x258 * v8 + 0x258) / 5;
          pG->playerHpMax_4FB6 += (int)((double)*(int *)&info.id_0 + 0.5);
          v6 = 1;
        }
        goto LABEL_16;
      }
      *(_DWORD *)&info.id_0 = 5 * pG->subHpMax_4FBA - 0xBB8;
      v9 = (int)((double)*(int *)&info.id_0 / 600.0 + 0.5);
      if ( v9 < 5 )
      {
        pG->subHpMax_4FBA = 0x258;
        *(_DWORD *)&info.id_0 = (0x258 * v9 + 0x258) / 5;
        pG->subHpMax_4FBA += (int)((double)*(int *)&info.id_0 + 0.5);
        v6 = 1;
      }
LABEL_16:
      if ( pItem->id_0 == 0x15 )
      {
        v10 = 0x960;
      }
      else
      {
        if ( pItem->id_0 != 0x16 )
          goto LABEL_21;
        v10 = 0x258;
      }
      v11 = !healing(v10);
      v12 = 1;
      if ( !v11 )
        goto LABEL_22;
LABEL_21:
      v12 = 0;
LABEL_22:
      if ( v6 )
        goto LABEL_24;
LABEL_23:
      if ( !v12 )
        return 0;
LABEL_24:
      --pItem->num_2;
LABEL_40:
      if ( !pItem->num_2 )
        pItem->be_flag_4 = 0;
      result = 1;
      break;
    case 0x95u:
      v14 = 0x384;
LABEL_29:
      if ( !healing(v14) )
        return 0;
      goto LABEL_39;
    default:
      if ( ((0x80000000 >> (id_0 & 0x1F)) & this->m_pAvailable_0[id_0 >> 5]) == 0 )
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
//======================================================================
ITEM_ID __thiscall cItemMgr::weaponId(cItemMgr *this, cItem *pItem)
{
  cItem *m_pItem_14; // esi
  int m_array_num_1C; // edi
  signed int v4; // eax
  cItem *v5; // ecx
  ITEM_ID id_0; // bx
  uint8_t *p_chr_5; // ebx
  ITEM_ID v9; // si
  ITEM_ID v10; // [esp-8h] [ebp-2Ch]
  ITEM_INFO v11; // [esp+Ch] [ebp-18h] BYREF
  cItemMgr *v12; // [esp+14h] [ebp-10h]
  ITEM_INFO info; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+20h] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  m_array_num_1C = this->m_array_num_1C;
  v4 = 0;
  v12 = this;
  if ( m_array_num_1C <= 0 )
  {
LABEL_5:
    v14 = 0xFFFFFFFF;
  }
  else
  {
    v5 = m_pItem_14;
    while ( pItem != v5 )
    {
      ++v4;
      ++v5;
      if ( v4 >= m_array_num_1C )
        goto LABEL_5;
    }
    v14 = v4;
  }
  id_0 = pItem->id_0;
  v10 = pItem->id_0;
  pItem = (cItem *)pItem->id_0;
  itemInfo(v10, &info);
  if ( info.type_2 != 1 )
    return id_0;
  if ( m_array_num_1C > 0 )
  {
    p_chr_5 = &m_pItem_14->chr_5;
    *(_DWORD *)&info.id_0 = m_array_num_1C;
    do
    {
      if ( (p_chr_5[0xFFFFFFFF] & 1) != 0 && *p_chr_5 == v12->m_char_13 )
      {
        v9 = *(_WORD *)(p_chr_5 + 0xFFFFFFFB);
        itemInfo(v9, &v11);
        if ( v11.type_2 == 9 && *(_WORD *)(p_chr_5 + 1) == 1 && v14 == *(unsigned __int16 *)(p_chr_5 + 3) )
          itemCombine((ITEM_ID)pItem, v9, (ITEM_ID *)&pItem);
      }
      p_chr_5 += 0xE;
      --*(_DWORD *)&info.id_0;
    }
    while ( *(_DWORD *)&info.id_0 );
  }
  return (unsigned __int16)pItem;
}

//======================================================================
// cItemMgr::weaponParts
// FO: 0x00305C00 | RVA: 0x00306800 | VA: 0x00706800 | address: VERIFIED
// 1.1.0 FO: 0x00306620 | RVA: 0x00307220 | VA: 0x00707220 | code: same
// called by: pzzlEquipDisp
//======================================================================
cItem *__thiscall cItemMgr::weaponParts(cItemMgr *this, cItem *pWep, int no)
{
  cItem *m_pItem_14; // esi
  int m_array_num_1C; // edi
  int v6; // ebx
  signed int v7; // eax
  cItem *v8; // ecx
  int v9; // ecx
  ITEM_INFO info; // [esp+Ch] [ebp-10h] BYREF
  cItemMgr *v12; // [esp+14h] [ebp-8h]
  int v13; // [esp+18h] [ebp-4h]
  unsigned int pWepa; // [esp+24h] [ebp+8h]

  m_pItem_14 = this->m_pItem_14;
  m_array_num_1C = this->m_array_num_1C;
  v6 = 0;
  v7 = 0;
  v12 = this;
  if ( m_array_num_1C <= 0 )
  {
LABEL_5:
    pWepa = 0xFFFFFFFF;
  }
  else
  {
    v8 = m_pItem_14;
    while ( pWep != v8 )
    {
      ++v7;
      ++v8;
      if ( v7 >= m_array_num_1C )
        goto LABEL_5;
    }
    pWepa = v7;
  }
  v13 = 0;
  if ( !pWep || m_array_num_1C <= 0 )
    return 0;
  while ( 1 )
  {
    if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == v12->m_char_13 )
    {
      itemInfo(m_pItem_14->id_0, &info);
      if ( info.type_2 == 9 && m_pItem_14->weapon_6[0] == 1 && pWepa == m_pItem_14->weapon_6[1] )
      {
        v9 = v13++;
        if ( v9 == no )
          break;
      }
    }
    ++v6;
    ++m_pItem_14;
    if ( v6 >= m_array_num_1C )
      return 0;
  }
  return m_pItem_14;
}

//======================================================================
// cItemMgr::bulletNum_1
// FO: 0x00305CE0 | RVA: 0x003068E0 | VA: 0x007068E0 | address: VERIFIED
// 1.1.0 FO: 0x00306700 | RVA: 0x00307300 | VA: 0x00707300 | code: same
// GameCube name: cItemMgr::bulletNum
// called by: cItemMgr::bulletNumCurrent, cItemMgr::bulletNum_0
//======================================================================
uint16_t __thiscall cItemMgr::bulletNum_1(cItemMgr *this, cItem *pWep)
{
  uint16_t result; // ax
  int id_0; // esi
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  if ( !pWep )
    return 0;
  id_0 = pWep->id_0;
  itemInfo(pWep->id_0, &info);
  if ( info.type_2 == 1 )
  {
    switch ( id_0 )
    {
      case 0x10:
        result = cItemMgr::num_0(this, 0x11u);
        break;
      case 0x34:
      case 0x37:
      case 0x53:
        if ( WeaponId2ChargeNum(id_0, (char)(((pWep->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
          result = 1;
        else
          result = pWep->weapon_6[1] >> 3;
        break;
      case 0x52:
        result = cItemMgr::num_0(this, 0x72u);
        break;
      default:
        result = pWep->weapon_6[1] >> 3;
        break;
    }
  }
  else if ( info.type_2 == 3 || info.type_2 == 6 && (unsigned int)(id_0 - 8) <= 2 )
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
//======================================================================
uint16_t __thiscall cItemMgr::save(cItemMgr *this, uint16_t *a2)
{
  cItem *m_pItem_14; // ecx
  uint16_t *v4; // esi
  int v5; // edi
  uint16_t *p_num_2; // esi
  int v7; // edi
  uint16_t *v8; // ebx
  uint16_t v9; // ax
  cItemMgr *v10; // eax
  uint16_t result; // ax
  ITEM_INFO info; // [esp+Ch] [ebp-14h] BYREF
  cItem *v13; // [esp+14h] [ebp-Ch]
  cItemMgr *v14; // [esp+18h] [ebp-8h]
  int v15; // [esp+1Ch] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  v4 = a2 + 2;
  v14 = this;
  *(_DWORD *)&info.id_0 = a2 + 2;
  v13 = m_pItem_14;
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
    return (unsigned __int16)a2;
  }
  else
  {
    p_num_2 = &v13->num_2;
    v7 = *(_DWORD *)&info.id_0 + 2;
    do
    {
      v8 = (uint16_t *)(v7 - 2);
      bzero((void *)(v7 - 2), 0xCu);
      if ( (p_num_2[1] & 1) != 0 )
      {
        v9 = p_num_2[0xFFFFFFFF];
        *v8 = v9;
        if ( *((_BYTE *)p_num_2 + 3) == 1 )
          *v8 = v9 | 0x8000;
        itemInfo(p_num_2[0xFFFFFFFF], &info);
        switch ( info.type_2 )
        {
          case 1u:
            *(_WORD *)v7 = p_num_2[2];
            *(_WORD *)(v7 + 2) = p_num_2[3];
            break;
          case 9u:
            *(_WORD *)v7 = p_num_2[2];
            *(_WORD *)(v7 + 2) = p_num_2[3];
            break;
          case 0xAu:
            *(_WORD *)v7 = *p_num_2;
            *(_WORD *)(v7 + 2) = *((unsigned __int8 *)p_num_2 + 4);
            break;
          default:
            *(_WORD *)v7 = *p_num_2;
            break;
        }
        *(_BYTE *)(v7 + 6) = *((_BYTE *)p_num_2 + 8);
        *(_BYTE *)(v7 + 7) = *((_BYTE *)p_num_2 + 9);
        *(_BYTE *)(v7 + 8) = *((_BYTE *)p_num_2 + 0xA);
        *(_BYTE *)(v7 + 9) = *((_BYTE *)p_num_2 + 0xB);
      }
      else
      {
        *v8 = 0xFFFF;
      }
      v10 = v14;
      if ( p_num_2 + 0xFFFFFFFF == (uint16_t *)v14->m_pWep_C )
        a2[1] = v15;
      v7 += 0xC;
      p_num_2 += 7;
      ++v15;
    }
    while ( v15 < v10->m_array_num_1C );
    result = v10->m_wep_id_10;
    *a2 = result;
  }
  return result;
}

//======================================================================
// cItemMgr::offboardCheck
// FO: 0x00306040 | RVA: 0x00306C40 | VA: 0x00706C40 | address: VERIFIED
// 1.1.0 FO: 0x00306A60 | RVA: 0x00307660 | VA: 0x00707660 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cItemMgr::offboardCheck(cItemMgr *this)
{
  int m_array_num_1C; // ebx
  cItem *m_pItem_14; // esi
  int v3; // edi
  ITEM_INFO info; // [esp+Ch] [ebp-Ch] BYREF
  cItemMgr *v6; // [esp+14h] [ebp-4h]

  m_array_num_1C = this->m_array_num_1C;
  m_pItem_14 = this->m_pItem_14;
  v3 = 0;
  v6 = this;
  if ( m_array_num_1C <= 0 )
    return 0;
  while ( 1 )
  {
    if ( (m_pItem_14->be_flag_4 & 1) == 0 || m_pItem_14->chr_5 != this->m_char_13 )
      goto LABEL_9;
    itemInfo(m_pItem_14->id_0, &info);
    if ( info.type_2 && (info.type_2 <= 3u || info.type_2 == 6) && !m_pItem_14->onboard_D )
      return 1;
    this = v6;
LABEL_9:
    ++v3;
    ++m_pItem_14;
    if ( v3 >= m_array_num_1C )
      return 0;
  }
}

//======================================================================
// cItemMgr::countFiles
// FO: 0x003060D0 | RVA: 0x00306CD0 | VA: 0x00706CD0 | address: VERIFIED
// 1.1.0 FO: 0x00306AF0 | RVA: 0x003076F0 | VA: 0x007076F0 | code: same
// called by: cItemMgr::construct
//======================================================================
int __thiscall cItemMgr::countFiles(cItemMgr *this)
{
  int m_array_num_1C; // edi
  int result; // eax
  int v3; // esi
  cItem *m_pItem_14; // ebx
  ITEM_INFO info; // [esp+8h] [ebp-10h] BYREF
  cItemMgr *v6; // [esp+10h] [ebp-8h]
  int v7; // [esp+14h] [ebp-4h]

  m_array_num_1C = ItemMgr.m_array_num_1C;
  result = 0;
  v3 = 0;
  v6 = this;
  v7 = 0;
  if ( ItemMgr.m_array_num_1C > 0 )
  {
    m_pItem_14 = ItemMgr.m_pItem_14;
    do
    {
      if ( (*(v3 >= m_array_num_1C ? (uint8_t *)4 : &m_pItem_14->be_flag_4) & 1) != 0
        && *(v3 >= m_array_num_1C ? (uint8_t *)5 : &m_pItem_14->chr_5) == v6->m_char_13 )
      {
        itemInfo((v3 >= m_array_num_1C ? 0 : m_pItem_14)->id_0, &info);
        if ( info.type_2 == 0xA )
          ++v7;
      }
      ++v3;
      ++m_pItem_14;
    }
    while ( v3 < m_array_num_1C );
    return v7;
  }
  return result;
}

//======================================================================
// cItemMgr::construct
// FO: 0x00306160 | RVA: 0x00306D60 | VA: 0x00706D60 | address: VERIFIED
// 1.1.0 FO: 0x00306B80 | RVA: 0x00307780 | VA: 0x00707780 | code: same
// called by: BuyItemNum::move, PutInCase, cItemMgr::get, cItemMgr::load
//======================================================================
void __thiscall cItemMgr::construct(cItemMgr *this, cItem *pItem, ITEM_ID id)
{
  uint16_t v3; // cx
  int v4; // eax
  int v5; // edx
  uint16_t v6; // ax
  uint16_t v7; // cx
  int v8; // edi
  ITEM_INFO info; // [esp+8h] [ebp-Ch] BYREF
  cItemMgr *v10; // [esp+10h] [ebp-4h]

  v10 = this;
  pItem->id_0 = id;
  pItem->be_flag_4 = 1;
  pItem->num_2 = 0;
  *(_DWORD *)&pItem->pos_x_A = 0;
  pItem->chr_5 = this->m_char_13;
  itemInfo(id, &info);
  if ( info.type_2 != 1 )
    goto LABEL_23;
  if ( id == 0x34 )
  {
    v3 = 0x6006;
  }
  else
  {
    if ( id == 0x40 )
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
  v8 = (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1);
  pItem->weapon_6[1] &= 0xFFF8u;
  if ( WeaponId2ChargeNum(id, v8) == 0x8000 )
    pItem->weapon_6[1] = (8 * WeaponId2ChargeNum(id, 1)) | pItem->weapon_6[1] & 7;
  else
    pItem->weapon_6[1] = (8 * WeaponId2ChargeNum(id, v8)) | pItem->weapon_6[1] & 7;
LABEL_23:
  itemInfo(id, &info);
  if ( info.type_2 == 9 )
    *(_DWORD *)pItem->weapon_6 = 0xFFFF0000;
  itemInfo(id, &info);
  if ( info.type_2 == 0xA )
    LOBYTE(pItem->weapon_6[0]) = cItemMgr::countFiles(v10);
}

//======================================================================
// cItemMgr::get
// FO: 0x00306460 | RVA: 0x00307060 | VA: 0x00707060 | address: VERIFIED
// 1.1.0 FO: 0x00306E80 | RVA: 0x00307A80 | VA: 0x00707A80 | code: same
// called by: PutInCase, R22C_WORK::itemCopy, SsFileMain::init, SsPzzlMain::init, buyItem, cCap::receiveItem, cItemMgr::combine, cItemMgr::gameInit (+13 more)
//======================================================================
bool __thiscall cItemMgr::get(cItemMgr *this, ITEM_ID id, uint16_t num)
{
  ITEM_ID v3; // bx
  bool result; // al
  uint16_t v6; // ax
  cItem *m_pItem_14; // edi
  int v8; // ebx
  int maxNum_4; // eax
  ITEM_ID id_0; // si
  int num_2; // eax
  cItem *v12; // edi
  int v13; // eax
  ITEM_INFO v14; // [esp+8h] [ebp-10h] BYREF
  ITEM_INFO info; // [esp+10h] [ebp-8h] BYREF

  v3 = id;
  switch ( id )
  {
    case 0x71u:
      if ( num )
        pG->goldAmount_4FA8 += 0x3E8 * num;
      else
        pG->goldAmount_4FA8 += 0x1388;
      result = 1;
      break;
    case 0x73u:
      this->m_bonus_time_28 = num;
      MercSysSetAddTime(num);
      pG->time_bonus_4F82 = this->m_bonus_time_28;
      result = 1;
      break;
    case 0x75u:
      v6 = num;
      if ( !num )
        v6 = 0x1E;
      this->m_bonus_point_2C = v6;
      MercSysSetBonusTime(0x1E * v6);
      result = 1;
      break;
    case 0x78u:
      if ( num )
        pG->goldAmount_4FA8 += 0xA * num;
      else
        pG->goldAmount_4FA8 += 0x12C;
      result = 1;
      break;
    case 0x79u:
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
        case 5u:
        case 0xAu:
        case 0xCu:
        case 0xDu:
          m_pItem_14 = this->m_pItem_14;
          v8 = 0;
          if ( this->m_array_num_1C <= 0 )
            goto LABEL_27;
          while ( (m_pItem_14->be_flag_4 & 1) == 0 || m_pItem_14->chr_5 != this->m_char_13 || id != m_pItem_14->id_0 )
          {
LABEL_26:
            ++v8;
            ++m_pItem_14;
            if ( v8 >= this->m_array_num_1C )
            {
LABEL_27:
              v3 = id;
              goto LABEL_28;
            }
          }
          if ( !num )
          {
            itemInfo(m_pItem_14->id_0, &info);
            num = info.defNum_3;
          }
          itemInfo(id, &v14);
          switch ( v14.type_2 )
          {
            case 5u:
            case 0xCu:
              id_0 = m_pItem_14->id_0;
              itemInfo(m_pItem_14->id_0, &v14);
              num_2 = m_pItem_14->num_2;
              if ( num_2 + num > v14.maxNum_4 )
              {
                m_pItem_14->num_2 = GetItemMaxQuantity(id_0);
LABEL_36:
                result = 1;
              }
              else
              {
                m_pItem_14->num_2 = num + num_2;
                result = 1;
              }
              break;
            case 0xAu:
            case 0xDu:
              goto LABEL_36;
            default:
              goto LABEL_26;
          }
          break;
        default:
LABEL_28:
          itemInfo(v3, &info);
          if ( info.type_2 == 1 || info.type_2 == 9 )
          {
            maxNum_4 = 1;
            num = 1;
          }
          else
          {
            if ( !num )
              num = info.defNum_3;
            maxNum_4 = info.maxNum_4;
          }
          if ( num > maxNum_4 )
            num = maxNum_4;
          v12 = this->m_pItem_14;
          v13 = 0;
          this->m_pNew_18 = 0;
          if ( this->m_array_num_1C <= 0 )
            goto LABEL_45;
          while ( (v12->be_flag_4 & 1) != 0 )
          {
            ++v13;
            ++v12;
            if ( v13 >= this->m_array_num_1C )
              return this->m_pNew_18 != 0;
          }
          this->m_pNew_18 = v12;
          cItemMgr::construct(this, v12, v3);
          v12->num_2 = num;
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
//======================================================================
bool __thiscall cItemMgr::use_0(cItemMgr *this, ITEM_ID id)
{
  cItem *v3; // eax

  v3 = cItemMgr::search(this, id);
  return cItemMgr::use(this, v3);
}

//======================================================================
// cItemMgr::partsCombine
// FO: 0x00306860 | RVA: 0x00307460 | VA: 0x00707460 | address: VERIFIED
// 1.1.0 FO: 0x00307280 | RVA: 0x00307E80 | VA: 0x00707E80 | code: same
// called by: cItemMgr::combine
//======================================================================
bool __thiscall cItemMgr::partsCombine(cItemMgr *this, cItem *pWeapon, cItem *pParts)
{
  bool result; // al
  cItem *m_pWep_C; // ecx
  int v6; // eax
  cItem *v7; // eax
  int m_array_num_1C; // edx
  cItem *m_pItem_14; // edi
  signed int v10; // eax
  cItem *v11; // ecx
  int v12; // esi
  uint8_t *p_chr_5; // esi
  int v14; // eax
  int v15; // ecx
  _WORD *v16; // eax
  cItem *v17; // edx
  int v18; // eax
  cItem *v19; // ecx
  cItem *v20; // eax
  _DWORD v21[2]; // [esp+Ch] [ebp-20h]
  ITEM_INFO info; // [esp+14h] [ebp-18h] BYREF
  int v23; // [esp+1Ch] [ebp-10h]
  unsigned int v24; // [esp+20h] [ebp-Ch]
  int v25; // [esp+24h] [ebp-8h]
  ITEM_ID dst; // [esp+28h] [ebp-4h] BYREF

  result = itemCombine(pWeapon->id_0, pParts->id_0, &dst);
  HIBYTE(dst) = result;
  if ( result )
  {
    if ( pParts->weapon_6[0] )
    {
      pParts->weapon_6[0] = 0;
      m_pWep_C = this->m_pWep_C;
      if ( m_pWep_C )
      {
        v6 = pParts->weapon_6[1];
        v7 = v6 >= this->m_array_num_1C ? 0 : &this->m_pItem_14[v6];
        if ( m_pWep_C == v7 )
          this->m_wep_id_10 = cItemMgr::weaponId(this, this->m_pWep_C);
      }
      pParts->weapon_6[1] = 0xFFFF;
    }
    m_array_num_1C = this->m_array_num_1C;
    m_pItem_14 = this->m_pItem_14;
    v10 = 0;
    if ( m_array_num_1C <= 0 )
    {
LABEL_14:
      v24 = 0xFFFFFFFF;
    }
    else
    {
      v11 = this->m_pItem_14;
      while ( pWeapon != v11 )
      {
        ++v10;
        ++v11;
        if ( v10 >= m_array_num_1C )
          goto LABEL_14;
      }
      v24 = v10;
    }
    v12 = 0;
    v21[0] = 0;
    v21[1] = 0;
    v25 = 0;
    if ( m_array_num_1C > 0 )
    {
      p_chr_5 = &m_pItem_14->chr_5;
      v23 = m_array_num_1C;
      do
      {
        if ( (p_chr_5[0xFFFFFFFF] & 1) != 0 && *p_chr_5 == this->m_char_13 )
        {
          itemInfo(*(_WORD *)(p_chr_5 + 0xFFFFFFFB), &info);
          if ( info.type_2 == 9 && *(_WORD *)(p_chr_5 + 1) == 1 && v24 == *(unsigned __int16 *)(p_chr_5 + 3) )
          {
            v14 = v25;
            v21[v25] = p_chr_5 + 0xFFFFFFFB;
            v25 = v14 + 1;
          }
        }
        p_chr_5 += 0xE;
        --v23;
      }
      while ( v23 );
      v12 = v21[0];
    }
    v15 = 0;
    if ( v25 <= 0 )
    {
      v17 = pParts;
    }
    else
    {
      do
      {
        v16 = (_WORD *)v21[v15];
        v17 = pParts;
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
      *(_DWORD *)(v12 + 6) = 0xFFFF0000;
    v18 = 0;
    if ( this->m_array_num_1C <= 0 )
    {
LABEL_39:
      LOWORD(v18) = 0xFFFF;
    }
    else
    {
      v19 = this->m_pItem_14;
      while ( pWeapon != v19 )
      {
        ++v18;
        ++v19;
        if ( v18 >= this->m_array_num_1C )
          goto LABEL_39;
      }
    }
    v17->weapon_6[1] = v18;
    v17->weapon_6[0] = 1;
    v20 = this->m_pWep_C;
    if ( v20 )
    {
      if ( v20 == pWeapon )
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
//======================================================================
bool __thiscall cItemMgr::arm(cItemMgr *this, cItem *pItem)
{
  ITEM_ID id_0; // bx
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  if ( pItem )
  {
    if ( this->m_char_13 == 1 || !pItem->num_2 )
    {
      return 0;
    }
    else
    {
      id_0 = pItem->id_0;
      itemInfo(pItem->id_0, &info);
      if ( info.type_2 == 1 || (itemInfo(id_0, &info), info.type_2 == 3) || j_j_itemInfo_0(id_0) == 6 )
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
//======================================================================
bool __thiscall cItemMgr::reloadable_0(cItemMgr *this, cItem *pItem, uint32_t flag)
{
  ITEM_ID v4; // di
  int v5; // ebx
  uint8_t v6; // bl
  ITEM_ID v7; // ax
  ITEM_ID id_0; // ax
  ITEM_ID v9; // ax
  bool v11; // [esp+Bh] [ebp-1h]

  v11 = 0;
  if ( !pItem )
    return 0;
  v4 = cItemMgr::weaponId(this, pItem);
  if ( v4 == 0x52 || v4 == 0x10 )
    return 0;
  v5 = (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1);
  if ( WeaponId2ChargeNum(v4, v5) == 0x8000 )
    return 1;
  if ( (unsigned __int16)(pItem->weapon_6[1] >> 3) < WeaponId2ChargeNum(v4, v5) )
  {
    v6 = pItem->weapon_6[1] & 7;
    v7 = WeaponId2BulletId(v4, v6);
    if ( cItemMgr::search(this, v7) )
      return 1;
    if ( flag )
    {
      id_0 = pItem->id_0;
      if ( pItem->id_0 == 0x36 || id_0 == 0xAB )
      {
        v9 = WeaponId2BulletId(id_0, v6 == 0);
        if ( cItemMgr::search(this, v9) )
          return 1;
      }
    }
  }
  return v11;
}

//======================================================================
// cItemMgr::bulletNum_0
// FO: 0x00306D10 | RVA: 0x00307910 | VA: 0x00707910 | address: VERIFIED
// 1.1.0 FO: 0x00307730 | RVA: 0x00308330 | VA: 0x00708330 | code: same
// GameCube name: cItemMgr::bulletNum
// called by: adaModelInit, cItemMgr::bulletNumCurrent, cItemMgr::bulletNumTotal, hunkModelInit, klauserModelInit, leonModelInit, wep13Init, wep19Init (+5 more)
//======================================================================
uint16_t __thiscall cItemMgr::bulletNum_0(cItemMgr *this, ITEM_ID wep_id)
{
  cItem *m_pItem_14; // esi
  int m_array_num_1C; // ebx
  uint16_t v6; // [esp+8h] [ebp-4h]

  m_pItem_14 = this->m_pItem_14;
  v6 = 0;
  if ( wep_id == 0x6D )
    return 1;
  if ( this->m_array_num_1C > 0 )
  {
    m_array_num_1C = this->m_array_num_1C;
    do
    {
      if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == this->m_char_13 && m_pItem_14->id_0 == wep_id )
        v6 += cItemMgr::bulletNum_1(this, m_pItem_14);
      ++m_pItem_14;
      --m_array_num_1C;
    }
    while ( m_array_num_1C );
  }
  return v6;
}

//======================================================================
// cItemMgr::load
// FO: 0x00306D90 | RVA: 0x00307990 | VA: 0x00707990 | address: VERIFIED
// 1.1.0 FO: 0x003077B0 | RVA: 0x003083B0 | VA: 0x007083B0 | code: same
// called by: cGameSave::load, r22c_gameEnd
//======================================================================
uint16_t __thiscall cItemMgr::load(cItemMgr *this, uint16_t *a2)
{
  int v2; // edx
  cItem *m_pItem_14; // esi
  uint16_t *v4; // ebx
  uint16_t v5; // ax
  int v6; // edi
  uint16_t v7; // cx
  int v8; // eax
  uint16_t result; // ax
  ITEM_ID id_0; // [esp-10h] [ebp-24h]
  ITEM_INFO info; // [esp+4h] [ebp-10h] BYREF
  cItemMgr *v12; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h]

  v2 = 0;
  m_pItem_14 = this->m_pItem_14;
  v12 = this;
  this->m_pWep_C = 0;
  v13 = 0;
  if ( this->m_array_num_1C > 0 )
  {
    v4 = a2 + 3;
    do
    {
      v5 = v4[0xFFFFFFFF];
      if ( v5 == 0xFFFF )
      {
        m_pItem_14->be_flag_4 = 0;
      }
      else
      {
        v6 = v4[0xFFFFFFFF] >> 0xF;
        cItemMgr::construct(this, m_pItem_14, v5 & 0x7FFF);
        id_0 = m_pItem_14->id_0;
        m_pItem_14->chr_5 = (v6 & 1) != 0;
        itemInfo(id_0, &info);
        if ( info.type_2 == 1 || info.type_2 == 9 )
        {
          m_pItem_14->weapon_6[0] = *v4;
          v7 = v4[1];
          m_pItem_14->num_2 = 1;
          m_pItem_14->weapon_6[1] = v7;
        }
        else if ( info.type_2 == 0xA )
        {
          m_pItem_14->num_2 = *v4;
          LOBYTE(m_pItem_14->weapon_6[0]) = *((_BYTE *)v4 + 2);
        }
        else
        {
          m_pItem_14->num_2 = *v4;
        }
        m_pItem_14->pos_x_A = *((_BYTE *)v4 + 6);
        m_pItem_14->pos_y_B = *((_BYTE *)v4 + 7);
        this = v12;
        m_pItem_14->orientation_C = *((_BYTE *)v4 + 8);
        v2 = v13;
        m_pItem_14->onboard_D = *((_BYTE *)v4 + 9);
      }
      v8 = a2[1];
      if ( (_WORD)v8 != 0xFFFF && v2 == v8 )
        this->m_pWep_C = m_pItem_14;
      ++v2;
      v4 += 6;
      ++m_pItem_14;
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
//======================================================================
bool __thiscall cItemMgr::takeOver(cItemMgr *this)
{
  bool result; // al
  int v2; // ebx
  double v3; // st7
  double v4; // st6
  int v5; // esi
  char *v6; // esi
  ITEM_ID v7; // di
  int v8; // ecx
  double v9; // st5
  char v10; // al
  char v11; // al
  bool v12; // cc
  cItem *v13; // edi
  ITEM_ID id_0; // bx
  ITEM_ID v15; // di
  cItemMgr *v16; // ecx
  ITEM_ID v17; // [esp-10h] [ebp-48h]
  ITEM_INFO v18; // [esp+4h] [ebp-34h] BYREF
  ITEM_INFO v19; // [esp+Ch] [ebp-2Ch] BYREF
  ITEM_INFO v20; // [esp+14h] [ebp-24h] BYREF
  ITEM_INFO info; // [esp+1Ch] [ebp-1Ch] BYREF
  cItemMgr *v22; // [esp+24h] [ebp-14h]
  float v23; // [esp+28h] [ebp-10h]
  int v24; // [esp+2Ch] [ebp-Ch]
  float v25; // [esp+30h] [ebp-8h]
  bool v26; // [esp+37h] [ebp-1h]

  v22 = this;
  result = 0;
  v2 = 0;
  v26 = 0;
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
        v7 = *(_WORD *)v6;
        itemInfo(*(_WORD *)v6, &info);
        switch ( info.type_2 )
        {
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 6u:
            v8 = v6[0xB];
            LODWORD(v25) = v6[0xA];
            v26 = 1;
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
                v12 = v11 <= 3;
                goto LABEL_9;
              case 4:
              case 5:
              case 6:
              case 7:
                v11 = v10 + 1;
                v12 = v11 <= 7;
LABEL_9:
                v6[0xC] = v11;
                if ( !v12 )
                  v6[0xC] = v11 - 4;
                break;
              default:
                break;
            }
            v6[0xD] = 0;
            break;
          case 5u:
          case 0xCu:
            v13 = cItemMgr::search(&ItemMgr, v7);
            if ( v13 )
            {
              id_0 = v13->id_0;
              v13->num_2 += *((_WORD *)v6 + 1);
              itemInfo(id_0, &v20);
              if ( v13->num_2 > v20.maxNum_4 )
              {
                itemInfo(id_0, &v19);
                v13->num_2 = v19.maxNum_4;
              }
              v2 = LODWORD(v25);
              v6[4] = 0;
            }
            break;
          default:
            break;
        }
        v15 = *(_WORD *)v6;
        v17 = *(_WORD *)v6;
        v6[5] = 0;
        itemInfo(v17, &v18);
        if ( v18.type_2 == 0xA )
        {
          v16 = v22;
          v6[5] = 1;
          cItemMgr::get(v16, v15, 0);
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
    return v26;
  }
  return result;
}

//======================================================================
// cItemMgr::erase
// FO: 0x00307140 | RVA: 0x00307D40 | VA: 0x00707D40 | address: VERIFIED
// 1.1.0 FO: 0x00307B60 | RVA: 0x00308760 | VA: 0x00708760 | code: same
// called by: cItemMgr::combine, cItemMgr::dump, cItemMgr::dumpAll, cItemMgr::dumpType, cItemMgr::dump_0, cItemMgr::offboardDump, cItemMgr::set_ada, cItemMgr::set_game (+4 more)
//======================================================================
void __thiscall cItemMgr::erase(cItemMgr *this, cItem *pItem)
{
  ITEM_ID id_0; // si
  int v4; // eax
  cItem *m_pItem_14; // ecx
  cItem *v6; // esi
  int i; // edi
  ITEM_ID v8; // [esp-8h] [ebp-24h]
  ITEM_INFO v9; // [esp+Ch] [ebp-10h] BYREF
  ITEM_INFO info; // [esp+14h] [ebp-8h] BYREF

  id_0 = pItem->id_0;
  v8 = pItem->id_0;
  pItem->be_flag_4 = 0;
  itemInfo(v8, &info);
  if ( info.type_2 == 1 || id_0 == 0x6D )
  {
    v4 = 0;
    if ( ItemMgr.m_array_num_1C <= 0 )
    {
LABEL_9:
      *(_DWORD *)&info.id_0 = 0xFFFFFFFF;
    }
    else
    {
      m_pItem_14 = ItemMgr.m_pItem_14;
      while ( pItem != m_pItem_14 )
      {
        ++v4;
        ++m_pItem_14;
        if ( v4 >= ItemMgr.m_array_num_1C )
          goto LABEL_9;
      }
      *(_DWORD *)&info.id_0 = v4;
    }
    v6 = this->m_pItem_14;
    for ( i = 0; i < this->m_array_num_1C; ++v6 )
    {
      if ( (v6->be_flag_4 & 1) != 0 && v6->chr_5 == this->m_char_13 )
      {
        itemInfo(v6->id_0, &v9);
        if ( v9.type_2 == 9 && v6->weapon_6[0] == 1 && *(_DWORD *)&info.id_0 == v6->weapon_6[1] )
          *(_DWORD *)v6->weapon_6 = 0xFFFF0000;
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
//======================================================================
bool __thiscall cItemMgr::dump_0(cItemMgr *this, cItem *pItem)
{
  uint16_t num_2; // dx

  if ( !pItem )
    return 0;
  num_2 = pItem->num_2;
  if ( num_2 )
    pItem->num_2 = num_2 - 1;
  if ( !pItem->num_2 )
    cItemMgr::erase(this, pItem);
  return 1;
}

//======================================================================
// cItemMgr::dumpAll
// FO: 0x003072D0 | RVA: 0x00307ED0 | VA: 0x00707ED0 | address: VERIFIED
// 1.1.0 FO: 0x00307CF0 | RVA: 0x003088F0 | VA: 0x007088F0 | code: same
// called by: ItemCommand::move, PieceCommand::move, SellConfirm::move, SsPzzlMain::quit
//======================================================================
bool __thiscall cItemMgr::dumpAll(cItemMgr *this, cItem *pItem)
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
//======================================================================
bool __thiscall cItemMgr::dumpType(cItemMgr *this, uint32_t type)
{
  cItem *m_pItem_14; // esi
  int i; // ebx
  ITEM_INFO info; // [esp+Ch] [ebp-8h] BYREF

  m_pItem_14 = this->m_pItem_14;
  for ( i = 0; i < this->m_array_num_1C; ++m_pItem_14 )
  {
    if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == this->m_char_13 )
    {
      itemInfo(m_pItem_14->id_0, &info);
      if ( type == info.type_2 )
      {
        m_pItem_14->num_2 = 0;
        cItemMgr::erase(this, m_pItem_14);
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
//======================================================================
bool __thiscall cItemMgr::combine(cItemMgr *this, cItem *pItem_A, cItem *pItem_B, uint32_t reload_flag)
{
  cItem *v6; // esi
  ITEM_ID id_0; // ax
  ITEM_ID v8; // di
  ITEM_ID v9; // di
  int v10; // edi
  uint16_t v11; // ax
  uint16_t v12; // di
  uint16_t v13; // ax
  cItemMgr *v14; // ecx
  cItem *m_pWep_C; // eax
  bool v16; // zf
  int v18; // edi
  uint16_t v19; // ax
  uint16_t v20; // di
  uint16_t v21; // ax
  cItemMgr *v22; // ecx
  ITEM_ID v23; // si
  cItemMgr *v24; // edi
  uint16_t ItemMaxQuantity; // ax
  int num_2; // ecx
  int v27; // eax
  int v28; // edx
  ITEM_ID v29; // [esp-8h] [ebp-30h]
  ITEM_INFO v30; // [esp+Ch] [ebp-1Ch] BYREF
  ITEM_INFO info; // [esp+14h] [ebp-14h] BYREF
  ITEM_ID a3[2]; // [esp+1Ch] [ebp-Ch]
  cItemMgr *v33; // [esp+20h] [ebp-8h]
  bool v34; // [esp+27h] [ebp-1h]
  ITEM_ID a1; // [esp+30h] [ebp+8h]
  ITEM_ID pItem_2; // [esp+36h] [ebp+Eh]
  ITEM_ID pItem_2a; // [esp+36h] [ebp+Eh]

  v33 = this;
  v34 = 0;
  if ( !pItem_A )
    return 0;
  v6 = pItem_B;
  if ( !pItem_B || pItem_A == pItem_B && pItem_A->num_2 <= 1u )
    return 0;
  if ( reload_flag )
  {
    *(_DWORD *)a3 = cItemMgr::weaponId(this, pItem_A);
    a1 = cItemMgr::weaponId(this, pItem_B);
  }
  else
  {
    id_0 = pItem_B->id_0;
    *(_DWORD *)a3 = pItem_A->id_0;
    a1 = id_0;
  }
  v8 = pItem_A->id_0;
  itemInfo(pItem_A->id_0, &info);
  if ( info.type_2 != 1 )
  {
    itemInfo(pItem_B->id_0, &v30);
    if ( v30.type_2 != 1 )
    {
      itemInfo(v8, &v30);
      if ( v30.type_2 == 2 || j_j_itemInfo_0(v8) == 3 )
      {
        if ( a3[0] == a1 )
        {
          ItemMaxQuantity = GetItemMaxQuantity(v8);
          num_2 = pItem_A->num_2;
          v27 = ItemMaxQuantity - num_2;
          if ( v27 )
          {
            v28 = pItem_B->num_2;
            if ( v28 >= v27 )
            {
              pItem_A->num_2 = v27 + num_2;
              pItem_B->num_2 -= v27;
            }
            else
            {
              pItem_A->num_2 = num_2 + v28;
              pItem_B->num_2 = 0;
            }
            v34 = 1;
          }
          else
          {
            v34 = 0;
          }
        }
      }
      else
      {
        v34 = itemCombine(a3[0], a1, (ITEM_ID *)&reload_flag);
        if ( v34 )
        {
          --pItem_A->num_2;
          --pItem_B->num_2;
          if ( pItem_A->num_2 )
          {
            cItemMgr::get(v33, reload_flag, 1u);
          }
          else
          {
            v23 = reload_flag;
            itemInfo(reload_flag, &v30);
            if ( v30.type_2 == 5 && (v24 = v33, cItemMgr::search(v33, v23)) )
            {
              cItemMgr::get(v24, v23, 1u);
            }
            else
            {
              pItem_A->id_0 = v23;
              pItem_A->num_2 = 1;
            }
          }
        }
        v6 = pItem_B;
      }
      goto LABEL_40;
    }
    *(_DWORD *)&info.id_0 = (char)(((pItem_B->weapon_6[0] >> 0xC) & 0xF) + 1);
    itemInfo(v8, &v30);
    if ( v30.type_2 != 2 )
    {
      if ( j_j_itemInfo_0(v8) == 9 )
        v34 = cItemMgr::partsCombine(v33, pItem_B, pItem_A);
      goto LABEL_40;
    }
    if ( reload_flag )
    {
      v18 = pItem_B->weapon_6[1] & 7;
      pItem_2a = WeaponId2BulletId(a1, pItem_B->weapon_6[1] & 7);
      if ( a3[0] == pItem_2a )
      {
        v19 = WeaponId2ChargeNum(a1, *(int *)&info.id_0);
        v34 = reload_main(v6, pItem_A, v19);
        goto LABEL_40;
      }
      LOBYTE(reload_flag) = v18 == 0;
      if ( a3[0] != WeaponId2BulletId(a1, v18 == 0) )
        goto LABEL_40;
      v20 = pItem_A->num_2;
      pItem_A->id_0 = pItem_2a;
      v21 = v6->weapon_6[1] >> 3;
      pItem_A->num_2 = v21;
      if ( !v21 )
        cItemMgr::erase(v33, pItem_A);
      v22 = v33;
      v6->weapon_6[1] = (8 * v20) | reload_flag & 7;
      m_pWep_C = v22->m_pWep_C;
      v16 = v6 == m_pWep_C;
      goto LABEL_17;
    }
LABEL_25:
    v34 = 0;
    return 0;
  }
  v9 = pItem_B->id_0;
  v29 = pItem_B->id_0;
  *(_DWORD *)&info.id_0 = (char)(((pItem_A->weapon_6[0] >> 0xC) & 0xF) + 1);
  itemInfo(v29, &v30);
  if ( v30.type_2 != 2 )
  {
    itemInfo(v9, &v30);
    if ( v30.type_2 == 9 )
      v34 = cItemMgr::partsCombine(v33, pItem_A, pItem_B);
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
    v12 = v6->num_2;
    v6->id_0 = pItem_2;
    v13 = pItem_A->weapon_6[1] >> 3;
    v6->num_2 = v13;
    if ( !v13 )
      cItemMgr::erase(v33, v6);
    v14 = v33;
    pItem_A->weapon_6[1] = (8 * v12) | reload_flag & 7;
    m_pWep_C = v14->m_pWep_C;
    v16 = pItem_A == m_pWep_C;
LABEL_17:
    if ( v16 )
      pG->bullet_type_4FC2 = m_pWep_C->weapon_6[1] & 7;
    v34 = 1;
    goto LABEL_40;
  }
  v11 = WeaponId2ChargeNum(a3[0], *(int *)&info.id_0);
  v34 = reload_main(pItem_A, v6, v11);
LABEL_40:
  if ( !pItem_A->num_2 )
    cItemMgr::erase(v33, pItem_A);
  if ( !v6->num_2 )
    cItemMgr::erase(v33, v6);
  return v34;
}

//======================================================================
// cItemMgr::reloadable
// FO: 0x00307870 | RVA: 0x00308470 | VA: 0x00708470 | address: VERIFIED
// 1.1.0 FO: 0x00308290 | RVA: 0x00308E90 | VA: 0x00708E90 | code: same
// called by: cObjWep::reloadable
//======================================================================
bool __thiscall cItemMgr::reloadable(cItemMgr *this)
{
  return cItemMgr::reloadable_0(this, this->m_pWep_C, 0);
}

//======================================================================
// cItemMgr::bulletNumTotal
// FO: 0x00307880 | RVA: 0x00308480 | VA: 0x00708480 | address: VERIFIED
// 1.1.0 FO: 0x003082A0 | RVA: 0x00308EA0 | VA: 0x00708EA0 | code: same
// called by: GetBulletPoint, GetDropBullet, GetDropBulletR11C
//======================================================================
uint16_t __thiscall cItemMgr::bulletNumTotal(cItemMgr *this, ITEM_ID bllt_id)
{
  WEAPON_INFO *v3; // esi
  int v4; // edi
  uint16_t v6; // [esp+4h] [ebp-4h]

  v6 = cItemMgr::num_0(this, bllt_id);
  if ( tbl_num_1521 > 0 )
  {
    v3 = wep_info;
    v4 = tbl_num_1521;
    do
    {
      if ( bllt_id == v3->bullet_id_6 )
        v6 += cItemMgr::bulletNum_0(this, v3->weapon_id_0);
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  return v6;
}
// 816230: using guessed type int tbl_num_1521;

//======================================================================
// cItemMgr::bulletNumCurrent
// FO: 0x00307900 | RVA: 0x00308500 | VA: 0x00708500 | address: VERIFIED
// 1.1.0 FO: 0x00308320 | RVA: 0x00308F20 | VA: 0x00708F20 | code: same
// called by: PlWepHitCheck2, SubScreenExit, cItemMgr::reload_0, cItemMgr::trigger_0, cObjWep::bulletNum, em10HeadLockCk, em22LockCk, em2cLockCk (+10 more)
//======================================================================
uint16_t __thiscall cItemMgr::bulletNumCurrent(cItemMgr *this)
{
  ITEM_ID m_wep_id_10; // di
  ITEM_INFO info; // [esp+4h] [ebp-8h] BYREF

  if ( this->m_char_13 == 1 )
    return 0;
  m_wep_id_10 = this->m_wep_id_10;
  itemInfo(m_wep_id_10, &info);
  if ( info.type_2 == 1 )
    return cItemMgr::bulletNum_1(this, this->m_pWep_C);
  if ( info.type_2 == 3 || info.type_2 == 6 )
    return cItemMgr::bulletNum_0(this, m_wep_id_10);
  return 0;
}

//======================================================================
// cItemMgr::offboardDump
// FO: 0x00307980 | RVA: 0x00308580 | VA: 0x00708580 | address: VERIFIED
// 1.1.0 FO: 0x003083A0 | RVA: 0x00308FA0 | VA: 0x00708FA0 | code: same
// called by: PieceSelect::move
//======================================================================
bool __thiscall cItemMgr::offboardDump(cItemMgr *this, cItem *p_get_item)
{
  cItem *m_pItem_14; // esi
  int i; // ebx
  ITEM_INFO info; // [esp+Ch] [ebp-8h] BYREF

  m_pItem_14 = this->m_pItem_14;
  for ( i = 0; i < this->m_array_num_1C; ++m_pItem_14 )
  {
    if ( (m_pItem_14->be_flag_4 & 1) != 0 && m_pItem_14->chr_5 == this->m_char_13 )
    {
      itemInfo(m_pItem_14->id_0, &info);
      switch ( info.type_2 )
      {
        case 1u:
        case 2u:
        case 3u:
        case 6u:
        case 9u:
          if ( !m_pItem_14->onboard_D )
          {
            if ( p_get_item != m_pItem_14 )
              cItemMgr::erase(this, m_pItem_14);
            if ( this->m_pWep_C == m_pItem_14 )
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
//======================================================================
bool __thiscall cItemMgr::dump(cItemMgr *this, ITEM_ID id)
{
  cItem *v3; // eax
  uint16_t num_2; // cx

  v3 = cItemMgr::search(this, id);
  if ( !v3 )
    return 0;
  num_2 = v3->num_2;
  if ( num_2 )
    v3->num_2 = num_2 - 1;
  if ( !v3->num_2 )
    cItemMgr::erase(this, v3);
  return 1;
}

//======================================================================
// cItemMgr::combine_0
// FO: 0x00307A90 | RVA: 0x00308690 | VA: 0x00708690 | address: VERIFIED
// 1.1.0 FO: 0x003084B0 | RVA: 0x003090B0 | VA: 0x007090B0 | code: same
// GameCube name: cItemMgr::combine
// called by: nobody found
//======================================================================
bool __thiscall cItemMgr::combine_0(cItemMgr *this, ITEM_ID id_A, ITEM_ID id_B, uint32_t reload_flag)
{
  cItem *v5; // edi
  cItem *v6; // eax

  v5 = cItemMgr::search(this, id_A);
  v6 = cItemMgr::search(this, id_B);
  return cItemMgr::combine(this, v5, v6, reload_flag);
}

//======================================================================
// cItemMgr::trigger_0
// FO: 0x00307AD0 | RVA: 0x003086D0 | VA: 0x007086D0 | address: VERIFIED
// 1.1.0 FO: 0x003084F0 | RVA: 0x003090F0 | VA: 0x007090F0 | code: same
// GameCube name: cItemMgr::trigger
// called by: cItemMgr::trigger, cItemMgr::trigger_1
//======================================================================
bool __thiscall cItemMgr::trigger_0(cItemMgr *this, cItem *pItem)
{
  int id_0; // esi
  uint16_t v5; // cx
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  if ( !pItem )
    return 0;
  id_0 = pItem->id_0;
  if ( (_WORD)id_0 == 0x6D || WeaponId2ChargeNum(id_0, (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
    return 1;
  itemInfo(id_0, &info);
  if ( info.type_2 == 1 )
  {
    if ( (_WORD)id_0 == 0x52 )
      return cItemMgr::dump(this, 0x72u);
    if ( (_WORD)id_0 == 0x10 )
      return cItemMgr::dump(this, 0x11u);
    v5 = pItem->weapon_6[1];
    if ( !(v5 >> 3) )
      return 0;
    pItem->weapon_6[1] = v5 & 7 | (8 * (v5 >> 3) - 8);
    return 1;
  }
  if ( info.type_2 != 3 && info.type_2 != 6 )
    return 0;
  if ( id_0 == 0x17 || id_0 == 0x35 )
    cItemMgr::arm(&ItemMgr, 0);
  return cItemMgr::dump_0(this, pItem);
}

//======================================================================
// cItemMgr::set_game
// FO: 0x00307C30 | RVA: 0x00308830 | VA: 0x00708830 | address: VERIFIED
// 1.1.0 FO: 0x00308650 | RVA: 0x00309250 | VA: 0x00709250 | code: same
// called by: cItemMgr::gameInit, cItemMgr::setUp, cItemMgr::set_debug
//======================================================================
int8_t __thiscall cItemMgr::set_game(cItemMgr *this, int trial_flag)
{
  cItem *v3; // eax
  uint16_t num_2; // cx
  cItem *v5; // eax
  uint16_t v6; // cx
  cItem *v7; // eax
  uint16_t v8; // cx
  cItem *v9; // eax
  uint16_t v10; // cx
  int i; // esi
  cItem *m_pNew_18; // [esp-4h] [ebp-28h]
  __int16 v14; // [esp+8h] [ebp-1Ch]
  __int16 v15; // [esp+Ah] [ebp-1Ah]
  void *v16; // [esp+Ch] [ebp-18h]
  void *v17; // [esp+10h] [ebp-14h]
  void *v18; // [esp+14h] [ebp-10h]
  void *v19; // [esp+18h] [ebp-Ch]
  void *v20; // [esp+1Ch] [ebp-8h]

  v3 = cItemMgr::search(this, 0x7Cu);
  if ( v3 )
  {
    num_2 = v3->num_2;
    if ( num_2 )
      v3->num_2 = num_2 - 1;
    if ( !v3->num_2 )
      cItemMgr::erase(this, v3);
  }
  v5 = cItemMgr::search(this, 0x7Du);
  if ( v5 )
  {
    v6 = v5->num_2;
    if ( v6 )
      v5->num_2 = v6 - 1;
    if ( !v5->num_2 )
      cItemMgr::erase(this, v5);
  }
  v7 = cItemMgr::search(this, 0x7Eu);
  if ( v7 )
  {
    v8 = v7->num_2;
    if ( v8 )
      v7->num_2 = v8 - 1;
    if ( !v7->num_2 )
      cItemMgr::erase(this, v7);
  }
  v9 = cItemMgr::search(this, 0x7Fu);
  if ( v9 )
  {
    v10 = v9->num_2;
    if ( v10 )
      v9->num_2 = v10 - 1;
    if ( !v9->num_2 )
      cItemMgr::erase(this, v9);
  }
  cItemMgr::get(this, 0x7Cu, 0);
  cItemMgr::get(this, 0x23u, 1u);
  m_pNew_18 = this->m_pNew_18;
  *(_DWORD *)&m_pNew_18->pos_x_A = 0x1000102;
  cItemMgr::arm(this, m_pNew_18);
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    cItemMgr::get(this, 4u, 0x14u);
    *(_DWORD *)&this->m_pNew_18->pos_x_A = 0x1000007;
    cItemMgr::get(this, 5u, 1u);
    *(_DWORD *)&this->m_pNew_18->pos_x_A = 0x1000306;
  }
  else
  {
    PutInCase(0x2Cu, 1u, 0);
    PutInCase(5u, 1u, 0);
    PutInCase(4u, 0x14u, 0);
    PutInCase(0x18u, 0xFu, 0);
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
//======================================================================
int8_t __thiscall cItemMgr::set_ada(cItemMgr *this, int no, int mode)
{
  cItem *v4; // eax
  uint16_t v5; // cx
  cItem *v6; // eax
  uint16_t v7; // cx
  cItem *v8; // eax
  uint16_t v9; // cx
  cItem *v10; // eax
  uint16_t v11; // cx
  int j; // edi
  int v13; // ecx
  cItem *v14; // edi
  int v15; // eax
  ITEM_ID v16; // cx
  int v17; // eax
  cItem *v18; // edi
  int v19; // ecx
  ITEM_ID v20; // cx
  int v21; // ecx
  cItem *v22; // eax
  int v23; // edi
  cItem *v24; // eax
  uint16_t num_2; // cx
  cItem *v26; // eax
  uint16_t v27; // cx
  cItem *v28; // eax
  uint16_t v29; // cx
  cItem *v30; // eax
  uint16_t v31; // cx
  int i; // edi
  int m_array_num_1C; // ecx
  cItem *m_pItem_14; // edi
  int v35; // eax
  ITEM_ID id_0; // cx
  int v37; // eax
  cItem *v38; // edi
  int v39; // ecx
  ITEM_ID v40; // cx
  int v41; // eax
  cItem *v42; // edi
  int v43; // ecx
  ITEM_ID v44; // cx
  int v45; // eax
  int v46; // ecx
  cItem *v47; // edx
  __int16 v48; // dx
  cItem *v49; // ecx
  int v50; // edi
  int v51; // edi
  cItem *v52; // eax
  int v53; // ecx
  int v54; // edi
  int v55; // ecx
  __int16 v57; // [esp+Ch] [ebp-28h]
  _WORD v58[7]; // [esp+Eh] [ebp-26h]
  int v59; // [esp+1Ch] [ebp-18h]
  int v60; // [esp+20h] [ebp-14h]
  int v61; // [esp+24h] [ebp-10h]
  int v62; // [esp+28h] [ebp-Ch]
  __int16 v63; // [esp+2Ch] [ebp-8h]
  __int16 v64; // [esp+2Eh] [ebp-6h]

  if ( !mode )
  {
    v24 = cItemMgr::search(this, 0x7Cu);
    if ( v24 )
    {
      num_2 = v24->num_2;
      if ( num_2 )
        v24->num_2 = num_2 - 1;
      if ( !v24->num_2 )
        cItemMgr::erase(this, v24);
    }
    v26 = cItemMgr::search(this, 0x7Du);
    if ( v26 )
    {
      v27 = v26->num_2;
      if ( v27 )
        v26->num_2 = v27 - 1;
      if ( !v26->num_2 )
        cItemMgr::erase(this, v26);
    }
    v28 = cItemMgr::search(this, 0x7Eu);
    if ( v28 )
    {
      v29 = v28->num_2;
      if ( v29 )
        v28->num_2 = v29 - 1;
      if ( !v28->num_2 )
        cItemMgr::erase(this, v28);
    }
    v30 = cItemMgr::search(this, 0x7Fu);
    if ( v30 )
    {
      v31 = v30->num_2;
      if ( v31 )
        v30->num_2 = v31 - 1;
      if ( !v30->num_2 )
        cItemMgr::erase(this, v30);
    }
    cItemMgr::get(this, 0x7Cu, 0);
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
    m_array_num_1C = this->m_array_num_1C;
    m_pItem_14 = this->m_pItem_14;
    v35 = 0;
    if ( m_array_num_1C <= 0 )
    {
LABEL_70:
      m_pItem_14 = 0;
    }
    else
    {
      while ( (m_pItem_14->be_flag_4 & 1) == 0 || m_pItem_14->chr_5 != this->m_char_13 || m_pItem_14->id_0 != 0x21 )
      {
        ++v35;
        ++m_pItem_14;
        if ( v35 >= m_array_num_1C )
          goto LABEL_70;
      }
    }
    id_0 = m_pItem_14->id_0;
    m_pItem_14->weapon_6[0] = 0x3125;
    m_pItem_14->weapon_6[1] = (8 * WeaponId2ChargeNum(id_0, 4)) | m_pItem_14->weapon_6[1] & 7;
    v37 = this->m_array_num_1C;
    v38 = this->m_pItem_14;
    v39 = 0;
    if ( v37 <= 0 )
    {
LABEL_76:
      v38 = 0;
    }
    else
    {
      while ( (v38->be_flag_4 & 1) == 0 || v38->chr_5 != this->m_char_13 || v38->id_0 != 0x30 )
      {
        ++v39;
        ++v38;
        if ( v39 >= v37 )
          goto LABEL_76;
      }
    }
    v40 = v38->id_0;
    v38->weapon_6[0] = 0x2105;
    v38->weapon_6[1] = (8 * WeaponId2ChargeNum(v40, 3)) | v38->weapon_6[1] & 7;
    v41 = this->m_array_num_1C;
    v42 = this->m_pItem_14;
    v43 = 0;
    if ( v41 <= 0 )
    {
LABEL_82:
      v42 = 0;
    }
    else
    {
      while ( (v42->be_flag_4 & 1) == 0 || v42->chr_5 != this->m_char_13 || v42->id_0 != 0x2F )
      {
        ++v43;
        ++v42;
        if ( v43 >= v41 )
          goto LABEL_82;
      }
    }
    v44 = v42->id_0;
    v42->weapon_6[0] = 0x1105;
    v42->weapon_6[1] = (8 * WeaponId2ChargeNum(v44, 2)) | v42->weapon_6[1] & 7;
    v45 = this->m_array_num_1C;
    v46 = 0;
    if ( v45 <= 0 )
    {
LABEL_87:
      v48 = 0xFFFF;
    }
    else
    {
      v47 = this->m_pItem_14;
      while ( v42 != v47 )
      {
        ++v46;
        ++v47;
        if ( v46 >= v45 )
          goto LABEL_87;
      }
      v48 = v46;
    }
    v49 = this->m_pItem_14;
    v50 = 0;
    if ( v45 <= 0 )
    {
LABEL_93:
      v49 = 0;
    }
    else
    {
      while ( (v49->be_flag_4 & 1) == 0 || v49->chr_5 != this->m_char_13 || v49->id_0 != 0x45 )
      {
        ++v50;
        ++v49;
        if ( v50 >= v45 )
          goto LABEL_93;
      }
    }
    v49->weapon_6[1] = v48;
    v51 = this->m_array_num_1C;
    v52 = this->m_pItem_14;
    v53 = 0;
    if ( v51 <= 0 )
    {
LABEL_99:
      v52 = 0;
    }
    else
    {
      while ( (v52->be_flag_4 & 1) == 0 || v52->chr_5 != this->m_char_13 || v52->id_0 != 0x45 )
      {
        ++v53;
        ++v52;
        if ( v53 >= v51 )
          goto LABEL_99;
      }
    }
    v52->weapon_6[0] = 1;
    v54 = this->m_array_num_1C;
    v22 = this->m_pItem_14;
    v55 = 0;
    if ( v54 > 0 )
    {
      while ( (v22->be_flag_4 & 1) == 0 || v22->chr_5 != this->m_char_13 || v22->id_0 != 0x21 )
      {
        ++v55;
        ++v22;
        if ( v55 >= v54 )
          goto LABEL_105;
      }
      goto LABEL_106;
    }
    goto LABEL_105;
  }
  if ( mode == 1 )
  {
    v4 = cItemMgr::search(this, 0x7Cu);
    if ( v4 )
    {
      v5 = v4->num_2;
      if ( v5 )
        v4->num_2 = v5 - 1;
      if ( !v4->num_2 )
        cItemMgr::erase(this, v4);
    }
    v6 = cItemMgr::search(this, 0x7Du);
    if ( v6 )
    {
      v7 = v6->num_2;
      if ( v7 )
        v6->num_2 = v7 - 1;
      if ( !v6->num_2 )
        cItemMgr::erase(this, v6);
    }
    v8 = cItemMgr::search(this, 0x7Eu);
    if ( v8 )
    {
      v9 = v8->num_2;
      if ( v9 )
        v8->num_2 = v9 - 1;
      if ( !v8->num_2 )
        cItemMgr::erase(this, v8);
    }
    v10 = cItemMgr::search(this, 0x7Fu);
    if ( v10 )
    {
      v11 = v10->num_2;
      if ( v11 )
        v10->num_2 = v11 - 1;
      if ( !v10->num_2 )
        cItemMgr::erase(this, v10);
    }
    cItemMgr::get(this, 0x7Cu, 0);
    v59 = 0x10027;
    v60 = 0x10047;
    v61 = 0x1E0004;
    v62 = 0xF0018;
    v63 = 5;
    v64 = 1;
    for ( j = 0; j < 5; ++j )
      PutInCase(*((_WORD *)&v59 + 2 * j), *((_WORD *)&v59 + 2 * j + 1), 0);
    v13 = this->m_array_num_1C;
    v14 = this->m_pItem_14;
    v15 = 0;
    if ( v13 <= 0 )
    {
LABEL_30:
      v14 = 0;
    }
    else
    {
      while ( (v14->be_flag_4 & 1) == 0 || v14->chr_5 != this->m_char_13 || v14->id_0 != 0x27 )
      {
        ++v15;
        ++v14;
        if ( v15 >= v13 )
          goto LABEL_30;
      }
    }
    v16 = v14->id_0;
    v14->weapon_6[0] = 0x2122;
    v14->weapon_6[1] = (8 * WeaponId2ChargeNum(v16, 3)) | v14->weapon_6[1] & 7;
    v17 = this->m_array_num_1C;
    v18 = this->m_pItem_14;
    v19 = 0;
    if ( v17 <= 0 )
    {
LABEL_36:
      v18 = 0;
    }
    else
    {
      while ( (v18->be_flag_4 & 1) == 0 || v18->chr_5 != this->m_char_13 || v18->id_0 != 0x47 )
      {
        ++v19;
        ++v18;
        if ( v19 >= v17 )
          goto LABEL_36;
      }
    }
    v20 = v18->id_0;
    v18->weapon_6[0] = 0x3002;
    v18->weapon_6[1] = (8 * WeaponId2ChargeNum(v20, 4)) | v18->weapon_6[1] & 7;
    v21 = this->m_array_num_1C;
    v22 = this->m_pItem_14;
    v23 = 0;
    if ( v21 > 0 )
    {
      while ( (v22->be_flag_4 & 1) == 0 || v22->chr_5 != this->m_char_13 || v22->id_0 != 0x27 )
      {
        ++v23;
        ++v22;
        if ( v23 >= v21 )
          goto LABEL_105;
      }
      goto LABEL_106;
    }
LABEL_105:
    v22 = 0;
LABEL_106:
    cItemMgr::arm(this, v22);
  }
  return 0;
}

//======================================================================
// cItemMgr::set_char
// FO: 0x00308560 | RVA: 0x00309160 | VA: 0x00709160 | address: VERIFIED
// 1.1.0 FO: 0x00308F80 | RVA: 0x00309B80 | VA: 0x00709B80 | code: same
// called by: cItemMgr::gameInit, cItemMgr::setUp
//======================================================================
int8_t __thiscall cItemMgr::set_char(cItemMgr *this, int no)
{
  int i; // edi
  cItem *v4; // edi
  ITEM_ID id_0; // cx
  cItem *v6; // edi
  ITEM_ID v7; // dx
  cItem *v8; // eax
  int j; // edi
  cItem *v10; // edi
  ITEM_ID v11; // cx
  cItem *v12; // edi
  ITEM_ID v13; // dx
  cItem *v14; // edi
  int m_array_num_1C; // eax
  int v16; // ecx
  cItem *m_pItem_14; // edx
  uint16_t v18; // di
  int k; // edi
  cItem *v20; // edi
  ITEM_ID v21; // dx
  int m; // edi
  int n; // edi
  cItem *v24; // edi
  ITEM_ID v25; // dx
  int v26; // ecx
  int v27; // eax
  cItem *v28; // edx
  uint16_t v29; // di
  cItem *v30; // edi
  ITEM_ID v31; // cx
  cItem *v32; // edi
  _DWORD v34[2]; // [esp+4h] [ebp-38h]
  int v35; // [esp+Ch] [ebp-30h]
  int v36; // [esp+10h] [ebp-2Ch]
  int v37; // [esp+14h] [ebp-28h]
  int v38; // [esp+18h] [ebp-24h]
  int v39; // [esp+1Ch] [ebp-20h]
  void *v40; // [esp+20h] [ebp-1Ch]
  int v41; // [esp+24h] [ebp-18h]
  int v42; // [esp+28h] [ebp-14h]
  int v43; // [esp+2Ch] [ebp-10h]
  int v44; // [esp+30h] [ebp-Ch]
  int v45; // [esp+34h] [ebp-8h]

  switch ( no )
  {
    case 0:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
      v41 = 0x10027;
      v42 = 0x10094;
      v43 = 0x1E0004;
      v44 = 0xA0018;
      v45 = 0x10005;
      for ( i = 0; i < 5; ++i )
        PutInCase(*((_WORD *)&v41 + 2 * i), *((_WORD *)&v41 + 2 * i + 1), 0);
      v4 = cItemMgr::search(this, 0x27u);
      id_0 = v4->id_0;
      v4->weapon_6[0] = 0x2114;
      v4->weapon_6[1] = (8 * WeaponId2ChargeNum(id_0, 3)) | v4->weapon_6[1] & 7;
      v6 = cItemMgr::search(this, 0x94u);
      v7 = v6->id_0;
      v6->weapon_6[0] = 0x3204;
      v6->weapon_6[1] = (8 * WeaponId2ChargeNum(v7, 4)) | v6->weapon_6[1] & 7;
      v8 = cItemMgr::search(this, 0x27u);
      goto LABEL_28;
    case 2:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
        PutInCase(*((_WORD *)&v35 + 2 * j), *((_WORD *)&v35 + 2 * j + 1), 0);
      v10 = cItemMgr::search(this, 0x21u);
      v11 = v10->id_0;
      v10->weapon_6[0] = 0x3126;
      v10->weapon_6[1] = v10->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v11, 4));
      v12 = cItemMgr::search(this, 0x30u);
      v13 = v12->id_0;
      v12->weapon_6[0] = 0x2104;
      v12->weapon_6[1] = v12->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v13, 3));
      v14 = cItemMgr::search(this, 0x2Fu);
      v14->weapon_6[0] = 0x1115;
      v14->weapon_6[1] = v14->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v14->id_0, 2));
      m_array_num_1C = this->m_array_num_1C;
      v16 = 0;
      if ( m_array_num_1C <= 0 )
        goto LABEL_11;
      m_pItem_14 = this->m_pItem_14;
      while ( v14 != m_pItem_14 )
      {
        ++v16;
        ++m_pItem_14;
        if ( v16 >= m_array_num_1C )
        {
LABEL_11:
          v18 = 0xFFFF;
          goto LABEL_12;
        }
      }
      v18 = v16;
LABEL_12:
      cItemMgr::search(this, 0x45u)->weapon_6[1] = v18;
      cItemMgr::search(this, 0x45u)->weapon_6[0] = 1;
      v8 = cItemMgr::search(this, 0x21u);
      goto LABEL_28;
    case 3:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
      v40 = byte_F3E4 + 0xC50;
      v41 = 0x320020;
      v42 = 0x10001;
      v43 = 0x10001;
      v44 = 0x10001;
      v45 = 0x10005;
      for ( k = 0; k < 6; ++k )
        PutInCase(*((_WORD *)&v40 + 2 * k), *((_WORD *)&v40 + 2 * k + 1), 0);
      v20 = cItemMgr::search(this, 0x3Eu);
      v21 = v20->id_0;
      v20->weapon_6[0] = 0x2204;
      v20->weapon_6[1] = v20->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v21, 3));
      v8 = cItemMgr::search(this, 0x3Eu);
      goto LABEL_28;
    case 4:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
      v39 = 0x10052;
      v40 = &loc_13FFAE + 4;
      v41 = 0xA0072;
      v42 = 0x1000E;
      v43 = 0x1000E;
      v44 = 0x1000E;
      v45 = 0x10005;
      for ( m = 0; m < 7; ++m )
        PutInCase(*((_WORD *)&v39 + 2 * m), *((_WORD *)&v39 + 2 * m + 1), 0);
      v8 = cItemMgr::search(this, 0x52u);
      goto LABEL_28;
    case 5:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
      v24 = cItemMgr::search(this, 0x23u);
      v25 = v24->id_0;
      v24->weapon_6[0] = 0x5226;
      v24->weapon_6[1] = v24->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v25, 6));
      v26 = this->m_array_num_1C;
      v27 = 0;
      if ( v26 <= 0 )
        goto LABEL_26;
      v28 = this->m_pItem_14;
      break;
    default:
      return 0;
  }
  while ( v24 != v28 )
  {
    ++v27;
    ++v28;
    if ( v27 >= v26 )
    {
LABEL_26:
      v29 = 0xFFFF;
      goto LABEL_27;
    }
  }
  v29 = v27;
LABEL_27:
  cItemMgr::search(this, 0x3Fu)->weapon_6[1] = v29;
  cItemMgr::search(this, 0x3Fu)->weapon_6[0] = 1;
  v30 = cItemMgr::search(this, 0x2Au);
  v31 = v30->id_0;
  v30->weapon_6[0] = 0x1101;
  v30->weapon_6[1] = v30->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v31, 2));
  v32 = cItemMgr::search(this, 0x2Fu);
  v32->weapon_6[0] = 0x5115;
  v32->weapon_6[1] = v32->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x2Fu, 6));
  v8 = cItemMgr::search(this, 0x23u);
LABEL_28:
  cItemMgr::arm(this, v8);
  return 0;
}

//======================================================================
// cItemMgr::set_stage1
// FO: 0x00308D20 | RVA: 0x00309920 | VA: 0x00709920 | address: VERIFIED
// 1.1.0 FO: 0x00309740 | RVA: 0x0030A340 | VA: 0x0070A340 | code: same
// called by: cItemMgr::setUp
//======================================================================
int8_t __thiscall cItemMgr::set_stage1(cItemMgr *this, int no)
{
  int8_t result; // al
  cItem *v4; // eax
  uint16_t v5; // cx
  cItem *v6; // eax
  uint16_t v7; // cx
  cItem *v8; // eax
  uint16_t v9; // cx
  cItem *v10; // eax
  uint16_t v11; // cx
  int j; // edi
  cItem *v13; // edi
  cItem *v14; // edi
  int v15; // eax
  int v16; // ecx
  cItem *v17; // edx
  uint16_t v18; // di
  cItem *v19; // edi
  cItem *v20; // eax
  int v21; // ecx
  cItem *v22; // eax
  uint16_t num_2; // cx
  cItem *v24; // eax
  uint16_t v25; // cx
  cItem *v26; // eax
  uint16_t v27; // cx
  cItem *v28; // eax
  uint16_t v29; // cx
  int i; // edi
  cItem *v31; // edi
  cItem *v32; // edi
  int m_array_num_1C; // ecx
  int v34; // eax
  cItem *m_pItem_14; // edx
  uint16_t v36; // di
  cItem *v37; // eax
  int v38; // ecx
  cItem *v39; // eax
  uint16_t v40; // cx
  cItem *v41; // eax
  uint16_t v42; // cx
  cItem *v43; // eax
  uint16_t v44; // cx
  cItem *v45; // eax
  uint16_t v46; // cx
  int k; // edi
  cItem *v48; // eax
  int v49; // ecx
  int v50; // [esp+Ch] [ebp-58h]
  int v51; // [esp+10h] [ebp-54h]
  int v52; // [esp+14h] [ebp-50h]
  int v53; // [esp+18h] [ebp-4Ch]
  int v54; // [esp+1Ch] [ebp-48h]
  int v55; // [esp+20h] [ebp-44h]
  int v56; // [esp+24h] [ebp-40h]
  int v57; // [esp+28h] [ebp-3Ch]
  void *v58; // [esp+2Ch] [ebp-38h]
  void *v59; // [esp+30h] [ebp-34h]
  int v60; // [esp+34h] [ebp-30h]
  int v61; // [esp+38h] [ebp-2Ch]
  int v62; // [esp+3Ch] [ebp-28h]
  int v63; // [esp+40h] [ebp-24h]
  int v64; // [esp+44h] [ebp-20h]
  int v65; // [esp+48h] [ebp-1Ch]
  int v66; // [esp+4Ch] [ebp-18h]
  int v67; // [esp+50h] [ebp-14h]
  int v68; // [esp+54h] [ebp-10h]
  int v69; // [esp+58h] [ebp-Ch]
  int v70; // [esp+5Ch] [ebp-8h]

  result = 0;
  if ( no )
  {
    if ( no == 1 )
    {
      v22 = cItemMgr::search(this, 0x7Cu);
      if ( v22 )
      {
        num_2 = v22->num_2;
        if ( num_2 )
          v22->num_2 = num_2 - 1;
        if ( !v22->num_2 )
          cItemMgr::erase(this, v22);
      }
      v24 = cItemMgr::search(this, 0x7Du);
      if ( v24 )
      {
        v25 = v24->num_2;
        if ( v25 )
          v24->num_2 = v25 - 1;
        if ( !v24->num_2 )
          cItemMgr::erase(this, v24);
      }
      v26 = cItemMgr::search(this, 0x7Eu);
      if ( v26 )
      {
        v27 = v26->num_2;
        if ( v27 )
          v26->num_2 = v27 - 1;
        if ( !v26->num_2 )
          cItemMgr::erase(this, v26);
      }
      v28 = cItemMgr::search(this, 0x7Fu);
      if ( v28 )
      {
        v29 = v28->num_2;
        if ( v29 )
          v28->num_2 = v29 - 1;
        if ( !v28->num_2 )
          cItemMgr::erase(this, v28);
      }
      cItemMgr::get(this, 0x7Du, 0);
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
        PutInCase(*((_WORD *)&v50 + 2 * i), *((_WORD *)&v50 + 2 * i + 1), 1u);
      v31 = cItemMgr::search(this, 0x2Cu);
      v31->weapon_6[0] = v31->weapon_6[0] & 0xFF0 | 0x1002;
      v31->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Cu, 2)) | v31->weapon_6[1] & 7;
      v32 = cItemMgr::search(this, 0x2Eu);
      v32->weapon_6[0] = v32->weapon_6[0] & 0xFFF | 0x2000;
      v32->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Eu, 3)) | v32->weapon_6[1] & 7;
      m_array_num_1C = this->m_array_num_1C;
      v34 = 0;
      if ( m_array_num_1C <= 0 )
      {
LABEL_65:
        v36 = 0xFFFF;
      }
      else
      {
        m_pItem_14 = this->m_pItem_14;
        while ( v32 != m_pItem_14 )
        {
          ++v34;
          ++m_pItem_14;
          if ( v34 >= m_array_num_1C )
            goto LABEL_65;
        }
        v36 = v34;
      }
      cItemMgr::search(this, 0x44u)->weapon_6[1] = v36;
      cItemMgr::search(this, 0x44u)->weapon_6[0] = 1;
      v37 = ItemMgr.m_pItem_14;
      v38 = 0;
      if ( ItemMgr.m_array_num_1C <= 0 )
      {
LABEL_71:
        v37 = 0;
      }
      else
      {
        while ( (v37->be_flag_4 & 1) == 0 || v37->chr_5 != ItemMgr.m_char_13 || v37->id_0 != 0x25 )
        {
          ++v38;
          ++v37;
          if ( v38 >= ItemMgr.m_array_num_1C )
            goto LABEL_71;
        }
      }
      cItemMgr::arm(this, v37);
      pG->goldAmount_4FA8 = 0x2710;
    }
    else
    {
      if ( no != 2 )
        return result;
      v4 = cItemMgr::search(this, 0x7Cu);
      if ( v4 )
      {
        v5 = v4->num_2;
        if ( v5 )
          v4->num_2 = v5 - 1;
        if ( !v4->num_2 )
          cItemMgr::erase(this, v4);
      }
      v6 = cItemMgr::search(this, 0x7Du);
      if ( v6 )
      {
        v7 = v6->num_2;
        if ( v7 )
          v6->num_2 = v7 - 1;
        if ( !v6->num_2 )
          cItemMgr::erase(this, v6);
      }
      v8 = cItemMgr::search(this, 0x7Eu);
      if ( v8 )
      {
        v9 = v8->num_2;
        if ( v9 )
          v8->num_2 = v9 - 1;
        if ( !v8->num_2 )
          cItemMgr::erase(this, v8);
      }
      v10 = cItemMgr::search(this, 0x7Fu);
      if ( v10 )
      {
        v11 = v10->num_2;
        if ( v11 )
          v10->num_2 = v11 - 1;
        if ( !v10->num_2 )
          cItemMgr::erase(this, v10);
      }
      cItemMgr::get(this, 0x7Du, 0);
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
        PutInCase(*((_WORD *)&v51 + 2 * j), *((_WORD *)&v51 + 2 * j + 1), 1u);
      v13 = cItemMgr::search(this, 0x2Cu);
      v13->weapon_6[0] = v13->weapon_6[0] & 0xFF0 | 0x1002;
      v13->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Cu, 2)) | v13->weapon_6[1] & 7;
      v14 = cItemMgr::search(this, 0x2Eu);
      v14->weapon_6[0] = v14->weapon_6[0] & 0xFFF | 0x2000;
      v14->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Eu, 3)) | v14->weapon_6[1] & 7;
      v15 = this->m_array_num_1C;
      v16 = 0;
      if ( v15 <= 0 )
      {
LABEL_30:
        v18 = 0xFFFF;
      }
      else
      {
        v17 = this->m_pItem_14;
        while ( v14 != v17 )
        {
          ++v16;
          ++v17;
          if ( v16 >= v15 )
            goto LABEL_30;
        }
        v18 = v16;
      }
      cItemMgr::search(this, 0x44u)->weapon_6[1] = v18;
      cItemMgr::search(this, 0x44u)->weapon_6[0] = 1;
      v19 = cItemMgr::search(this, 0x25u);
      v19->weapon_6[0] = 0x3112;
      v19->weapon_6[1] = (8 * WeaponId2ChargeNum(0x25u, 4)) | v19->weapon_6[1] & 7;
      v20 = ItemMgr.m_pItem_14;
      v21 = 0;
      if ( ItemMgr.m_array_num_1C <= 0 )
      {
LABEL_36:
        v20 = 0;
      }
      else
      {
        while ( (v20->be_flag_4 & 1) == 0 || v20->chr_5 != ItemMgr.m_char_13 || v20->id_0 != 0x25 )
        {
          ++v21;
          ++v20;
          if ( v21 >= ItemMgr.m_array_num_1C )
            goto LABEL_36;
        }
      }
      cItemMgr::arm(this, v20);
      pG->goldAmount_4FA8 = 0x2710;
    }
  }
  else
  {
    v39 = cItemMgr::search(this, 0x7Cu);
    if ( v39 )
    {
      v40 = v39->num_2;
      if ( v40 )
        v39->num_2 = v40 - 1;
      if ( !v39->num_2 )
        cItemMgr::erase(this, v39);
    }
    v41 = cItemMgr::search(this, 0x7Du);
    if ( v41 )
    {
      v42 = v41->num_2;
      if ( v42 )
        v41->num_2 = v42 - 1;
      if ( !v41->num_2 )
        cItemMgr::erase(this, v41);
    }
    v43 = cItemMgr::search(this, 0x7Eu);
    if ( v43 )
    {
      v44 = v43->num_2;
      if ( v44 )
        v43->num_2 = v44 - 1;
      if ( !v43->num_2 )
        cItemMgr::erase(this, v43);
    }
    v45 = cItemMgr::search(this, 0x7Fu);
    if ( v45 )
    {
      v46 = v45->num_2;
      if ( v46 )
        v45->num_2 = v46 - 1;
      if ( !v45->num_2 )
        cItemMgr::erase(this, v45);
    }
    cItemMgr::get(this, 0x7Du, 0);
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
      PutInCase(*((_WORD *)&v52 + 2 * k), *((_WORD *)&v52 + 2 * k + 1), 1u);
    v48 = ItemMgr.m_pItem_14;
    v49 = 0;
    if ( ItemMgr.m_array_num_1C <= 0 )
    {
LABEL_101:
      v48 = 0;
    }
    else
    {
      while ( (v48->be_flag_4 & 1) == 0 || v48->chr_5 != ItemMgr.m_char_13 || v48->id_0 != 0x23 )
      {
        ++v49;
        ++v48;
        if ( v49 >= ItemMgr.m_array_num_1C )
          goto LABEL_101;
      }
    }
    cItemMgr::arm(this, v48);
    pG->goldAmount_4FA8 = 0;
  }
  return 1;
}

//======================================================================
// cItemMgr::set_stage2
// FO: 0x00309630 | RVA: 0x0030A230 | VA: 0x0070A230 | address: VERIFIED
// 1.1.0 FO: 0x0030A050 | RVA: 0x0030AC50 | VA: 0x0070AC50 | code: same
// called by: cItemMgr::setUp
//======================================================================
int8_t __thiscall cItemMgr::set_stage2(cItemMgr *this, int no)
{
  int8_t v2; // bl
  int i; // edi
  cItem *v5; // edi
  cItem *v6; // edi
  int m_array_num_1C; // eax
  int v8; // ecx
  cItem *m_pItem_14; // edx
  uint16_t v10; // di
  cItem *v11; // edi
  cItem *v12; // edi
  int v13; // eax
  int v14; // ecx
  cItem *v15; // edx
  uint16_t v16; // di
  cItem *v17; // eax
  int j; // edi
  cItem *v19; // edi
  cItem *v20; // edi
  cItem *v21; // eax
  int k; // edi
  cItem *v23; // eax
  cItem *v24; // edi
  cItem *v25; // eax
  int m; // edi
  cItem *v27; // edi
  ITEM_ID id_0; // cx
  _DWORD v30[11]; // [esp+8h] [ebp-84h]
  int v31; // [esp+34h] [ebp-58h]
  int v32; // [esp+38h] [ebp-54h]
  int v33; // [esp+3Ch] [ebp-50h]
  int v34; // [esp+40h] [ebp-4Ch]
  int v35; // [esp+44h] [ebp-48h]
  void *v36; // [esp+48h] [ebp-44h]
  int v37; // [esp+4Ch] [ebp-40h]
  int v38; // [esp+50h] [ebp-3Ch]
  int v39; // [esp+54h] [ebp-38h]
  int v40; // [esp+58h] [ebp-34h]
  int v41; // [esp+5Ch] [ebp-30h]
  int v42; // [esp+60h] [ebp-2Ch]
  int v43; // [esp+64h] [ebp-28h]
  int v44; // [esp+68h] [ebp-24h]
  int v45; // [esp+6Ch] [ebp-20h]
  int v46; // [esp+70h] [ebp-1Ch]
  int v47; // [esp+74h] [ebp-18h]
  int v48; // [esp+78h] [ebp-14h]
  void *v49; // [esp+7Ch] [ebp-10h]
  int v50; // [esp+80h] [ebp-Ch]
  int v51; // [esp+84h] [ebp-8h]

  v2 = 0;
  switch ( no )
  {
    case 0:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Du, 0);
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
        PutInCase(*((_WORD *)&v31 + 2 * i), *((_WORD *)&v31 + 2 * i + 1), 1u);
      v5 = cItemMgr::search(this, 0x25u);
      v5->weapon_6[0] = 0x1111;
      v5->weapon_6[1] = (8 * WeaponId2ChargeNum(0x25u, 2)) | v5->weapon_6[1] & 7;
      v6 = cItemMgr::search(this, 0x30u);
      v6->weapon_6[0] = 0x2202;
      v6->weapon_6[1] = (8 * WeaponId2ChargeNum(0x30u, 3)) | v6->weapon_6[1] & 7;
      m_array_num_1C = this->m_array_num_1C;
      v8 = 0;
      if ( m_array_num_1C <= 0 )
        goto LABEL_8;
      m_pItem_14 = this->m_pItem_14;
      break;
    case 1:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Eu, 0);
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
      v19 = cItemMgr::search(this, 0x30u);
      v19->weapon_6[0] = 0x3204;
      v19->weapon_6[1] = (8 * WeaponId2ChargeNum(0x30u, 4)) | v19->weapon_6[1] & 7;
      cItemMgr::search(this, 0x27u)->weapon_6[0] = 0x3113;
      cItemMgr::search(this, 0x2Fu)->weapon_6[0] = 0x3103;
      v20 = cItemMgr::search(this, 0x94u);
      v20->weapon_6[0] = 0x3103;
      v20->weapon_6[1] = (8 * WeaponId2ChargeNum(0x94u, 4)) | v20->weapon_6[1] & 7;
      cItemMgr::search(this, 0x29u)->weapon_6[0] = 0x2102;
      v21 = cItemMgr::search(&ItemMgr, 0x27u);
      cItemMgr::arm(this, v21);
      pG->goldAmount_4FA8 = 0x4E20;
      return v2;
    case 2:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Du, 0);
      v2 = 1;
      v46 = 0x1002C;
      v47 = 0x10030;
      v48 = 0x10001;
      v49 = &loc_63EB70;
      v50 = 0xA0018;
      v51 = 0xA0018;
      for ( k = 0; k < 6; ++k )
        PutInCase(*((_WORD *)&v46 + 2 * k), *((_WORD *)&v46 + 2 * k + 1), 1u);
      v23 = cItemMgr::search(this, 0x30u);
      v23->weapon_6[0] = v23->weapon_6[0] & 0xFFF | 0x1000;
      v24 = cItemMgr::search(this, 0x2Cu);
      v24->weapon_6[0] = 0x4000;
      v24->weapon_6[1] = (8 * WeaponId2ChargeNum(v24->id_0, 5)) | v24->weapon_6[1] & 7;
      v25 = cItemMgr::search(&ItemMgr, 0x2Cu);
      goto LABEL_26;
    case 3:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Du, 0);
      v2 = 1;
      v47 = 0x10023;
      v48 = 0x1002E;
      v49 = byte_F3E4 + 0xC13;
      v50 = 0x320004;
      v51 = 0xA0007;
      for ( m = 0; m < 5; ++m )
        PutInCase(*((_WORD *)&v47 + 2 * m), *((_WORD *)&v47 + 2 * m + 1), 1u);
      v27 = cItemMgr::search(this, 0x2Eu);
      id_0 = v27->id_0;
      v27->weapon_6[0] = 0x4000;
      v27->weapon_6[1] = (8 * WeaponId2ChargeNum(id_0, 5)) | v27->weapon_6[1] & 7;
      v25 = cItemMgr::search(&ItemMgr, 0x23u);
LABEL_26:
      cItemMgr::arm(this, v25);
      return v2;
    default:
      return v2;
  }
  while ( v6 != m_pItem_14 )
  {
    ++v8;
    ++m_pItem_14;
    if ( v8 >= m_array_num_1C )
    {
LABEL_8:
      v10 = 0xFFFF;
      goto LABEL_9;
    }
  }
  v10 = v8;
LABEL_9:
  cItemMgr::search(this, 0x43u)->weapon_6[1] = v10;
  cItemMgr::search(this, 0x43u)->weapon_6[0] = 1;
  v11 = cItemMgr::search(this, 0x2Cu);
  v11->weapon_6[0] = 0x2102;
  v11->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Cu, 3)) | v11->weapon_6[1] & 7;
  v12 = cItemMgr::search(this, 0x2Eu);
  v12->weapon_6[0] = 0x2102;
  v12->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Eu, 3)) | v12->weapon_6[1] & 7;
  v13 = this->m_array_num_1C;
  v14 = 0;
  if ( v13 <= 0 )
  {
LABEL_13:
    v16 = 0xFFFF;
  }
  else
  {
    v15 = this->m_pItem_14;
    while ( v12 != v15 )
    {
      ++v14;
      ++v15;
      if ( v14 >= v13 )
        goto LABEL_13;
    }
    v16 = v14;
  }
  cItemMgr::search(this, 0x44u)->weapon_6[1] = v16;
  cItemMgr::search(this, 0x44u)->weapon_6[0] = 1;
  v17 = cItemMgr::search(&ItemMgr, 0x25u);
  cItemMgr::arm(this, v17);
  pG->goldAmount_4FA8 = 0x9C40;
  return v2;
}

//======================================================================
// cItemMgr::set_stage3
// FO: 0x00309E00 | RVA: 0x0030AA00 | VA: 0x0070AA00 | address: VERIFIED
// 1.1.0 FO: 0x0030A820 | RVA: 0x0030B420 | VA: 0x0070B420 | code: same
// called by: cItemMgr::setUp
//======================================================================
int8_t __thiscall cItemMgr::set_stage3(cItemMgr *this, int no)
{
  int8_t result; // al
  cItem *v4; // eax
  uint16_t num_2; // cx
  cItem *v6; // eax
  uint16_t v7; // cx
  cItem *v8; // eax
  uint16_t v9; // cx
  cItem *v10; // eax
  uint16_t v11; // cx
  int i; // edi
  int m_array_num_1C; // ecx
  cItem *m_pItem_14; // edi
  int v15; // eax
  int v16; // eax
  cItem *v17; // edi
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  cItem *v21; // edx
  cItem *v22; // edx
  int v23; // edi
  int v24; // edi
  cItem *v25; // eax
  int v26; // ecx
  int v27; // ecx
  cItem *v28; // edi
  int v29; // eax
  int v30; // eax
  cItem *v31; // edi
  int v32; // ecx
  int v33; // ecx
  cItem *v34; // eax
  int v35; // edi
  cItem *v36; // edi
  int v37; // eax
  int v38; // ecx
  cItem *v39; // edx
  cItem *v40; // edx
  int v41; // edi
  int v42; // edi
  cItem *v43; // eax
  int v44; // ecx
  cItem *v45; // eax
  int v46; // ecx
  cItem *v47; // eax
  uint16_t v48; // cx
  cItem *v49; // eax
  uint16_t v50; // cx
  cItem *v51; // eax
  uint16_t v52; // cx
  cItem *v53; // eax
  uint16_t v54; // cx
  int j; // edi
  int v56; // ecx
  cItem *v57; // edi
  int v58; // eax
  int v59; // eax
  cItem *v60; // edi
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  cItem *v64; // edx
  cItem *v65; // edx
  int v66; // edi
  int v67; // edi
  cItem *v68; // eax
  int v69; // ecx
  int v70; // ecx
  cItem *v71; // edi
  int v72; // eax
  int v73; // eax
  cItem *v74; // edi
  int v75; // ecx
  int v76; // ecx
  cItem *v77; // eax
  int v78; // edi
  cItem *v79; // edi
  int v80; // eax
  int v81; // ecx
  cItem *v82; // edx
  cItem *v83; // edx
  int v84; // edi
  int v85; // edi
  cItem *v86; // eax
  int v87; // ecx
  int v88; // ecx
  __int16 v89; // [esp+Ch] [ebp-40h]
  __int16 v90; // [esp+Eh] [ebp-3Eh]
  __int16 v91; // [esp+10h] [ebp-3Ch]
  __int16 v92; // [esp+12h] [ebp-3Ah]
  __int16 v93; // [esp+14h] [ebp-38h]
  __int16 v94; // [esp+16h] [ebp-36h]
  __int16 v95; // [esp+18h] [ebp-34h]
  __int16 v96; // [esp+1Ah] [ebp-32h]
  __int16 v97; // [esp+1Ch] [ebp-30h]
  __int16 v98; // [esp+1Eh] [ebp-2Eh]
  int v99; // [esp+20h] [ebp-2Ch]
  void *v100; // [esp+24h] [ebp-28h]
  void *v101; // [esp+28h] [ebp-24h]
  int v102; // [esp+2Ch] [ebp-20h]
  int v103; // [esp+30h] [ebp-1Ch]
  int v104; // [esp+34h] [ebp-18h]
  __int16 v105; // [esp+38h] [ebp-14h]
  __int16 v106; // [esp+3Ah] [ebp-12h]
  __int16 v107; // [esp+3Ch] [ebp-10h]
  __int16 v108; // [esp+3Eh] [ebp-Eh]
  __int16 v109; // [esp+40h] [ebp-Ch]
  __int16 v110; // [esp+42h] [ebp-Ah]
  __int16 v111; // [esp+44h] [ebp-8h]
  __int16 v112; // [esp+46h] [ebp-6h]

  result = 0;
  if ( no )
  {
    if ( no != 1 )
      return result;
    v4 = cItemMgr::search(this, 0x7Cu);
    if ( v4 )
    {
      num_2 = v4->num_2;
      if ( num_2 )
        v4->num_2 = num_2 - 1;
      if ( !v4->num_2 )
        cItemMgr::erase(this, v4);
    }
    v6 = cItemMgr::search(this, 0x7Du);
    if ( v6 )
    {
      v7 = v6->num_2;
      if ( v7 )
        v6->num_2 = v7 - 1;
      if ( !v6->num_2 )
        cItemMgr::erase(this, v6);
    }
    v8 = cItemMgr::search(this, 0x7Eu);
    if ( v8 )
    {
      v9 = v8->num_2;
      if ( v9 )
        v8->num_2 = v9 - 1;
      if ( !v8->num_2 )
        cItemMgr::erase(this, v8);
    }
    v10 = cItemMgr::search(this, 0x7Fu);
    if ( v10 )
    {
      v11 = v10->num_2;
      if ( v11 )
        v10->num_2 = v11 - 1;
      if ( !v10->num_2 )
        cItemMgr::erase(this, v10);
    }
    cItemMgr::get(this, 0x7Eu, 0);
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
    m_array_num_1C = this->m_array_num_1C;
    m_pItem_14 = this->m_pItem_14;
    v15 = 0;
    if ( m_array_num_1C <= 0 )
    {
LABEL_30:
      m_pItem_14 = 0;
    }
    else
    {
      while ( (m_pItem_14->be_flag_4 & 1) == 0 || m_pItem_14->chr_5 != this->m_char_13 || m_pItem_14->id_0 != 0x27 )
      {
        ++v15;
        ++m_pItem_14;
        if ( v15 >= m_array_num_1C )
          goto LABEL_30;
      }
    }
    m_pItem_14->weapon_6[0] = 0x3213;
    m_pItem_14->weapon_6[1] = m_pItem_14->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x27u, 4));
    v16 = this->m_array_num_1C;
    v17 = this->m_pItem_14;
    v18 = 0;
    if ( v16 <= 0 )
    {
LABEL_36:
      v17 = 0;
    }
    else
    {
      while ( (v17->be_flag_4 & 1) == 0 || v17->chr_5 != this->m_char_13 || v17->id_0 != 0x30 )
      {
        ++v18;
        ++v17;
        if ( v18 >= v16 )
          goto LABEL_36;
      }
    }
    v17->weapon_6[0] = 0x5225;
    v17->weapon_6[1] = v17->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x30u, 6));
    v19 = this->m_array_num_1C;
    v20 = 0;
    if ( v19 <= 0 )
    {
LABEL_41:
      LOWORD(v20) = 0xFFFF;
    }
    else
    {
      v21 = this->m_pItem_14;
      while ( v17 != v21 )
      {
        ++v20;
        ++v21;
        if ( v20 >= v19 )
          goto LABEL_41;
      }
    }
    v22 = this->m_pItem_14;
    v23 = 0;
    if ( v19 <= 0 )
    {
LABEL_47:
      v22 = 0;
    }
    else
    {
      while ( (v22->be_flag_4 & 1) == 0 || v22->chr_5 != this->m_char_13 || v22->id_0 != 0x43 )
      {
        ++v23;
        ++v22;
        if ( v23 >= v19 )
          goto LABEL_47;
      }
    }
    v22->weapon_6[1] = v20;
    v24 = this->m_array_num_1C;
    v25 = this->m_pItem_14;
    v26 = 0;
    if ( v24 <= 0 )
    {
LABEL_53:
      v25 = 0;
    }
    else
    {
      while ( (v25->be_flag_4 & 1) == 0 || v25->chr_5 != this->m_char_13 || v25->id_0 != 0x43 )
      {
        ++v26;
        ++v25;
        if ( v26 >= v24 )
          goto LABEL_53;
      }
    }
    v25->weapon_6[0] = 1;
    v27 = this->m_array_num_1C;
    v28 = this->m_pItem_14;
    v29 = 0;
    if ( v27 <= 0 )
    {
LABEL_59:
      v28 = 0;
    }
    else
    {
      while ( (v28->be_flag_4 & 1) == 0 || v28->chr_5 != this->m_char_13 || v28->id_0 != 0x2D )
      {
        ++v29;
        ++v28;
        if ( v29 >= v27 )
          goto LABEL_59;
      }
    }
    v28->weapon_6[0] = 0x2102;
    v28->weapon_6[1] = v28->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x2Du, 3));
    v30 = this->m_array_num_1C;
    v31 = this->m_pItem_14;
    v32 = 0;
    if ( v30 <= 0 )
    {
LABEL_65:
      v31 = 0;
    }
    else
    {
      while ( (v31->be_flag_4 & 1) == 0 || v31->chr_5 != this->m_char_13 || v31->id_0 != 0x29 )
      {
        ++v32;
        ++v31;
        if ( v32 >= v30 )
          goto LABEL_65;
      }
    }
    v31->weapon_6[0] = 0x2204;
    v31->weapon_6[1] = v31->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x29u, 3));
    v33 = this->m_array_num_1C;
    v34 = this->m_pItem_14;
    v35 = 0;
    if ( v33 <= 0 )
    {
LABEL_71:
      v36 = 0;
    }
    else
    {
      while ( (v34->be_flag_4 & 1) == 0 || v34->chr_5 != this->m_char_13 || v34->id_0 != 0x2F )
      {
        ++v35;
        ++v34;
        if ( v35 >= v33 )
          goto LABEL_71;
      }
      v36 = v34;
    }
    v36->weapon_6[0] = 0x4204;
    v36->weapon_6[1] = v36->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x2Fu, 5));
    v37 = this->m_array_num_1C;
    v38 = 0;
    if ( v37 <= 0 )
    {
LABEL_76:
      LOWORD(v38) = 0xFFFF;
    }
    else
    {
      v39 = this->m_pItem_14;
      while ( v36 != v39 )
      {
        ++v38;
        ++v39;
        if ( v38 >= v37 )
          goto LABEL_76;
      }
    }
    v40 = this->m_pItem_14;
    v41 = 0;
    if ( v37 <= 0 )
    {
LABEL_82:
      v40 = 0;
    }
    else
    {
      while ( (v40->be_flag_4 & 1) == 0 || v40->chr_5 != this->m_char_13 || v40->id_0 != 0xC5 )
      {
        ++v41;
        ++v40;
        if ( v41 >= v37 )
          goto LABEL_82;
      }
    }
    v40->weapon_6[1] = v38;
    v42 = this->m_array_num_1C;
    v43 = this->m_pItem_14;
    v44 = 0;
    if ( v42 <= 0 )
    {
LABEL_88:
      v43 = 0;
    }
    else
    {
      while ( (v43->be_flag_4 & 1) == 0 || v43->chr_5 != this->m_char_13 || v43->id_0 != 0xC5 )
      {
        ++v44;
        ++v43;
        if ( v44 >= v42 )
          goto LABEL_88;
      }
    }
    v43->weapon_6[0] = 1;
    v45 = ItemMgr.m_pItem_14;
    v46 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (v45->be_flag_4 & 1) == 0 || v45->chr_5 != ItemMgr.m_char_13 || v45->id_0 != 0x27 )
      {
        ++v46;
        ++v45;
        if ( v46 >= ItemMgr.m_array_num_1C )
          goto LABEL_189;
      }
      goto LABEL_190;
    }
  }
  else
  {
    v47 = cItemMgr::search(this, 0x7Cu);
    if ( v47 )
    {
      v48 = v47->num_2;
      if ( v48 )
        v47->num_2 = v48 - 1;
      if ( !v47->num_2 )
        cItemMgr::erase(this, v47);
    }
    v49 = cItemMgr::search(this, 0x7Du);
    if ( v49 )
    {
      v50 = v49->num_2;
      if ( v50 )
        v49->num_2 = v50 - 1;
      if ( !v49->num_2 )
        cItemMgr::erase(this, v49);
    }
    v51 = cItemMgr::search(this, 0x7Eu);
    if ( v51 )
    {
      v52 = v51->num_2;
      if ( v52 )
        v51->num_2 = v52 - 1;
      if ( !v51->num_2 )
        cItemMgr::erase(this, v51);
    }
    v53 = cItemMgr::search(this, 0x7Fu);
    if ( v53 )
    {
      v54 = v53->num_2;
      if ( v54 )
        v53->num_2 = v54 - 1;
      if ( !v53->num_2 )
        cItemMgr::erase(this, v53);
    }
    cItemMgr::get(this, 0x7Eu, 0);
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
    v56 = this->m_array_num_1C;
    v57 = this->m_pItem_14;
    v58 = 0;
    if ( v56 <= 0 )
    {
LABEL_125:
      v57 = 0;
    }
    else
    {
      while ( (v57->be_flag_4 & 1) == 0 || v57->chr_5 != this->m_char_13 || v57->id_0 != 0x27 )
      {
        ++v58;
        ++v57;
        if ( v58 >= v56 )
          goto LABEL_125;
      }
    }
    v57->weapon_6[0] = 0x3213;
    v57->weapon_6[1] = v57->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x27u, 4));
    v59 = this->m_array_num_1C;
    v60 = this->m_pItem_14;
    v61 = 0;
    if ( v59 <= 0 )
    {
LABEL_131:
      v60 = 0;
    }
    else
    {
      while ( (v60->be_flag_4 & 1) == 0 || v60->chr_5 != this->m_char_13 || v60->id_0 != 0x30 )
      {
        ++v61;
        ++v60;
        if ( v61 >= v59 )
          goto LABEL_131;
      }
    }
    v60->weapon_6[0] = 0x5225;
    v60->weapon_6[1] = v60->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x30u, 6));
    v62 = this->m_array_num_1C;
    v63 = 0;
    if ( v62 <= 0 )
    {
LABEL_136:
      LOWORD(v63) = 0xFFFF;
    }
    else
    {
      v64 = this->m_pItem_14;
      while ( v60 != v64 )
      {
        ++v63;
        ++v64;
        if ( v63 >= v62 )
          goto LABEL_136;
      }
    }
    v65 = this->m_pItem_14;
    v66 = 0;
    if ( v62 <= 0 )
    {
LABEL_142:
      v65 = 0;
    }
    else
    {
      while ( (v65->be_flag_4 & 1) == 0 || v65->chr_5 != this->m_char_13 || v65->id_0 != 0x43 )
      {
        ++v66;
        ++v65;
        if ( v66 >= v62 )
          goto LABEL_142;
      }
    }
    v65->weapon_6[1] = v63;
    v67 = this->m_array_num_1C;
    v68 = this->m_pItem_14;
    v69 = 0;
    if ( v67 <= 0 )
    {
LABEL_148:
      v68 = 0;
    }
    else
    {
      while ( (v68->be_flag_4 & 1) == 0 || v68->chr_5 != this->m_char_13 || v68->id_0 != 0x43 )
      {
        ++v69;
        ++v68;
        if ( v69 >= v67 )
          goto LABEL_148;
      }
    }
    v68->weapon_6[0] = 1;
    v70 = this->m_array_num_1C;
    v71 = this->m_pItem_14;
    v72 = 0;
    if ( v70 <= 0 )
    {
LABEL_154:
      v71 = 0;
    }
    else
    {
      while ( (v71->be_flag_4 & 1) == 0 || v71->chr_5 != this->m_char_13 || v71->id_0 != 0x2D )
      {
        ++v72;
        ++v71;
        if ( v72 >= v70 )
          goto LABEL_154;
      }
    }
    v71->weapon_6[0] = 0x2102;
    v71->weapon_6[1] = v71->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x2Du, 3));
    v73 = this->m_array_num_1C;
    v74 = this->m_pItem_14;
    v75 = 0;
    if ( v73 <= 0 )
    {
LABEL_160:
      v74 = 0;
    }
    else
    {
      while ( (v74->be_flag_4 & 1) == 0 || v74->chr_5 != this->m_char_13 || v74->id_0 != 0x29 )
      {
        ++v75;
        ++v74;
        if ( v75 >= v73 )
          goto LABEL_160;
      }
    }
    v74->weapon_6[0] = 0x2204;
    v74->weapon_6[1] = v74->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x29u, 3));
    v76 = this->m_array_num_1C;
    v77 = this->m_pItem_14;
    v78 = 0;
    if ( v76 <= 0 )
    {
LABEL_166:
      v79 = 0;
    }
    else
    {
      while ( (v77->be_flag_4 & 1) == 0 || v77->chr_5 != this->m_char_13 || v77->id_0 != 0x2F )
      {
        ++v78;
        ++v77;
        if ( v78 >= v76 )
          goto LABEL_166;
      }
      v79 = v77;
    }
    v79->weapon_6[0] = 0x4204;
    v79->weapon_6[1] = v79->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x2Fu, 5));
    v80 = this->m_array_num_1C;
    v81 = 0;
    if ( v80 <= 0 )
    {
LABEL_171:
      LOWORD(v81) = 0xFFFF;
    }
    else
    {
      v82 = this->m_pItem_14;
      while ( v79 != v82 )
      {
        ++v81;
        ++v82;
        if ( v81 >= v80 )
          goto LABEL_171;
      }
    }
    v83 = this->m_pItem_14;
    v84 = 0;
    if ( v80 <= 0 )
    {
LABEL_177:
      v83 = 0;
    }
    else
    {
      while ( (v83->be_flag_4 & 1) == 0 || v83->chr_5 != this->m_char_13 || v83->id_0 != 0x45 )
      {
        ++v84;
        ++v83;
        if ( v84 >= v80 )
          goto LABEL_177;
      }
    }
    v83->weapon_6[1] = v81;
    v85 = this->m_array_num_1C;
    v86 = this->m_pItem_14;
    v87 = 0;
    if ( v85 <= 0 )
    {
LABEL_183:
      v86 = 0;
    }
    else
    {
      while ( (v86->be_flag_4 & 1) == 0 || v86->chr_5 != this->m_char_13 || v86->id_0 != 0x45 )
      {
        ++v87;
        ++v86;
        if ( v87 >= v85 )
          goto LABEL_183;
      }
    }
    v86->weapon_6[0] = 1;
    v45 = ItemMgr.m_pItem_14;
    v88 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (v45->be_flag_4 & 1) == 0 || v45->chr_5 != ItemMgr.m_char_13 || v45->id_0 != 0x27 )
      {
        ++v88;
        ++v45;
        if ( v88 >= ItemMgr.m_array_num_1C )
          goto LABEL_189;
      }
      goto LABEL_190;
    }
  }
LABEL_189:
  v45 = 0;
LABEL_190:
  cItemMgr::arm(this, v45);
  result = 2;
  pG->goldAmount_4FA8 = 0x9C40;
  return result;
}

//======================================================================
// cItemMgr::set_range
// FO: 0x0030AAA0 | RVA: 0x0030B6A0 | VA: 0x0070B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0030B4C0 | RVA: 0x0030C0C0 | VA: 0x0070C0C0 | code: same
// called by: R22C_WORK::weaponSelect, cItemMgr::setUp, r22c_talkWepMan
//======================================================================
int8_t __thiscall cItemMgr::set_range(cItemMgr *this, int no)
{
  int8_t result; // al
  cItem *v4; // eax
  uint16_t num_2; // cx
  cItem *v6; // eax
  uint16_t v7; // cx
  cItem *v8; // eax
  uint16_t v9; // cx
  cItem *v10; // eax
  uint16_t v11; // cx
  int i; // esi
  int m_array_num_1C; // ecx
  cItem *m_pItem_14; // esi
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  cItem *v18; // esi
  int v19; // ecx
  unsigned int v20; // eax
  cItem *v21; // eax
  int v22; // ecx
  cItem *v23; // eax
  uint16_t v24; // cx
  cItem *v25; // eax
  uint16_t v26; // cx
  cItem *v27; // eax
  uint16_t v28; // cx
  cItem *v29; // eax
  uint16_t v30; // cx
  int j; // esi
  int v32; // ecx
  cItem *v33; // esi
  int v34; // eax
  unsigned int v35; // eax
  int v36; // eax
  cItem *v37; // esi
  int v38; // ecx
  unsigned int v39; // eax
  int v40; // ecx
  int v41; // [esp+Ch] [ebp-20h]
  int v42; // [esp+10h] [ebp-1Ch]
  int v43; // [esp+14h] [ebp-18h]
  int v44; // [esp+18h] [ebp-14h]
  void *v45; // [esp+1Ch] [ebp-10h]
  int v46; // [esp+20h] [ebp-Ch]
  int v47; // [esp+24h] [ebp-8h]

  result = 0;
  if ( no )
  {
    if ( no != 1 )
      return result;
    v4 = cItemMgr::search(this, 0x7Cu);
    if ( v4 )
    {
      num_2 = v4->num_2;
      if ( num_2 )
        v4->num_2 = num_2 - 1;
      if ( !v4->num_2 )
        cItemMgr::erase(this, v4);
    }
    v6 = cItemMgr::search(this, 0x7Du);
    if ( v6 )
    {
      v7 = v6->num_2;
      if ( v7 )
        v6->num_2 = v7 - 1;
      if ( !v6->num_2 )
        cItemMgr::erase(this, v6);
    }
    v8 = cItemMgr::search(this, 0x7Eu);
    if ( v8 )
    {
      v9 = v8->num_2;
      if ( v9 )
        v8->num_2 = v9 - 1;
      if ( !v8->num_2 )
        cItemMgr::erase(this, v8);
    }
    v10 = cItemMgr::search(this, 0x7Fu);
    if ( v10 )
    {
      v11 = v10->num_2;
      if ( v11 )
        v10->num_2 = v11 - 1;
      if ( !v10->num_2 )
        cItemMgr::erase(this, v10);
    }
    cItemMgr::get(this, 0x7Du, 0);
    v41 = 0x10023;
    v42 = 0x1002E;
    v43 = 0x10001;
    v44 = 0x320004;
    v45 = &loc_9FF42 + 5;
    v46 = 0xA0007;
    v47 = 0xA0007;
    for ( i = 0; i < 7; ++i )
      PutInCase(*((_WORD *)&v41 + 2 * i), *((_WORD *)&v41 + 2 * i + 1), 1u);
    m_array_num_1C = this->m_array_num_1C;
    m_pItem_14 = this->m_pItem_14;
    v15 = 0;
    if ( m_array_num_1C <= 0 )
    {
LABEL_30:
      m_pItem_14 = 0;
    }
    else
    {
      while ( (m_pItem_14->be_flag_4 & 1) == 0 || m_pItem_14->chr_5 != this->m_char_13 || m_pItem_14->id_0 != 0x23 )
      {
        ++v15;
        ++m_pItem_14;
        if ( v15 >= m_array_num_1C )
          goto LABEL_30;
      }
    }
    v16 = m_pItem_14->weapon_6[0];
    LOWORD(v16) = m_pItem_14->weapon_6[0] & 0xF | 0x2120;
    m_pItem_14->weapon_6[0] = v16;
    m_pItem_14->weapon_6[1] = (8 * WeaponId2ChargeNum(0x23u, (char)(((v16 >> 0xC) & 0xF) + 1)))
                            | m_pItem_14->weapon_6[1] & 7;
    v17 = this->m_array_num_1C;
    v18 = this->m_pItem_14;
    v19 = 0;
    if ( v17 <= 0 )
    {
LABEL_36:
      v18 = 0;
    }
    else
    {
      while ( (v18->be_flag_4 & 1) == 0 || v18->chr_5 != this->m_char_13 || v18->id_0 != 0x2E )
      {
        ++v19;
        ++v18;
        if ( v19 >= v17 )
          goto LABEL_36;
      }
    }
    v20 = v18->weapon_6[0];
    LOWORD(v20) = (unsigned __int8)v18->weapon_6[0] | 0x5100;
    v18->weapon_6[0] = v20;
    v18->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Eu, (char)(((v20 >> 0xC) & 0xF) + 1))) | v18->weapon_6[1] & 7;
    v21 = ItemMgr.m_pItem_14;
    v22 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (v21->be_flag_4 & 1) == 0 || v21->chr_5 != ItemMgr.m_char_13 || v21->id_0 != 0x23 )
      {
        ++v22;
        ++v21;
        if ( v22 >= ItemMgr.m_array_num_1C )
          goto LABEL_82;
      }
      goto LABEL_83;
    }
  }
  else
  {
    v23 = cItemMgr::search(this, 0x7Cu);
    if ( v23 )
    {
      v24 = v23->num_2;
      if ( v24 )
        v23->num_2 = v24 - 1;
      if ( !v23->num_2 )
        cItemMgr::erase(this, v23);
    }
    v25 = cItemMgr::search(this, 0x7Du);
    if ( v25 )
    {
      v26 = v25->num_2;
      if ( v26 )
        v25->num_2 = v26 - 1;
      if ( !v25->num_2 )
        cItemMgr::erase(this, v25);
    }
    v27 = cItemMgr::search(this, 0x7Eu);
    if ( v27 )
    {
      v28 = v27->num_2;
      if ( v28 )
        v27->num_2 = v28 - 1;
      if ( !v27->num_2 )
        cItemMgr::erase(this, v27);
    }
    v29 = cItemMgr::search(this, 0x7Fu);
    if ( v29 )
    {
      v30 = v29->num_2;
      if ( v30 )
        v29->num_2 = v30 - 1;
      if ( !v29->num_2 )
        cItemMgr::erase(this, v29);
    }
    cItemMgr::get(this, 0x7Du, 0);
    v42 = 0x1002C;
    v43 = 0x10030;
    v44 = 0x10001;
    v45 = &loc_63EB70;
    v46 = 0xA0018;
    v47 = 0xA0018;
    for ( j = 0; j < 6; ++j )
      PutInCase(*((_WORD *)&v42 + 2 * j), *((_WORD *)&v42 + 2 * j + 1), 1u);
    v32 = this->m_array_num_1C;
    v33 = this->m_pItem_14;
    v34 = 0;
    if ( v32 <= 0 )
    {
LABEL_70:
      v33 = 0;
    }
    else
    {
      while ( (v33->be_flag_4 & 1) == 0 || v33->chr_5 != this->m_char_13 || v33->id_0 != 0x2C )
      {
        ++v34;
        ++v33;
        if ( v34 >= v32 )
          goto LABEL_70;
      }
    }
    v35 = v33->weapon_6[0];
    LOWORD(v35) = (unsigned __int8)v33->weapon_6[0] | 0x3100;
    v33->weapon_6[0] = v35;
    v33->weapon_6[1] = (8 * WeaponId2ChargeNum(0x2Cu, (char)(((v35 >> 0xC) & 0xF) + 1))) | v33->weapon_6[1] & 7;
    v36 = this->m_array_num_1C;
    v37 = this->m_pItem_14;
    v38 = 0;
    if ( v36 <= 0 )
    {
LABEL_76:
      v37 = 0;
    }
    else
    {
      while ( (v37->be_flag_4 & 1) == 0 || v37->chr_5 != this->m_char_13 || v37->id_0 != 0x30 )
      {
        ++v38;
        ++v37;
        if ( v38 >= v36 )
          goto LABEL_76;
      }
    }
    v39 = v37->weapon_6[0];
    LOWORD(v39) = v39 & 0xFFF | 0x1000;
    v37->weapon_6[0] = v39;
    v37->weapon_6[1] = (8 * WeaponId2ChargeNum(0x30u, (char)(((v39 >> 0xC) & 0xF) + 1))) | v37->weapon_6[1] & 7;
    v21 = ItemMgr.m_pItem_14;
    v40 = 0;
    if ( ItemMgr.m_array_num_1C > 0 )
    {
      while ( (v21->be_flag_4 & 1) == 0 || v21->chr_5 != ItemMgr.m_char_13 || v21->id_0 != 0x2C )
      {
        ++v40;
        ++v21;
        if ( v40 >= ItemMgr.m_array_num_1C )
          goto LABEL_82;
      }
      goto LABEL_83;
    }
  }
LABEL_82:
  v21 = 0;
LABEL_83:
  cItemMgr::arm(this, v21);
  return 1;
}

//======================================================================
// cItemMgr::set_debug
// FO: 0x0030B070 | RVA: 0x0030BC70 | VA: 0x0070BC70 | address: VERIFIED
// 1.1.0 FO: 0x0030BA90 | RVA: 0x0030C690 | VA: 0x0070C690 | code: same
// called by: cItemMgr::setUp
//======================================================================
int8_t __thiscall cItemMgr::set_debug(cItemMgr *this, int no)
{
  int8_t v2; // bl
  int i; // edi
  cItem *v5; // eax
  int j; // edi
  int k; // edi
  int m; // edi
  int n; // edi
  int ii; // edi
  cItem *v11; // edi
  int m_array_num_1C; // ecx
  int v13; // eax
  cItem *m_pItem_14; // edx
  uint16_t v15; // di
  int jj; // edi
  int kk; // edi
  int mm; // edi
  int nn; // edi
  int i1; // edi
  int i2; // edi
  cItem *v22; // edi
  ITEM_ID id_0; // dx
  cItem *v24; // edi
  cItem *v25; // edi
  ITEM_ID v26; // cx
  int v27; // eax
  int v28; // ecx
  cItem *v29; // edx
  uint16_t v30; // di
  cItem *v31; // edi
  int v33; // [esp+8h] [ebp-124h]
  int v34; // [esp+Ch] [ebp-120h]
  int v35; // [esp+10h] [ebp-11Ch]
  int v36; // [esp+14h] [ebp-118h]
  int v37; // [esp+18h] [ebp-114h]
  int v38; // [esp+1Ch] [ebp-110h]
  int v39; // [esp+20h] [ebp-10Ch]
  int v40; // [esp+24h] [ebp-108h]
  int v41; // [esp+28h] [ebp-104h]
  void *v42; // [esp+2Ch] [ebp-100h]
  int v43; // [esp+30h] [ebp-FCh]
  int v44; // [esp+34h] [ebp-F8h]
  _DWORD v45[30]; // [esp+38h] [ebp-F4h]
  int v46; // [esp+B0h] [ebp-7Ch]
  int v47; // [esp+B4h] [ebp-78h]
  void *v48; // [esp+B8h] [ebp-74h]
  int v49; // [esp+BCh] [ebp-70h]
  int v50; // [esp+C0h] [ebp-6Ch]
  int v51; // [esp+C4h] [ebp-68h]
  int v52; // [esp+C8h] [ebp-64h]
  void *v53; // [esp+CCh] [ebp-60h]
  void *v54; // [esp+D0h] [ebp-5Ch]
  int v55; // [esp+D4h] [ebp-58h]
  int v56; // [esp+D8h] [ebp-54h]
  int v57; // [esp+DCh] [ebp-50h]
  void *v58; // [esp+E0h] [ebp-4Ch]
  int v59; // [esp+E4h] [ebp-48h]
  int v60; // [esp+E8h] [ebp-44h]
  int v61; // [esp+ECh] [ebp-40h]
  int v62; // [esp+F0h] [ebp-3Ch]
  void *v63; // [esp+F4h] [ebp-38h]
  int v64; // [esp+F8h] [ebp-34h]
  int v65; // [esp+FCh] [ebp-30h]
  int v66; // [esp+100h] [ebp-2Ch]
  int v67; // [esp+104h] [ebp-28h]
  void *v68; // [esp+108h] [ebp-24h]
  int v69; // [esp+10Ch] [ebp-20h]
  int v70; // [esp+110h] [ebp-1Ch]
  int v71; // [esp+114h] [ebp-18h]
  int v72; // [esp+118h] [ebp-14h]
  void *v73; // [esp+11Ch] [ebp-10h]
  int v74; // [esp+120h] [ebp-Ch]
  int v75; // [esp+124h] [ebp-8h]

  v2 = 0;
  switch ( no )
  {
    case 0:
      cItemMgr::set_game(this, 0);
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Eu, 0);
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
        PutInCase(*((_WORD *)&v51 + 2 * i), *((_WORD *)&v51 + 2 * i + 1), 2u);
      v5 = cItemMgr::search(&ItemMgr, 0x23u);
      goto LABEL_49;
    case 1:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Fu, 0);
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
        PutInCase(*((_WORD *)&v48 + 2 * j), *((_WORD *)&v48 + 2 * j + 1), 3u);
      v5 = cItemMgr::search(&ItemMgr, 0x25u);
      goto LABEL_49;
    case 2:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Eu, 0);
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
        PutInCase(*((_WORD *)&v48 + 2 * k), *((_WORD *)&v48 + 2 * k + 1), 2u);
      v5 = cItemMgr::search(&ItemMgr, 0x23u);
      goto LABEL_49;
    case 3:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Du, 0);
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
        PutInCase(*((_WORD *)&v33 + 2 * m), *((_WORD *)&v33 + 2 * m + 1), 1u);
      v5 = cItemMgr::search(&ItemMgr, 0x23u);
      goto LABEL_49;
    case 4:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Fu, 0);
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
        PutInCase(*((_WORD *)&v35 + 2 * n), *((_WORD *)&v35 + 2 * n + 1), 3u);
      v5 = cItemMgr::search(&ItemMgr, 0x30u);
      goto LABEL_49;
    case 5:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Fu, 0);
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
        PutInCase(*((_WORD *)&v46 + 2 * ii), *((_WORD *)&v46 + 2 * ii + 1), 3u);
      v11 = cItemMgr::search(this, 0x36u);
      v11->weapon_6[0] = 0x2102;
      v11->weapon_6[1] = v11->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(0x36u, 3));
      m_array_num_1C = this->m_array_num_1C;
      v13 = 0;
      if ( m_array_num_1C <= 0 )
        goto LABEL_23;
      m_pItem_14 = this->m_pItem_14;
      while ( v11 != m_pItem_14 )
      {
        ++v13;
        ++m_pItem_14;
        if ( v13 >= m_array_num_1C )
        {
LABEL_23:
          v15 = 0xFFFF;
          goto LABEL_24;
        }
      }
      v15 = v13;
LABEL_24:
      cItemMgr::search(this, 0xAAu)->weapon_6[1] = v15;
      cItemMgr::search(this, 0xAAu)->weapon_6[0] = 1;
      v5 = cItemMgr::search(&ItemMgr, 0x36u);
      goto LABEL_49;
    case 6:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
        PutInCase(*((_WORD *)&v46 + 2 * jj), *((_WORD *)&v46 + 2 * jj + 1), 0);
      goto LABEL_34;
    case 7:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
        PutInCase(*((_WORD *)&v46 + 2 * kk), *((_WORD *)&v46 + 2 * kk + 1), 0);
      goto LABEL_34;
    case 8:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
        PutInCase(*((_WORD *)&v46 + 2 * mm), *((_WORD *)&v46 + 2 * mm + 1), 0);
LABEL_34:
      cItemMgr::arm(this, 0);
      return v2;
    case 9:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Cu, 0);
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
        PutInCase(*((_WORD *)&v34 + 2 * i1), *((_WORD *)&v34 + 2 * i1 + 1), 0);
      cItemMgr::arm(this, 0);
      return v2;
    case 0xB:
      cItemMgr::dump(this, 0x7Cu);
      cItemMgr::dump(this, 0x7Du);
      cItemMgr::dump(this, 0x7Eu);
      cItemMgr::dump(this, 0x7Fu);
      cItemMgr::get(this, 0x7Fu, 0);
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
        PutInCase(*((_WORD *)&v46 + 2 * i2), *((_WORD *)&v46 + 2 * i2 + 1), 3u);
      v22 = cItemMgr::search(this, 0x27u);
      id_0 = v22->id_0;
      v22->weapon_6[0] = 0x2122;
      v22->weapon_6[1] = v22->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(id_0, 3));
      v24 = cItemMgr::search(this, 0x30u);
      v24->weapon_6[0] = 0x2105;
      v24->weapon_6[1] = v24->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v24->id_0, 3));
      v25 = cItemMgr::search(this, 0x2Fu);
      v26 = v25->id_0;
      v25->weapon_6[0] = 0x1105;
      v25->weapon_6[1] = v25->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v26, 2));
      v27 = this->m_array_num_1C;
      v28 = 0;
      if ( v27 <= 0 )
        goto LABEL_47;
      v29 = this->m_pItem_14;
      break;
    default:
      return v2;
  }
  while ( v25 != v29 )
  {
    ++v28;
    ++v29;
    if ( v28 >= v27 )
    {
LABEL_47:
      v30 = 0xFFFF;
      goto LABEL_48;
    }
  }
  v30 = v28;
LABEL_48:
  cItemMgr::search(this, 0x45u)->weapon_6[1] = v30;
  cItemMgr::search(this, 0x45u)->weapon_6[0] = 1;
  v31 = cItemMgr::search(this, 0x47u);
  v31->weapon_6[0] = 0x3002;
  v31->weapon_6[1] = v31->weapon_6[1] & 7 | (8 * WeaponId2ChargeNum(v31->id_0, 4));
  v5 = cItemMgr::search(this, 0x27u);
LABEL_49:
  cItemMgr::arm(this, v5);
  return v2;
}

//======================================================================
// cItemMgr::setUp
// FO: 0x0030C510 | RVA: 0x0030D110 | VA: 0x0070D110 | address: VERIFIED
// 1.1.0 FO: 0x0030CF30 | RVA: 0x0030DB30 | VA: 0x0070DB30 | code: same
// called by: nobody found
//======================================================================
int8_t __thiscall cItemMgr::setUp(cItemMgr *this, int set_no)
{
  int8_t result; // al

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
//======================================================================
void __thiscall cItemMgr::gameInit(cItemMgr *this)
{
  cItemMgr *v2; // ecx
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  int v4; // eax
  WEAPON_INFO *v5; // ecx
  uint8_t weapon_no_3; // al
  int v7; // edx
  int v8; // eax
  WEAPON_INFO *v9; // ecx

  cItemMgr::clear(this);
  cItemMgr::roomInit(v2);
  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 || (Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
  {
    if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
    {
      cItemMgr::set_ada(this, 2, 0);
    }
    else if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
    {
      cItemMgr::set_char(this, pG->curPlType_4FC8);
    }
    else if ( (Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    {
      cItemMgr::set_ada(this, 2, 1);
    }
  }
  else
  {
    cItemMgr::set_game(this, pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME);
    pG->peseta_bak_8454 = 0;
    pG->goldAmount_4FA8 = 0;
    cItemMgr::get(this, 0xACu, 1u);
    cItemMgr::get(this, 0xADu, 1u);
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
    weapon_no_3 = 0xFF;
  }
  else
  {
    v5 = wep_info;
    while ( ItemMgr.m_wep_id_10 != v5->weapon_id_0 )
    {
      ++v4;
      ++v5;
      if ( v4 >= tbl_num_1562 )
        goto LABEL_15;
    }
    weapon_no_3 = wep_info[v4].weapon_no_3;
  }
  v7 = tbl_num_1566;
  pG->weapon_no_4FC0 = weapon_no_3;
  v8 = 0;
  if ( v7 <= 0 )
  {
LABEL_20:
    pG->weapon_type_4FC1 = 0xFF;
  }
  else
  {
    v9 = wep_info;
    while ( ItemMgr.m_wep_id_10 != v9->weapon_id_0 )
    {
      ++v8;
      ++v9;
      if ( v8 >= v7 )
        goto LABEL_20;
    }
    pG->weapon_type_4FC1 = wep_info[v8].weapon_type_4;
  }
}
// 30DD38: variable 'v2' is possibly undefined
// 816220: using guessed type int tbl_num_1562;
// 816224: using guessed type int tbl_num_1566;

//======================================================================
// cItemMgr::reload_0
// FO: 0x0030C8B0 | RVA: 0x0030D4B0 | VA: 0x0070D4B0 | address: VERIFIED
// 1.1.0 FO: 0x0030D2D0 | RVA: 0x0030DED0 | VA: 0x0070DED0 | code: same
// GameCube name: cItemMgr::reload
// called by: PieceCommand::move, cItemMgr::reload
//======================================================================
bool __thiscall cItemMgr::reload_0(cItemMgr *this, cItem *pItem, uint32_t flag)
{
  bool v3; // zf
  ITEM_ID v7; // bx
  ITEM_ID v8; // bx
  uint16_t v9; // ax
  cItem *m_pWep_C; // eax
  cItemMgr *v11; // ecx
  cItem *v12; // eax
  cItemMgr *v13; // ecx
  ITEM_INFO info; // [esp+4h] [ebp-Ch] BYREF
  bool v15; // [esp+Fh] [ebp-1h]
  char pItem_A; // [esp+18h] [ebp+8h]

  v3 = (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) == 0;
  v15 = 0;
  if ( !v3 )
    return 0;
  if ( !pItem )
    return 0;
  v7 = cItemMgr::weaponId(this, pItem);
  itemInfo(v7, &info);
  if ( info.type_2 == 1 )
  {
    if ( WeaponId2ChargeNum(v7, (char)(((pItem->weapon_6[0] >> 0xC) & 0xF) + 1)) == 0x8000 )
      return 1;
    pItem_A = pItem->weapon_6[1] & 7;
    v8 = WeaponId2BulletId(v7, pItem->weapon_6[1] & 7);
    if ( flag
      && (pItem->id_0 == 0x36 || pItem->id_0 == 0xAB)
      && !cItemMgr::bulletNumCurrent(&ItemMgr)
      && !cItemMgr::num_0(&ItemMgr, v8) )
    {
      v9 = pItem->weapon_6[1] & 0xFFF8 | (pItem_A == 0);
      pItem->weapon_6[1] = v9;
      v8 = WeaponId2BulletId(pItem->id_0, v9 & 7);
      m_pWep_C = this->m_pWep_C;
      if ( pItem == m_pWep_C )
        pG->bullet_type_4FC2 = m_pWep_C->weapon_6[1] & 7;
    }
    cItemMgr::ordering(this, v8);
    for ( ; cItemMgr::reloadable_0(this, pItem, flag); v15 = 1 )
    {
      if ( !cItemMgr::num_0(this, v8) )
        break;
      v12 = cItemMgr::minimumSearch(v11, v8);
      cItemMgr::combine(v13, pItem, v12, 1u);
    }
  }
  return v15;
}
// 30E028: variable 'v11' is possibly undefined
// 30E02F: variable 'v13' is possibly undefined

//======================================================================
// cItemMgr::trigger
// FO: 0x0030CAA0 | RVA: 0x0030D6A0 | VA: 0x0070D6A0 | address: VERIFIED
// 1.1.0 FO: 0x0030D4C0 | RVA: 0x0030E0C0 | VA: 0x0070E0C0 | code: same
// called by: cObjWep::trigger, itemThrow
//======================================================================
bool __thiscall cItemMgr::trigger(cItemMgr *this)
{
  ITEM_ID m_wep_id_10; // di
  bool result; // al
  cItem *m_pWep_C; // eax
  cItem *v5; // ecx
  cItem *v6; // eax
  cItemMgr *v7; // ecx
  ITEM_INFO info; // [esp+8h] [ebp-8h] BYREF

  m_wep_id_10 = this->m_wep_id_10;
  itemInfo(m_wep_id_10, &info);
  if ( info.type_2 == 1 )
    return cItemMgr::trigger_0(this, this->m_pWep_C);
  if ( info.type_2 != 3 && info.type_2 != 6 )
    return 0;
  m_pWep_C = this->m_pWep_C;
  if ( m_pWep_C && m_pWep_C->be_flag_4 && m_wep_id_10 == m_pWep_C->id_0 )
  {
    result = cItemMgr::trigger_0(this, this->m_pWep_C);
    v5 = this->m_pWep_C;
    if ( v5 )
    {
      if ( v5->id_0 != 0x6D )
        this->m_pWep_C = 0;
    }
  }
  else
  {
    v6 = cItemMgr::minimumSearch(this, m_wep_id_10);
    return cItemMgr::trigger_0(v7, v6);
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
//======================================================================
bool __thiscall cItemMgr::trigger_1(cItemMgr *this, ITEM_ID id)
{
  cItem *v3; // eax

  v3 = cItemMgr::search(this, id);
  return cItemMgr::trigger_0(this, v3);
}

//======================================================================
// cItemMgr::reload
// FO: 0x0030CB90 | RVA: 0x0030D790 | VA: 0x0070D790 | address: VERIFIED
// 1.1.0 FO: 0x0030D5B0 | RVA: 0x0030E1B0 | VA: 0x0070E1B0 | code: same
// called by: cObjAdaBow::moveReload, cObjCivilian::moveReload, cObjFn57::moveReload, cObjGovernmentWep06::moveReload, cObjGovernmentWep44::moveReload, cObjHkSniper::moveReload, cObjHkSniperWep40::moveReload, cObjHkSniperWep47::moveReload (+20 more)
//======================================================================
bool __thiscall cItemMgr::reload(cItemMgr *this)
{
  return cItemMgr::reload_0(this, this->m_pWep_C, 0);
}

//======================================================================
// sub_30D7A0
// FO: 0x0030CBA0 | RVA: 0x0030D7A0 | VA: 0x0070D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0030D5C0 | RVA: 0x0030E1C0 | VA: 0x0070E1C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_30D7A0(_DWORD *this, int a2)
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
//======================================================================
int __thiscall field_set_2_30D7C0(_DWORD *this, int a2)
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
//======================================================================
void __thiscall field_set_3_30D7D0(float *this, float a2)
{
  *(this + 3) = a2;
}

