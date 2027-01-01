#pragma once
#include "../bio4_types.h"

// size: 0x28 (at least, the real end is not known)
#pragma pack(push, 1)
struct StopWatch
{
    uint8_t _pad_0[0x8];
    uint64_t frequency_8;                       // 0x8  GUESS
    uint32_t startTime_10;                      // 0x10  GUESS
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t duration_18;                       // 0x18  GUESS
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t field_20;                          // 0x20  GUESS
    uint8_t name_24;                            // 0x24  GUESS
    uint8_t _pad_25[0x3];
};
#pragma pack(pop)
BIO4_SIZE(StopWatch, 0x28);
