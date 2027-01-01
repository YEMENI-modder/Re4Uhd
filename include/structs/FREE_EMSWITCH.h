#pragma once
#include "../bio4_types.h"

struct cEmSwitch;

// size: 0x634 (at least, the real end is not known)
#pragma pack(push, 1)
struct FREE_EMSWITCH
{
    uint8_t _pad_0[0x618];
    uint32_t Status_618;                        // 0x618  GUESS  type not seen
    uint32_t Onoff_flag_61C;                    // 0x61C  GUESS  type not seen
    uint8_t _pad_620[0xC];
    struct cEmSwitch *pSwitch_62C;              // 0x62C  LIKELY
    uint32_t Mode_630;                          // 0x630  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(FREE_EMSWITCH, 0x634);
