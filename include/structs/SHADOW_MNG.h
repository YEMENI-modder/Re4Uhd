#pragma once
#include "../bio4_types.h"
#include "GXTexObj.h"

struct cLight;
struct cModel;

// size: 0xD4 (at least, the real end is not known)
#pragma pack(push, 1)
struct SHADOW_MNG
{
    struct cLight *light_ptr_0;                 // 0x0  VERIFIED
    struct cModel **aliveModels_4;              // 0x4  VERIFIED
    uint8_t _pad_8[0x1C];
    uint8_t flags_24;                           // 0x24  GUESS
    uint8_t numAliveModels_25;                  // 0x25  LIKELY
    uint16_t shdMgr_num_26;                     // 0x26  GUESS  used as int, no room for it
    Mtx SHADOW_MNG_field_28;                    // 0x28  LIKELY
    Mtx SHADOW_MNG_field_58;                    // 0x58  VERIFIED
    Vec SHADOW_MNG_field_88;                    // 0x88  VERIFIED
    Vec SHADOW_MNG_field_94;                    // 0x94  VERIFIED
    Vec shadow_add_dir_A0;                      // 0xA0  VERIFIED
    float fovy_AC;                              // 0xAC  LIKELY
    struct GXTexObj texObj_B0;                  // 0xB0  VERIFIED
    void *next_D0;                              // 0xD0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SHADOW_MNG, 0xD4);
