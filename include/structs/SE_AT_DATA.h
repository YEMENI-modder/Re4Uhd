#pragma once
#include "../bio4_types.h"

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct SE_AT_DATA
{
    uint8_t _pad_0[0x4];
    uint8_t pos_4;                              // 0x4  GUESS  used as Vec, no room for it
    uint8_t _pad_5[0x7];
    uint16_t be_flg_C;                          // 0xC  GUESS  type not seen
    uint16_t flag_E;                            // 0xE  GUESS  type not seen
    uint16_t blk_10;                            // 0x10  LIKELY
    uint8_t _pad_12[0x2];
    uint16_t call_no_14;                        // 0x14  LIKELY
    uint8_t _pad_16[0x2];
    uint16_t interval_18;                       // 0x18  LIKELY
    uint16_t delay_1A;                          // 0x1A  GUESS  type not seen
    uint16_t ctr_1C;                            // 0x1C  GUESS  type not seen
    int16_t call_num_1E;                        // 0x1E  LIKELY
    uint16_t rnd_base_20;                       // 0x20  GUESS  type not seen
    uint16_t rnd_interval_22;                   // 0x22  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SE_AT_DATA, 0x24);
