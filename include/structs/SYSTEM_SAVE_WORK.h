#pragma once
#include "../bio4_types.h"

// size: 0x9C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct SYSTEM_SAVE_WORK
{
    uint32_t flags_CONFIG_0;                    // 0x0  VERIFIED  enum Flags_CONFIG_0
    uint32_t flags_EXTRA_4;                     // 0x4  LIKELY  same in re4_tweaks
    uint8_t language_8;                         // 0x8  VERIFIED
    uint8_t eff_country_9;                      // 0x9  LIKELY  same in re4_tweaks
    uint8_t brightness_A;                       // 0xA  VERIFIED
    uint8_t pad_type_B;                         // 0xB  VERIFIED
    uint8_t SndMode_C;                          // 0xC  VERIFIED  used as uint32_t, no room for it
    char adasReportNo_D;                        // 0xD  VERIFIED
    uint8_t field_E;                            // 0xE  VERIFIED
    uint8_t field_F;                            // 0xF  LIKELY  same in re4_tweaks
    uint32_t field_10;                          // 0x10  LIKELY  same in re4_tweaks
    uint32_t field_14;                          // 0x14  LIKELY  same in re4_tweaks
    uint32_t field_18;                          // 0x18  LIKELY  same in re4_tweaks
    uint32_t field_1C;                          // 0x1C  LIKELY  same in re4_tweaks
    uint32_t field_20;                          // 0x20  LIKELY  same in re4_tweaks
    uint32_t field_24;                          // 0x24  LIKELY  same in re4_tweaks
    uint32_t SystemSave_flags_28;               // 0x28  VERIFIED
    uint8_t struct_2C[80];                      // 0x2C  LIKELY
    uint32_t field_7C;                          // 0x7C  LIKELY  same in re4_tweaks
    uint32_t field_80;                          // 0x80  LIKELY  same in re4_tweaks
    uint32_t field_84;                          // 0x84  LIKELY  same in re4_tweaks
    uint32_t field_88;                          // 0x88  LIKELY  same in re4_tweaks
    uint32_t field_8C;                          // 0x8C  LIKELY  same in re4_tweaks
    uint32_t field_90;                          // 0x90  LIKELY  same in re4_tweaks
    uint8_t _pad_94[0x8];
};
#pragma pack(pop)
BIO4_SIZE(SYSTEM_SAVE_WORK, 0x9C);
