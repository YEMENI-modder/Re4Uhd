#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct EvpHead
{
    uint32_t Type_0;                            // 0x0  LIKELY  enum EvdPacketType
    int32_t FlagCommon_4;                       // 0x4  LIKELY
    int32_t NoCut_8;                            // 0x8  LIKELY
    uint32_t Size_C;                            // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(EvpHead, 0x10);
