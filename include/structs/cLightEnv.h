#pragma once
#include "../bio4_types.h"
#include "FOG.h"

// size: 0x104 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cLightEnv
{
    uint32_t AmbientScr_0;                      // 0x0  GUESS
    uint32_t nLight_4;                          // 0x4  VERIFIED
    struct FOG Fog_8;                           // 0x8  VERIFIED
    struct FOG MirrorFog_18;                    // 0x18  LIKELY  from re4_tweaks
    uint32_t FocusZ_28;                         // 0x28  GUESS  type not seen
    uint8_t FocusFlag_2C;                       // 0x2C  LIKELY  from re4_tweaks
    uint8_t FocusLevel_2D;                      // 0x2D  LIKELY  type not seen; same in re4_tweaks
    uint16_t FocusMode_2E;                      // 0x2E  GUESS  type not seen
    uint8_t Tune_30;                            // 0x30  GUESS
    uint8_t _pad_31[0x3];
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint32_t unk_38;                            // 0x38  MACHINE  no name in the listing
    uint32_t unk_3C;                            // 0x3C  MACHINE  no name in the listing
    uint8_t model_tev_scale_40;                 // 0x40  LIKELY  same in re4_tweaks
    uint8_t player_tev_scale_41;                // 0x41  LIKELY  same in re4_tweaks
    uint8_t _pad_42[0x2];
    float fog_play_ratio_44;                    // 0x44  LIKELY  from re4_tweaks
    uint8_t _pad_48[0xA4];
    uint32_t wind_EC;                           // 0xEC  LIKELY  enum cPenWind
    int8_t blur_type_F0;                        // 0xF0  LIKELY  from re4_tweaks
    uint8_t blur_power_F1;                      // 0xF1  LIKELY  from re4_tweaks
    uint8_t min_lod_F2;                         // 0xF2  VERIFIED
    uint8_t max_lod_F3;                         // 0xF3  VERIFIED
    uint8_t aniso_F4;                           // 0xF4  GUESS
    uint8_t contrast_level_F5;                  // 0xF5  LIKELY  type not seen; same in re4_tweaks
    uint8_t contrast_pow_F6;                    // 0xF6  LIKELY  from re4_tweaks
    uint8_t contrast_bias_F7;                   // 0xF7  LIKELY  from re4_tweaks
    float lod_bias_F8;                          // 0xF8  LIKELY  same in re4_tweaks
    GXColor AmbientEm_FC;                       // 0xFC  LIKELY
    uint32_t AmbientEsp_100;                    // 0x100  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cLightEnv, 0x104);

// Members without a known offset (virtual functions or plain names):
//   Hokan
