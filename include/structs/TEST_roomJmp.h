#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct TEST_roomJmp
{
    uint8_t r_no_0_0;                           // 0x0  GUESS
    char r_no_1_1;                              // 0x1  VERIFIED
    int8_t stage_2;                             // 0x2  VERIFIED
    int8_t room_3[12];                          // 0x3  LIKELY
    int8_t point_F;                             // 0xF  VERIFIED
    uint8_t door_exec_10;                       // 0x10  GUESS
    uint8_t _pad_11[0x3];
    uint32_t stopFlag_14;                       // 0x14  GUESS
};
#pragma pack(pop)
BIO4_SIZE(TEST_roomJmp, 0x18);
