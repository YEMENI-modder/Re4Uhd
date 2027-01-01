#pragma once
#include "../bio4_types.h"

// size: 0x28 (at least, the real end is not known)
#pragma pack(push, 1)
struct ROOM_SAVE_DATA
{
    uint16_t RoomNo_0;                          // 0x0  LIKELY
    uint16_t passed_flg_2;                      // 0x2  GUESS  type not seen
    uint32_t save_flg_4;                        // 0x4  LIKELY  type not seen; same in re4_tweaks
    uint32_t item_flg_8;                        // 0x8  GUESS  type not seen
    uint8_t _pad_C[0xC];
    uint32_t item_find_flg_18[4];               // 0x18  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(ROOM_SAVE_DATA, 0x28);

// Members without a known offset (virtual functions or plain names):
//   BgmTable, EtcModelFlg, StrTable
