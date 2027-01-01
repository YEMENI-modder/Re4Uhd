#pragma once
#include "../bio4_types.h"

// size: 0xD4 (from the allocation or memset size)
#pragma pack(push, 1)
struct RESET_KEEP_WORK
{
    uint32_t head_0[4];                         // 0x0  GUESS
    uint8_t reset_flag_10;                      // 0x10  GUESS
    uint8_t _pad_11[0x2];
    uint8_t base_brightness_13;                 // 0x13  GUESS
    uint8_t field_14;                           // 0x14  GUESS
    uint8_t language_15;                        // 0x15  GUESS
    uint8_t eff_country_16;                     // 0x16  GUESS
    uint8_t game_country_17;                    // 0x17  GUESS
    uint8_t field_18;                           // 0x18  GUESS
    uint8_t _pad_19[0x3];
    uint32_t flags_CONFIG_1C;                   // 0x1C  GUESS
    uint32_t flags_SYSTEM_20;                   // 0x20  GUESS
    uint32_t flags_EXTRA_24;                    // 0x24  GUESS
    uint8_t _pad_28[0x50];
    uint32_t field_78;                          // 0x78  GUESS
    uint32_t field_7C;                          // 0x7C  GUESS
    uint32_t field_80;                          // 0x80  GUESS
    uint32_t field_84;                          // 0x84  GUESS
    uint32_t field_88;                          // 0x88  GUESS
    uint32_t field_8C;                          // 0x8C  GUESS
    uint8_t MemcardCheckDone_90;                // 0x90  GUESS
    uint8_t SndMode_91;                         // 0x91  GUESS
    uint8_t keyConfigType_92;                   // 0x92  GUESS
    uint8_t adasReportNo_93;                    // 0x93  GUESS
    uint32_t field_94;                          // 0x94  GUESS
    uint32_t field_98;                          // 0x98  GUESS
    uint32_t field_9C;                          // 0x9C  GUESS
    uint32_t field_A0;                          // 0xA0  GUESS
    uint32_t field_A4;                          // 0xA4  GUESS
    uint32_t field_A8;                          // 0xA8  GUESS
    uint32_t field_AC;                          // 0xAC  GUESS
    uint8_t field_B0;                           // 0xB0  GUESS
    uint8_t _pad_B1[0x23];
};
#pragma pack(pop)
BIO4_SIZE(RESET_KEEP_WORK, 0xD4);
