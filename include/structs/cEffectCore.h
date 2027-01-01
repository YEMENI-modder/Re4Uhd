#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct cEffectCore
{
    uint16_t Core_flg_0;                        // 0x0  VERIFIED  enum ESP_CORE_FLG
    uint8_t Core_kind_2;                        // 0x2  VERIFIED
    uint8_t owner_3;                            // 0x3  VERIFIED
    uint32_t Call_no_4;                         // 0x4  VERIFIED
    void *Core_pEm_8;                           // 0x8  VERIFIED
    uint32_t cEffectCore_field_C;               // 0xC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEffectCore, 0x10);
