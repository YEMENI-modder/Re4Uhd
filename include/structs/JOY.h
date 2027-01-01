#pragma once
#include "../bio4_types.h"
#include "PAD_MOTOR.h"

// size: 0x270 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct JOY
{
    char leftStick_X_0;                         // 0x0  LIKELY
    uint8_t _pad_1[0x3];
    char leftStick_Y_4;                         // 0x4  LIKELY
    uint8_t _pad_5[0x3];
    int8_t rightStick_X_8;                      // 0x8  LIKELY
    int8_t rightStick_Y_9;                      // 0x9  LIKELY
    uint8_t triggerLeft_A;                      // 0xA  LIKELY  type not seen; same in re4_tweaks
    uint8_t triggerRight_B;                     // 0xB  LIKELY  type not seen; same in re4_tweaks
    uint32_t analogA_C;                         // 0xC  GUESS  type not seen
    uint32_t old_10;                            // 0x10  LIKELY  enum JOY_BTN
    uint32_t on_14;                             // 0x14  LIKELY  enum JOY_BTN
    uint32_t trg_18;                            // 0x18  GUESS  type not seen
    uint32_t rel_1C;                            // 0x1C  GUESS  type not seen
    uint32_t rep_20;                            // 0x20  LIKELY  enum JOY_BTN
    uint32_t rep2_24;                           // 0x24  LIKELY  enum JOY_BTN
    int8_t rep_timer_28[32];                    // 0x28  LIKELY  from re4_tweaks
    int8_t rep2_timer_48[32];                   // 0x48  LIKELY  from re4_tweaks
    uint8_t motor_state_68;                     // 0x68  LIKELY
    uint8_t _pad_69[0x3];
    struct PAD_MOTOR motor_6C[10];              // 0x6C  LIKELY
    uint32_t PAD_unk_10C[88];                   // 0x10C  GUESS  type not seen
    int8_t wpad_rightStick_X_26C;               // 0x26C  LIKELY  same in re4_tweaks
    int8_t wpad_rightStick_Y_26D;               // 0x26D  LIKELY  same in re4_tweaks
    uint8_t _pad_26E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(JOY, 0x270);
