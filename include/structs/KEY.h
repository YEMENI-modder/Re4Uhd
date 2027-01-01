#pragma once
#include "../bio4_types.h"

// size: 0xC8 (at least, the real end is not known)
#pragma pack(push, 1)
struct KEY
{
    uint32_t AnalogLX_0;                        // 0x0  VERIFIED
    uint32_t AnalogLY_4;                        // 0x4  VERIFIED
    int8_t AnalogRX_8;                          // 0x8  VERIFIED
    int8_t AnalogRY_9;                          // 0x9  VERIFIED
    uint8_t triggerLeft_A;                      // 0xA  GUESS  type not seen
    uint8_t triggerRight_B;                     // 0xB  GUESS  type not seen
    uint32_t analogA_C;                         // 0xC  GUESS  type not seen
    uint8_t _pad_10[0x4];
    uint32_t btn_old_14;                        // 0x14  GUESS  type not seen
    uint32_t btn_on_18;                         // 0x18  GUESS
    uint8_t _pad_1C[0x4];
    uint32_t btn_trg_20;                        // 0x20  GUESS
    uint8_t _pad_24[0x4];
    uint32_t btn_rel_28;                        // 0x28  GUESS
    uint8_t _pad_2C[0x4];
    uint32_t btn_rep_30;                        // 0x30  GUESS
    uint8_t _pad_34[0x4];
    uint32_t btn_rep2_38;                       // 0x38  GUESS
    uint8_t _pad_3C[0x4];
    uint32_t rep_timer_40[16];                  // 0x40  GUESS  type not seen
    uint32_t rep2_timer_80[16];                 // 0x80  GUESS  type not seen
    int32_t wpad_rightStick_X_C0;               // 0xC0  LIKELY
    int32_t wpad_rightStick_Y_C4;               // 0xC4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(KEY, 0xC8);
