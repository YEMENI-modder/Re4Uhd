#pragma once
#include "../bio4_types.h"

// size: 0x14 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CARD_SLOT_INFO_UnkStruct
{
    uint32_t flag_0;                            // 0x0  LIKELY
    uint8_t _pad_4[0x10];
};
#pragma pack(pop)
BIO4_SIZE(CARD_SLOT_INFO_UnkStruct, 0x14);
