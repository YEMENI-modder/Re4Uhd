#pragma once
#include "../bio4_types.h"

// size: 0x914 (from the allocation or memset size)
#pragma pack(push, 1)
struct cQlocKeyboard
{
    void *dinput_device_0;                      // 0x0  VERIFIED
    uint8_t field_4;                            // 0x4  LIKELY
    uint8_t _pad_5[0x3];
    float field_8;                              // 0x8  LIKELY
    float field_C;                              // 0xC  VERIFIED
    uint8_t rawState_10[256];                   // 0x10  LIKELY
    void *curState_110;                         // 0x110  LIKELY
    uint8_t _pad_114[0x3FC];
    void *prevStates_510;                       // 0x510  LIKELY
    uint8_t _pad_514[0x3FC];
    uint8_t buttonIsPressed_910;                // 0x910  GUESS  type not seen
    char field_911;                             // 0x911  LIKELY
    uint8_t _pad_912[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cQlocKeyboard, 0x914);
