#pragma once
#include "../bio4_types.h"

// size: 0x5C (from the array step in the machine code)
#pragma pack(push, 1)
struct SND_STR
{
    uint32_t xact_cue_no_0;                     // 0x0  VERIFIED
    uint32_t xact_str_idx_4;                    // 0x4  VERIFIED
    uint32_t xact_cue_idx_8;                    // 0x8  VERIFIED
    uint32_t field_C;                           // 0xC  LIKELY  same in re4_tweaks
    uint32_t field_10;                          // 0x10  GUESS  type not seen
    uint32_t str_type_mb_14;                    // 0x14  VERIFIED
    uint32_t req_flag_18;                       // 0x18  LIKELY
    uint32_t field_1C;                          // 0x1C  GUESS  type not seen
    uint8_t _pad_20[0x4];
    uint32_t field_24;                          // 0x24  VERIFIED
    uint32_t field_28;                          // 0x28  LIKELY  same in re4_tweaks
    int16_t req_fade_time_2C;                   // 0x2C  VERIFIED
    uint16_t req_fade_end_2E;                   // 0x2E  LIKELY
    int16_t nml_fade_spd_30;                    // 0x30  LIKELY
    int16_t nml_fade_end_32;                    // 0x32  LIKELY
    int16_t sys_fade_spd_34;                    // 0x34  LIKELY
    int16_t sys_fade_end_36;                    // 0x36  LIKELY
    int8_t vol_38;                              // 0x38  VERIFIED
    uint8_t _pad_39[0x3];
    int32_t ax_vol_3C;                          // 0x3C  VERIFIED
    int16_t out_vol_40;                         // 0x40  VERIFIED
    uint16_t field_42;                          // 0x42  GUESS  type not seen
    int16_t req_vol_44;                         // 0x44  LIKELY
    uint16_t be_flag_46;                        // 0x46  VERIFIED
    uint8_t rno_48;                             // 0x48  GUESS
    uint8_t field_49;                           // 0x49  GUESS  type not seen
    int16_t now_vol_4A;                         // 0x4A  VERIFIED
    uint8_t update_4C;                          // 0x4C  VERIFIED
    uint8_t _pad_4D[0x3];
    int16_t str_type_50;                        // 0x50  VERIFIED
    uint8_t _pad_52[0x2];
    uint32_t snd_id_54;                         // 0x54  VERIFIED
    uint32_t shd_flag_58;                       // 0x58  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SND_STR, 0x5C);
