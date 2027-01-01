#pragma once
#include "../bio4_types.h"

// size: 0x20 (from the array step in the machine code)
#pragma pack(push, 1)
struct EM_LIST
{
    uint8_t be_flag_0;                          // 0x0  LIKELY  enum EM_BE_FLAG
    uint8_t id_1;                               // 0x1  VERIFIED
    uint8_t type_2;                             // 0x2  GUESS  type not seen
    uint8_t set_3;                              // 0x3  GUESS  type not seen
    uint32_t flag_4;                            // 0x4  LIKELY  type not seen; same in re4_tweaks
    int16_t hp_8;                               // 0x8  LIKELY
    uint8_t emset_no_A;                         // 0xA  LIKELY  from re4_tweaks
    uint8_t Character_B;                        // 0xB  GUESS  type not seen
    SVec s_pos_C;                               // 0xC  LIKELY
    SVec s_ang_12;                              // 0x12  LIKELY
    uint16_t room_18;                           // 0x18  LIKELY  type not seen; same in re4_tweaks
    uint16_t Guard_r_1A;                        // 0x1A  GUESS  type not seen
    uint16_t percentageMotionSpeed_1C;          // 0x1C  LIKELY  from re4_tweaks
    uint16_t percentageScale_1E;                // 0x1E  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(EM_LIST, 0x20);
